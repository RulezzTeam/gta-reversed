# P-code Listing: `FUN_004df060`

> **Function:** `FUN_004df060` | **Entry:** `0x4df060` | **Total ops:** 98

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_00506d90` | `0x506d90` | — | [method.md](../FUN_00506d90_0x506d90/method.md) | No |
| `FUN_004d88a0` | `0x4d88a0` | — | [method.md](../FUN_004d88a0_0x4d88a0/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004ef820` | `0x4ef820` | — | [method.md](../FUN_004ef820_0x4ef820/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| float | float | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4df087` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x12, 4), (unique, 0x10000149, 4)` | Signed integer less-than (<) |
| 1 | `0x4df087` | **CBRANCH** | `` | `(ram, 0x4df206, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4df087` | **CAST** | `(unique, 0x10000149, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4df090` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x1000014d, 4), (const, 0x15, 4)` | Signed integer less-than (<) |
| 4 | `0x4df090` | **CBRANCH** | `` | `(ram, 0x4df206, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4df090` | **CAST** | `(unique, 0x1000014d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4df096` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 7 | `0x4df096` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x4df096` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 9 | `0x4df096` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4df09d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 11 | `0x4df0a4` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 12 | `0x4df0b4` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 13 | `0x4df0b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 14 | `0x4df0b4` | **SUBPIECE** | `(unique, 0x10000063, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 15 | `0x4df0b4` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4df0b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4df0ba` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x8f, 4), (const, 0x5, 4)` | Direct function call |
| 18 | `0x4df0ba` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x4df0bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x4df0c1` | **CBRANCH** | `` | `(ram, 0x4df0ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4df0c8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x506d90, 8)` | Direct function call |
| 22 | `0x4df0c8` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x4df0cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x4df0cf` | **CBRANCH** | `` | `(ram, 0x4df206, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4df0e1` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x8f, 4), (const, 0x5, 4)` | Direct function call |
| 26 | `0x4df0e1` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x4df0ea` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 28 | `0x4df0ea` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x4df0f1` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(stack, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 30 | `0x4df0f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x4df0f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4df0f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x4df0f6` | **CBRANCH** | `` | `(ram, 0x4df0fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4df0f8` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 35 | `0x4df0f8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4df0fb` | **BRANCH** | `` | `(ram, 0x4df100, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x4df0fd` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(stack, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 38 | `0x4df0fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4df100` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x4df106` | **FLOAT_SUB** | `(unique, 0x1000007d, 4)` | `(stack, 0x4, 4), (const, 0x41000000, 4)` | Floating-point subtraction |
| | | | | | |
| 41 | `0x4df11d` | **INT_SEXT** | `(register, 0xc, 4)` | `(unique, 0x10000063, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 42 | `0x4df120` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 43 | `0x4df120` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000131, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 44 | `0x4df120` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000165, 4)` | Load value from memory address |
| 45 | `0x4df120` | **PTRSUB** | `(unique, 0x10000131, 4)` | `(const, 0x0, 4), (const, 0x8ae5ac, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x4df120` | **CAST** | `(unique, 0x10000165, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4df128` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x4df134` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 49 | `0x4df13d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x4df13d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x4df140` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x4df140` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x4df150` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x5, 4), (const, 0x44, 4), (r...` | Direct function call |
| 54 | `0x4df150` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x4df158` | **CALL** | `` | `(ram, 0x4ef820, 8), (stack, 0x0, 4)` | Direct function call |
| 56 | `0x4df158` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x4df163` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 58 | `0x4df163` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x4df174` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x8a, 4), (const, 0x13, 4)` | Direct function call |
| 60 | `0x4df174` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x4df179` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x4df17b` | **CBRANCH** | `` | `(ram, 0x4df195, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x4df189` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x8a, 4), (const, 0x13, 4)` | Direct function call |
| 64 | `0x4df189` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x4df192` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 66 | `0x4df192` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x4df195` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(stack, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 68 | `0x4df195` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x4df195` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4df198` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x4df19a` | **CBRANCH** | `` | `(ram, 0x4df1a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x4df19c` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 73 | `0x4df19c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x4df19f` | **BRANCH** | `` | `(ram, 0x4df1a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x4df1a1` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(stack, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 76 | `0x4df1a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x4df1a4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 78 | `0x4df1a4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000135, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 79 | `0x4df1a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000175, 4)` | Load value from memory address |
| 80 | `0x4df1a4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4df1a4` | **PTRSUB** | `(unique, 0x10000135, 4)` | `(const, 0x0, 4), (const, 0x8ae5ac, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x4df1a4` | **CAST** | `(unique, 0x10000175, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x4df1ad` | **FLOAT_MULT** | `(unique, 0x100000e1, 4)` | `(unique, 0xa900, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x4df1d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 85 | `0x4df1db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x4df1db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x4df1de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x4df1de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x4df1ee` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x13, 4), (const, 0x1a, 4), (...` | Direct function call |
| 90 | `0x4df1ee` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x4df1f6` | **CALL** | `` | `(ram, 0x4ef820, 8), (stack, 0x0, 4)` | Direct function call |
| 92 | `0x4df1f6` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x4df201` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 94 | `0x4df201` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x4df206` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 96 | `0x4df20a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 97 | `0x4df20a` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SREM** | Signed integer remainder / modulo |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_MULT** | Floating-point multiplication |