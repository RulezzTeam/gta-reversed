# P-code Listing: `FUN_0049d5a0`

> **Function:** `FUN_0049d5a0` | **Entry:** `0x49d5a0` | **Total ops:** 49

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
| 0 | `0x49d5a0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd4f4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x49d5ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x49d5ad` | **CBRANCH** | `` | `(ram, 0x49d60a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x49d5af` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd4f8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 4 | `0x49d5b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x49d5b8` | **CBRANCH** | `` | `(ram, 0x49d60a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x49d5ba` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd4fc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x49d5c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x49d5c3` | **CBRANCH** | `` | `(ram, 0x49d60a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x49d5c5` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd500, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 10 | `0x49d5cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x49d5ce` | **CBRANCH** | `` | `(ram, 0x49d60a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x49d5d0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd504, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 13 | `0x49d5d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x49d5d9` | **CBRANCH** | `` | `(ram, 0x49d60a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x49d5db` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd508, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 16 | `0x49d5e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x49d5e4` | **CBRANCH** | `` | `(ram, 0x49d60a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x49d5e6` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd50c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 19 | `0x49d5ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x49d5ef` | **CBRANCH** | `` | `(ram, 0x49d60a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x49d5f1` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0x8cd514, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 22 | `0x49d5f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x49d5fa` | **CBRANCH** | `` | `(ram, 0x49d60a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x49d5fc` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd510, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 25 | `0x49d603` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x49d605` | **CBRANCH** | `` | `(ram, 0x49d60a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x49d607` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x49d609` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 29 | `0x49d609` | **COPY** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2)` | Direct copy/assignment of a value |
| 30 | `0x49d609` | **COPY** | `(ram, 0x8cd4f8, 2)` | `(ram, 0x8cd4f8, 2)` | Direct copy/assignment of a value |
| 31 | `0x49d609` | **COPY** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2)` | Direct copy/assignment of a value |
| 32 | `0x49d609` | **COPY** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2)` | Direct copy/assignment of a value |
| 33 | `0x49d609` | **COPY** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2)` | Direct copy/assignment of a value |
| 34 | `0x49d609` | **COPY** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2)` | Direct copy/assignment of a value |
| 35 | `0x49d609` | **COPY** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2)` | Direct copy/assignment of a value |
| 36 | `0x49d609` | **COPY** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2)` | Direct copy/assignment of a value |
| 37 | `0x49d609` | **COPY** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x49d60a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x49d60c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 40 | `0x49d60c` | **COPY** | `(ram, 0x8cd4f4, 2)` | `(ram, 0x8cd4f4, 2)` | Direct copy/assignment of a value |
| 41 | `0x49d60c` | **COPY** | `(ram, 0x8cd4f8, 2)` | `(ram, 0x8cd4f8, 2)` | Direct copy/assignment of a value |
| 42 | `0x49d60c` | **COPY** | `(ram, 0x8cd4fc, 2)` | `(ram, 0x8cd4fc, 2)` | Direct copy/assignment of a value |
| 43 | `0x49d60c` | **COPY** | `(ram, 0x8cd500, 2)` | `(ram, 0x8cd500, 2)` | Direct copy/assignment of a value |
| 44 | `0x49d60c` | **COPY** | `(ram, 0x8cd504, 2)` | `(ram, 0x8cd504, 2)` | Direct copy/assignment of a value |
| 45 | `0x49d60c` | **COPY** | `(ram, 0x8cd508, 2)` | `(ram, 0x8cd508, 2)` | Direct copy/assignment of a value |
| 46 | `0x49d60c` | **COPY** | `(ram, 0x8cd50c, 2)` | `(ram, 0x8cd50c, 2)` | Direct copy/assignment of a value |
| 47 | `0x49d60c` | **COPY** | `(ram, 0x8cd510, 2)` | `(ram, 0x8cd510, 2)` | Direct copy/assignment of a value |
| 48 | `0x49d60c` | **COPY** | `(ram, 0x8cd514, 2)` | `(ram, 0x8cd514, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |