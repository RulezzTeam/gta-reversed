# P-code Listing: `FUN_007b4e06`

> **Function:** `FUN_007b4e06` | **Entry:** `0x7b4e06` | **Total ops:** 63

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 * | undefined8 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b4e13` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7b4e16` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7b4e16` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x7b4e1a` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7b4e1d` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7b4e1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x7b4e21` | **SUBPIECE** | `(register, 0x1240, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x7b4e21` | **SUBPIECE** | `(register, 0x1244, 4)` | `(unique, 0x10000044, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 8 | `0x7b4e21` | **SUBPIECE** | `(register, 0x1248, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 9 | `0x7b4e21` | **SUBPIECE** | `(register, 0x124c, 4)` | `(unique, 0x1000004c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 10 | `0x7b4e21` | **INT_RIGHT** | `(unique, 0x10000044, 8)` | `(unique, 0x10000064, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x7b4e21` | **INT_RIGHT** | `(unique, 0x1000004c, 8)` | `(unique, 0x1000006c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x7b4e21` | **CAST** | `(unique, 0x10000064, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 13 | `0x7b4e21` | **CAST** | `(unique, 0x1000006c, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7b4e28` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x124c, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 15 | `0x7b4e28` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(register, 0x124c, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 16 | `0x7b4e28` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x124c, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| 17 | `0x7b4e28` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x124c, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| 18 | `0x7b4e28` | **SUBPIECE** | `(register, 0x1200, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x7b4e28` | **SUBPIECE** | `(register, 0x1204, 4)` | `(unique, 0x10000054, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0x7b4e28` | **SUBPIECE** | `(register, 0x1208, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x7b4e28` | **SUBPIECE** | `(register, 0x120c, 4)` | `(unique, 0x1000005c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 22 | `0x7b4e28` | **INT_RIGHT** | `(unique, 0x10000054, 8)` | `(unique, 0x10000074, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x7b4e28` | **INT_RIGHT** | `(unique, 0x1000005c, 8)` | `(unique, 0x1000007c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x7b4e28` | **CAST** | `(unique, 0x10000074, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 25 | `0x7b4e28` | **CAST** | `(unique, 0x1000007c, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7b4e36` | **FLOAT_NEG** | `(register, 0x1284, 4)` | `(register, 0x1240, 4)` | Floating-point negation (unary minus) |
| 27 | `0x7b4e36` | **FLOAT_NEG** | `(register, 0x128c, 4)` | `(register, 0x1240, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 28 | `0x7b4e3d` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1240, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| 29 | `0x7b4e3d` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| 30 | `0x7b4e3d` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1240, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 31 | `0x7b4e3d` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x7b4e40` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1280, 4)` | Floating-point addition |
| 33 | `0x7b4e40` | **FLOAT_ADD** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1284, 4)` | Floating-point addition |
| 34 | `0x7b4e40` | **FLOAT_ADD** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (register, 0x1288, 4)` | Floating-point addition |
| 35 | `0x7b4e40` | **FLOAT_ADD** | `(register, 0x124c, 4)` | `(register, 0x124c, 4), (register, 0x128c, 4)` | Floating-point addition |
| | | | | | |
| 36 | `0x7b4e4e` | **FLOAT_NEG** | `(register, 0x12c8, 4)` | `(register, 0x1244, 4)` | Floating-point negation (unary minus) |
| 37 | `0x7b4e4e` | **FLOAT_NEG** | `(register, 0x12cc, 4)` | `(register, 0x1244, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 38 | `0x7b4e55` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x1244, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| 39 | `0x7b4e55` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(register, 0x1244, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| 40 | `0x7b4e55` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 41 | `0x7b4e55` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(register, 0x12cc, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x7b4e58` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x12c0, 4)` | Floating-point addition |
| 43 | `0x7b4e58` | **FLOAT_ADD** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x12c4, 4)` | Floating-point addition |
| 44 | `0x7b4e58` | **FLOAT_ADD** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (register, 0x12c8, 4)` | Floating-point addition |
| 45 | `0x7b4e58` | **FLOAT_ADD** | `(register, 0x124c, 4)` | `(register, 0x124c, 4), (register, 0x12cc, 4)` | Floating-point addition |
| | | | | | |
| 46 | `0x7b4e63` | **FLOAT_NEG** | `(register, 0x1280, 4)` | `(register, 0x1248, 4)` | Floating-point negation (unary minus) |
| 47 | `0x7b4e63` | **FLOAT_NEG** | `(register, 0x128c, 4)` | `(register, 0x1248, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 48 | `0x7b4e6a` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x1204, 4)` | Floating-point multiplication |
| 49 | `0x7b4e6a` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(register, 0x1248, 4), (register, 0x1200, 4)` | Floating-point multiplication |
| 50 | `0x7b4e6a` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(register, 0x1248, 4), (register, 0x120c, 4)` | Floating-point multiplication |
| 51 | `0x7b4e6a` | **FLOAT_MULT** | `(register, 0x128c, 4)` | `(register, 0x128c, 4), (register, 0x1208, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x7b4e6d` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1280, 4)` | Floating-point addition |
| 53 | `0x7b4e6d` | **FLOAT_ADD** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1284, 4)` | Floating-point addition |
| 54 | `0x7b4e6d` | **FLOAT_ADD** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (register, 0x1288, 4)` | Floating-point addition |
| 55 | `0x7b4e6d` | **FLOAT_ADD** | `(register, 0x124c, 4)` | `(register, 0x124c, 4), (register, 0x128c, 4)` | Floating-point addition |
| 56 | `0x7b4e6d` | **PIECE** | `(register, 0x1240, 8)` | `(register, 0x1244, 4), (register, 0x1240, 4)` | Concatenate two values into a larger one |
| 57 | `0x7b4e6d` | **PIECE** | `(register, 0x1248, 8)` | `(register, 0x124c, 4), (register, 0x1248, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 58 | `0x7b4e70` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1240, 8)` | Store value to memory address |
| | | | | | |
| 59 | `0x7b4e73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1248...` | Store value to memory address |
| 60 | `0x7b4e73` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x7b4e77` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x7b4e7c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_ADD** | Floating-point addition |
| **PIECE** | Concatenate two values into a larger one |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |