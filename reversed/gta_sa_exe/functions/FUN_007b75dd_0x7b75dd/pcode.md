# P-code Listing: `FUN_007b75dd`

> **Function:** `FUN_007b75dd` | **Entry:** `0x7b75dd` | **Total ops:** 43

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
| undefined4 | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7b760c` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x7b760c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x7b7613` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x7b7616` | **SUBPIECE** | `(register, 0x1240, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4 | `0x7b7616` | **SUBPIECE** | `(register, 0x1244, 4)` | `(unique, 0x10000044, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x7b7616` | **SUBPIECE** | `(register, 0x1248, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x7b7616` | **SUBPIECE** | `(register, 0x124c, 4)` | `(unique, 0x1000004c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x7b7616` | **INT_RIGHT** | `(unique, 0x10000044, 8)` | `(unique, 0x10000054, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x7b7616` | **INT_RIGHT** | `(unique, 0x1000004c, 8)` | `(unique, 0x1000005c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x7b7616` | **CAST** | `(unique, 0x10000054, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 10 | `0x7b7616` | **CAST** | `(unique, 0x1000005c, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7b7619` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (const, 0x3d93a92a, 4)` | Floating-point multiplication |
| 12 | `0x7b7619` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (const, 0x3e59999a, 4)` | Floating-point multiplication |
| 13 | `0x7b7619` | **FLOAT_MULT** | `(register, 0x124c, 4)` | `(register, 0x124c, 4), (const, 0x3f372474, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x7b7625` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1248, 4)` | Floating-point addition |
| | | | | | |
| 15 | `0x7b7628` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x10000064, 4), (const, 0xc, 4)` | Integer addition |
| 16 | `0x7b7628` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x7b7628` | **CAST** | `(unique, 0x10000064, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 18 | `0x7b7628` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7b762f` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x124c, 4)` | Floating-point addition |
| | | | | | |
| 20 | `0x7b763a` | **FLOAT_SUB** | `(register, 0x12c0, 4)` | `(register, 0x1240, 4), (register, 0x1240, 4)` | Floating-point subtraction |
| 21 | `0x7b763a` | **FLOAT_SUB** | `(register, 0x12c4, 4)` | `(register, 0x1244, 4), (register, 0x1240, 4)` | Floating-point subtraction |
| 22 | `0x7b763a` | **FLOAT_SUB** | `(register, 0x12c8, 4)` | `(register, 0x1248, 4), (register, 0x1240, 4)` | Floating-point subtraction |
| 23 | `0x7b763a` | **FLOAT_SUB** | `(register, 0x12cc, 4)` | `(register, 0x124c, 4), (register, 0x1240, 4)` | Floating-point subtraction |
| | | | | | |
| 24 | `0x7b763d` | **FLOAT_MULT** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| 25 | `0x7b763d` | **FLOAT_MULT** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| 26 | `0x7b763d` | **FLOAT_MULT** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| 27 | `0x7b763d` | **FLOAT_MULT** | `(register, 0x12cc, 4)` | `(register, 0x12cc, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x7b7640` | **FLOAT_ADD** | `(register, 0x12c0, 4)` | `(register, 0x12c0, 4), (register, 0x1240, 4)` | Floating-point addition |
| 29 | `0x7b7640` | **FLOAT_ADD** | `(register, 0x12c4, 4)` | `(register, 0x12c4, 4), (register, 0x1240, 4)` | Floating-point addition |
| 30 | `0x7b7640` | **FLOAT_ADD** | `(register, 0x12c8, 4)` | `(register, 0x12c8, 4), (register, 0x1240, 4)` | Floating-point addition |
| 31 | `0x7b7640` | **FLOAT_ADD** | `(register, 0x12cc, 4)` | `(register, 0x12cc, 4), (register, 0x1240, 4)` | Floating-point addition |
| | | | | | |
| 32 | `0x7b7643` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000008, 8)` | Store value to memory address |
| 33 | `0x7b7643` | **PIECE** | `(unique, 0x10000008, 8)` | `(register, 0x12cc, 4), (register, 0x12c8, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 34 | `0x7b7646` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 35 | `0x7b7646` | **PIECE** | `(unique, 0x10000000, 8)` | `(register, 0x12c4, 4), (register, 0x12c0, 4)` | Concatenate two values into a larger one |
| 36 | `0x7b7646` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x7b764a` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x1000006c, 4), (const, 0xc, 4)` | Integer addition |
| 38 | `0x7b764a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 39 | `0x7b764a` | **CAST** | `(unique, 0x1000006c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 40 | `0x7b764a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7b764d` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7b7653` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_ADD** | Integer addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |