_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0040d7c0`

> **Function:** `FUN_0040d7c0` | **Entry:** `0x40d7c0` | **Total ops:** 1032

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `FUN_00409940` | `0x409940` | — | [method.md](../FUN_00409940_0x409940/method.md) | No |
| `FUN_004099e0` | `0x4099e0` | — | [method.md](../FUN_004099e0_0x4099e0/method.md) | No |
| `FUN_0040d2f0` | `0x40d2f0` | — | [method.md](../FUN_0040d2f0_0x40d2f0/method.md) | No |
| `FUN_0040cfd0` | `0x40cfd0` | — | [method.md](../FUN_0040cfd0_0x40cfd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| float * | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40d7ce` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(stack, 0x4, 4), (ram, 0x8e4cb4, 4)` | Signed integer less-than-or-equal (<=) |
| 1 | `0x40d7ce` | **CBRANCH** | `` | `(ram, 0x40e11b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x40d7d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x40d7db` | **CBRANCH** | `` | `(ram, 0x40d7e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x40d7dd` | **INT_ADD** | `(unique, 0x1000071d, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 5 | `0x40d7dd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000071d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x40d7e0` | **BRANCH** | `` | `(ram, 0x40d7e7, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x40d7e2` | **PTRSUB** | `(unique, 0x10000719, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x40d7e2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000719, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x40d7e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 10 | `0x40d7e7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x40d7ea` | **FLOAT_MULT** | `(unique, 0x1000009d, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x40d7f3` | **FLOAT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x1000009d, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 13 | `0x40d7fc` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000a1, 4)` | P-code operation |
| | | | | | |
| 14 | `0x40d7ff` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 15 | `0x40d7ff` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x40d7ff` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x40d7ff` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x40d7ff` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x40d7ff` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x40d807` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 21 | `0x40d807` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x40d807` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x40d807` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x40d807` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x40d807` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x40d813` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x40d819` | **CBRANCH** | `` | `(ram, 0x40d820, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x40d81b` | **INT_ADD** | `(unique, 0x10000721, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 29 | `0x40d81b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000721, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x40d81e` | **BRANCH** | `` | `(ram, 0x40d825, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x40d820` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x40d825` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x40d825` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x40d825` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x40d82b` | **FLOAT_MULT** | `(unique, 0x100000cd, 4)` | `(unique, 0x10000725, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 36 | `0x40d82b` | **CAST** | `(unique, 0x10000725, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x40d831` | **FLOAT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x100000cd, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 38 | `0x40d837` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000d1, 4)` | P-code operation |
| | | | | | |
| 39 | `0x40d83a` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 40 | `0x40d83a` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x40d83a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x40d83a` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x40d83a` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x40d83a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x40d842` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 46 | `0x40d842` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x40d842` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x40d842` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x40d842` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x40d842` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x40d842` | **COPY** | `(unique, 0x10000691, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 52 | `0x40d842` | **COPY** | `(unique, 0x10000695, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x40d85f` | **FLOAT_ABS** | `(unique, 0x100000ed, 4)` | `(ram, 0xb6f9ac, 4)` | Floating-point absolute value |
| | | | | | |
| 54 | `0x40d867` | **FLOAT_ABS** | `(unique, 0x1000010d, 4)` | `(ram, 0xb6f9b0, 4)` | Floating-point absolute value |
| | | | | | |
| 55 | `0x40d873` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100000ed, 4), (unique, 0x1000010d, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 56 | `0x40d87a` | **CBRANCH** | `` | `(ram, 0x40dccd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x40d880` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer subtraction |
| | | | | | |
| 58 | `0x40d885` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100007ad, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 59 | `0x40d885` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x40d885` | **CAST** | `(unique, 0x100007ad, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x40d888` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 62 | `0x40d889` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | Bitwise AND |
| | | | | | |
| 63 | `0x40d88b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| | | | | | |
| 64 | `0x40d899` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 65 | `0x40d899` | **CBRANCH** | `` | `(ram, 0x40d8a3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x40d89b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x40d8a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x6600, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x40d8b4` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f9ac, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 69 | `0x40d8b7` | **CBRANCH** | `` | `(ram, 0x40d8e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x40d8bb` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer subtraction |
| | | | | | |
| 71 | `0x40d8c0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100007b9, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 72 | `0x40d8c0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 73 | `0x40d8c0` | **CAST** | `(unique, 0x100007b9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x40d8c5` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x40d8c9` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 76 | `0x40d8ca` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6600, 4)` | Bitwise AND |
| | | | | | |
| 77 | `0x40d8cc` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 78 | `0x40d8d1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100007bd, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 79 | `0x40d8d1` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x40d8d1` | **CAST** | `(unique, 0x100007bd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x40d8d6` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 82 | `0x40d8d7` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | Bitwise AND |
| | | | | | |
| 83 | `0x40d8df` | **BRANCH** | `` | `(ram, 0x40d909, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x40d8e1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 85 | `0x40d8e9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100007b1, 4)` | Signed integer less-than (<) |
| 86 | `0x40d8e9` | **CBRANCH** | `` | `(ram, 0x40d8f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 87 | `0x40d8e9` | **CAST** | `(unique, 0x100007b1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x40d8eb` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x40d8f0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 90 | `0x40d8f0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x40d8fa` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100007b5, 4)` | Signed integer less-than (<) |
| 92 | `0x40d8fa` | **CBRANCH** | `` | `(ram, 0x40d901, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 93 | `0x40d8fa` | **CAST** | `(unique, 0x100007b5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x40d8fc` | **COPY** | `(register, 0x18, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x40d901` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 96 | `0x40d901` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x40d909` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 98 | `0x40d909` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x40d909` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x40d909` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x40d912` | **CBRANCH** | `` | `(ram, 0x40d91d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x40d914` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 103 | `0x40d91b` | **BRANCH** | `` | `(ram, 0x40d929, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x40d91d` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 105 | `0x40d91d` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x40d91d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x40d91d` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x40d91d` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x40d91d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x835, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x40d922` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x40d929` | **INT_NOTEQUAL** | `(unique, 0x10000645, 1)` | `(unique, 0x10000646, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x40d92d` | **CBRANCH** | `` | `(ram, 0x40da2c, 1), (unique, 0x10000645, 1)` | Conditional branch based on boolean condition |
| 113 | `0x40d92d` | **MULTIEQUAL** | `(unique, 0x10000646, 4)` | `(register, 0xc, 4), (register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x40d92d` | **MULTIEQUAL** | `(unique, 0x1000064a, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x40d92d` | **MULTIEQUAL** | `(unique, 0x1000064e, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x40d92d` | **MULTIEQUAL** | `(unique, 0x10000652, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x40d92d` | **MULTIEQUAL** | `(unique, 0x10000656, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x40d92d` | **MULTIEQUAL** | `(unique, 0x1000065a, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x40d948` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x100007c1, 4), (stack, 0xffffffffffffffec, 4)` | Signed integer less-than-or-equal (<=) |
| 120 | `0x40d948` | **CBRANCH** | `` | `(ram, 0x40da16, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 121 | `0x40d948` | **CAST** | `(unique, 0x100007c1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x40d952` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100007c5, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 123 | `0x40d952` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 124 | `0x40d952` | **CAST** | `(unique, 0x100007c5, 4)` | `(unique, 0x10000646, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x40d955` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 126 | `0x40d956` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10000646, 4)` | Bitwise AND |
| | | | | | |
| 127 | `0x40d95a` | **COPY** | `(unique, 0x100006f1, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x40d960` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100006f1, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x40d960` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(unique, 0x1000064a, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x40d960` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(unique, 0x1000064e, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x40d960` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(unique, 0x10000652, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x40d960` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(unique, 0x10000656, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x40d960` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000065a, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x40d965` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100007c9, 4)` | Signed integer less-than (<) |
| 135 | `0x40d965` | **CBRANCH** | `` | `(ram, 0x40d96c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 136 | `0x40d965` | **COPY** | `(unique, 0x100006d9, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 137 | `0x40d965` | **CAST** | `(unique, 0x100007c9, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x40d967` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x40d96c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100006d9, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x40d970` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100007cd, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 141 | `0x40d970` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 142 | `0x40d970` | **CAST** | `(unique, 0x100007cd, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x40d973` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 144 | `0x40d974` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 145 | `0x40d97b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100007d1, 4)` | Signed integer less-than (<) |
| 146 | `0x40d97b` | **CBRANCH** | `` | `(ram, 0x40d982, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 147 | `0x40d97b` | **COPY** | `(unique, 0x100006b5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 148 | `0x40d97b` | **CAST** | `(unique, 0x100007d1, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x40d97d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x40d982` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100006b5, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x40d986` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 152 | `0x40d989` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 153 | `0x40d98c` | **PTRSUB** | `(unique, 0x1000053f, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x40d98c` | **INT_MULT** | `(unique, 0x10000587, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 155 | `0x40d98c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000053f, 4), (unique, 0x10000587, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x40d994` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x409940, 8), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Direct function call |
| 157 | `0x40d994` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x40d994` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x40d994` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x40d994` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x40d994` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x40d99c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 163 | `0x40d99e` | **CBRANCH** | `` | `(ram, 0x40e117, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x40d9a9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100007d5, 4)` | Signed integer less-than (<) |
| 165 | `0x40d9a9` | **CBRANCH** | `` | `(ram, 0x40d9b0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 166 | `0x40d9a9` | **COPY** | `(unique, 0x100006d1, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 167 | `0x40d9a9` | **CAST** | `(unique, 0x100007d5, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x40d9ab` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x40d9b0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100006d1, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x40d9b5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100007d9, 4)` | Signed integer less-than (<) |
| 171 | `0x40d9b5` | **CBRANCH** | `` | `(ram, 0x40d9bc, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 172 | `0x40d9b5` | **CAST** | `(unique, 0x100007d9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x40d9b7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x40d9bc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 175 | `0x40d9c0` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 176 | `0x40d9c3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 177 | `0x40d9c5` | **PTRSUB** | `(unique, 0x10000557, 4)` | `(const, 0x0, 4), (const, 0xb7d0bc, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x40d9c5` | **INT_MULT** | `(unique, 0x1000058f, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 179 | `0x40d9c5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000557, 4), (unique, 0x1000058f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x40d9ce` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x409940, 8), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Direct function call |
| 181 | `0x40d9ce` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x40d9ce` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x40d9ce` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x40d9ce` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x40d9ce` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x40d9d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x40d9d8` | **CBRANCH** | `` | `(ram, 0x40e117, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x40d9e0` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 189 | `0x40d9e3` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 190 | `0x40d9e8` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000646, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 191 | `0x40d9eb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 192 | `0x40d9f0` | **PTRSUB** | `(unique, 0x1000056f, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 193 | `0x40d9f0` | **INT_MULT** | `(unique, 0x10000597, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 194 | `0x40d9f0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000056f, 4), (unique, 0x10000597, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x40d9f9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x409940, 8), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Direct function call |
| 196 | `0x40d9f9` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x40d9f9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x40d9f9` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x40d9f9` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x40d9f9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x40da01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 202 | `0x40da03` | **CBRANCH** | `` | `(ram, 0x40e117, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x40da0d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 204 | `0x40da10` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x100007dd, 4), (stack, 0xffffffffffffffec, 4)` | Signed integer less-than-or-equal (<=) |
| 205 | `0x40da10` | **CBRANCH** | `` | `(ram, 0x40d960, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 206 | `0x40da10` | **CAST** | `(unique, 0x100007dd, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x40da16` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(unique, 0x1000064a, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x40da16` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(unique, 0x1000064e, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x40da16` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(unique, 0x10000652, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x40da16` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(unique, 0x10000656, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x40da16` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000065a, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 212 | `0x40da1e` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x10000646, 4), (stack, 0xffffffffffffffe4, 4)` | Integer addition |
| | | | | | |
| 213 | `0x40da38` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000691, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 214 | `0x40da3b` | **CBRANCH** | `` | `(ram, 0x40da69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x40da3f` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 216 | `0x40da44` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100007e9, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 217 | `0x40da44` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 218 | `0x40da44` | **CAST** | `(unique, 0x100007e9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x40da47` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 220 | `0x40da48` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6600, 4)` | Bitwise AND |
| | | | | | |
| 221 | `0x40da4a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| | | | | | |
| 222 | `0x40da58` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100007ed, 4)` | Signed integer less-than (<) |
| 223 | `0x40da58` | **CBRANCH** | `` | `(ram, 0x40da5f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 224 | `0x40da58` | **CAST** | `(unique, 0x100007ed, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x40da5a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x40da5f` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 227 | `0x40da5f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 228 | `0x40da67` | **BRANCH** | `` | `(ram, 0x40da91, 1)` | Unconditional jump to target address |
| | | | | | |
| 229 | `0x40da69` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 230 | `0x40da71` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100007e1, 4)` | Signed integer less-than (<) |
| 231 | `0x40da71` | **CBRANCH** | `` | `(ram, 0x40da78, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 232 | `0x40da71` | **CAST** | `(unique, 0x100007e1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x40da73` | **COPY** | `(register, 0x18, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x40da78` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 235 | `0x40da7a` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer subtraction |
| | | | | | |
| 236 | `0x40da7f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100007e5, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 237 | `0x40da7f` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 238 | `0x40da7f` | **CAST** | `(unique, 0x100007e5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x40da86` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x40da8e` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 241 | `0x40da8f` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x6600, 4)` | Bitwise AND |
| | | | | | |
| 242 | `0x40da91` | **INT_EQUAL** | `(register, 0x200, 1)` | `(unique, 0x1000065a, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 243 | `0x40da91` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x40da91` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x40da91` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 246 | `0x40da9e` | **CBRANCH** | `` | `(ram, 0x40daa9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 247 | `0x40da9e` | **COPY** | `(unique, 0x10000715, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x40daa0` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000065a, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 249 | `0x40daa7` | **BRANCH** | `` | `(ram, 0x40dab7, 1)` | Unconditional jump to target address |
| | | | | | |
| 250 | `0x40daa9` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 251 | `0x40daa9` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(unique, 0x1000064a, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x40daa9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(unique, 0x1000064e, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x40daa9` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(unique, 0x10000652, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x40daa9` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(unique, 0x10000656, 4), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x40daa9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000065a, 2), (const, 0x7f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 256 | `0x40daae` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x40dab7` | **INT_NOTEQUAL** | `(unique, 0x1000065c, 1)` | `(unique, 0x1000065d, 4), (register, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 258 | `0x40dab9` | **CBRANCH** | `` | `(ram, 0x40dbb0, 1), (unique, 0x1000065c, 1)` | Conditional branch based on boolean condition |
| 259 | `0x40dab9` | **MULTIEQUAL** | `(unique, 0x1000065d, 4)` | `(unique, 0x10000705, 4), (unique, 0x10000715, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x40dab9` | **MULTIEQUAL** | `(unique, 0x10000661, 4)` | `(ram, 0x8e4cb4, 4), (unique, 0x1000064a, 4), (ram, 0x8e4c...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x40dab9` | **MULTIEQUAL** | `(unique, 0x10000665, 4)` | `(ram, 0xb6f03c, 4), (unique, 0x1000064e, 4), (ram, 0xb6f0...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x40dab9` | **MULTIEQUAL** | `(unique, 0x10000669, 4)` | `(ram, 0xb6f9ac, 4), (unique, 0x10000652, 4), (ram, 0xb6f9...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x40dab9` | **MULTIEQUAL** | `(unique, 0x1000066d, 4)` | `(ram, 0xb6f9b0, 4), (unique, 0x10000656, 4), (ram, 0xb6f9...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x40dab9` | **MULTIEQUAL** | `(unique, 0x10000671, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 265 | `0x40dac7` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x100007f1, 4), (stack, 0xffffffffffffffec, 4)` | Signed integer less-than-or-equal (<=) |
| 266 | `0x40dac7` | **CBRANCH** | `` | `(ram, 0x40db98, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 267 | `0x40dac7` | **CAST** | `(unique, 0x100007f1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x40dad1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100007f5, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 269 | `0x40dad1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 270 | `0x40dad1` | **CAST** | `(unique, 0x100007f5, 4)` | `(unique, 0x1000065d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x40dad4` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 272 | `0x40dad5` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x1000065d, 4)` | Bitwise AND |
| | | | | | |
| 273 | `0x40dad9` | **COPY** | `(unique, 0x100006ed, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x40dae0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100006ed, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x40dae0` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(unique, 0x10000661, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x40dae0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(unique, 0x10000665, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x40dae0` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(unique, 0x10000669, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x40dae0` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(unique, 0x1000066d, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x40dae0` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000671, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x40dae5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100007f9, 4)` | Signed integer less-than (<) |
| 281 | `0x40dae5` | **CBRANCH** | `` | `(ram, 0x40daec, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 282 | `0x40dae5` | **COPY** | `(unique, 0x100006d5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 283 | `0x40dae5` | **CAST** | `(unique, 0x100007f9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x40dae7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x40daec` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100006d5, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 286 | `0x40daf0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100007fd, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 287 | `0x40daf0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 288 | `0x40daf0` | **CAST** | `(unique, 0x100007fd, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x40daf3` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 290 | `0x40daf4` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 291 | `0x40dafd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000801, 4)` | Signed integer less-than (<) |
| 292 | `0x40dafd` | **CBRANCH** | `` | `(ram, 0x40db04, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 293 | `0x40dafd` | **COPY** | `(unique, 0x100006b1, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 294 | `0x40dafd` | **CAST** | `(unique, 0x10000801, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x40daff` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x40db04` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100006b1, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 297 | `0x40db08` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 298 | `0x40db0b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 299 | `0x40db0e` | **PTRSUB** | `(unique, 0x10000543, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 300 | `0x40db0e` | **INT_MULT** | `(unique, 0x1000059f, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 301 | `0x40db0e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000543, 4), (unique, 0x1000059f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 302 | `0x40db16` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4099e0, 8), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Direct function call |
| 303 | `0x40db16` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x40db16` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x40db16` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x40db16` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x40db16` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x40db1e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 309 | `0x40db20` | **CBRANCH** | `` | `(ram, 0x40e117, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x40db2b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000805, 4)` | Signed integer less-than (<) |
| 311 | `0x40db2b` | **CBRANCH** | `` | `(ram, 0x40db32, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 312 | `0x40db2b` | **COPY** | `(unique, 0x100006c5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 313 | `0x40db2b` | **CAST** | `(unique, 0x10000805, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x40db2d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x40db32` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100006c5, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 316 | `0x40db37` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000809, 4)` | Signed integer less-than (<) |
| 317 | `0x40db37` | **CBRANCH** | `` | `(ram, 0x40db3e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 318 | `0x40db37` | **CAST** | `(unique, 0x10000809, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x40db39` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x40db3e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 321 | `0x40db42` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 322 | `0x40db45` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 323 | `0x40db47` | **PTRSUB** | `(unique, 0x1000055b, 4)` | `(const, 0x0, 4), (const, 0xb7d0bc, 4)` | Pointer subtraction or struct field offset access |
| 324 | `0x40db47` | **INT_MULT** | `(unique, 0x100005a7, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 325 | `0x40db47` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000055b, 4), (unique, 0x100005a7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 326 | `0x40db50` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4099e0, 8), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Direct function call |
| 327 | `0x40db50` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x40db50` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x40db50` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x40db50` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x40db50` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 332 | `0x40db58` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 333 | `0x40db5a` | **CBRANCH** | `` | `(ram, 0x40e117, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x40db62` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 335 | `0x40db65` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 336 | `0x40db6a` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000065d, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 337 | `0x40db6d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 338 | `0x40db72` | **PTRSUB** | `(unique, 0x10000573, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 339 | `0x40db72` | **INT_MULT** | `(unique, 0x100005af, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 340 | `0x40db72` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000573, 4), (unique, 0x100005af, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x40db7b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4099e0, 8), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Direct function call |
| 342 | `0x40db7b` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x40db7b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x40db7b` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x40db7b` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x40db7b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x591, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 347 | `0x40db83` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 348 | `0x40db85` | **CBRANCH** | `` | `(ram, 0x40e117, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x40db8f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 350 | `0x40db92` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x1000080d, 4), (stack, 0xffffffffffffffec, 4)` | Signed integer less-than-or-equal (<=) |
| 351 | `0x40db92` | **CBRANCH** | `` | `(ram, 0x40dae0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 352 | `0x40db92` | **CAST** | `(unique, 0x1000080d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x40db98` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(unique, 0x10000661, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x40db98` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(unique, 0x10000665, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x40db98` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(unique, 0x10000669, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x40db98` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(unique, 0x1000066d, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x40db98` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000671, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 358 | `0x40dba0` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x1000065d, 4), (stack, 0xffffffffffffffe4, 4)` | Integer subtraction |
| | | | | | |
| 359 | `0x40dba4` | **COPY** | `(unique, 0x10000705, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x40dbb0` | **INT_EQUAL** | `(register, 0x200, 1)` | `(unique, 0x10000671, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 361 | `0x40dbb9` | **CBRANCH** | `` | `(ram, 0x40dbc4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x40dbbb` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000671, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 363 | `0x40dbc2` | **BRANCH** | `` | `(ram, 0x40dbd2, 1)` | Unconditional jump to target address |
| | | | | | |
| 364 | `0x40dbc4` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 365 | `0x40dbc4` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(unique, 0x10000661, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x40dbc4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(unique, 0x10000665, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x40dbc4` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(unique, 0x10000669, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x40dbc4` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(unique, 0x1000066d, 4), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x40dbc4` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000671, 2), (const, 0x7ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 370 | `0x40dbc9` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x40dbd2` | **INT_NOTEQUAL** | `(unique, 0x10000673, 1)` | `(unique, 0x10000674, 4), (register, 0x18, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 372 | `0x40dbd4` | **CBRANCH** | `` | `(ram, 0x40e0f5, 1), (unique, 0x10000673, 1)` | Conditional branch based on boolean condition |
| 373 | `0x40dbd4` | **MULTIEQUAL** | `(unique, 0x10000674, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x40dbd4` | **MULTIEQUAL** | `(unique, 0x10000678, 4)` | `(ram, 0x8e4cb4, 4), (unique, 0x10000661, 4), (ram, 0x8e4c...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x40dbd4` | **MULTIEQUAL** | `(unique, 0x1000067c, 4)` | `(ram, 0xb6f03c, 4), (unique, 0x10000665, 4), (ram, 0xb6f0...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x40dbd4` | **MULTIEQUAL** | `(unique, 0x10000680, 4)` | `(ram, 0xb6f9ac, 4), (unique, 0x10000669, 4), (ram, 0xb6f9...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x40dbd4` | **MULTIEQUAL** | `(unique, 0x10000684, 4)` | `(ram, 0xb6f9b0, 4), (unique, 0x1000066d, 4), (ram, 0xb6f9...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x40dbd4` | **MULTIEQUAL** | `(unique, 0x10000688, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 379 | `0x40dbe6` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x10000811, 4), (stack, 0xffffffffffffffec, 4)` | Signed integer less-than-or-equal (<=) |
| 380 | `0x40dbe6` | **CBRANCH** | `` | `(ram, 0x40dcb6, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 381 | `0x40dbe6` | **CAST** | `(unique, 0x10000811, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x40dbf0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000815, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 383 | `0x40dbf0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 384 | `0x40dbf0` | **CAST** | `(unique, 0x10000815, 4)` | `(unique, 0x10000674, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x40dbf3` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 386 | `0x40dbf4` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10000674, 4)` | Bitwise AND |
| | | | | | |
| 387 | `0x40dbfa` | **COPY** | `(unique, 0x100006e1, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x40dc00` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100006e1, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x40dc00` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(unique, 0x10000678, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x40dc00` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(unique, 0x1000067c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x40dc00` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(unique, 0x10000680, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x40dc00` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(unique, 0x10000684, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x40dc00` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000688, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 394 | `0x40dc07` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000819, 4)` | Signed integer less-than (<) |
| 395 | `0x40dc07` | **CBRANCH** | `` | `(ram, 0x40dc0e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 396 | `0x40dc07` | **COPY** | `(unique, 0x100006c1, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 397 | `0x40dc07` | **CAST** | `(unique, 0x10000819, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x40dc09` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 399 | `0x40dc0e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100006c1, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 400 | `0x40dc12` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000081d, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 401 | `0x40dc12` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 402 | `0x40dc12` | **CAST** | `(unique, 0x1000081d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x40dc15` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 404 | `0x40dc16` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 405 | `0x40dc1d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000821, 4)` | Signed integer less-than (<) |
| 406 | `0x40dc1d` | **CBRANCH** | `` | `(ram, 0x40dc24, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 407 | `0x40dc1d` | **COPY** | `(unique, 0x100006a1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 408 | `0x40dc1d` | **CAST** | `(unique, 0x10000821, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x40dc1f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x40dc24` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| 411 | `0x40dc24` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100006a1, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 412 | `0x40dc27` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 413 | `0x40dc29` | **PTRSUB** | `(unique, 0x10000547, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 414 | `0x40dc29` | **INT_MULT** | `(unique, 0x100005b7, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 415 | `0x40dc29` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000547, 4), (unique, 0x100005b7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x40dc32` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x409940, 8), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Direct function call |
| 417 | `0x40dc32` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x40dc32` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x40dc32` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x40dc32` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x69d, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x40dc32` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x69d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 422 | `0x40dc3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 423 | `0x40dc3c` | **CBRANCH** | `` | `(ram, 0x40e117, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x40dc49` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000825, 4)` | Signed integer less-than (<) |
| 425 | `0x40dc49` | **CBRANCH** | `` | `(ram, 0x40dc50, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 426 | `0x40dc49` | **COPY** | `(unique, 0x100006bd, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 427 | `0x40dc49` | **CAST** | `(unique, 0x10000825, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x40dc4b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x40dc50` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100006bd, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 430 | `0x40dc55` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000829, 4)` | Signed integer less-than (<) |
| 431 | `0x40dc55` | **CBRANCH** | `` | `(ram, 0x40dc5c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 432 | `0x40dc55` | **CAST** | `(unique, 0x10000829, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x40dc57` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0x40dc5c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| 435 | `0x40dc5c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 436 | `0x40dc5f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 437 | `0x40dc61` | **PTRSUB** | `(unique, 0x1000055f, 4)` | `(const, 0x0, 4), (const, 0xb7d0bc, 4)` | Pointer subtraction or struct field offset access |
| 438 | `0x40dc61` | **INT_MULT** | `(unique, 0x100005bf, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 439 | `0x40dc61` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000055f, 4), (unique, 0x100005bf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 440 | `0x40dc6a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x409940, 8), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Direct function call |
| 441 | `0x40dc6a` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x40dc6a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x40dc6a` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x40dc6a` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x40dc6a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x6ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 446 | `0x40dc72` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 447 | `0x40dc74` | **CBRANCH** | `` | `(ram, 0x40e117, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x40dc7c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 449 | `0x40dc7f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 450 | `0x40dc84` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000674, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 451 | `0x40dc87` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 452 | `0x40dc8c` | **PTRSUB** | `(unique, 0x10000577, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 453 | `0x40dc8c` | **INT_MULT** | `(unique, 0x100005c7, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 454 | `0x40dc8c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000577, 4), (unique, 0x100005c7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 455 | `0x40dc95` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x409940, 8), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Direct function call |
| 456 | `0x40dc95` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x40dc95` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x40dc95` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x40dc95` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x40dc95` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x751, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 461 | `0x40dc9d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 462 | `0x40dc9f` | **CBRANCH** | `` | `(ram, 0x40e117, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 463 | `0x40dca9` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 464 | `0x40dcac` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x1000082d, 4), (stack, 0xffffffffffffffec, 4)` | Signed integer less-than-or-equal (<=) |
| 465 | `0x40dcac` | **CBRANCH** | `` | `(ram, 0x40dc00, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 466 | `0x40dcac` | **CAST** | `(unique, 0x1000082d, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 467 | `0x40dcb6` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(unique, 0x10000678, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x40dcb6` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(unique, 0x1000067c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x40dcb6` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(unique, 0x10000680, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x40dcb6` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(unique, 0x10000684, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x40dcb6` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000688, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 472 | `0x40dcbe` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x10000674, 4), (stack, 0xffffffffffffffe4, 4)` | Integer subtraction |
| | | | | | |
| 473 | `0x40dccd` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer subtraction |
| | | | | | |
| 474 | `0x40dcd2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000729, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 475 | `0x40dcd2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 476 | `0x40dcd2` | **CAST** | `(unique, 0x10000729, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x40dcd5` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 478 | `0x40dcd6` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | Bitwise AND |
| | | | | | |
| 479 | `0x40dcd8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| | | | | | |
| 480 | `0x40dce6` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x6600, 4)` | Signed integer less-than (<) |
| 481 | `0x40dce6` | **CBRANCH** | `` | `(ram, 0x40dcf0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 482 | `0x40dce8` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 483 | `0x40dcf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x6600, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 484 | `0x40dd01` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f9b0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 485 | `0x40dd04` | **CBRANCH** | `` | `(ram, 0x40dd2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 486 | `0x40dd08` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer subtraction |
| | | | | | |
| 487 | `0x40dd0d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000735, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 488 | `0x40dd0d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 489 | `0x40dd0d` | **CAST** | `(unique, 0x10000735, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x40dd12` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 491 | `0x40dd16` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 492 | `0x40dd17` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6600, 4)` | Bitwise AND |
| | | | | | |
| 493 | `0x40dd19` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 494 | `0x40dd1e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000739, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 495 | `0x40dd1e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 496 | `0x40dd1e` | **CAST** | `(unique, 0x10000739, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 497 | `0x40dd23` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 498 | `0x40dd24` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | Bitwise AND |
| | | | | | |
| 499 | `0x40dd2c` | **BRANCH** | `` | `(ram, 0x40dd56, 1)` | Unconditional jump to target address |
| | | | | | |
| 500 | `0x40dd2e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 501 | `0x40dd36` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x1000072d, 4)` | Signed integer less-than (<) |
| 502 | `0x40dd36` | **CBRANCH** | `` | `(ram, 0x40dd3d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 503 | `0x40dd36` | **CAST** | `(unique, 0x1000072d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x40dd38` | **COPY** | `(register, 0x14, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 505 | `0x40dd3d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 506 | `0x40dd3d` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 507 | `0x40dd47` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000731, 4)` | Signed integer less-than (<) |
| 508 | `0x40dd47` | **CBRANCH** | `` | `(ram, 0x40dd4e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 509 | `0x40dd47` | **CAST** | `(unique, 0x10000731, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x40dd49` | **COPY** | `(register, 0x18, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 511 | `0x40dd4e` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 512 | `0x40dd4e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 513 | `0x40dd56` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 514 | `0x40dd56` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x4, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x40dd56` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x40dd56` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 517 | `0x40dd5f` | **CBRANCH** | `` | `(ram, 0x40dd6a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 518 | `0x40dd61` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 519 | `0x40dd68` | **BRANCH** | `` | `(ram, 0x40dd76, 1)` | Unconditional jump to target address |
| | | | | | |
| 520 | `0x40dd6a` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 521 | `0x40dd6a` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x40dd6a` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x40dd6a` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x40dd6a` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x40dd6a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 526 | `0x40dd6f` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x40dd76` | **INT_NOTEQUAL** | `(unique, 0x10000617, 1)` | `(unique, 0x10000618, 4), (register, 0x14, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 528 | `0x40dd7a` | **CBRANCH** | `` | `(ram, 0x40de6e, 1), (unique, 0x10000617, 1)` | Conditional branch based on boolean condition |
| 529 | `0x40dd7a` | **MULTIEQUAL** | `(unique, 0x10000618, 4)` | `(register, 0xc, 4), (register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x40dd7a` | **MULTIEQUAL** | `(unique, 0x1000061c, 4)` | `(ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x40dd7a` | **MULTIEQUAL** | `(unique, 0x10000620, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x40dd7a` | **MULTIEQUAL** | `(unique, 0x10000624, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x40dd7a` | **MULTIEQUAL** | `(unique, 0x10000628, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x40dd7a` | **MULTIEQUAL** | `(unique, 0x1000062c, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 535 | `0x40dd88` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x1000073d, 4), (stack, 0xffffffffffffffec, 4)` | Signed integer less-than-or-equal (<=) |
| 536 | `0x40dd88` | **CBRANCH** | `` | `(ram, 0x40de58, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 537 | `0x40dd88` | **CAST** | `(unique, 0x1000073d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x40dd92` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000741, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 539 | `0x40dd92` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 540 | `0x40dd92` | **CAST** | `(unique, 0x10000741, 4)` | `(unique, 0x10000618, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x40dd95` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 542 | `0x40dd96` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10000618, 4)` | Bitwise AND |
| | | | | | |
| 543 | `0x40dd9a` | **COPY** | `(unique, 0x100006f5, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 544 | `0x40dda0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100006f5, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x40dda0` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(unique, 0x1000061c, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x40dda0` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(unique, 0x10000620, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x40dda0` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(unique, 0x10000624, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x40dda0` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(unique, 0x10000628, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x40dda0` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000062c, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 550 | `0x40dda4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000745, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 551 | `0x40dda4` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 552 | `0x40dda4` | **CAST** | `(unique, 0x10000745, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x40dda7` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 554 | `0x40dda8` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 555 | `0x40ddb1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000749, 4)` | Signed integer less-than (<) |
| 556 | `0x40ddb1` | **CBRANCH** | `` | `(ram, 0x40ddb8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 557 | `0x40ddb1` | **COPY** | `(unique, 0x100006dd, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 558 | `0x40ddb1` | **CAST** | `(unique, 0x10000749, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x40ddb3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 560 | `0x40ddb8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100006dd, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 561 | `0x40ddbd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x1000074d, 4)` | Signed integer less-than (<) |
| 562 | `0x40ddbd` | **CBRANCH** | `` | `(ram, 0x40ddc4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 563 | `0x40ddbd` | **COPY** | `(unique, 0x100006b9, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 564 | `0x40ddbd` | **CAST** | `(unique, 0x1000074d, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x40ddbf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 566 | `0x40ddc4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100006b9, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 567 | `0x40ddc8` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 568 | `0x40ddcb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 569 | `0x40ddce` | **PTRSUB** | `(unique, 0x1000054b, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 570 | `0x40ddce` | **INT_MULT** | `(unique, 0x100005cf, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 571 | `0x40ddce` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000054b, 4), (unique, 0x100005cf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 572 | `0x40ddd6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x409940, 8), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Direct function call |
| 573 | `0x40ddd6` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x40ddd6` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x40ddd6` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x40ddd6` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x9df, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x40ddd6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x9df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 578 | `0x40ddde` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 579 | `0x40dde0` | **CBRANCH** | `` | `(ram, 0x40e117, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 580 | `0x40ddeb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000751, 4)` | Signed integer less-than (<) |
| 581 | `0x40ddeb` | **CBRANCH** | `` | `(ram, 0x40ddf2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 582 | `0x40ddeb` | **CAST** | `(unique, 0x10000751, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x40dded` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 584 | `0x40ddf2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 585 | `0x40ddf7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000755, 4)` | Signed integer less-than (<) |
| 586 | `0x40ddf7` | **CBRANCH** | `` | `(ram, 0x40ddfe, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 587 | `0x40ddf7` | **COPY** | `(unique, 0x100006ad, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 588 | `0x40ddf7` | **CAST** | `(unique, 0x10000755, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x40ddf9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 590 | `0x40ddfe` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100006ad, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 591 | `0x40de02` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| | | | | | |
| 592 | `0x40de05` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 593 | `0x40de07` | **PTRSUB** | `(unique, 0x10000563, 4)` | `(const, 0x0, 4), (const, 0xb7d0bc, 4)` | Pointer subtraction or struct field offset access |
| 594 | `0x40de07` | **INT_MULT** | `(unique, 0x100005d7, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 595 | `0x40de07` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000563, 4), (unique, 0x100005d7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 596 | `0x40de10` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x409940, 8), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Direct function call |
| 597 | `0x40de10` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x40de10` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x40de10` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x40de10` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x40de10` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 602 | `0x40de18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 603 | `0x40de1a` | **CBRANCH** | `` | `(ram, 0x40e117, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 604 | `0x40de22` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000618, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 605 | `0x40de25` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 606 | `0x40de2a` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 607 | `0x40de2d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 608 | `0x40de32` | **PTRSUB** | `(unique, 0x1000057b, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 609 | `0x40de32` | **INT_MULT** | `(unique, 0x100005df, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 610 | `0x40de32` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000057b, 4), (unique, 0x100005df, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 611 | `0x40de3b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x409940, 8), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Direct function call |
| 612 | `0x40de3b` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x40de3b` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x40de3b` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x40de3b` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x40de3b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 617 | `0x40de43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 618 | `0x40de45` | **CBRANCH** | `` | `(ram, 0x40e117, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 619 | `0x40de4f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 620 | `0x40de52` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000759, 4), (stack, 0xffffffffffffffec, 4)` | Signed integer less-than-or-equal (<=) |
| 621 | `0x40de52` | **CBRANCH** | `` | `(ram, 0x40dda0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 622 | `0x40de52` | **CAST** | `(unique, 0x10000759, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x40de58` | **MULTIEQUAL** | `(ram, 0x8e4cb4, 4)` | `(unique, 0x1000061c, 4), (ram, 0x8e4cb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x40de58` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(unique, 0x10000620, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x40de58` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(unique, 0x10000624, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x40de58` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(unique, 0x10000628, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 627 | `0x40de58` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000062c, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 628 | `0x40de60` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x10000618, 4), (stack, 0xffffffffffffffe4, 4)` | Integer addition |
| | | | | | |
| 629 | `0x40de7a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000695, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 630 | `0x40de7d` | **CBRANCH** | `` | `(ram, 0x40deaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 631 | `0x40de85` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer subtraction |
| | | | | | |
| 632 | `0x40de8a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000765, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 633 | `0x40de8a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 634 | `0x40de8a` | **CAST** | `(unique, 0x10000765, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 635 | `0x40de8d` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 636 | `0x40de8e` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6600, 4)` | Bitwise AND |
| | | | | | |
| 637 | `0x40de90` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| | | | | | |
| 638 | `0x40de9e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000769, 4)` | Signed integer less-than (<) |
| 639 | `0x40de9e` | **CBRANCH** | `` | `(ram, 0x40dea5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 640 | `0x40de9e` | **CAST** | `(unique, 0x10000769, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |

---

[Next part →](pcode_2.md)