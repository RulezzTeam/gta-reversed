# P-code Listing: `FUN_004f5e50`

> **Function:** `FUN_004f5e50` | **Entry:** `0x4f5e50` | **Total ops:** 58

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
| 0 | `0x4f5e52` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(register, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 1 | `0x4f5e52` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4f5e52` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 3 | `0x4f5e52` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4f5e60` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000028, 2), (ram, 0x8cbcc0, 2)` | Signed integer less-than (<) |
| 5 | `0x4f5e60` | **CBRANCH** | `` | `(ram, 0x4f5e6d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4f5e60` | **CAST** | `(unique, 0x10000028, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4f5e62` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 8 | `0x4f5e63` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(register, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 9 | `0x4f5e63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 10 | `0x4f5e63` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x4f5e63` | **INDIRECT** | `(ram, 0x8cbcbc, 2)` | `(ram, 0x8cbcbc, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4f5e63` | **INDIRECT** | `(ram, 0x8cbcc0, 2)` | `(ram, 0x8cbcc0, 2), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4f5e63` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4f5e6a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 15 | `0x4f5e6a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x4f5e6a` | **MULTIEQUAL** | `(ram, 0x8cbcbc, 2)` | `(ram, 0x8cbcbc, 2), (ram, 0x8cbcbc, 2), (ram, 0x8cbcbc, 2...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x4f5e6a` | **MULTIEQUAL** | `(ram, 0x8cbcc0, 2)` | `(ram, 0x8cbcc0, 2), (ram, 0x8cbcc0, 2), (ram, 0x8cbcc0, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x4f5e6c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 19 | `0x4f5e6c` | **COPY** | `(ram, 0x8cbcbc, 2)` | `(ram, 0x8cbcbc, 2)` | Direct copy/assignment of a value |
| 20 | `0x4f5e6c` | **COPY** | `(ram, 0x8cbcc0, 2)` | `(ram, 0x8cbcc0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4f5e6d` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(register, 0x4, 4), (const, 0x148, 4)` | Integer addition |
| 22 | `0x4f5e6d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x4f5e6d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4f5e74` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| | | | | | |
| 25 | `0x4f5e77` | **CBRANCH** | `` | `(ram, 0x4f5e6a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4f5e79` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(register, 0x4, 4), (const, 0x14a, 4)` | Integer addition |
| 27 | `0x4f5e79` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x4f5e79` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 29 | `0x4f5e79` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4f5e81` | **CBRANCH** | `` | `(ram, 0x4f5e6a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4f5e83` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(register, 0x4, 4), (const, 0x108, 4)` | Integer addition |
| 32 | `0x4f5e83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x4f5e83` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4f5e89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x4f5e8b` | **CBRANCH** | `` | `(ram, 0x4f5e6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4f5e8b` | **COPY** | `(unique, 0x1000001c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x4f5e8d` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(unique, 0x17200, 4), (const, 0x70, 4)` | Integer addition |
| 38 | `0x4f5e8d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x4f5e8d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 40 | `0x4f5e8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4f5e92` | **INT_SEXT** | `(register, 0x18, 4)` | `(ram, 0x8cbcbc, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 42 | `0x4f5e99` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 43 | `0x4f5e9c` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 44 | `0x4f5ea1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000003a, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 45 | `0x4f5ea1` | **CBRANCH** | `` | `(ram, 0x4f5e6a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4f5ea1` | **CAST** | `(unique, 0x1000003a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4f5ea3` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(register, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 48 | `0x4f5ea3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 49 | `0x4f5ea3` | **INDIRECT** | `(ram, 0x8cbcbc, 2)` | `(ram, 0x8cbcbc, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4f5ea3` | **INDIRECT** | `(ram, 0x8cbcc0, 2)` | `(ram, 0x8cbcc0, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4f5ea3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4f5eac` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 53 | `0x4f5eac` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 54 | `0x4f5eac` | **INT_RIGHT** | `(unique, 0x10000020, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 55 | `0x4f5eae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 56 | `0x4f5eae` | **COPY** | `(ram, 0x8cbcbc, 2)` | `(ram, 0x8cbcbc, 2)` | Direct copy/assignment of a value |
| 57 | `0x4f5eae` | **COPY** | `(ram, 0x8cbcc0, 2)` | `(ram, 0x8cbcc0, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |