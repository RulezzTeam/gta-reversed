# P-code Listing: `FUN_0049d160`

> **Function:** `FUN_0049d160` | **Entry:** `0x49d160` | **Total ops:** 51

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
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49d168` | **COPY** | `(register, 0x18, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x49d16b` | **INT_NOTEQUAL** | `(unique, 0x10000084, 1)` | `(unique, 0x10000089, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x49d16d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x7f7fffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x49d175` | **CBRANCH** | `` | `(ram, 0x49d1c9, 1), (unique, 0x10000084, 1)` | Conditional branch based on boolean condition |
| 4 | `0x49d175` | **MULTIEQUAL** | `(unique, 0x10000080, 4)` | `(unique, 0x1000008e, 4), (unique, 0x10000092, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x49d175` | **MULTIEQUAL** | `(unique, 0x10000085, 4)` | `(unique, 0x10000096, 4), (unique, 0x1000009a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x49d175` | **MULTIEQUAL** | `(unique, 0x10000089, 4)` | `(unique, 0x1000009e, 4), (register, 0x4, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x49d175` | **COPY** | `(unique, 0x1000008e, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 8 | `0x49d175` | **COPY** | `(unique, 0x10000096, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 9 | `0x49d175` | **COPY** | `(unique, 0x1000009e, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x49d180` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000089, 4), (const, 0x8, 4)` | Integer multiplication |
| 11 | `0x49d180` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000070, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 12 | `0x49d180` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a2, 4)` | Load value from memory address |
| 13 | `0x49d180` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0xa9a8b8, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x49d180` | **CAST** | `(unique, 0x100000a2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x49d187` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 16 | `0x49d187` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x49d187` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x49d18a` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000089, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 19 | `0x49d18b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x49d18d` | **CBRANCH** | `` | `(ram, 0x49d194, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x49d18f` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 22 | `0x49d18f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x49d192` | **BRANCH** | `` | `(ram, 0x49d197, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x49d194` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 25 | `0x49d194` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x49d197` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 27 | `0x49d197` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x49d199` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 29 | `0x49d199` | **FLOAT_SUB** | `(unique, 0x10000014, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 30 | `0x49d19b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x49d19b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x49d19e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x49d19e` | **FLOAT_SUB** | `(unique, 0x10000050, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 34 | `0x49d19e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x49d1a3` | **FLOAT_MULT** | `(unique, 0x10000048, 4)` | `(unique, 0x10000050, 4), (unique, 0x10000050, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x49d1a7` | **FLOAT_MULT** | `(unique, 0x10000028, 4)` | `(unique, 0x10000014, 4), (unique, 0x10000014, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x49d1a9` | **FLOAT_ADD** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000028, 4), (unique, 0x10000048, 4)` | Floating-point addition |
| | | | | | |
| 38 | `0x49d1af` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000002c, 4), (unique, 0x10000085, 4)` | Floating-point less-than |
| | | | | | |
| 39 | `0x49d1b8` | **CBRANCH** | `` | `(ram, 0x49d1c2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x49d1c0` | **BRANCH** | `` | `(ram, 0x49d1c4, 1)` | Unconditional jump to target address |
| 41 | `0x49d1c0` | **COPY** | `(unique, 0x10000092, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 42 | `0x49d1c0` | **COPY** | `(unique, 0x1000009a, 4)` | `(unique, 0x1000002c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x49d1c9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000080, 4), (const, 0x8, 4)` | Integer multiplication |
| 44 | `0x49d1c9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000074, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 45 | `0x49d1c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b2, 4)` | Load value from memory address |
| 46 | `0x49d1c9` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 47 | `0x49d1c9` | **PTRSUB** | `(unique, 0x10000074, 4)` | `(const, 0x0, 4), (const, 0xa9a8c0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x49d1c9` | **CAST** | `(unique, 0x100000b2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x49d1d2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 50 | `0x49d1d2` | **COPY** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |