# P-code Listing: `FUN_00454c70`

> **Function:** `FUN_00454c70` | **Entry:** `0x454c70` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x454c73` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x454c73` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x454c73` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x454c73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x454c77` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 5 | `0x454c77` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x454c77` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x454c77` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x454c84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x454c86` | **INT2FLOAT** | `(unique, 0x10000070, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 10 | `0x454c8e` | **FLOAT_MULT** | `(unique, 0x10000008, 4)` | `(unique, 0x10000070, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x454c94` | **INT2FLOAT** | `(unique, 0x1000007c, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 12 | `0x454c98` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(unique, 0x1000007c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x454ca2` | **CBRANCH** | `` | `(ram, 0x454ca9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x454ca4` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 15 | `0x454ca4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x454ca7` | **BRANCH** | `` | `(ram, 0x454cae, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x454ca9` | **PTRSUB** | `(unique, 0x10000093, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x454ca9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x454cae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 20 | `0x454cae` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x454cae` | **FLOAT_SUB** | `(unique, 0x10000014, 4)` | `(unique, 0xa900, 4), (unique, 0x10000008, 4)` | Floating-point subtraction |
| | | | | | |
| 22 | `0x454cb0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x454cb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x454cb3` | **FLOAT_SUB** | `(unique, 0x10000054, 4)` | `(unique, 0xa900, 4), (unique, 0x10000078, 4)` | Floating-point subtraction |
| | | | | | |
| 25 | `0x454cb9` | **FLOAT_MULT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000054, 4), (unique, 0x10000054, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x454cbd` | **FLOAT_MULT** | `(unique, 0x10000028, 4)` | `(unique, 0x10000014, 4), (unique, 0x10000014, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x454cbf` | **FLOAT_ADD** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000028, 4), (unique, 0x1000004c, 4)` | Floating-point addition |
| | | | | | |
| 28 | `0x454cc1` | **FLOAT_SQRT** | `(unique, 0x10000034, 4)` | `(unique, 0x1000002c, 4)` | Floating-point square root |
| | | | | | |
| 29 | `0x454cc7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000034, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| | | | | | |
| 30 | `0x454cd2` | **CBRANCH** | `` | `(ram, 0x454cdd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x454cd4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x454cdc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 33 | `0x454cdc` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x454cdd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x454ce2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 36 | `0x454ce2` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |