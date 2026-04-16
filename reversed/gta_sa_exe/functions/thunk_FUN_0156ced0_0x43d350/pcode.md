# P-code Listing: `thunk_FUN_0156ced0`

> **Function:** `thunk_FUN_0156ced0` | **Entry:** `0x43d350` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156ced0` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000002f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x156ced0` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (ram, 0x96a704, 2)` | Concatenate two values into a larger one |
| 2 | `0x156ced0` | **INT_RIGHT** | `(unique, 0x1000002f, 4)` | `(unique, 0x10000037, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x156ced0` | **CAST** | `(unique, 0x10000037, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x156ced6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a704, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x156ceda` | **CBRANCH** | `` | `(ram, 0x156cee2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x156cedc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a704, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x156cee0` | **CBRANCH** | `` | `(ram, 0x156cf1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x156cee8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a6fc, 4), (const, 0xfffffffe, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x156ceeb` | **CBRANCH** | `` | `(ram, 0x156cf22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x156cef1` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 11 | `0x156cef1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x156cef1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 13 | `0x156cef1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x156cef5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0x96a6fc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x156cef7` | **CBRANCH** | `` | `(ram, 0x156cf22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x156cef9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0x96a6f8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x156ceff` | **CBRANCH** | `` | `(ram, 0x156cf22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x156cf01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0x96a6f4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x156cf07` | **CBRANCH** | `` | `(ram, 0x156cf22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x156cf09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0x96a6f0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x156cf0f` | **CBRANCH** | `` | `(ram, 0x156cf22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x156cf11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96a6fc, 4), (const, 0xfffffffd, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x156cf14` | **CBRANCH** | `` | `(ram, 0x156cf1f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x156cf16` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(stack, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 25 | `0x156cf16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x156cf16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 27 | `0x156cf16` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x156cf1d` | **CBRANCH** | `` | `(ram, 0x156cf22, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x156cf1f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 30 | `0x156cf1f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x156cf21` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 32 | `0x156cf21` | **COPY** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4)` | Direct copy/assignment of a value |
| 33 | `0x156cf21` | **COPY** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4)` | Direct copy/assignment of a value |
| 34 | `0x156cf21` | **COPY** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4)` | Direct copy/assignment of a value |
| 35 | `0x156cf21` | **COPY** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4)` | Direct copy/assignment of a value |
| 36 | `0x156cf21` | **COPY** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x156cf22` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000033, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 38 | `0x156cf22` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 39 | `0x156cf22` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x156cf22` | **INT_RIGHT** | `(unique, 0x10000033, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 41 | `0x156cf24` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 42 | `0x156cf24` | **COPY** | `(ram, 0x96a6f0, 4)` | `(ram, 0x96a6f0, 4)` | Direct copy/assignment of a value |
| 43 | `0x156cf24` | **COPY** | `(ram, 0x96a6f4, 4)` | `(ram, 0x96a6f4, 4)` | Direct copy/assignment of a value |
| 44 | `0x156cf24` | **COPY** | `(ram, 0x96a6f8, 4)` | `(ram, 0x96a6f8, 4)` | Direct copy/assignment of a value |
| 45 | `0x156cf24` | **COPY** | `(ram, 0x96a6fc, 4)` | `(ram, 0x96a6fc, 4)` | Direct copy/assignment of a value |
| 46 | `0x156cf24` | **COPY** | `(ram, 0x96a704, 2)` | `(ram, 0x96a704, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |