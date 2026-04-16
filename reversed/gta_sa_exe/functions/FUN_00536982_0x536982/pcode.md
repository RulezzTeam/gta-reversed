# P-code Listing: `FUN_00536982`

> **Function:** `FUN_00536982` | **Entry:** `0x536982` | **Total ops:** 337

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0049dab0` | `0x49dab0` | — | [method.md](../FUN_0049dab0_0x49dab0/method.md) | No |
| `FUN_0070c750` | `0x70c750` | — | [method.md](../FUN_0070c750_0x70c750/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x536982` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x536984` | **CBRANCH** | `` | `(ram, 0x5369b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x536987` | **CALL** | `` | `(ram, 0x49dab0, 8)` | Direct function call |
| 3 | `0x536987` | **INDIRECT** | `(ram, 0x8cd4f8, 2)` | `(ram, 0x8cd4f8, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x536987` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x536987` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x536987` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x536987` | **INDIRECT** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x536987` | **INDIRECT** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x536987` | **INDIRECT** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x536987` | **INDIRECT** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x536987` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x536987` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x536987` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x536987` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x5369a5` | **CALL** | `` | `(ram, 0x70c750, 8)` | Direct function call |
| 16 | `0x5369a5` | **INDIRECT** | `(ram, 0x8cd4f8, 2)` | `(ram, 0x8cd4f8, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5369a5` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5369a5` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5369a5` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5369a5` | **INDIRECT** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5369a5` | **INDIRECT** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5369a5` | **INDIRECT** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5369a5` | **INDIRECT** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5369a5` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5369a5` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5369a5` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5369a5` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x5369b7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 29 | `0x5369b7` | **COPY** | `(ram, 0x8cd4f8, 2)` | `(ram, 0x8cd4f8, 2)` | Direct copy/assignment of a value |
| 30 | `0x5369b7` | **COPY** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2)` | Direct copy/assignment of a value |
| 31 | `0x5369b7` | **COPY** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2)` | Direct copy/assignment of a value |
| 32 | `0x5369b7` | **COPY** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2)` | Direct copy/assignment of a value |
| 33 | `0x5369b7` | **COPY** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2)` | Direct copy/assignment of a value |
| 34 | `0x5369b7` | **COPY** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2)` | Direct copy/assignment of a value |
| 35 | `0x5369b7` | **COPY** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2)` | Direct copy/assignment of a value |
| 36 | `0x5369b7` | **COPY** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2)` | Direct copy/assignment of a value |
| 37 | `0x5369b7` | **COPY** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2)` | Direct copy/assignment of a value |
| 38 | `0x5369b7` | **COPY** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2)` | Direct copy/assignment of a value |
| 39 | `0x5369b7` | **COPY** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2)` | Direct copy/assignment of a value |
| 40 | `0x5369b7` | **COPY** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5369b8` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd4f8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 42 | `0x5369bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x5369c1` | **CBRANCH** | `` | `(ram, 0x536a67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x5369c7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd4fc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 45 | `0x5369ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x5369d0` | **CBRANCH** | `` | `(ram, 0x536a01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x5369d3` | **CALL** | `` | `(ram, 0x49dab0, 8)` | Direct function call |
| 48 | `0x5369d3` | **INDIRECT** | `(ram, 0x8cd4f8, 2)` | `(ram, 0x8cd4f8, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5369d3` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5369d3` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5369d3` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5369d3` | **INDIRECT** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5369d3` | **INDIRECT** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5369d3` | **INDIRECT** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5369d3` | **INDIRECT** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5369d3` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5369d3` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5369d3` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5369d3` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x5369ee` | **CALL** | `` | `(ram, 0x70c750, 8)` | Direct function call |
| 61 | `0x5369ee` | **INDIRECT** | `(ram, 0x8cd4f8, 2)` | `(ram, 0x8cd4f8, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5369ee` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5369ee` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5369ee` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5369ee` | **INDIRECT** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5369ee` | **INDIRECT** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5369ee` | **INDIRECT** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5369ee` | **INDIRECT** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5369ee` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5369ee` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5369ee` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5369ee` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x536a00` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 74 | `0x536a00` | **COPY** | `(ram, 0x8cd4f8, 2)` | `(ram, 0x8cd4f8, 2)` | Direct copy/assignment of a value |
| 75 | `0x536a00` | **COPY** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2)` | Direct copy/assignment of a value |
| 76 | `0x536a00` | **COPY** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2)` | Direct copy/assignment of a value |
| 77 | `0x536a00` | **COPY** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2)` | Direct copy/assignment of a value |
| 78 | `0x536a00` | **COPY** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2)` | Direct copy/assignment of a value |
| 79 | `0x536a00` | **COPY** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2)` | Direct copy/assignment of a value |
| 80 | `0x536a00` | **COPY** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2)` | Direct copy/assignment of a value |
| 81 | `0x536a00` | **COPY** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2)` | Direct copy/assignment of a value |
| 82 | `0x536a00` | **COPY** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2)` | Direct copy/assignment of a value |
| 83 | `0x536a00` | **COPY** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2)` | Direct copy/assignment of a value |
| 84 | `0x536a00` | **COPY** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2)` | Direct copy/assignment of a value |
| 85 | `0x536a00` | **COPY** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x536a01` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd504, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 87 | `0x536a08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x536a0a` | **CBRANCH** | `` | `(ram, 0x536a3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x536a0d` | **CALL** | `` | `(ram, 0x49dab0, 8)` | Direct function call |
| 90 | `0x536a0d` | **INDIRECT** | `(ram, 0x8cd4f8, 2)` | `(ram, 0x8cd4f8, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x536a0d` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x536a0d` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x536a0d` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x536a0d` | **INDIRECT** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x536a0d` | **INDIRECT** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x536a0d` | **INDIRECT** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x536a0d` | **INDIRECT** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x536a0d` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x536a0d` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x536a0d` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x536a0d` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x536a28` | **CALL** | `` | `(ram, 0x70c750, 8)` | Direct function call |
| 103 | `0x536a28` | **INDIRECT** | `(ram, 0x8cd4f8, 2)` | `(ram, 0x8cd4f8, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x536a28` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x536a28` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x536a28` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x536a28` | **INDIRECT** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x536a28` | **INDIRECT** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x536a28` | **INDIRECT** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x536a28` | **INDIRECT** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x536a28` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x536a28` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x536a28` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x536a28` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x536a3a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 116 | `0x536a3a` | **COPY** | `(ram, 0x8cd4f8, 2)` | `(ram, 0x8cd4f8, 2)` | Direct copy/assignment of a value |
| 117 | `0x536a3a` | **COPY** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2)` | Direct copy/assignment of a value |
| 118 | `0x536a3a` | **COPY** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2)` | Direct copy/assignment of a value |
| 119 | `0x536a3a` | **COPY** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2)` | Direct copy/assignment of a value |
| 120 | `0x536a3a` | **COPY** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2)` | Direct copy/assignment of a value |
| 121 | `0x536a3a` | **COPY** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2)` | Direct copy/assignment of a value |
| 122 | `0x536a3a` | **COPY** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2)` | Direct copy/assignment of a value |
| 123 | `0x536a3a` | **COPY** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2)` | Direct copy/assignment of a value |
| 124 | `0x536a3a` | **COPY** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2)` | Direct copy/assignment of a value |
| 125 | `0x536a3a` | **COPY** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2)` | Direct copy/assignment of a value |
| 126 | `0x536a3a` | **COPY** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2)` | Direct copy/assignment of a value |
| 127 | `0x536a3a` | **COPY** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x536a3b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd508, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 129 | `0x536a42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x536a44` | **CBRANCH** | `` | `(ram, 0x536a67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x536a46` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd50c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 132 | `0x536a4d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 133 | `0x536a4f` | **CBRANCH** | `` | `(ram, 0x536a67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x536a51` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd514, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 135 | `0x536a58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 136 | `0x536a5a` | **CBRANCH** | `` | `(ram, 0x536a67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x536a5c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd510, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 138 | `0x536a63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x536a65` | **CBRANCH** | `` | `(ram, 0x536a7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x536a68` | **CALL** | `` | `(ram, 0x49dab0, 8)` | Direct function call |
| 141 | `0x536a68` | **INDIRECT** | `(ram, 0x8cd4f8, 2)` | `(ram, 0x8cd4f8, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x536a68` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x536a68` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x536a68` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x536a68` | **INDIRECT** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x536a68` | **INDIRECT** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x536a68` | **INDIRECT** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x536a68` | **INDIRECT** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x536a68` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x536a68` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x536a68` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x536a68` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x536a7a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 154 | `0x536a7a` | **COPY** | `(ram, 0x8cd4f8, 2)` | `(ram, 0x8cd4f8, 2)` | Direct copy/assignment of a value |
| 155 | `0x536a7a` | **COPY** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2)` | Direct copy/assignment of a value |
| 156 | `0x536a7a` | **COPY** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2)` | Direct copy/assignment of a value |
| 157 | `0x536a7a` | **COPY** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2)` | Direct copy/assignment of a value |
| 158 | `0x536a7a` | **COPY** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2)` | Direct copy/assignment of a value |
| 159 | `0x536a7a` | **COPY** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2)` | Direct copy/assignment of a value |
| 160 | `0x536a7a` | **COPY** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2)` | Direct copy/assignment of a value |
| 161 | `0x536a7a` | **COPY** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2)` | Direct copy/assignment of a value |
| 162 | `0x536a7a` | **COPY** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2)` | Direct copy/assignment of a value |
| 163 | `0x536a7a` | **COPY** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2)` | Direct copy/assignment of a value |
| 164 | `0x536a7a` | **COPY** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2)` | Direct copy/assignment of a value |
| 165 | `0x536a7a` | **COPY** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x536a7b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd518, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 167 | `0x536a82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 168 | `0x536a84` | **CBRANCH** | `` | `(ram, 0x536aaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x536a9c` | **CALL** | `` | `(ram, 0x70c750, 8)` | Direct function call |
| 170 | `0x536a9c` | **INDIRECT** | `(ram, 0x8cd4f8, 2)` | `(ram, 0x8cd4f8, 2), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x536a9c` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x536a9c` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x536a9c` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x536a9c` | **INDIRECT** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x536a9c` | **INDIRECT** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x536a9c` | **INDIRECT** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x536a9c` | **INDIRECT** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x536a9c` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x536a9c` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x536a9c` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x536a9c` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x536aae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 183 | `0x536aae` | **COPY** | `(ram, 0x8cd4f8, 2)` | `(ram, 0x8cd4f8, 2)` | Direct copy/assignment of a value |
| 184 | `0x536aae` | **COPY** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2)` | Direct copy/assignment of a value |
| 185 | `0x536aae` | **COPY** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2)` | Direct copy/assignment of a value |
| 186 | `0x536aae` | **COPY** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2)` | Direct copy/assignment of a value |
| 187 | `0x536aae` | **COPY** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2)` | Direct copy/assignment of a value |
| 188 | `0x536aae` | **COPY** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2)` | Direct copy/assignment of a value |
| 189 | `0x536aae` | **COPY** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2)` | Direct copy/assignment of a value |
| 190 | `0x536aae` | **COPY** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2)` | Direct copy/assignment of a value |
| 191 | `0x536aae` | **COPY** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2)` | Direct copy/assignment of a value |
| 192 | `0x536aae` | **COPY** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2)` | Direct copy/assignment of a value |
| 193 | `0x536aae` | **COPY** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2)` | Direct copy/assignment of a value |
| 194 | `0x536aae` | **COPY** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x536aaf` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd51c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 196 | `0x536ab6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 197 | `0x536ab8` | **CBRANCH** | `` | `(ram, 0x536ae3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x536ad0` | **CALL** | `` | `(ram, 0x70c750, 8)` | Direct function call |
| 199 | `0x536ad0` | **INDIRECT** | `(ram, 0x8cd4f8, 2)` | `(ram, 0x8cd4f8, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x536ad0` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x536ad0` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x536ad0` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x536ad0` | **INDIRECT** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x536ad0` | **INDIRECT** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x536ad0` | **INDIRECT** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x536ad0` | **INDIRECT** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x536ad0` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x536ad0` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x536ad0` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x536ad0` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x536ae2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 212 | `0x536ae2` | **COPY** | `(ram, 0x8cd4f8, 2)` | `(ram, 0x8cd4f8, 2)` | Direct copy/assignment of a value |
| 213 | `0x536ae2` | **COPY** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2)` | Direct copy/assignment of a value |
| 214 | `0x536ae2` | **COPY** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2)` | Direct copy/assignment of a value |
| 215 | `0x536ae2` | **COPY** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2)` | Direct copy/assignment of a value |
| 216 | `0x536ae2` | **COPY** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2)` | Direct copy/assignment of a value |
| 217 | `0x536ae2` | **COPY** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2)` | Direct copy/assignment of a value |
| 218 | `0x536ae2` | **COPY** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2)` | Direct copy/assignment of a value |
| 219 | `0x536ae2` | **COPY** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2)` | Direct copy/assignment of a value |
| 220 | `0x536ae2` | **COPY** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2)` | Direct copy/assignment of a value |
| 221 | `0x536ae2` | **COPY** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2)` | Direct copy/assignment of a value |
| 222 | `0x536ae2` | **COPY** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2)` | Direct copy/assignment of a value |
| 223 | `0x536ae2` | **COPY** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 224 | `0x536ae3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd520, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 225 | `0x536aea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 226 | `0x536aec` | **CBRANCH** | `` | `(ram, 0x536b1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x536b07` | **CALL** | `` | `(ram, 0x70c750, 8)` | Direct function call |
| 228 | `0x536b07` | **INDIRECT** | `(ram, 0x8cd4f8, 2)` | `(ram, 0x8cd4f8, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x536b07` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x536b07` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x536b07` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x536b07` | **INDIRECT** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x536b07` | **INDIRECT** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x536b07` | **INDIRECT** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x536b07` | **INDIRECT** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x536b07` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x536b07` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x536b07` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x536b07` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x536b19` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 241 | `0x536b19` | **COPY** | `(ram, 0x8cd4f8, 2)` | `(ram, 0x8cd4f8, 2)` | Direct copy/assignment of a value |
| 242 | `0x536b19` | **COPY** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2)` | Direct copy/assignment of a value |
| 243 | `0x536b19` | **COPY** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2)` | Direct copy/assignment of a value |
| 244 | `0x536b19` | **COPY** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2)` | Direct copy/assignment of a value |
| 245 | `0x536b19` | **COPY** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2)` | Direct copy/assignment of a value |
| 246 | `0x536b19` | **COPY** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2)` | Direct copy/assignment of a value |
| 247 | `0x536b19` | **COPY** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2)` | Direct copy/assignment of a value |
| 248 | `0x536b19` | **COPY** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2)` | Direct copy/assignment of a value |
| 249 | `0x536b19` | **COPY** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2)` | Direct copy/assignment of a value |
| 250 | `0x536b19` | **COPY** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2)` | Direct copy/assignment of a value |
| 251 | `0x536b19` | **COPY** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2)` | Direct copy/assignment of a value |
| 252 | `0x536b19` | **COPY** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x536b1a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd524, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 254 | `0x536b21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 255 | `0x536b23` | **CBRANCH** | `` | `(ram, 0x536b4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x536b3b` | **CALL** | `` | `(ram, 0x70c750, 8)` | Direct function call |
| 257 | `0x536b3b` | **INDIRECT** | `(ram, 0x8cd4f8, 2)` | `(ram, 0x8cd4f8, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x536b3b` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x536b3b` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x536b3b` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x536b3b` | **INDIRECT** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x536b3b` | **INDIRECT** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x536b3b` | **INDIRECT** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x536b3b` | **INDIRECT** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x536b3b` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x536b3b` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x536b3b` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x536b3b` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x536b4d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 270 | `0x536b4d` | **COPY** | `(ram, 0x8cd4f8, 2)` | `(ram, 0x8cd4f8, 2)` | Direct copy/assignment of a value |
| 271 | `0x536b4d` | **COPY** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2)` | Direct copy/assignment of a value |
| 272 | `0x536b4d` | **COPY** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2)` | Direct copy/assignment of a value |
| 273 | `0x536b4d` | **COPY** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2)` | Direct copy/assignment of a value |
| 274 | `0x536b4d` | **COPY** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2)` | Direct copy/assignment of a value |
| 275 | `0x536b4d` | **COPY** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2)` | Direct copy/assignment of a value |
| 276 | `0x536b4d` | **COPY** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2)` | Direct copy/assignment of a value |
| 277 | `0x536b4d` | **COPY** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2)` | Direct copy/assignment of a value |
| 278 | `0x536b4d` | **COPY** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2)` | Direct copy/assignment of a value |
| 279 | `0x536b4d` | **COPY** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2)` | Direct copy/assignment of a value |
| 280 | `0x536b4d` | **COPY** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2)` | Direct copy/assignment of a value |
| 281 | `0x536b4d` | **COPY** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x536b4e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd500, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 283 | `0x536b55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 284 | `0x536b57` | **CBRANCH** | `` | `(ram, 0x536baa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x536b5a` | **CALL** | `` | `(ram, 0x49dab0, 8)` | Direct function call |
| 286 | `0x536b5a` | **INDIRECT** | `(ram, 0x8cd4f8, 2)` | `(ram, 0x8cd4f8, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x536b5a` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x536b5a` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x536b5a` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x536b5a` | **INDIRECT** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x536b5a` | **INDIRECT** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x536b5a` | **INDIRECT** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x536b5a` | **INDIRECT** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x536b5a` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x536b5a` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x536b5a` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x536b5a` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x536b78` | **CALL** | `` | `(ram, 0x70c750, 8)` | Direct function call |
| 299 | `0x536b78` | **INDIRECT** | `(ram, 0x8cd4f8, 2)` | `(ram, 0x8cd4f8, 2), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x536b78` | **INDIRECT** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x536b78` | **INDIRECT** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x536b78` | **INDIRECT** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x536b78` | **INDIRECT** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x536b78` | **INDIRECT** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x536b78` | **INDIRECT** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x536b78` | **INDIRECT** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x536b78` | **INDIRECT** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x536b78` | **INDIRECT** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x536b78` | **INDIRECT** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x536b78` | **INDIRECT** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x536b8a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 312 | `0x536b8a` | **COPY** | `(ram, 0x8cd4f8, 2)` | `(ram, 0x8cd4f8, 2)` | Direct copy/assignment of a value |
| 313 | `0x536b8a` | **COPY** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2)` | Direct copy/assignment of a value |
| 314 | `0x536b8a` | **COPY** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2)` | Direct copy/assignment of a value |
| 315 | `0x536b8a` | **COPY** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2)` | Direct copy/assignment of a value |
| 316 | `0x536b8a` | **COPY** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2)` | Direct copy/assignment of a value |
| 317 | `0x536b8a` | **COPY** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2)` | Direct copy/assignment of a value |
| 318 | `0x536b8a` | **COPY** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2)` | Direct copy/assignment of a value |
| 319 | `0x536b8a` | **COPY** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2)` | Direct copy/assignment of a value |
| 320 | `0x536b8a` | **COPY** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2)` | Direct copy/assignment of a value |
| 321 | `0x536b8a` | **COPY** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2)` | Direct copy/assignment of a value |
| 322 | `0x536b8a` | **COPY** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2)` | Direct copy/assignment of a value |
| 323 | `0x536b8a` | **COPY** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x536bb4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 325 | `0x536bb4` | **COPY** | `(ram, 0x8cd4f8, 2)` | `(ram, 0x8cd4f8, 2)` | Direct copy/assignment of a value |
| 326 | `0x536bb4` | **COPY** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2)` | Direct copy/assignment of a value |
| 327 | `0x536bb4` | **COPY** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2)` | Direct copy/assignment of a value |
| 328 | `0x536bb4` | **COPY** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2)` | Direct copy/assignment of a value |
| 329 | `0x536bb4` | **COPY** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2)` | Direct copy/assignment of a value |
| 330 | `0x536bb4` | **COPY** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2)` | Direct copy/assignment of a value |
| 331 | `0x536bb4` | **COPY** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2)` | Direct copy/assignment of a value |
| 332 | `0x536bb4` | **COPY** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2)` | Direct copy/assignment of a value |
| 333 | `0x536bb4` | **COPY** | `(ram, 0x8cd518, 2)` | `(ram, 0x8cd518, 2)` | Direct copy/assignment of a value |
| 334 | `0x536bb4` | **COPY** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2)` | Direct copy/assignment of a value |
| 335 | `0x536bb4` | **COPY** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2)` | Direct copy/assignment of a value |
| 336 | `0x536bb4` | **COPY** | `(ram, 0x8cd524, 2)` | `(ram, 0x8cd524, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |