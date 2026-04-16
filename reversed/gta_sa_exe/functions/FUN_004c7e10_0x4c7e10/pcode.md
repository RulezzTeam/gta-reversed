# P-code Listing: `FUN_004c7e10`

> **Function:** `FUN_004c7e10` | **Entry:** `0x4c7e10` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c7e14` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer subtraction |
| 1 | `0x4c7e14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x4c7e17` | **CBRANCH** | `` | `(ram, 0x4c7e41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4c7e20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81320, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4c7e24` | **CBRANCH** | `` | `(ram, 0x4c7e41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4c7e26` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xc8131c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 6 | `0x4c7e2c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8131c, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x4c7e30` | **CBRANCH** | `` | `(ram, 0x4c7e41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4c7e32` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81320, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x4c7e36` | **CBRANCH** | `` | `(ram, 0x4c7e41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4c7e38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc8131c, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x4c7e3c` | **CBRANCH** | `` | `(ram, 0x4c7e41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4c7e3e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x4c7e40` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x4c7e40` | **COPY** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| 15 | `0x4c7e40` | **COPY** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4c7e41` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000019, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0x4c7e41` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 18 | `0x4c7e41` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x4c7e41` | **INT_RIGHT** | `(unique, 0x10000019, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 20 | `0x4c7e43` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 21 | `0x4c7e43` | **COPY** | `(ram, 0xc8131c, 2)` | `(ram, 0xc8131c, 2)` | Direct copy/assignment of a value |
| 22 | `0x4c7e43` | **COPY** | `(ram, 0xc81320, 2)` | `(ram, 0xc81320, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SUB** | Integer subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |