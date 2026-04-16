# P-code Listing: `FUN_0069f370`

> **Function:** `FUN_0069f370` | **Entry:** `0x69f370` | **Total ops:** 97

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0069db70` | `0x69db70` | — | [method.md](../FUN_0069db70_0x69db70/method.md) | No |
| `FUN_0069e160` | `0x69e160` | — | [method.md](../FUN_0069e160_0x69e160/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| short | short | — |
| int | int | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69f384` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x69f38a` | **CALL** | `` | `(ram, 0x69db70, 8), (unique, 0x7600, 4), (stack, 0x4, 4),...` | Direct function call |
| 2 | `0x69f38a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x69f38a` | **INDIRECT** | `(stack, 0xfffffffffffffce0, 1)` | `(stack, 0xfffffffffffffce0, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x69f38f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x69f394` | **CALL** | `` | `(ram, 0x69e160, 8), (unique, 0x7600, 4)` | Direct function call |
| 6 | `0x69f394` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x69f394` | **INDIRECT** | `(stack, 0xfffffffffffffce0, 1)` | `(stack, 0xfffffffffffffce0, 1), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x69f394` | **COPY** | `(unique, 0x100000de, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x69f3a0` | **INT_NOTEQUAL** | `(unique, 0x1000003c, 1)` | `(unique, 0x10000041, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x69f3a2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffce0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x69f3a6` | **CBRANCH** | `` | `(ram, 0x69f3b0, 1), (unique, 0x1000003c, 1)` | Conditional branch based on boolean condition |
| 12 | `0x69f3a6` | **MULTIEQUAL** | `(unique, 0x1000003d, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x69f3a6` | **MULTIEQUAL** | `(unique, 0x10000041, 1)` | `(stack, 0xfffffffffffffce0, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x69f3a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x69f3a8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x69f3ab` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000003d, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x69f3b0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0xc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 18 | `0x69f3ba` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 19 | `0x69f3bd` | **COPY** | `(register, 0x4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x69f3c0` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| 21 | `0x69f3c0` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x69f3c3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 23 | `0x69f3cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x69f3cb` | **PTRSUB** | `(unique, 0x10000042, 4)` | `(const, 0x0, 4), (const, 0xc1a970, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x69f3cb` | **INT_MULT** | `(unique, 0x1000007e, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 26 | `0x69f3cb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000042, 4), (unique, 0x1000007e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x69f3d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x69f3d3` | **CBRANCH** | `` | `(ram, 0x69f3e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x69f3d5` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 30 | `0x69f3da` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 2), (const, 0x4, 2)` | Signed integer less-than (<) |
| 31 | `0x69f3da` | **CBRANCH** | `` | `(ram, 0x69f3c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x69f3e4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 33 | `0x69f3e4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x69f3e9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x4, 2), (const, 0x4, 2)` | Signed integer less-than (<) |
| 35 | `0x69f3e9` | **CBRANCH** | `` | `(ram, 0x69f44f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x69f3eb` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 37 | `0x69f3f5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 38 | `0x69f403` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 39 | `0x69f403` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x69f403` | **PTRSUB** | `(unique, 0x1000004e, 4)` | `(const, 0x0, 4), (const, 0xc1a978, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x69f403` | **INT_MULT** | `(unique, 0x10000086, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 42 | `0x69f403` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004e, 4), (unique, 0x10000086, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x69f40c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 44 | `0x69f40c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x69f40c` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0xc1a970, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x69f40c` | **INT_MULT** | `(unique, 0x1000008e, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 47 | `0x69f40c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000046, 4), (unique, 0x1000008e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x69f412` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e2, 4), (const, 0x0, 2)` | Store value to memory address |
| 49 | `0x69f412` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x69f412` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(const, 0x0, 4), (const, 0xc1a974, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x69f412` | **INT_MULT** | `(unique, 0x10000096, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 52 | `0x69f412` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004a, 4), (unique, 0x10000096, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 53 | `0x69f412` | **CAST** | `(unique, 0x100000e2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x69f41b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 55 | `0x69f41b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x69f41b` | **PTRSUB** | `(unique, 0x10000052, 4)` | `(const, 0x0, 4), (const, 0xc1a97c, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x69f41b` | **INT_MULT** | `(unique, 0x1000009e, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 58 | `0x69f41b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000052, 4), (unique, 0x1000009e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x69f421` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 60 | `0x69f421` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x69f421` | **PTRSUB** | `(unique, 0x10000056, 4)` | `(const, 0x0, 4), (const, 0xc1a980, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x69f421` | **INT_MULT** | `(unique, 0x100000a6, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 63 | `0x69f421` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000056, 4), (unique, 0x100000a6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x69f427` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 65 | `0x69f427` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x69f427` | **PTRSUB** | `(unique, 0x1000005a, 4)` | `(const, 0x0, 4), (const, 0xc1a984, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x69f427` | **INT_MULT** | `(unique, 0x100000ae, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 68 | `0x69f427` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005a, 4), (unique, 0x100000ae, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x69f42d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 70 | `0x69f42d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x69f42d` | **PTRSUB** | `(unique, 0x1000005e, 4)` | `(const, 0x0, 4), (const, 0xc1a988, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x69f42d` | **INT_MULT** | `(unique, 0x100000b6, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 73 | `0x69f42d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000005e, 4), (unique, 0x100000b6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x69f433` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 75 | `0x69f433` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x69f433` | **PTRSUB** | `(unique, 0x10000062, 4)` | `(const, 0x0, 4), (const, 0xc1a98c, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x69f433` | **INT_MULT** | `(unique, 0x100000be, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 78 | `0x69f433` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000062, 4), (unique, 0x100000be, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x69f439` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 80 | `0x69f439` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x69f439` | **PTRSUB** | `(unique, 0x10000066, 4)` | `(const, 0x0, 4), (const, 0xc1a990, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x69f439` | **INT_MULT** | `(unique, 0x100000c6, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 83 | `0x69f439` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000066, 4), (unique, 0x100000c6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x69f43f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 85 | `0x69f43f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x69f43f` | **PTRSUB** | `(unique, 0x1000006a, 4)` | `(const, 0x0, 4), (const, 0xc1a994, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x69f43f` | **INT_MULT** | `(unique, 0x100000ce, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 88 | `0x69f43f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000006a, 4), (unique, 0x100000ce, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x69f445` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x69f445` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x69f445` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(const, 0x0, 4), (const, 0xc1a998, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x69f445` | **INT_MULT** | `(unique, 0x100000d6, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 93 | `0x69f445` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000006e, 4), (unique, 0x100000d6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x69f44f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x69f457` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 96 | `0x69f457` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |