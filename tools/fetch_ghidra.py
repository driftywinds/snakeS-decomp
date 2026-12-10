"""Download Ghidra release zip into build/ (background friendly)."""
import json
import os
import sys
import urllib.request

WS = r"W:\repos\snakeS-decomp"
DEST = os.path.join(WS, "build")
TAG = "Ghidra_11.2.1_build"


def main():
    os.makedirs(DEST, exist_ok=True)
    api = "https://api.github.com/repos/NationalSecurityAgency/ghidra/releases/tags/" + TAG
    req = urllib.request.Request(api, headers={"User-Agent": "curl/8"})
    rel = json.load(urllib.request.urlopen(req))
    asset = None
    for a in rel["assets"]:
        if a["name"].endswith(".zip"):
            asset = a
            break
    if not asset:
        print("no zip asset found")
        return 1
    out = os.path.join(DEST, asset["name"])
    print("downloading", asset["name"], asset["size"])
    with urllib.request.urlopen(asset["browser_download_url"]) as r, open(out, "wb") as f:
        total = 0
        while True:
            chunk = r.read(1 << 20)
            if not chunk:
                break
            f.write(chunk)
            total += len(chunk)
            if total % (32 << 20) < (1 << 20):
                print("  %d/%d MB" % (total >> 20, asset["size"] >> 20), flush=True)
    print("done", out, os.path.getsize(out))
    return 0


if __name__ == "__main__":
    sys.exit(main())
