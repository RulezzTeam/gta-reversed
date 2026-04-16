# P-code Listing: `FUN_006b45e0`

> **Function:** `FUN_006b45e0` | **Entry:** `0x6b45e0` | **Total ops:** 168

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
| `FUN_006b3f70` | `0x6b3f70` | — | [method.md](../FUN_006b3f70_0x6b3f70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6b45ed` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x6b45ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6b45ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6b45f1` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x6b45f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x6b45f6` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 6 | `0x6b45f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6b45f9` | **CBRANCH** | `` | `(ram, 0x6b45fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6b45fb` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x6b45fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6b45fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x6b45fe` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x6b4600` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x6b4602` | **FLOAT_SUB** | `(unique, 0x10000163, 4)` | `(unique, 0xa900, 4), (ram, 0x858ca0, 4)` | Floating-point subtraction |
| | | | | | |
| 14 | `0x6b4608` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 15 | `0x6b4608` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6b460b` | **CBRANCH** | `` | `(ram, 0x6b4610, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6b460d` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 18 | `0x6b460d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6b4610` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x6b4610` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x6b4612` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x6b4614` | **FLOAT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0xa900, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x6b461a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 24 | `0x6b4621` | **CBRANCH** | `` | `(ram, 0x6b4626, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6b4623` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 26 | `0x6b4626` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x6b4626` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x6b4628` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 29 | `0x6b4628` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x6b4628` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x6b462b` | **FLOAT_SUB** | `(unique, 0x1000018d, 4)` | `(unique, 0xa900, 4), (ram, 0x858ca0, 4)` | Floating-point subtraction |
| | | | | | |
| 32 | `0x6b4635` | **CBRANCH** | `` | `(ram, 0x6b463c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x6b4637` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 34 | `0x6b463a` | **BRANCH** | `` | `(ram, 0x6b463f, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x6b463c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 36 | `0x6b463f` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 37 | `0x6b463f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x6b463f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x6b463f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6b4645` | **FLOAT_ADD** | `(unique, 0x10000199, 4)` | `(unique, 0xa900, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x6b464f` | **FLOAT_MULT** | `(unique, 0x10000167, 4)` | `(unique, 0x10000163, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x6b4655` | **FLOAT_ADD** | `(unique, 0x1000016b, 4)` | `(unique, 0x10000167, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 43 | `0x6b465f` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000016b, 4)` | P-code operation |
| | | | | | |
| 44 | `0x6b4662` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 45 | `0x6b4662` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6b4662` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x6b466a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 48 | `0x6b466a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6b466a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x6b4671` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 51 | `0x6b4671` | **CBRANCH** | `` | `(ram, 0x6b4690, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x6b467a` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000016b, 4)` | P-code operation |
| | | | | | |
| 53 | `0x6b467d` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 54 | `0x6b467d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6b467d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x6b4685` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 57 | `0x6b4685` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6b4685` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x6b468e` | **BRANCH** | `` | `(ram, 0x6b4694, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x6b4690` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x6b4694` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x6b4694` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x6b4694` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x6b469b` | **FLOAT_MULT** | `(unique, 0x100000a2, 4)` | `(unique, 0x1000018d, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x6b46a1` | **FLOAT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000a2, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 66 | `0x6b46ab` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000a6, 4)` | P-code operation |
| | | | | | |
| 67 | `0x6b46ae` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 68 | `0x6b46ae` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6b46ae` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x6b46b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 71 | `0x6b46b6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6b46b6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x6b46bd` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 74 | `0x6b46bd` | **CBRANCH** | `` | `(ram, 0x6b46d8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x6b46c6` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000a6, 4)` | P-code operation |
| | | | | | |
| 76 | `0x6b46c9` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 77 | `0x6b46c9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6b46c9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x6b46d1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 80 | `0x6b46d1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6b46d1` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x6b46d8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x6b46d8` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x6b46d8` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x6b46df` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(unique, 0x10000180, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x6b46e5` | **FLOAT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000d2, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 87 | `0x6b46ef` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000d6, 4)` | P-code operation |
| | | | | | |
| 88 | `0x6b46f2` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 89 | `0x6b46f2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6b46f2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x6b46fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 92 | `0x6b46fa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6b46fa` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x6b4706` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 95 | `0x6b4706` | **CBRANCH** | `` | `(ram, 0x6b4725, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x6b470f` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000d6, 4)` | P-code operation |
| | | | | | |
| 97 | `0x6b4712` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 98 | `0x6b4712` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6b4712` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x6b471a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 101 | `0x6b471a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6b471a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x6b4723` | **BRANCH** | `` | `(ram, 0x6b4729, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x6b4725` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x6b4729` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x6b4729` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x6b4729` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x6b4730` | **FLOAT_MULT** | `(unique, 0x10000106, 4)` | `(unique, 0x10000199, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 109 | `0x6b4736` | **FLOAT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x10000106, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 110 | `0x6b4740` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000010a, 4)` | P-code operation |
| | | | | | |
| 111 | `0x6b4743` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 112 | `0x6b4743` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6b4743` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x258, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x6b474b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 115 | `0x6b474b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6b474b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x6b4752` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 118 | `0x6b4752` | **CBRANCH** | `` | `(ram, 0x6b4771, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x6b475b` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000010a, 4)` | P-code operation |
| | | | | | |
| 120 | `0x6b475e` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 121 | `0x6b475e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6b475e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x6b4766` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 124 | `0x6b4766` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6b4766` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x6b476f` | **BRANCH** | `` | `(ram, 0x6b4775, 1)` | Unconditional jump to target address |
| | | | | | |
| 127 | `0x6b4771` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x6b4775` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 129 | `0x6b4775` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x6b4775` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x6b4775` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x6b477e` | **CBRANCH** | `` | `(ram, 0x6b4789, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x6b4780` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 134 | `0x6b4787` | **BRANCH** | `` | `(ram, 0x6b4797, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x6b4789` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 136 | `0x6b4789` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6b4789` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x6b478e` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x6b479d` | **INT_SLESS** | `(unique, 0x100001ac, 1)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x100001b1, 4)` | Signed integer less-than (<) |
| 140 | `0x6b479d` | **CBRANCH** | `` | `(ram, 0x6b47e6, 1), (unique, 0x100001ac, 1)` | Conditional branch based on boolean condition |
| 141 | `0x6b479d` | **MULTIEQUAL** | `(unique, 0x100001b1, 4)` | `(register, 0x14, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x6b479d` | **MULTIEQUAL** | `(unique, 0x100001b5, 4)` | `(unique, 0x100001c1, 4), (ram, 0x858ca0, 4), (ram, 0x858c...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x6b479d` | **MULTIEQUAL** | `(unique, 0x100001b9, 2)` | `(unique, 0x100001c5, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x6b479d` | **COPY** | `(unique, 0x100001cb, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x6b47ac` | **INT_SLESSEQUAL** | `(unique, 0x100001bc, 1)` | `(unique, 0x100001bd, 4), (stack, 0xffffffffffffffe8, 4)` | Signed integer less-than-or-equal (<=) |
| 146 | `0x6b47ac` | **CBRANCH** | `` | `(ram, 0x6b47dd, 1), (unique, 0x100001bc, 1)` | Conditional branch based on boolean condition |
| 147 | `0x6b47ac` | **MULTIEQUAL** | `(unique, 0x100001bd, 4)` | `(unique, 0x100001c7, 4), (unique, 0x100001cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x6b47ac` | **MULTIEQUAL** | `(unique, 0x100001c1, 4)` | `(ram, 0x858ca0, 4), (unique, 0x100001b5, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x6b47ac` | **MULTIEQUAL** | `(unique, 0x100001c5, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x100001b9, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x6b47ca` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x6b3f70, 8)` | Direct function call |
| 151 | `0x6b47ca` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(unique, 0x100001c1, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6b47ca` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100001c5, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x6b47cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 154 | `0x6b47d2` | **CBRANCH** | `` | `(ram, 0x6b47f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x6b47d8` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x100001bd, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 156 | `0x6b47db` | **COPY** | `(unique, 0x100001c7, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x6b47e1` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x100001b1, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 158 | `0x6b47e6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x6b47e6` | **COPY** | `(ram, 0x858ca0, 4)` | `(unique, 0x100001b5, 4)` | Direct copy/assignment of a value |
| 160 | `0x6b47e6` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100001b9, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x6b47f0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 162 | `0x6b47f0` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 163 | `0x6b47f0` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x6b47f2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x6b47fc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 166 | `0x6b47fc` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 167 | `0x6b47fc` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |