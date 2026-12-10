"""Hexdump regions of a file: hexdump.py file off len [off len ...]"""
import sys


def dump(data, off, ln, base=0):
    end = min(len(data), off + ln)
    for a in range(off, end, 16):
        chunk = data[a:a + 16]
        hexs = " ".join("%02X" % b for b in chunk)
        text = "".join(chr(b) if 32 <= b < 127 else "." for b in chunk)
        print("%08X  %-47s  %s" % (a, hexs, text))


def words(data, off, ln, base=0):
    end = min(len(data), off + ln)
    for a in range(off - (off % 4), end, 4):
        v = int.from_bytes(data[a:a + 4], "little")
        print("%08X  %08X  %d" % (a, v, v))


if __name__ == "__main__":
    path = sys.argv[1]
    d = open(path, "rb").read()
    args = sys.argv[2:]
    mode = "h"
    if args and args[0] in ("-w", "-h"):
        mode = args[0][1]
        args = args[1:]
    for i in range(0, len(args), 2):
        off = int(args[i], 0)
        ln = int(args[i + 1], 0) if i + 1 < len(args) else 64
        print("=== %s @ 0x%X len 0x%X" % (path.split("\\")[-1], off, ln))
        (dump if mode == "h" else words)(d, off, ln)
