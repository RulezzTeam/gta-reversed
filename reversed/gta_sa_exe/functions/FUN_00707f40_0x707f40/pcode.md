# P-code Listing: `FUN_00707f40`

> **Function:** `FUN_00707f40` | **Entry:** `0x707f40` | **Total ops:** 71

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x707f41` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xc4a034, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x707f48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 2 | `0x707f48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x707f48` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x707f48` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x707f48` | **MULTIEQUAL** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (ram, 0xc403d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x707f4a` | **CBRANCH** | `` | `(ram, 0x707f90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x707f4c` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000048, 4), (const, 0x36, 4)` | Integer addition |
| 8 | `0x707f4c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x707f4c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x707f4c` | **CAST** | `(unique, 0x10000048, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 11 | `0x707f4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x707f4f` | **CBRANCH** | `` | `(ram, 0x707f90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x707f51` | **LOAD** | `(unique, 0x10000038, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x707f51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x707f51` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x707f51` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000038, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 17 | `0x707f54` | **CBRANCH** | `` | `(ram, 0x707f68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x707f56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x707f56` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x707f5f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1388, 4)` | Integer addition |
| | | | | | |
| 21 | `0x707f66` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 22 | `0x707f66` | **CBRANCH** | `` | `(ram, 0x707f90, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x707f68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x707f6a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x707f6c` | **CBRANCH** | `` | `(ram, 0x707f8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x707f79` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 27 | `0x707f79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x707f79` | **INT_NOTEQUAL** | `(unique, 0x10000037, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x707f79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x707f7c` | **CBRANCH** | `` | `(ram, 0x707f88, 1), (unique, 0x10000037, 1)` | Conditional branch based on boolean condition |
| 31 | `0x707f7c` | **MULTIEQUAL** | `(unique, 0x10000033, 4)` | `(unique, 0x10000044, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x707f7c` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x707f7c` | **COPY** | `(unique, 0x10000044, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x707f80` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x10000033, 4), (const, 0x54, 4)` | Integer addition |
| 35 | `0x707f80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x707f80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x707f83` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 38 | `0x707f83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x707f83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x707f88` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000033, 4), (const, 0x54, 4)` | Integer addition |
| 41 | `0x707f88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc403d8, 4)` | Store value to memory address |
| 42 | `0x707f88` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x707f88` | **INDIRECT** | `(unique, 0x10000040, 4)` | `(unique, 0x1000003c, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x707f88` | **COPY** | `(unique, 0x1000003c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 45 | `0x707f88` | **COPY** | `(ram, 0xc403d8, 4)` | `(unique, 0x10000040, 4)` | Direct copy/assignment of a value |
| 46 | `0x707f88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x707f8b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x707f8b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x707f8b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x707f8b` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x707f8b` | **MULTIEQUAL** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (ram, 0xc403d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x707f8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x707f8d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x707f8d` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x707f8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x707f90` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x10000060, 4), (const, 0x36, 4)` | Integer addition |
| 57 | `0x707f90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x707f90` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x707f90` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x707f90` | **INDIRECT** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x707f90` | **MULTIEQUAL** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4), (ram, 0xc403d8, 4), (ram, 0xc403d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x707f90` | **CAST** | `(unique, 0x10000060, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 63 | `0x707f90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x707f93` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x707f9c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000068, 4), (const, 0xc4ac34, 4)` | Signed integer less-than (<) |
| 66 | `0x707f9c` | **CBRANCH** | `` | `(ram, 0x707f48, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 67 | `0x707f9c` | **CAST** | `(unique, 0x10000068, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x707f9f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 69 | `0x707f9f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 70 | `0x707f9f` | **COPY** | `(ram, 0xc403d8, 4)` | `(ram, 0xc403d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |