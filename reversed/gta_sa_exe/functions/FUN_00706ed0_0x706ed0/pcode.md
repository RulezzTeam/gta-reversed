# P-code Listing: `FUN_00706ed0`

> **Function:** `FUN_00706ed0` | **Entry:** `0x706ed0` | **Total ops:** 169

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f3820` | `0x7f3820` | — | [method.md](../FUN_007f3820_0x7f3820/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x706ed6` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xc403e0, 4)` | Direct function call |
| 1 | `0x706ed6` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x706ed6` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x706ed6` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x706ed6` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x706ed6` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x706ed6` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x706ed6` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x706ed6` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x706ed6` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x706ed6` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x706ed6` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x706ed6` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x706ee2` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xc403e4, 4)` | Direct function call |
| 14 | `0x706ee2` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x706ee2` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x706ee2` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x706ee2` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x706ee2` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x706ee2` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x706ee2` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x706ee2` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x706ee2` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x706ee2` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x706ee2` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x706ee2` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x706eee` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xc403e8, 4)` | Direct function call |
| 27 | `0x706eee` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x706eee` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x706eee` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x706eee` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x706eee` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x706eee` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x706eee` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x706eee` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x706eee` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x706eee` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x706eee` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x706eee` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x706ef9` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xc403ec, 4)` | Direct function call |
| 40 | `0x706ef9` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x706ef9` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x706ef9` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x706ef9` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x706ef9` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x706ef9` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x706ef9` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x706ef9` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x706ef9` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x706ef9` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x706ef9` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x706ef9` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x706f05` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xc403f0, 4)` | Direct function call |
| 53 | `0x706f05` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x706f05` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x706f05` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x706f05` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x706f05` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x706f05` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x706f05` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x706f05` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x706f05` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x706f05` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x706f05` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x706f05` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x706f11` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xc403f4, 4)` | Direct function call |
| 66 | `0x706f11` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x706f11` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x706f11` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x706f11` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x706f11` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x706f11` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x706f11` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x706f11` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x706f11` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x706f11` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x706f11` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x706f11` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x706f1c` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xc403f8, 4)` | Direct function call |
| 79 | `0x706f1c` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x706f1c` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x706f1c` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x706f1c` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x706f1c` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x706f1c` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x706f1c` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x706f1c` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x706f1c` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x706f1c` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x706f1c` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x706f1c` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x706f28` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xc403fc, 4)` | Direct function call |
| 92 | `0x706f28` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x706f28` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x706f28` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x706f28` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x706f28` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x706f28` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x706f28` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x706f28` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x706f28` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x706f28` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x706f28` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x706f28` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x706f34` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xc40400, 4)` | Direct function call |
| 105 | `0x706f34` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x706f34` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x706f34` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x706f34` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x706f34` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x706f34` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x706f34` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x706f34` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x706f34` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x706f34` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x706f34` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x706f34` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x706f3f` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xc40404, 4)` | Direct function call |
| 118 | `0x706f3f` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x706f3f` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x706f3f` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x706f3f` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x706f3f` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x706f3f` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x706f3f` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x706f3f` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x706f3f` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x706f3f` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x706f3f` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x706f3f` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x706f4b` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xc40408, 4)` | Direct function call |
| 131 | `0x706f4b` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x706f4b` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x706f4b` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x706f4b` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x706f4b` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x706f4b` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x706f4b` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x706f4b` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x706f4b` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x706f4b` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x706f4b` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x706f4b` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x706f57` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xc4040c, 4)` | Direct function call |
| 144 | `0x706f57` | **INDIRECT** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x706f57` | **INDIRECT** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x706f57` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x706f57` | **INDIRECT** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x706f57` | **INDIRECT** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x706f57` | **INDIRECT** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x706f57` | **INDIRECT** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x706f57` | **INDIRECT** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x706f57` | **INDIRECT** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x706f57` | **INDIRECT** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x706f57` | **INDIRECT** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x706f57` | **INDIRECT** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x706f5f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 157 | `0x706f5f` | **COPY** | `(ram, 0xc403e0, 4)` | `(ram, 0xc403e0, 4)` | Direct copy/assignment of a value |
| 158 | `0x706f5f` | **COPY** | `(ram, 0xc403e4, 4)` | `(ram, 0xc403e4, 4)` | Direct copy/assignment of a value |
| 159 | `0x706f5f` | **COPY** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4)` | Direct copy/assignment of a value |
| 160 | `0x706f5f` | **COPY** | `(ram, 0xc403ec, 4)` | `(ram, 0xc403ec, 4)` | Direct copy/assignment of a value |
| 161 | `0x706f5f` | **COPY** | `(ram, 0xc403f0, 4)` | `(ram, 0xc403f0, 4)` | Direct copy/assignment of a value |
| 162 | `0x706f5f` | **COPY** | `(ram, 0xc403f4, 4)` | `(ram, 0xc403f4, 4)` | Direct copy/assignment of a value |
| 163 | `0x706f5f` | **COPY** | `(ram, 0xc403f8, 4)` | `(ram, 0xc403f8, 4)` | Direct copy/assignment of a value |
| 164 | `0x706f5f` | **COPY** | `(ram, 0xc403fc, 4)` | `(ram, 0xc403fc, 4)` | Direct copy/assignment of a value |
| 165 | `0x706f5f` | **COPY** | `(ram, 0xc40400, 4)` | `(ram, 0xc40400, 4)` | Direct copy/assignment of a value |
| 166 | `0x706f5f` | **COPY** | `(ram, 0xc40404, 4)` | `(ram, 0xc40404, 4)` | Direct copy/assignment of a value |
| 167 | `0x706f5f` | **COPY** | `(ram, 0xc40408, 4)` | `(ram, 0xc40408, 4)` | Direct copy/assignment of a value |
| 168 | `0x706f5f` | **COPY** | `(ram, 0xc4040c, 4)` | `(ram, 0xc4040c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |