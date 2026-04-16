# P-code Listing: `FUN_00509a37`

> **Function:** `FUN_00509a37` | **Entry:** `0x509a37` | **Total ops:** 71

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x509a3b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x509a3d` | **CBRANCH** | `` | `(ram, 0x509ad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x509a43` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd51c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x509a4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x509a4c` | **CBRANCH** | `` | `(ram, 0x509ad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x509a52` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd520, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 6 | `0x509a59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x509a5b` | **CBRANCH** | `` | `(ram, 0x509ad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x509a5d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd5fc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 9 | `0x509a64` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x509a66` | **CBRANCH** | `` | `(ram, 0x509ad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x509a68` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd614, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 12 | `0x509a6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x509a71` | **CBRANCH** | `` | `(ram, 0x509ad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x509a73` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd528, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 15 | `0x509a7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x509a7c` | **CBRANCH** | `` | `(ram, 0x509ad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x509a7e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd52c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 18 | `0x509a85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x509a87` | **CBRANCH** | `` | `(ram, 0x509ad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x509a89` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd620, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 21 | `0x509a90` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x509a92` | **CBRANCH** | `` | `(ram, 0x509ad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x509a94` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd4fc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 24 | `0x509a9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x509a9d` | **CBRANCH** | `` | `(ram, 0x509ad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x509a9f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd504, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 27 | `0x509aa6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x509aa8` | **CBRANCH** | `` | `(ram, 0x509ad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x509aaa` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd508, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 30 | `0x509ab1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x509ab3` | **CBRANCH** | `` | `(ram, 0x509ad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x509ab5` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd50c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x509abc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x509abe` | **CBRANCH** | `` | `(ram, 0x509ad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x509ac0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd514, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 36 | `0x509ac7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x509ac9` | **CBRANCH** | `` | `(ram, 0x509ad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x509acb` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd510, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 39 | `0x509ad2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x509ad4` | **CBRANCH** | `` | `(ram, 0x509ad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x509ad6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x509ad8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 43 | `0x509ad8` | **COPY** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2)` | Direct copy/assignment of a value |
| 44 | `0x509ad8` | **COPY** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2)` | Direct copy/assignment of a value |
| 45 | `0x509ad8` | **COPY** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2)` | Direct copy/assignment of a value |
| 46 | `0x509ad8` | **COPY** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2)` | Direct copy/assignment of a value |
| 47 | `0x509ad8` | **COPY** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2)` | Direct copy/assignment of a value |
| 48 | `0x509ad8` | **COPY** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2)` | Direct copy/assignment of a value |
| 49 | `0x509ad8` | **COPY** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2)` | Direct copy/assignment of a value |
| 50 | `0x509ad8` | **COPY** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2)` | Direct copy/assignment of a value |
| 51 | `0x509ad8` | **COPY** | `(ram, 0x8cd528, 2)` | `(ram, 0x8cd528, 2)` | Direct copy/assignment of a value |
| 52 | `0x509ad8` | **COPY** | `(ram, 0x8cd52c, 2)` | `(ram, 0x8cd52c, 2)` | Direct copy/assignment of a value |
| 53 | `0x509ad8` | **COPY** | `(ram, 0x8cd5fc, 2)` | `(ram, 0x8cd5fc, 2)` | Direct copy/assignment of a value |
| 54 | `0x509ad8` | **COPY** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2)` | Direct copy/assignment of a value |
| 55 | `0x509ad8` | **COPY** | `(ram, 0x8cd620, 2)` | `(ram, 0x8cd620, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x509ad9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x509ade` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x509ade` | **COPY** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2)` | Direct copy/assignment of a value |
| 59 | `0x509ade` | **COPY** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2)` | Direct copy/assignment of a value |
| 60 | `0x509ade` | **COPY** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2)` | Direct copy/assignment of a value |
| 61 | `0x509ade` | **COPY** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2)` | Direct copy/assignment of a value |
| 62 | `0x509ade` | **COPY** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2)` | Direct copy/assignment of a value |
| 63 | `0x509ade` | **COPY** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2)` | Direct copy/assignment of a value |
| 64 | `0x509ade` | **COPY** | `(ram, 0x8cd51c, 2)` | `(ram, 0x8cd51c, 2)` | Direct copy/assignment of a value |
| 65 | `0x509ade` | **COPY** | `(ram, 0x8cd520, 2)` | `(ram, 0x8cd520, 2)` | Direct copy/assignment of a value |
| 66 | `0x509ade` | **COPY** | `(ram, 0x8cd528, 2)` | `(ram, 0x8cd528, 2)` | Direct copy/assignment of a value |
| 67 | `0x509ade` | **COPY** | `(ram, 0x8cd52c, 2)` | `(ram, 0x8cd52c, 2)` | Direct copy/assignment of a value |
| 68 | `0x509ade` | **COPY** | `(ram, 0x8cd5fc, 2)` | `(ram, 0x8cd5fc, 2)` | Direct copy/assignment of a value |
| 69 | `0x509ade` | **COPY** | `(ram, 0x8cd614, 2)` | `(ram, 0x8cd614, 2)` | Direct copy/assignment of a value |
| 70 | `0x509ade` | **COPY** | `(ram, 0x8cd620, 2)` | `(ram, 0x8cd620, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |