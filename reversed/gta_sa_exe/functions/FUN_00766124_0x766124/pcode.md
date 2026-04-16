# P-code Listing: `FUN_00766124`

> **Function:** `FUN_00766124` | **Entry:** `0x766124` | **Total ops:** 46

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| char * | char | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x766126` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x26, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x766127` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8755e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x76612c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x76612c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x76612c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x76612c` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(unique, 0x10000057, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 6 | `0x76612c` | **CAST** | `(unique, 0x10000057, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 7 | `0x76612c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x76612f` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(unique, 0x1000005f, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 9 | `0x76612f` | **CAST** | `(unique, 0x1000005f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 10 | `0x76612f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x766132` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 12 | `0x766133` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x766137` | **CBRANCH** | `` | `(ram, 0x766145, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x766139` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000067, 4)` | Load value from memory address |
| 15 | `0x766139` | **CAST** | `(unique, 0x10000067, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x76613b` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x76613f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x766143` | **CBRANCH** | `` | `(ram, 0x766154, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x76614a` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 4), (unique, 0x10000043, 4)` | Unsigned integer less-than (<) |
| 20 | `0x76614a` | **CBRANCH** | `` | `(ram, 0x76612c, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x76614a` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0x875419, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x766151` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 23 | `0x766151` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 24 | `0x766151` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x766151` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 26 | `0x766159` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x76615b` | **CBRANCH** | `` | `(ram, 0x76616c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x766161` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer multiplication |
| 29 | `0x766161` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000037, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 30 | `0x766161` | **PTRSUB** | `(unique, 0x10000037, 4)` | `(const, 0x0, 4), (const, 0x875410, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x766168` | **PTRADD** | `(unique, 0x14400, 4)` | `(unique, 0x1000003b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 32 | `0x766168` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x1000006b, 4)` | Load value from memory address |
| 33 | `0x766168` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 34 | `0x766168` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0x875414, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x766168` | **PTRADD** | `(unique, 0x16b00, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x766168` | **CAST** | `(unique, 0x1000006b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x766169` | **PTRADD** | `(unique, 0x14400, 4)` | `(unique, 0x1000003f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 38 | `0x766169` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x1000006f, 4)` | Load value from memory address |
| 39 | `0x766169` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x14800...` | Store value to memory address |
| 40 | `0x766169` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(const, 0x0, 4), (const, 0x875418, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x766169` | **PTRADD** | `(unique, 0x16b00, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x766169` | **CAST** | `(unique, 0x1000006f, 4)` | `(unique, 0x14400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x76616a` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (unique, 0x10000073, 4)` | Load value from memory address |
| 44 | `0x76616a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x14800...` | Store value to memory address |
| 45 | `0x76616a` | **CAST** | `(unique, 0x10000073, 4)` | `(unique, 0x14400, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |