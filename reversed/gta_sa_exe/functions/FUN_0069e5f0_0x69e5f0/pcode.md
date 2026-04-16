# P-code Listing: `FUN_0069e5f0`

> **Function:** `FUN_0069e5f0` | **Entry:** `0x69e5f0` | **Total ops:** 75

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0069de90` | `0x69de90` | — | [method.md](../FUN_0069de90_0x69de90/method.md) | No |
| `FUN_0069e160` | `0x69e160` | — | [method.md](../FUN_0069e160_0x69e160/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| ushort | ushort | — |
| char * | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69e61e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x69e631` | **CALL** | `` | `(ram, 0x69de90, 8), (stack, 0x4, 4), (stack, 0x10, 4), (s...` | Direct function call |
| 2 | `0x69e631` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x69e631` | **INDIRECT** | `(stack, 0xfffffffffffffce0, 1)` | `(stack, 0xfffffffffffffce0, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x69e636` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x69e63b` | **CALL** | `` | `(ram, 0x69e160, 8), (unique, 0x7600, 4)` | Direct function call |
| 6 | `0x69e63b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x69e63b` | **INDIRECT** | `(stack, 0xfffffffffffffce0, 1)` | `(stack, 0xfffffffffffffce0, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x69e649` | **INT_NOTEQUAL** | `(unique, 0x10000051, 1)` | `(unique, 0x10000056, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x69e64b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x69e64f` | **CBRANCH** | `` | `(ram, 0x69e659, 1), (unique, 0x10000051, 1)` | Conditional branch based on boolean condition |
| 11 | `0x69e64f` | **MULTIEQUAL** | `(unique, 0x10000052, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x69e64f` | **MULTIEQUAL** | `(unique, 0x10000056, 1)` | `(stack, 0xfffffffffffffce0, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x69e651` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x69e651` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x69e654` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000052, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x69e659` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 17 | `0x69e66e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 18 | `0x69e66e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x69e66e` | **PTRSUB** | `(unique, 0x10000057, 4)` | `(const, 0x0, 4), (const, 0xc1a970, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x69e66e` | **INT_MULT** | `(unique, 0x1000008f, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| 21 | `0x69e66e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000057, 4), (unique, 0x1000008f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x69e67b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 23 | `0x69e67b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x69e67b` | **PTRSUB** | `(unique, 0x1000005f, 4)` | `(const, 0x0, 4), (const, 0xc1a978, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x69e67b` | **INT_MULT** | `(unique, 0x10000097, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| 26 | `0x69e67b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005f, 4), (unique, 0x10000097, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x69e687` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 28 | `0x69e687` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x69e687` | **PTRSUB** | `(unique, 0x10000063, 4)` | `(const, 0x0, 4), (const, 0xc1a97c, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x69e687` | **INT_MULT** | `(unique, 0x1000009f, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| 31 | `0x69e687` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000063, 4), (unique, 0x1000009f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x69e694` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x20, 4)` | Store value to memory address |
| 33 | `0x69e694` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x69e694` | **PTRSUB** | `(unique, 0x10000077, 4)` | `(const, 0x0, 4), (const, 0xc1a990, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x69e694` | **INT_MULT** | `(unique, 0x100000a7, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| 36 | `0x69e694` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000077, 4), (unique, 0x100000a7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x69e69b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x24, 4)` | Store value to memory address |
| 38 | `0x69e69b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x69e69b` | **PTRSUB** | `(unique, 0x1000007b, 4)` | `(const, 0x0, 4), (const, 0xc1a994, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x69e69b` | **INT_MULT** | `(unique, 0x100000af, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| 41 | `0x69e69b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000007b, 4), (unique, 0x100000af, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x69e6a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 4)` | Store value to memory address |
| 43 | `0x69e6a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x69e6a2` | **PTRSUB** | `(unique, 0x10000067, 4)` | `(const, 0x0, 4), (const, 0xc1a980, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x69e6a2` | **INT_MULT** | `(unique, 0x100000b7, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| 46 | `0x69e6a2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000067, 4), (unique, 0x100000b7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x69e6af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x18, 4)` | Store value to memory address |
| 48 | `0x69e6af` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x69e6af` | **PTRSUB** | `(unique, 0x1000006f, 4)` | `(const, 0x0, 4), (const, 0xc1a988, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x69e6af` | **INT_MULT** | `(unique, 0x100000bf, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| 51 | `0x69e6af` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000006f, 4), (unique, 0x100000bf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x69e6b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 53 | `0x69e6b6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x69e6b6` | **PTRSUB** | `(unique, 0x10000073, 4)` | `(const, 0x0, 4), (const, 0xc1a98c, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x69e6b6` | **INT_MULT** | `(unique, 0x100000c7, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| 56 | `0x69e6b6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000073, 4), (unique, 0x100000c7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x69e6bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e7, 4), (const, 0x0, 2)` | Store value to memory address |
| 58 | `0x69e6bc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x69e6bc` | **PTRSUB** | `(unique, 0x1000005b, 4)` | `(const, 0x0, 4), (const, 0xc1a974, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x69e6bc` | **INT_MULT** | `(unique, 0x100000cf, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| 61 | `0x69e6bc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005b, 4), (unique, 0x100000cf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 62 | `0x69e6bc` | **CAST** | `(unique, 0x100000e7, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x69e6c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 4)` | Store value to memory address |
| 64 | `0x69e6c3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x69e6c3` | **PTRSUB** | `(unique, 0x1000006b, 4)` | `(const, 0x0, 4), (const, 0xc1a984, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x69e6c3` | **INT_MULT** | `(unique, 0x100000d7, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| 67 | `0x69e6c3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000006b, 4), (unique, 0x100000d7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x69e6c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x69e6c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x69e6c9` | **PTRSUB** | `(unique, 0x1000007f, 4)` | `(const, 0x0, 4), (const, 0xc1a998, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x69e6c9` | **INT_MULT** | `(unique, 0x100000df, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| 72 | `0x69e6c9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000007f, 4), (unique, 0x100000df, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x69e6d6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 74 | `0x69e6d6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |