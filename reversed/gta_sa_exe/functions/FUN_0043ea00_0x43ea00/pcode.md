# P-code Listing: `FUN_0043ea00`

> **Function:** `FUN_0043ea00` | **Entry:** `0x43ea00` | **Total ops:** 64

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
| 0 | `0x43ea03` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x43ea03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x43ea03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x43ea06` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 4 | `0x43ea06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x43ea06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x43ea09` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 7 | `0x43ea09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x43ea09` | **FLOAT_ADD** | `(unique, 0x10000008, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 9 | `0x43ea09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x43ea10` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 11 | `0x43ea10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x43ea10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x43ea13` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x43ea15` | **FLOAT_MULT** | `(unique, 0x1000000c, 4)` | `(unique, 0x10000008, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x43ea1b` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 16 | `0x43ea1b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x43ea1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x43ea1e` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 19 | `0x43ea1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x43ea1e` | **FLOAT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 21 | `0x43ea1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x43ea21` | **FLOAT_MULT** | `(unique, 0x10000074, 4)` | `(unique, 0x10000070, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x43ea2b` | **CBRANCH** | `` | `(ram, 0x43ea2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 24 | `0x43ea2b` | **COPY** | `(unique, 0x100000f6, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x43ea2d` | **COPY** | `(unique, 0x100000fa, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x43ea2f` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| 27 | `0x43ea2f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x43ea2f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100000fa, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x43ea2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x43ea32` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x43ea34` | **CBRANCH** | `` | `(ram, 0x43ea87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x43ea3a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 33 | `0x43ea3a` | **FLOAT_ADD** | `(unique, 0x10000018, 4)` | `(unique, 0x1000000c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 34 | `0x43ea3c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000018, 4)` | Store value to memory address |
| | | | | | |
| 35 | `0x43ea42` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x43ea42` | **FLOAT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x10000074, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 37 | `0x43ea42` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x43ea45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 39 | `0x43ea45` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x43ea4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x43ea4c` | **FLOAT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 42 | `0x43ea4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x43ea53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 44 | `0x43ea53` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x43ea56` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 46 | `0x43ea56` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x43ea56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x43ea59` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 49 | `0x43ea59` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x43ea59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x43ea60` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 52 | `0x43ea60` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x43ea60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x43ea69` | **FLOAT_SUB** | `(unique, 0x10000040, 4)` | `(unique, 0x10000018, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 55 | `0x43ea6b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000040, 4)` | Store value to memory address |
| | | | | | |
| 56 | `0x43ea6f` | **FLOAT_SUB** | `(unique, 0x100000b0, 4)` | `(unique, 0x10000084, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 57 | `0x43ea73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 58 | `0x43ea73` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x43ea7a` | **FLOAT_SUB** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000c0, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 60 | `0x43ea7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 61 | `0x43ea7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x43ea84` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 63 | `0x43ea8c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ADD** | Floating-point addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_MULT** | Floating-point multiplication |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |