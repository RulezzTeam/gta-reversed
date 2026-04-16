# P-code Listing: `FUN_007b4f19`

> **Function:** `FUN_007b4f19` | **Entry:** `0x7b4f19` | **Total ops:** 76

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xa4, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined1[16] | undefined1[16 | — |
| undefined8 * | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b4f2a` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 1 | `0x7b4f2a` | **SUBPIECE** | `(register, 0x1240, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x7b4f2a` | **SUBPIECE** | `(register, 0x1244, 4)` | `(unique, 0x10000164, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x7b4f2a` | **INT_RIGHT** | `(unique, 0x10000164, 8)` | `(unique, 0x10000174, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x7b4f2a` | **CAST** | `(unique, 0x10000174, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7b4f2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x7b4f30` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7b4f30` | **SUBPIECE** | `(register, 0x1248, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 8 | `0x7b4f30` | **SUBPIECE** | `(register, 0x124c, 4)` | `(unique, 0x1000016c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 9 | `0x7b4f30` | **INT_RIGHT** | `(unique, 0x1000016c, 8)` | `(unique, 0x1000017c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x7b4f30` | **CAST** | `(unique, 0x1000017c, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7b4f39` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(register, 0x1240, 4), (register, 0x1240, 4)` | Floating-point multiplication |
| 12 | `0x7b4f39` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(register, 0x1244, 4), (register, 0x1244, 4)` | Floating-point multiplication |
| 13 | `0x7b4f39` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(register, 0x1248, 4), (register, 0x1248, 4)` | Floating-point multiplication |
| 14 | `0x7b4f39` | **FLOAT_MULT** | `(register, 0x120c, 4)` | `(register, 0x124c, 4), (register, 0x124c, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x7b4f42` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1208, 4)` | Floating-point addition |
| 16 | `0x7b4f42` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (register, 0x120c, 4)` | Floating-point addition |
| 17 | `0x7b4f42` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (register, 0x1208, 4)` | Floating-point addition |
| 18 | `0x7b4f42` | **FLOAT_ADD** | `(register, 0x120c, 4)` | `(register, 0x120c, 4), (register, 0x120c, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x7b4f48` | **PIECE** | `(register, 0x1280, 8)` | `(register, 0x1284, 4), (register, 0x1280, 4)` | Concatenate two values into a larger one |
| 20 | `0x7b4f48` | **PIECE** | `(register, 0x1280, 12)` | `(register, 0x1288, 4), (register, 0x1280, 8)` | Concatenate two values into a larger one |
| 21 | `0x7b4f48` | **PIECE** | `(register, 0x1280, 16)` | `(register, 0x128c, 4), (register, 0x1280, 12)` | Concatenate two values into a larger one |
| 22 | `0x7b4f48` | **COPY** | `(register, 0x128c, 4)` | `(register, 0x1204, 4)` | Direct copy/assignment of a value |
| 23 | `0x7b4f48` | **COPY** | `(register, 0x1288, 4)` | `(register, 0x1204, 4)` | Direct copy/assignment of a value |
| 24 | `0x7b4f48` | **COPY** | `(register, 0x1284, 4)` | `(register, 0x1204, 4)` | Direct copy/assignment of a value |
| 25 | `0x7b4f48` | **COPY** | `(register, 0x1280, 4)` | `(register, 0x1204, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x7b4f4c` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x1204, 4)` | Floating-point addition |
| | | | | | |
| 27 | `0x7b4f55` | **CALLOTHER** | `(register, 0x1280, 16)` | `(const, 0xa4, 4), (register, 0x1280, 16), (unique, 0x1000...` | Special/user-defined call (intrinsic, syscall, ... |
| 28 | `0x7b4f55` | **PIECE** | `(unique, 0x10000024, 8)` | `(unique, 0x10000028, 4), (unique, 0x10000024, 4)` | Concatenate two values into a larger one |
| 29 | `0x7b4f55` | **PIECE** | `(unique, 0x10000024, 12)` | `(unique, 0x1000002c, 4), (unique, 0x10000024, 8)` | Concatenate two values into a larger one |
| 30 | `0x7b4f55` | **PIECE** | `(unique, 0x10000024, 16)` | `(unique, 0x10000030, 4), (unique, 0x10000024, 12)` | Concatenate two values into a larger one |
| 31 | `0x7b4f55` | **COPY** | `(unique, 0x10000030, 4)` | `(register, 0x120c, 4)` | Direct copy/assignment of a value |
| 32 | `0x7b4f55` | **COPY** | `(unique, 0x1000002c, 4)` | `(register, 0x1208, 4)` | Direct copy/assignment of a value |
| 33 | `0x7b4f55` | **COPY** | `(unique, 0x10000028, 4)` | `(register, 0x1204, 4)` | Direct copy/assignment of a value |
| 34 | `0x7b4f55` | **COPY** | `(unique, 0x10000024, 4)` | `(register, 0x1200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x7b4f59` | **SUBPIECE** | `(register, 0x1280, 4)` | `(register, 0x1280, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 36 | `0x7b4f67` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x1280, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x7b4f6e` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1280, 4), (register, 0x1280, 4)` | Floating-point addition |
| | | | | | |
| 38 | `0x7b4f72` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (register, 0x1280, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x7b4f76` | **FLOAT_SUB** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (register, 0x12c0, 4)` | Floating-point subtraction |
| | | | | | |
| 40 | `0x7b4f88` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (ram, 0x8de110, 4)` | Floating-point multiplication |
| 41 | `0x7b4f88` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (ram, 0x8de114, 4)` | Floating-point multiplication |
| 42 | `0x7b4f88` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (ram, 0x8de118, 4)` | Floating-point multiplication |
| 43 | `0x7b4f88` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x124c, 4), (ram, 0x8de11c, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x7b4f8b` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 45 | `0x7b4f8b` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 46 | `0x7b4f8b` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 47 | `0x7b4f8b` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x124c, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x7b4f8e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1240, 4)` | Store value to memory address |
| 49 | `0x7b4f8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000134, 4), (register, 0x...` | Store value to memory address |
| 50 | `0x7b4f8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000138, 4), (register, 0x...` | Store value to memory address |
| 51 | `0x7b4f8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000013c, 4), (register, 0x...` | Store value to memory address |
| 52 | `0x7b4f8e` | **INDIRECT** | `(ram, 0x8de110, 4)` | `(ram, 0x8de110, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7b4f8e` | **INDIRECT** | `(ram, 0x8de110, 4)` | `(ram, 0x8de110, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7b4f8e` | **INDIRECT** | `(ram, 0x8de110, 4)` | `(ram, 0x8de110, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7b4f8e` | **INDIRECT** | `(ram, 0x8de110, 4)` | `(ram, 0x8de110, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7b4f8e` | **INDIRECT** | `(ram, 0x8de114, 4)` | `(ram, 0x8de114, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7b4f8e` | **INDIRECT** | `(ram, 0x8de114, 4)` | `(ram, 0x8de114, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7b4f8e` | **INDIRECT** | `(ram, 0x8de114, 4)` | `(ram, 0x8de114, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7b4f8e` | **INDIRECT** | `(ram, 0x8de114, 4)` | `(ram, 0x8de114, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7b4f8e` | **INDIRECT** | `(ram, 0x8de118, 4)` | `(ram, 0x8de118, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7b4f8e` | **INDIRECT** | `(ram, 0x8de118, 4)` | `(ram, 0x8de118, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7b4f8e` | **INDIRECT** | `(ram, 0x8de118, 4)` | `(ram, 0x8de118, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7b4f8e` | **INDIRECT** | `(ram, 0x8de118, 4)` | `(ram, 0x8de118, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7b4f8e` | **INDIRECT** | `(ram, 0x8de11c, 4)` | `(ram, 0x8de11c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7b4f8e` | **INDIRECT** | `(ram, 0x8de11c, 4)` | `(ram, 0x8de11c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7b4f8e` | **INDIRECT** | `(ram, 0x8de11c, 4)` | `(ram, 0x8de11c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7b4f8e` | **INDIRECT** | `(ram, 0x8de11c, 4)` | `(ram, 0x8de11c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7b4f8e` | **PTRADD** | `(unique, 0x10000134, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x7b4f8e` | **PTRADD** | `(unique, 0x10000138, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x7b4f8e` | **PTRADD** | `(unique, 0x1000013c, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x7b4f94` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 72 | `0x7b4f94` | **COPY** | `(ram, 0x8de110, 4)` | `(ram, 0x8de110, 4)` | Direct copy/assignment of a value |
| 73 | `0x7b4f94` | **COPY** | `(ram, 0x8de114, 4)` | `(ram, 0x8de114, 4)` | Direct copy/assignment of a value |
| 74 | `0x7b4f94` | **COPY** | `(ram, 0x8de118, 4)` | `(ram, 0x8de118, 4)` | Direct copy/assignment of a value |
| 75 | `0x7b4f94` | **COPY** | `(ram, 0x8de11c, 4)` | `(ram, 0x8de11c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |