"""Normalize the user's ROM dump into big-endian baserom.z64 and verify its hash."""
import hashlib
import sys
from pathlib import Path

CANONICAL_SHA256 = "fb21478839ba3f73b200a6b305d3d888fc38bf841e85454d68e4e5c8987c9890"
ROOT = Path(__file__).resolve().parent.parent
CANDIDATES = [ROOT / n for n in ("baserom.z64", "baserom.n64", "baserom.v64")] + [
    ROOT.parent / "Earthworm Jim 3D (USA).n64"
]


def normalize(data: bytes) -> bytes:
    magic = data[:4]
    if magic == b"\x80\x37\x12\x40":
        return data
    if magic == b"\x37\x80\x40\x12":  # 16-bit swapped (.v64)
        b = bytearray(data)
        b[0::2], b[1::2] = data[1::2], data[0::2]
        return bytes(b)
    if magic == b"\x40\x12\x37\x80":  # little-endian 32-bit (.n64)
        b = bytearray(len(data))
        for i in range(4):
            b[i::4] = data[3 - i::4]
        return bytes(b)
    raise SystemExit(f"Unrecognized ROM magic {magic.hex()}")


def main() -> int:
    if len(sys.argv) > 1:
        src = Path(sys.argv[1])
    else:
        src = next((p for p in CANDIDATES if p.exists()), None)
        if src is None:
            raise SystemExit("No ROM found: put it at baserom.z64/.n64/.v64 in the repo root")
    out = normalize(src.read_bytes())
    digest = hashlib.sha256(out).hexdigest()
    if digest != CANONICAL_SHA256:
        print(f"Hash mismatch: {digest}")
        return 1
    (ROOT / "baserom.z64").write_bytes(out)
    print("baserom.z64 written and verified")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
