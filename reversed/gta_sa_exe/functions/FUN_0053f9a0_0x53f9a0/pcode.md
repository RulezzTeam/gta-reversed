# P-code Listing: `FUN_0053f9a0`

> **Function:** `FUN_0053f9a0` | **Entry:** `0x53f9a0` | **Total ops:** 78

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
| char | char | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53f9a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba6768, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x53f9a7` | **CBRANCH** | `` | `(ram, 0x53fa60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x53f9b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f851, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x53f9b4` | **CBRANCH** | `` | `(ram, 0x53fa60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x53f9bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x53f9c5` | **CBRANCH** | `` | `(ram, 0x53f9d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x53f9c7` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 7 | `0x53f9c7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x53f9d4` | **BRANCH** | `` | `(ram, 0x53f9e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x53f9df` | **PTRSUB** | `(unique, 0x100000c6, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x53f9df` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x53f9e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x53f9e5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x53f9e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x53f9e8` | **FLOAT_SUB** | `(unique, 0x10000014, 4)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 15 | `0x53f9ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x53f9ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x53f9ef` | **FLOAT_SUB** | `(unique, 0x1000009c, 4)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 18 | `0x53f9f3` | **FLOAT_MULT** | `(unique, 0x1000001c, 4)` | `(unique, 0x1000009c, 4), (unique, 0x10000014, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x53f9f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x53f9f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x53f9f9` | **FLOAT_SUB** | `(unique, 0x10000084, 4)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 22 | `0x53f9fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x53f9fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x53fa01` | **FLOAT_SUB** | `(unique, 0x10000090, 4)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 25 | `0x53fa05` | **FLOAT_MULT** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000090, 4), (unique, 0x10000084, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x53fa07` | **FLOAT_ADD** | `(unique, 0x10000030, 4)` | `(unique, 0x1000007c, 4), (unique, 0x1000001c, 4)` | Floating-point addition |
| | | | | | |
| 27 | `0x53fa09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x53fa0d` | **FLOAT_SUB** | `(unique, 0x10000060, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 29 | `0x53fa12` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x53fa14` | **FLOAT_SUB** | `(unique, 0x1000006c, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 31 | `0x53fa18` | **FLOAT_MULT** | `(unique, 0x10000058, 4)` | `(unique, 0x1000006c, 4), (unique, 0x10000060, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x53fa1a` | **FLOAT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x10000058, 4), (unique, 0x10000030, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x53fa1c` | **FLOAT_SQRT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000044, 4)` | Floating-point square root |
| | | | | | |
| 34 | `0x53fa1e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000004c, 4), (const, 0x428c0000, 4)` | Floating-point less-than |
| | | | | | |
| 35 | `0x53fa29` | **CBRANCH** | `` | `(ram, 0x53fa60, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x53fa2f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x53fa31` | **CBRANCH** | `` | `(ram, 0x53fa45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x53fa33` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(register, 0x4, 4), (const, 0x10c, 4)` | Integer addition |
| 39 | `0x53fa33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 40 | `0x53fa33` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x53fa33` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x53fa33` | **INDIRECT** | `(ram, 0xba6768, 1)` | `(ram, 0xba6768, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x53fa33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x53fa3c` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 45 | `0x53fa3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x53fa3c` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x53fa3c` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x53fa3c` | **INDIRECT** | `(ram, 0xba6768, 1)` | `(ram, 0xba6768, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x53fa3c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x53fa42` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 51 | `0x53fa42` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 52 | `0x53fa42` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 53 | `0x53fa42` | **COPY** | `(ram, 0xba6768, 1)` | `(ram, 0xba6768, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x53fa4a` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(register, 0x4, 4), (const, 0x10c, 4)` | Integer addition |
| 55 | `0x53fa4a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x53fa4a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x53fa51` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17100, 2), (stack, 0x4, 2)` | Signed integer less-than (<) |
| 58 | `0x53fa51` | **CBRANCH** | `` | `(ram, 0x53fa60, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x53fa53` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(register, 0x4, 4), (const, 0x10c, 4)` | Integer addition |
| 60 | `0x53fa53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 2)` | Store value to memory address |
| 61 | `0x53fa53` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x53fa53` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x53fa53` | **INDIRECT** | `(ram, 0xba6768, 1)` | `(ram, 0xba6768, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x53fa53` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x53fa5a` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(register, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 66 | `0x53fa5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 1)` | Store value to memory address |
| 67 | `0x53fa5a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x53fa5a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x53fa5a` | **INDIRECT** | `(ram, 0xba6768, 1)` | `(ram, 0xba6768, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x53fa5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x53fa60` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 72 | `0x53fa60` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 73 | `0x53fa60` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x53fa60` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 75 | `0x53fa60` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x53fa60` | **COPY** | `(ram, 0xba6768, 1)` | `(ram, 0xba6768, 1)` | Direct copy/assignment of a value |
| 77 | `0x53fa60` | **MULTIEQUAL** | `(ram, 0xba6768, 1)` | `(ram, 0xba6768, 1), (ram, 0xba6768, 1), (ram, 0xba6768, 1...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |