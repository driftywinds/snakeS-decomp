"""Apply the curated symbol map to the decompiled C / function index.

Reads work/ghidra_out/<image>/<image>.{c,functions.txt}, renames FUN_xxxxxxxx
tokens using tools/symbols_curated.json plus the auto-derived map in
work/symbols/<image>.json (debug-string names, lower confidence), and writes
the result to work/decompiled/<image>.c / .functions.txt.
"""

import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
WS = os.path.dirname(HERE)
SRC = os.path.join(WS, "work", "ghidra_out")
DST = os.path.join(WS, "work", "decompiled")


def load_map(image):
    m = {}
    auto = os.path.join(WS, "work", "symbols", image + ".json")
    if os.path.exists(auto):
        for va, info in json.load(open(auto)).items():
            m[va] = info["name"]
    cur = os.path.join(HERE, "symbols_curated.json")
    if os.path.exists(cur):
        for va, name in json.load(open(cur)).get(image, {}).items():
            m[va] = name          # curated wins
    return m


def main():
    os.makedirs(DST, exist_ok=True)
    images = sorted(d for d in os.listdir(SRC) if os.path.isdir(os.path.join(SRC, d)))
    for image in images:
        cpath = os.path.join(SRC, image, image + ".c")
        if not os.path.exists(cpath):
            continue
        m = load_map(image)
        text = open(cpath, encoding="utf-8", errors="replace").read()
        idx = open(os.path.join(SRC, image, image + ".functions.txt"), encoding="utf-8").read()
        # longest first so FUN_10001234 is not clobbered by FUN_1000123
        for va in sorted(m, key=len, reverse=True):
            token = "FUN_" + va.lower()
            name = m[va]
            text = re.sub(re.escape(token) + r"\b", name, text)
            idx = re.sub(re.escape(token) + r"\b", name, idx)
        open(os.path.join(DST, image + ".c"), "w", encoding="utf-8").write(text)
        open(os.path.join(DST, image + ".functions.txt"), "w", encoding="utf-8").write(idx)
        print("%-16s %3d symbols applied" % (image, len(m)))


if __name__ == "__main__":
    main()
