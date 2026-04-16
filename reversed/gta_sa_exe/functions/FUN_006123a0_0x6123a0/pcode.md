# P-code Listing: `FUN_006123a0`

> **Function:** `FUN_006123a0` | **Entry:** `0x6123a0` | **Total ops:** 363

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
| `FUN_00534290` | `0x534290` | — | [method.md](../FUN_00534290_0x534290/method.md) | No |
| `FUN_005344b0` | `0x5344b0` | — | [method.md](../FUN_005344b0_0x5344b0/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `thunk_FUN_00401c9d` | `0x4185c0` | — | [method.md](../thunk_FUN_00401c9d_0x4185c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |
| float * | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6123ab` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x6123ab` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6123ab` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6123ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6123af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x6123af` | **PTRSUB** | `(unique, 0x10000282, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6123af` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000282, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x6123b6` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 8 | `0x6123b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x6123b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6123b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x6123bb` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 12 | `0x6123bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x6123bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x6123c2` | **CBRANCH** | `` | `(ram, 0x6123c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6123c4` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 16 | `0x6123c4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x6123c7` | **BRANCH** | `` | `(ram, 0x6123cc, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x6123c9` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 19 | `0x6123c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6123cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 21 | `0x6123cc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x6123d1` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 23 | `0x6123d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x6123d1` | **FLOAT_SUB** | `(unique, 0x10000090, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 25 | `0x6123d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6123d4` | **FLOAT_MULT** | `(unique, 0x10000094, 4)` | `(unique, 0x10000090, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x6123da` | **FLOAT_ADD** | `(unique, 0x10000098, 4)` | `(unique, 0x10000094, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 28 | `0x6123e0` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000098, 4)` | P-code operation |
| | | | | | |
| 29 | `0x6123e3` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 30 | `0x6123e3` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6123e3` | **INDIRECT** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x6123eb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 33 | `0x6123eb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6123eb` | **INDIRECT** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x6123f2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 36 | `0x6123f2` | **CBRANCH** | `` | `(ram, 0x61242d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x6123f4` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 38 | `0x6123f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x6123f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6123f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x6123f9` | **CBRANCH** | `` | `(ram, 0x612400, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x6123fb` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 43 | `0x6123fb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6123fe` | **BRANCH** | `` | `(ram, 0x612403, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x612400` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 46 | `0x612400` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x612403` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 48 | `0x612403` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x612408` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 50 | `0x612408` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x612408` | **FLOAT_SUB** | `(unique, 0x100000b8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 52 | `0x612408` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x61240b` | **FLOAT_MULT** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000b8, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x612411` | **FLOAT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000bc, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 55 | `0x612417` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000c0, 4)` | P-code operation |
| | | | | | |
| 56 | `0x61241a` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 57 | `0x61241a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x61241a` | **INDIRECT** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x612422` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 60 | `0x612422` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x612422` | **INDIRECT** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x61242b` | **BRANCH** | `` | `(ram, 0x612435, 1)` | Unconditional jump to target address |
| | | | | | |
| 63 | `0x61242d` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x612435` | **INT_ADD** | `(unique, 0x100002f1, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 65 | `0x612435` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x612435` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x612435` | **MULTIEQUAL** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (ram, 0xc10280, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x612435` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x612435` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x612438` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x61243a` | **CBRANCH** | `` | `(ram, 0x612441, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x61243c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 73 | `0x61243f` | **BRANCH** | `` | `(ram, 0x612444, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x612441` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 75 | `0x612444` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 76 | `0x612444` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x612444` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x612444` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x61244a` | **INT_ADD** | `(unique, 0x100002f9, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 80 | `0x61244a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x61244a` | **FLOAT_SUB** | `(unique, 0x100000e0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 82 | `0x61244a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x61244d` | **FLOAT_MULT** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000e0, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x612453` | **FLOAT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000e4, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x612459` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000e8, 4)` | P-code operation |
| | | | | | |
| 86 | `0x61245c` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 87 | `0x61245c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x61245c` | **INDIRECT** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x612464` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 90 | `0x612464` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x612464` | **INDIRECT** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x61246b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 93 | `0x61246b` | **CBRANCH** | `` | `(ram, 0x6124a5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x61246d` | **INT_ADD** | `(unique, 0x100002fd, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 95 | `0x61246d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x61246d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x612470` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x612472` | **CBRANCH** | `` | `(ram, 0x612479, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x612474` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 100 | `0x612477` | **BRANCH** | `` | `(ram, 0x61247c, 1)` | Unconditional jump to target address |
| | | | | | |
| 101 | `0x612479` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 102 | `0x61247c` | **INT_ADD** | `(unique, 0x10000301, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 103 | `0x61247c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x61247c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x61247c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000301, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x612482` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 107 | `0x612482` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x612482` | **FLOAT_SUB** | `(unique, 0x10000108, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 109 | `0x612482` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x612485` | **FLOAT_MULT** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000108, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x61248b` | **FLOAT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x1000010c, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 112 | `0x612491` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000110, 4)` | P-code operation |
| | | | | | |
| 113 | `0x612494` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 114 | `0x612494` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x612494` | **INDIRECT** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x61249c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 117 | `0x61249c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x61249c` | **INDIRECT** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x6124a3` | **BRANCH** | `` | `(ram, 0x6124a7, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x6124a5` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x6124a7` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 122 | `0x6124a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x6124a7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x6124a7` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x6124a7` | **MULTIEQUAL** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (ram, 0xc10280, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x6124a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x6124aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x6124ac` | **CBRANCH** | `` | `(ram, 0x6124b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x6124ae` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 130 | `0x6124ae` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x6124b1` | **BRANCH** | `` | `(ram, 0x6124b6, 1)` | Unconditional jump to target address |
| | | | | | |
| 132 | `0x6124b3` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 133 | `0x6124b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x6124b6` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 135 | `0x6124b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x6124b6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x6124b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x6124bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 139 | `0x6124bc` | **FLOAT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 140 | `0x6124be` | **FLOAT_MULT** | `(unique, 0x10000134, 4)` | `(unique, 0x10000130, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x6124c4` | **FLOAT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x10000134, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 142 | `0x6124ca` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000138, 4)` | P-code operation |
| | | | | | |
| 143 | `0x6124cd` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 144 | `0x6124cd` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6124cd` | **INDIRECT** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x6124d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 147 | `0x6124d5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6124d5` | **INDIRECT** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x6124e1` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 150 | `0x6124e1` | **CBRANCH** | `` | `(ram, 0x61251c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x6124e3` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 152 | `0x6124e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x6124e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x6124e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 155 | `0x6124e8` | **CBRANCH** | `` | `(ram, 0x6124ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x6124ea` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 157 | `0x6124ea` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x6124ed` | **BRANCH** | `` | `(ram, 0x6124f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 159 | `0x6124ef` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 160 | `0x6124ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x6124f2` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 162 | `0x6124f2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x6124f2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x6124f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x6124f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 166 | `0x6124f8` | **FLOAT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 167 | `0x6124fa` | **FLOAT_MULT** | `(unique, 0x10000160, 4)` | `(unique, 0x1000015c, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 168 | `0x612500` | **FLOAT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x10000160, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 169 | `0x612506` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000164, 4)` | P-code operation |
| | | | | | |
| 170 | `0x612509` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 171 | `0x612509` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x612509` | **INDIRECT** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x612511` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 174 | `0x612511` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x612511` | **INDIRECT** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x61251a` | **BRANCH** | `` | `(ram, 0x612520, 1)` | Unconditional jump to target address |
| | | | | | |
| 177 | `0x61251c` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x612520` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 179 | `0x612520` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x612520` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x612520` | **MULTIEQUAL** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (ram, 0xc10280, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x612520` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x612520` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x612523` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x612525` | **CBRANCH** | `` | `(ram, 0x61252c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x612527` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 187 | `0x61252a` | **BRANCH** | `` | `(ram, 0x61252f, 1)` | Unconditional jump to target address |
| | | | | | |
| 188 | `0x61252c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 189 | `0x61252f` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 190 | `0x61252f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x61252f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x61252f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x612535` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 194 | `0x612535` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x612535` | **FLOAT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 196 | `0x612535` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x612538` | **FLOAT_MULT** | `(unique, 0x10000188, 4)` | `(unique, 0x10000184, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 198 | `0x61253e` | **FLOAT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x10000188, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 199 | `0x612544` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000018c, 4)` | P-code operation |
| | | | | | |
| 200 | `0x612547` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 201 | `0x612547` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x612547` | **INDIRECT** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x61254f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 204 | `0x61254f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x61254f` | **INDIRECT** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x612556` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 207 | `0x612556` | **CBRANCH** | `` | `(ram, 0x612592, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x612558` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 209 | `0x612558` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x612558` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x61255b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x61255d` | **CBRANCH** | `` | `(ram, 0x612564, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x61255f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 214 | `0x612562` | **BRANCH** | `` | `(ram, 0x612567, 1)` | Unconditional jump to target address |
| | | | | | |
| 215 | `0x612564` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 216 | `0x612567` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 217 | `0x612567` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x612567` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x612567` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x61256d` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 221 | `0x61256d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x61256d` | **FLOAT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 223 | `0x61256d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x612570` | **FLOAT_MULT** | `(unique, 0x100001b4, 4)` | `(unique, 0x100001b0, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 225 | `0x612576` | **FLOAT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x100001b4, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 226 | `0x61257c` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001b8, 4)` | P-code operation |
| | | | | | |
| 227 | `0x61257f` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 228 | `0x61257f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x61257f` | **INDIRECT** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x612587` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 231 | `0x612587` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x612587` | **INDIRECT** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x612590` | **BRANCH** | `` | `(ram, 0x612596, 1)` | Unconditional jump to target address |
| | | | | | |
| 234 | `0x612592` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x612596` | **INT_ADD** | `(unique, 0x10000341, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 236 | `0x612596` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x612596` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 238 | `0x612596` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x612596` | **MULTIEQUAL** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (ram, 0xc10280, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x612596` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x612596` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x61259a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 243 | `0x61259a` | **PTRSUB** | `(unique, 0x10000286, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 244 | `0x61259a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000286, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x6125a1` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 246 | `0x6125a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x6125a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x6125a4` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 249 | `0x6125a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x6125a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x6125b2` | **CALL** | `` | `(ram, 0x534290, 8)` | Direct function call |
| 252 | `0x6125b2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6125b2` | **INDIRECT** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x6125b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000024e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 255 | `0x6125b7` | **INT_AND** | `(unique, 0x1000024e, 4)` | `(ram, 0xc10280, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 256 | `0x6125be` | **CBRANCH** | `` | `(ram, 0x6125c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x6125c0` | **INT_OR** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 258 | `0x6125d1` | **INT_SLESS** | `(unique, 0x100002aa, 1)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x1000034d, 4)` | Signed integer less-than (<) |
| 259 | `0x6125d1` | **CBRANCH** | `` | `(ram, 0x6126f1, 1), (unique, 0x100002aa, 1)` | Conditional branch based on boolean condition |
| 260 | `0x6125d1` | **MULTIEQUAL** | `(unique, 0x100002af, 4)` | `(register, 0xc, 4), (register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x6125d1` | **MULTIEQUAL** | `(unique, 0x100002b3, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x6125d1` | **MULTIEQUAL** | `(unique, 0x100002b5, 4)` | `(ram, 0xc10280, 4), (ram, 0xc10280, 4), (ram, 0xc10280, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x6125d1` | **CAST** | `(unique, 0x1000034d, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x6125ee` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x10000351, 4), (stack, 0xffffffffffffffd4, 4)` | Signed integer less-than-or-equal (<=) |
| 265 | `0x6125ee` | **CBRANCH** | `` | `(ram, 0x6126e0, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 266 | `0x6125ee` | **CAST** | `(unique, 0x10000351, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x6125f4` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x100002af, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 268 | `0x6125f7` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 269 | `0x6125fe` | **COPY** | `(unique, 0x100002c5, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x612600` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100002c5, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x612600` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100002b3, 2), (unique, 0x100002be, 2)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x612600` | **MULTIEQUAL** | `(ram, 0xc10280, 4)` | `(unique, 0x100002b5, 4), (unique, 0x100002c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 273 | `0x612602` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 274 | `0x612605` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 275 | `0x61260a` | **LOAD** | `(unique, 0x10000355, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 276 | `0x61260a` | **PTRSUB** | `(unique, 0x1000028a, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 277 | `0x61260a` | **INT_MULT** | `(unique, 0x1000029a, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 278 | `0x61260a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000028a, 4), (unique, 0x1000029a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 279 | `0x61260a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x612611` | **INT_NOTEQUAL** | `(unique, 0x100002bd, 1)` | `(unique, 0x100002b9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 281 | `0x61261a` | **CBRANCH** | `` | `(ram, 0x6126cb, 1), (unique, 0x100002bd, 1)` | Conditional branch based on boolean condition |
| 282 | `0x61261a` | **MULTIEQUAL** | `(unique, 0x100002b9, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x61261a` | **MULTIEQUAL** | `(unique, 0x100002be, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x100002be, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x61261a` | **MULTIEQUAL** | `(unique, 0x100002c0, 4)` | `(ram, 0xc10280, 4), (unique, 0x100002c0, 4), (ram, 0xc102...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 285 | `0x612620` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002b9, 4)` | Load value from memory address |
| | | | | | |
| 286 | `0x612623` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 287 | `0x612623` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x612623` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x612627` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x100002be, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 290 | `0x61262e` | **LOAD** | `(unique, 0x1000035d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x61262e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002b9, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 292 | `0x61262e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x612631` | **CBRANCH** | `` | `(ram, 0x6126bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x61263c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 295 | `0x612643` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5344b0, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 296 | `0x612643` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100002be, 2), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x612643` | **INDIRECT** | `(ram, 0xc10280, 4)` | `(unique, 0x100002c0, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x612648` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 299 | `0x61264a` | **CBRANCH** | `` | `(ram, 0x6126bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x61264c` | **INT_ADD** | `(unique, 0x10000361, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 301 | `0x61264c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x61264c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x61264f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 304 | `0x612658` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 305 | `0x612658` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cd78, 2)` | Store value to memory address |
| 306 | `0x612658` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x612658` | **INDIRECT** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (const, 0x3d5, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x612658` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x61265c` | **CBRANCH** | `` | `(ram, 0x612671, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x612660` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 311 | `0x612660` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x612660` | **INDIRECT** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x61266c` | **CALL** | `` | `(ram, 0x54f1b0, 8)` | Direct function call |
| 314 | `0x61266c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x61266c` | **INDIRECT** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 316 | `0x612671` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 317 | `0x612671` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x612671` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x612671` | **MULTIEQUAL** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (ram, 0xc10280, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x612671` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x612674` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 322 | `0x612676` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 323 | `0x612676` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x612676` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x612679` | **CBRANCH** | `` | `(ram, 0x61268e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x61267d` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 327 | `0x61267d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x61267d` | **INDIRECT** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x612689` | **CALL** | `` | `(ram, 0x54f1b0, 8)` | Direct function call |
| 330 | `0x612689` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x612689` | **INDIRECT** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 332 | `0x61268e` | **INT_ADD** | `(unique, 0x10000371, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 333 | `0x61268e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 334 | `0x61268e` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x61268e` | **MULTIEQUAL** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (ram, 0xc10280, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x61268e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000371, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x61269e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8), (unique, 0x1000028e, 4), (const, 0x0, 4)` | Direct function call |
| 338 | `0x61269e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x61269e` | **INDIRECT** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x61269e` | **PTRSUB** | `(unique, 0x1000028e, 4)` | `(const, 0x0, 4), (const, 0xc0fd00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 341 | `0x6126ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4185c0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 342 | `0x6126ab` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6126ab` | **INDIRECT** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 344 | `0x6126b5` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 345 | `0x6126b5` | **CBRANCH** | `` | `(ram, 0x6126fb, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x6126cf` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 347 | `0x6126d6` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000375, 4), (stack, 0xffffffffffffffd4, 4)` | Signed integer less-than-or-equal (<=) |
| 348 | `0x6126d6` | **CBRANCH** | `` | `(ram, 0x612600, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 349 | `0x6126d6` | **CAST** | `(unique, 0x10000375, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x6126e0` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100002b3, 2), (unique, 0x100002be, 2)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x6126e0` | **MULTIEQUAL** | `(ram, 0xc10280, 4)` | `(unique, 0x100002b5, 4), (unique, 0x100002c0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 352 | `0x6126e4` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x100002af, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 353 | `0x6126f1` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100002b3, 2)` | Direct copy/assignment of a value |
| 354 | `0x6126f1` | **COPY** | `(ram, 0xc10280, 4)` | `(unique, 0x100002b5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x6126f4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x6126fa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 357 | `0x6126fa` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 358 | `0x6126fa` | **COPY** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x6126fe` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x612704` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 361 | `0x612704` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 362 | `0x612704` | **COPY** | `(ram, 0xc10280, 4)` | `(ram, 0xc10280, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |