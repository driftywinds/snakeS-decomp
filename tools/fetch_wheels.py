"""Download and extract pure/wheel deps into tools/pylib (no pip needed)."""
import io
import json
import os
import sys
import urllib.request
import zipfile

WS = r"W:\repos\snakeS-decomp"
DEST = os.path.join(WS, "tools", "pylib")

WANT = ["capstone", "pefile"]

def pick(files):
    prefs = ("win_amd64.whl", "none-any.whl", "any.whl")
    for p in prefs:
        for f in files:
            if f["filename"].endswith(p):
                return f
    return files[0]

def main():
    os.makedirs(DEST, exist_ok=True)
    os.makedirs(os.path.join(WS, "build"), exist_ok=True)
    for pkg in WANT:
        j = json.load(urllib.request.urlopen("https://pypi.org/pypi/%s/json" % pkg))
        ver = j["info"]["version"]
        f = pick(j["releases"][ver])
        print("downloading", f["filename"], "(%d bytes)" % f["size"])
        data = urllib.request.urlopen(f["url"]).read()
        with open(os.path.join(WS, "build", f["filename"]), "wb") as fh:
            fh.write(data)
        zipfile.ZipFile(io.BytesIO(data)).extractall(DEST)
        print("  extracted to", DEST)

if __name__ == "__main__":
    main()
