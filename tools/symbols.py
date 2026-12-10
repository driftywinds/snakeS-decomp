"""Derive readable symbols from the debug strings found in the binaries.

Symbian release builds usually keep their debug log strings, and a lot of them
are function names ("CgameEngine::BTGetName", "cs_declare", "mp_endGame ...").
Each string has code cross-references (from DumpDecomp.java), so a string that
*is* a function name tells us which decompiled FUN_xxxxxxxx implements it.

Writes work/symbols/<image>.json  ({address: {"name":..., "source":...}})
and   work/symbols/<image>.md    (review table).
"""

import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
WS = os.path.dirname(HERE)
OUT = os.path.join(WS, "work", "symbols")

IDENT = re.compile(r"^[A-Za-z_][A-Za-z0-9_]*(?:::[A-Za-z_~][A-Za-z0-9_]*)*$")
NAMELIKE = re.compile(r"^[A-Za-z_][A-Za-z0-9_]*(?:::[A-Za-z_~][A-Za-z0-9_]*)*([ _][A-Za-z0-9_]+)*$")
REF = re.compile(r"([0-9A-F]{8})\((FUN_[0-9a-f]+|[A-Za-z0-9_]+)\)")

# strings that look like identifiers but are not function names
BLOCK = {
    "submit", "weekly", "alltime", "username", "gameclass", "domain_name",
    "game_servername", "chat_servername", "new_servername", "new_serveruri",
    "new_imei", "reporter", "retrieval", "userpresencetag", "proximityList",
    "proximitylist", "HIGHSCORES", "BOARD", "START", "STOP", "s",
}


def load_strings(path):
    rows = []
    with open(path, "r", encoding="utf-8", errors="replace") as f:
        for line in f:
            line = line.rstrip("\n")
            m = re.match(r"^([0-9A-F]{8}) (.*?) ::(.*)$", line)
            if not m:
                continue
            addr, text, refs = int(m.group(1), 16), m.group(2), m.group(3)
            users = []
            for rm in REF.finditer(refs):
                users.append((int(rm.group(1), 16), rm.group(2)))
            rows.append((addr, text, users))
    return rows


def sanitize(text):
    t = text.strip()
    t = t.replace("::", "__")
    t = re.sub(r"[^A-Za-z0-9_]", "_", t)
    t = re.sub(r"_+", "_", t).strip("_")
    if not t:
        return None
    if t[0].isdigit():
        t = "f_" + t
    return t


def main():
    name = sys.argv[1] if len(sys.argv) > 1 else "6r45_1"
    src = os.path.join(WS, "work", "ghidra_out", name, name + ".strings.txt")
    if not os.path.exists(src):
        print("missing", src)
        return 1
    os.makedirs(OUT, exist_ok=True)
    mapping = {}
    used = set()
    table = []
    for addr, text, users in load_strings(src):
        t = text.strip()
        if t.endswith("\\n"):
            t = t[:-2].strip()
        if not t or len(t) < 4 or len(t) > 60:
            continue
        if t in BLOCK or not NAMELIKE.match(t) or "%" in t:
            continue
        if not users:
            continue
        # a debug name belongs to the function that prints it
        for va, fname in users:
            func = fname if fname.startswith("FUN_") else None
            if func is None:
                continue
            key = "%08X" % va
            if key in mapping:
                continue
            nm = sanitize(t)
            if not nm:
                continue
            if nm in used:
                nm = nm + "_" + key[-4:]
            used.add(nm)
            mapping[key] = {"name": nm, "source": t, "print_site": "%08X" % va}
            table.append((va, nm, t))
            break
    with open(os.path.join(OUT, name + ".json"), "w") as f:
        json.dump(mapping, f, indent=1, sort_keys=True)
    with open(os.path.join(OUT, name + ".md"), "w") as f:
        f.write("| address | symbol | from string |\n|---|---|---|\n")
        for va, nm, t in table:
            f.write("| `%08X` | `%s` | `%s` |\n" % (va, nm, t))
    print("%s: %d symbols named from debug strings" % (name, len(table)))
    return 0


if __name__ == "__main__":
    sys.exit(main())
