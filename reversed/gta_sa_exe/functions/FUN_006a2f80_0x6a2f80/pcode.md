# P-code Listing: `FUN_006a2f80`

> **Function:** `FUN_006a2f80` | **Entry:** `0x6a2f80` | **Total ops:** 83

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a2f84` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x6a2f84` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6a2f84` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6a2f84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6a2f88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x6a2f88` | **PTRSUB** | `(unique, 0x10000067, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a2f88` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000067, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x6a2f93` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 8 | `0x6a2f93` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x6a2f9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x6a2fa2` | **CBRANCH** | `` | `(ram, 0x6a2fb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6a2fa4` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 12 | `0x6a2fad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x6a2fad` | **PTRSUB** | `(unique, 0x1000006b, 4)` | `(const, 0x0, 4), (const, 0xb7ce48, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x6a2fad` | **INT_MULT** | `(unique, 0x1000008f, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 15 | `0x6a2fad` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000006b, 4), (unique, 0x1000008f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x6a2fb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x6a2fb5` | **CBRANCH** | `` | `(ram, 0x6a2fc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x6a2fb7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 19 | `0x6a2fc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x6a2fc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| 21 | `0x6a2fc0` | **PTRSUB** | `(unique, 0x1000006f, 4)` | `(const, 0x0, 4), (const, 0xb7ce48, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x6a2fc0` | **INT_MULT** | `(unique, 0x10000097, 4)` | `(register, 0x8, 4), (const, 0x64, 4)` | Integer multiplication |
| 23 | `0x6a2fc0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000006f, 4), (unique, 0x10000097, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x6a2fc6` | **CBRANCH** | `` | `(ram, 0x6a3024, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6a2fc8` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x17200, 4), (const, 0x4a, 4)` | Integer addition |
| 26 | `0x6a2fc8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x6a2fc8` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x6a2fc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x6a2fcc` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer multiplication |
| | | | | | |
| 30 | `0x6a2fd8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x6a2fd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a7, 4)` | Load value from memory address |
| 32 | `0x6a2fd8` | **PTRSUB** | `(unique, 0x10000073, 4)` | `(const, 0x0, 4), (const, 0xc2b9e0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x6a2fd8` | **CAST** | `(unique, 0x100000a7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6a2fdb` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 35 | `0x6a2fdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 36 | `0x6a2fdb` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6a2fdb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x6a2fe1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000077, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x6a2fe1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000af, 4)` | Load value from memory address |
| 40 | `0x6a2fe1` | **PTRSUB** | `(unique, 0x10000077, 4)` | `(const, 0x0, 4), (const, 0xc2b9e8, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x6a2fe1` | **CAST** | `(unique, 0x100000af, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x6a2fe4` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 43 | `0x6a2fe4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 44 | `0x6a2fe4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6a2fe4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x6a2fea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x6a2fea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b7, 4)` | Load value from memory address |
| 48 | `0x6a2fea` | **PTRSUB** | `(unique, 0x10000087, 4)` | `(const, 0x0, 4), (const, 0xc2ba00, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x6a2fea` | **CAST** | `(unique, 0x100000b7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x6a2fed` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 51 | `0x6a2fed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 52 | `0x6a2fed` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6a2fed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x6a2ff3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x6a2ff3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000bf, 4)` | Load value from memory address |
| 56 | `0x6a2ff3` | **PTRSUB** | `(unique, 0x1000007b, 4)` | `(const, 0x0, 4), (const, 0xc2b9ec, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x6a2ff3` | **CAST** | `(unique, 0x100000bf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x6a2ffe` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3c23d70a, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 59 | `0x6a3001` | **CBRANCH** | `` | `(ram, 0x6a301b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x6a3003` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x6a3003` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cb, 4)` | Load value from memory address |
| 62 | `0x6a3003` | **PTRSUB** | `(unique, 0x1000007f, 4)` | `(const, 0x0, 4), (const, 0xc2b9ec, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x6a3003` | **CAST** | `(unique, 0x100000cb, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x6a3007` | **FLOAT_DIV** | `(unique, 0x10000049, 4)` | `(unique, 0xa900, 4), (const, 0x447a0000, 4)` | Floating-point division |
| | | | | | |
| 65 | `0x6a300d` | **FLOAT_MULT** | `(unique, 0x1000004d, 4)` | `(unique, 0x10000049, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x6a3013` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 67 | `0x6a3013` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 68 | `0x6a3013` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6a3013` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x6a301a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 71 | `0x6a301a` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x6a301b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000083, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x6a301b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c3, 4)` | Load value from memory address |
| 74 | `0x6a301b` | **PTRSUB** | `(unique, 0x10000083, 4)` | `(const, 0x0, 4), (const, 0xc2b9ec, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x6a301b` | **CAST** | `(unique, 0x100000c3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x6a301e` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 77 | `0x6a301e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 78 | `0x6a301e` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6a301e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x6a3024` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x6a3026` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 82 | `0x6a3026` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |