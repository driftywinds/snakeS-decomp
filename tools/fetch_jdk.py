"""Download a Temurin JDK 21 ZIP into build/ and extract it to build/jdk (background friendly)."""
import json
import os
import sys
import urllib.request
import zipfile

WS = r"W:\repos\snakeS-decomp"
API = ("https://api.adoptium.net/v3/assets/latest/21/hotspot"
       "?architecture=x64&image_type=jdk&os=windows&vendor=eclipse")


def main():
    os.makedirs(os.path.join(WS, "build"), exist_ok=True)
    req = urllib.request.Request(API, headers={"User-Agent": "curl/8"})
    assets = json.load(urllib.request.urlopen(req))
    pkg = assets[0]["binary"]["package"]
    url, name, size = pkg["link"], pkg["name"], pkg["size"]
    out = os.path.join(WS, "build", name)
    print("downloading", name, size, flush=True)
    with urllib.request.urlopen(url) as r, open(out, "wb") as f:
        while True:
            c = r.read(1 << 20)
            if not c:
                break
            f.write(c)
    print("extracting", flush=True)
    with zipfile.ZipFile(out) as z:
        z.extractall(os.path.join(WS, "build", "jdk"))
    print("done", flush=True)


if __name__ == "__main__":
    main()
