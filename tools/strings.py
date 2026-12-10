"""Extract printable ASCII + UTF-16LE strings from binary files."""
import argparse
import os
import re
import sys

PRINTABLE = re.compile(rb"[ -~]{4,}")
WIDE = re.compile(rb"(?:[ -~]\x00){4,}")


def scan(path, minlen=4):
    data = open(path, "rb").read()
    out = []
    for m in PRINTABLE.finditer(data):
        if len(m.group()) >= minlen:
            out.append((m.start(), "A", m.group().decode("latin-1")))
    for m in WIDE.finditer(data):
        if len(m.group()) >= minlen * 2:
            out.append((m.start(), "U", m.group().decode("utf-16-le", "replace")))
    out.sort()
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("files", nargs="+")
    ap.add_argument("-n", "--min", type=int, default=4)
    ap.add_argument("--csv", action="store_true")
    args = ap.parse_args()
    for path in args.files:
        if args.csv:
            for off, kind, s in scan(path, args.min):
                print("%s,0x%X,%s,%s" % (path, off, kind, s.replace(",", "\\,")))
        else:
            print("=" * 78)
            print("FILE:", path)
            print("=" * 78)
            for off, kind, s in scan(path, args.min):
                print("%08X %s %s" % (off, kind, s))


if __name__ == "__main__":
    main()
