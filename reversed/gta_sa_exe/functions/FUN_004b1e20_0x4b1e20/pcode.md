# P-code Listing: `FUN_004b1e20`

> **Function:** `FUN_004b1e20` | **Entry:** `0x4b1e20` | **Total ops:** 83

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
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b1e28` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 1 | `0x4b1e30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x4b1e30` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4b1e30` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x4b1e33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000094, 4), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x4b1e33` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4b1e33` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4b1e33` | **CAST** | `(unique, 0x10000094, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4b1e37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000098, 4), (const, 0x1, 1)` | Store value to memory address |
| 9 | `0x4b1e37` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4b1e37` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4b1e37` | **CAST** | `(unique, 0x10000098, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4b1e3b` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(unique, 0x1000009c, 4), (const, 0xe, 4)` | Integer addition |
| 13 | `0x4b1e3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc8, 2)` | Store value to memory address |
| 14 | `0x4b1e3b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4b1e3b` | **CAST** | `(unique, 0x1000009c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 16 | `0x4b1e3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4b1e41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a4, 4), (const, 0xfff...` | Store value to memory address |
| 18 | `0x4b1e41` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4b1e41` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4b1e41` | **CAST** | `(unique, 0x100000a4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4b1e47` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000004...` | Store value to memory address |
| 22 | `0x4b1e47` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4b1e47` | **PTRSUB** | `(unique, 0x10000040, 4)` | `(const, 0x0, 4), (const, 0x85b6a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x4b1e4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x4b1e4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x4b1e52` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 27 | `0x4b1e52` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x4b1e54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x4b1e54` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x4b1e57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 31 | `0x4b1e57` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4b1e57` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x4b1e5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x4b1e5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x4b1e5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 36 | `0x4b1e5d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4b1e5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x4b1e68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 39 | `0x4b1e68` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4b1e68` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x4b1e6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 42 | `0x4b1e6d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4b1e6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x4b1e74` | **CBRANCH** | `` | `(ram, 0x4b1e8e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x4b1e76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f33333...` | Store value to memory address |
| 46 | `0x4b1e76` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4b1e76` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x4b1e7d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x4b1e7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x4b1e80` | **FLOAT_ADD** | `(unique, 0x10000010, 4)` | `(unique, 0x100000b0, 4), (const, 0x3eb33333, 4)` | Floating-point addition |
| 51 | `0x4b1e80` | **CAST** | `(unique, 0x100000b0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4b1e88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 53 | `0x4b1e88` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4b1e88` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x4b1e8b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 56 | `0x4b1e8b` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x4b1e92` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (ram, 0x858ca0, 4)` | Floating-point less-than |
| | | | | | |
| 58 | `0x4b1e9d` | **CBRANCH** | `` | `(ram, 0x4b1eb7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x4b1e9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 60 | `0x4b1e9f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4b1e9f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x4b1ea6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x4b1ea6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x4b1ea9` | **FLOAT_ADD** | `(unique, 0x1000001c, 4)` | `(unique, 0x100000ac, 4), (const, 0x3eb33333, 4)` | Floating-point addition |
| 65 | `0x4b1ea9` | **CAST** | `(unique, 0x100000ac, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4b1eb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 67 | `0x4b1eb1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4b1eb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x4b1eb4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 70 | `0x4b1eb4` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x4b1eb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3fc0000...` | Store value to memory address |
| 72 | `0x4b1eb7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4b1eb7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x4b1ebe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x4b1ebe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x4b1ec1` | **FLOAT_ADD** | `(unique, 0x10000028, 4)` | `(unique, 0x100000a8, 4), (const, 0x3eb33333, 4)` | Floating-point addition |
| 77 | `0x4b1ec1` | **CAST** | `(unique, 0x100000a8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x4b1ec9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 79 | `0x4b1ec9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4b1ec9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x4b1ecc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 82 | `0x4b1ecc` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |