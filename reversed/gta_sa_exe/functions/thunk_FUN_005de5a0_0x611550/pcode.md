# P-code Listing: `thunk_FUN_005de5a0`

> **Function:** `thunk_FUN_005de5a0` | **Entry:** `0x611550` | **Total ops:** 99

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015616e0` | `0x421740` | — | [method.md](../thunk_FUN_015616e0_0x421740/method.md) | No |
| `thunk_FUN_01565130` | `0x421770` | — | [method.md](../thunk_FUN_01565130_0x421770/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5de5a2` | **INT_SEXT** | `(register, 0x18, 4)` | `(stack, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x5de5a9` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x5de5ac` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000073, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x5de5ac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x5de5ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 5 | `0x5de5ac` | **PTRSUB** | `(unique, 0x10000073, 4)` | `(const, 0x0, 4), (const, 0xc091f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x5de5b4` | **CBRANCH** | `` | `(ram, 0x5de658, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5de5bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 8 | `0x5de5bd` | **PTRSUB** | `(unique, 0x10000057, 4)` | `(const, 0x0, 4), (const, 0x8d2618, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x5de5bd` | **INT_MULT** | `(unique, 0x1000008f, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 10 | `0x5de5bd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000057, 4), (unique, 0x1000008f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x5de5c4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 12 | `0x5de5c4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000077, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 13 | `0x5de5c4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000b7, 4)` | Load value from memory address |
| 14 | `0x5de5c4` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 15 | `0x5de5c4` | **PTRSUB** | `(unique, 0x10000077, 4)` | `(const, 0x0, 4), (const, 0xc0ecc0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x5de5c4` | **CAST** | `(unique, 0x100000b7, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5de5cd` | **CALL** | `` | `(ram, 0x421740, 8), (register, 0x8, 4)` | Direct function call |
| 18 | `0x5de5cd` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x5de5d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 20 | `0x5de5d2` | **PTRSUB** | `(unique, 0x1000005b, 4)` | `(const, 0x0, 4), (const, 0x8d2618, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x5de5d2` | **INT_MULT** | `(unique, 0x10000097, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 22 | `0x5de5d2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005b, 4), (unique, 0x10000097, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x5de5d9` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x5de5de` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 25 | `0x5de5de` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 26 | `0x5de5de` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000bb, 4)` | Load value from memory address |
| 27 | `0x5de5de` | **PTRSUB** | `(unique, 0x1000007b, 4)` | `(const, 0x0, 4), (const, 0xc0ecc0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x5de5de` | **CAST** | `(unique, 0x100000bb, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5de5e6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 30 | `0x5de5e6` | **CBRANCH** | `` | `(ram, 0x5de637, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5de5e8` | **INT_MULT** | `(unique, 0x10000025, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 32 | `0x5de5eb` | **BRANCH** | `` | `(ram, 0x5de5f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x5de5f0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5de5f0` | **MULTIEQUAL** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (ram, 0xc0fcbc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x5de5f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x421770, 8), (register, 0x1c, 4)` | Direct function call |
| 36 | `0x5de5f1` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x5de5fc` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x10000025, 4), (ram, 0xc0fcbc, 4)` | Integer addition |
| | | | | | |
| 38 | `0x5de5ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 39 | `0x5de5ff` | **PTRSUB** | `(unique, 0x1000005f, 4)` | `(const, 0x0, 4), (const, 0x8d2618, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x5de5ff` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005f, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x5de606` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Integer multiplication |
| | | | | | |
| 42 | `0x5de609` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 43 | `0x5de60b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 44 | `0x5de60b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000083, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 45 | `0x5de60b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000bf, 4)` | Load value from memory address |
| 46 | `0x5de60b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 47 | `0x5de60b` | **PTRSUB** | `(unique, 0x10000083, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x5de60b` | **CAST** | `(unique, 0x100000bf, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x5de619` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| 50 | `0x5de619` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 51 | `0x5de619` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 52 | `0x5de619` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 53 | `0x5de619` | **PTRSUB** | `(unique, 0x1000006f, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x5de621` | **CBRANCH** | `` | `(ram, 0x5de63e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x5de623` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 56 | `0x5de623` | **PTRSUB** | `(unique, 0x10000063, 4)` | `(const, 0x0, 4), (const, 0x8d2618, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x5de623` | **INT_MULT** | `(unique, 0x100000a3, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| 58 | `0x5de623` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000063, 4), (unique, 0x100000a3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x5de62a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| 60 | `0x5de62a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 61 | `0x5de62a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000c7, 4)` | Load value from memory address |
| 62 | `0x5de62a` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 63 | `0x5de62a` | **PTRSUB** | `(unique, 0x1000007f, 4)` | `(const, 0x0, 4), (const, 0xc0ecc0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x5de62a` | **CAST** | `(unique, 0x100000c7, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x5de632` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 66 | `0x5de635` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 67 | `0x5de635` | **CBRANCH** | `` | `(ram, 0x5de5f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x5de637` | **MULTIEQUAL** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (ram, 0xc0fcbc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x5de639` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x5de63d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 71 | `0x5de63d` | **COPY** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x5de63e` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x10000025, 4), (ram, 0xc0fcbc, 4)` | Integer addition |
| | | | | | |
| 73 | `0x5de640` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 74 | `0x5de640` | **PTRSUB** | `(unique, 0x10000067, 4)` | `(const, 0x0, 4), (const, 0x8d2618, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x5de640` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000067, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x5de647` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Integer multiplication |
| | | | | | |
| 77 | `0x5de64b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 78 | `0x5de64d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 79 | `0x5de64d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000087, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 80 | `0x5de64d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000c3, 4)` | Load value from memory address |
| 81 | `0x5de64d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 82 | `0x5de64d` | **PTRSUB** | `(unique, 0x10000087, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x5de64d` | **CAST** | `(unique, 0x100000c3, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x5de657` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 85 | `0x5de657` | **COPY** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x5de65e` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc0fcbc, 4), (unique, 0x10000052, 4)` | Integer addition |
| 87 | `0x5de65e` | **INT_MULT** | `(unique, 0x10000052, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 88 | `0x5de663` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 89 | `0x5de663` | **PTRSUB** | `(unique, 0x1000006b, 4)` | `(const, 0x0, 4), (const, 0x8d2618, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x5de663` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006b, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x5de66a` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2a, 4)` | Integer multiplication |
| | | | | | |
| 92 | `0x5de66d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008b, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 93 | `0x5de66d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000b3, 4)` | Load value from memory address |
| 94 | `0x5de66d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 95 | `0x5de66d` | **PTRSUB** | `(unique, 0x1000008b, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x5de66d` | **CAST** | `(unique, 0x100000b3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x5de677` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 98 | `0x5de677` | **COPY** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |