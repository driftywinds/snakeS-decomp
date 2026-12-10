"""Probe zlib streams inside files; decompress and report structure."""
import sys
import zlib
import os

def probe(path, outdir=None):
    data = open(path, "rb").read()
    print("== %s size=%d" % (path, len(data)))
    pos = 0
    n = 0
    while True:
        i = data.find(b"\x78\x9c", pos)
        j = data.find(b"\x78\xda", pos)
        k = data.find(b"\x78\x01", pos)
        cands = [x for x in (i, j, k) if x >= 0]
        if not cands:
            break
        start = min(cands)
        try:
            d = zlib.decompressobj()
            out = d.decompress(data[start:])
            out += d.flush()
        except Exception as e:
            pos = start + 1
            continue
        consumed = len(data) - start - len(d.unused_data)
        print("  stream %d at 0x%X consumed %d -> %d bytes" % (n, start, consumed, len(out)))
        if outdir:
            os.makedirs(outdir, exist_ok=True)
            name = "%s_%02d.bin" % (os.path.splitext(os.path.basename(path))[0], n)
            open(os.path.join(outdir, name), "wb").write(out)
            print("    wrote", name)
        n += 1
        if not d.unused_data:
            break
        pos = start + consumed

if __name__ == "__main__":
    od = sys.argv[2] if len(sys.argv) > 2 else None
    for p in sys.argv[1:1 if od else 1]:
        pass
    probe(sys.argv[1], od)
