# P-code Listing: `FUN_006eb810`

> **Function:** `FUN_006eb810` | **Entry:** `0x6eb810` | **Total ops:** 382

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00420c40` | `0x420c40` | — | [method.md](../FUN_00420c40_0x420c40/method.md) | No |
| `thunk_FUN_006ea9f5` | `0x6ea9f0` | — | [method.md](../thunk_FUN_006ea9f5_0x6ea9f0/method.md) | No |
| `FUN_006e91d0` | `0x6e91d0` | — | [method.md](../FUN_006e91d0_0x6e91d0/method.md) | No |
| `FUN_006e73a0` | `0x6e73a0` | — | [method.md](../FUN_006e73a0_0x6e73a0/method.md) | No |
| `FUN_006e5280` | `0x6e5280` | — | [method.md](../FUN_006e5280_0x6e5280/method.md) | No |
| `FUN_006ec5d0` | `0x6ec5d0` | — | [method.md](../FUN_006ec5d0_0x6ec5d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6eb810` | **COPY** | `(unique, 0x100002c9, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6eb827` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 2 | `0x6eb82e` | **INT2FLOAT** | `(unique, 0x10000058, 4)` | `(unique, 0x6c00, 4)` | P-code operation |
| | | | | | |
| 3 | `0x6eb832` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xc, 4), (stack, 0x10, 4)` | Integer addition |
| | | | | | |
| 4 | `0x6eb83b` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0x10000058, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 5 | `0x6eb841` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 6 | `0x6eb84d` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (stack, 0x10, 4)` | Integer subtraction |
| | | | | | |
| 7 | `0x6eb84f` | **INT2FLOAT** | `(unique, 0x10000070, 4)` | `(unique, 0x6c00, 4)` | P-code operation |
| | | | | | |
| 8 | `0x6eb860` | **FLOAT_MULT** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000070, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x6eb866` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x6eb86a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x6eb872` | **INT2FLOAT** | `(unique, 0x100000cc, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 12 | `0x6eb876` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(unique, 0x100000cc, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x6eb87c` | **INT2FLOAT** | `(unique, 0x100000c0, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 14 | `0x6eb880` | **FLOAT_MULT** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000c0, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x6eb888` | **FLOAT_MULT** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000b4, 4), (unique, 0x100000b4, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x6eb88c` | **FLOAT_MULT** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000078, 4), (unique, 0x10000078, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x6eb88e` | **FLOAT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x1000008c, 4), (unique, 0x100000ac, 4)` | Floating-point addition |
| | | | | | |
| 18 | `0x6eb890` | **FLOAT_SQRT** | `(unique, 0x10000098, 4)` | `(unique, 0x10000090, 4)` | Floating-point square root |
| | | | | | |
| 19 | `0x6eb8a5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420c40, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 20 | `0x6eb8a5` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6eb8a5` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6eb8a5` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6eb8a5` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6eb8a5` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6eb8a5` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6eb8a5` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6eb8a5` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6eb8a5` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6eb8a5` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6eb8a5` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6eb8a5` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6eb8a5` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6eb8a5` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6eb8a5` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6eb8a5` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6eb8a5` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6eb8a5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000054, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6eb8a5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000006c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6eb8a5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6eb8a5` | **PTRSUB** | `(unique, 0x10000278, 4)` | `(const, 0x0, 4), (const, 0xb6fa74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x6eb8aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x6eb8ac` | **CBRANCH** | `` | `(ram, 0x6eb8dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x6eb8b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f998, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x6eb8b5` | **CBRANCH** | `` | `(ram, 0x6ebeb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x6eb8c5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x6eb8cf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420c40, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 47 | `0x6eb8cf` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6eb8cf` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6eb8cf` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6eb8cf` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6eb8cf` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6eb8cf` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6eb8cf` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6eb8cf` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6eb8cf` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6eb8cf` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6eb8cf` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6eb8cf` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6eb8cf` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6eb8cf` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6eb8cf` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6eb8cf` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6eb8cf` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6eb8cf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6eb8cf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6eb8cf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6eb8cf` | **PTRSUB** | `(unique, 0x1000027c, 4)` | `(const, 0x0, 4), (const, 0xb6fabc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x6eb8d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x6eb8d6` | **CBRANCH** | `` | `(ram, 0x6ebeb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x6eb8dc` | **MULTIEQUAL** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (ram, 0xb6f998, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x6eb8dc` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x6eb8dc` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x6eb8dc` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x6eb8dc` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x6eb8dc` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x6eb8dc` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x6eb8dc` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x6eb8dc` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x6eb8dc` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x6eb8dc` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x6eb8dc` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x6eb8dc` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x6eb8dc` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x6eb8dc` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x6eb8dc` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x6eb8dc` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x6eb8dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x6eb8dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x6eb8dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 90 | `0x6eb8de` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xc, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 91 | `0x6eb8de` | **CBRANCH** | `` | `(ram, 0x6eb8e8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x6eb8e2` | **COPY** | `(stack, 0x8, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x6eb8e6` | **BRANCH** | `` | `(ram, 0x6eb8ee, 1)` | Unconditional jump to target address |
| 94 | `0x6eb8e6` | **COPY** | `(unique, 0x100002d1, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x6eb8ea` | **COPY** | `(stack, 0x8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 96 | `0x6eb8ea` | **COPY** | `(unique, 0x100002cd, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x6eb8ee` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100002d1, 4), (unique, 0x100002cd, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x6eb8ee` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x6eb8f5` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 100 | `0x6eb8ff` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 101 | `0x6eb90a` | **INT_SDIV** | `(register, 0x14, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 102 | `0x6eb90e` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 103 | `0x6eb911` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 104 | `0x6eb917` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 105 | `0x6eb918` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 106 | `0x6eb91b` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 107 | `0x6eb922` | **INT_MULT** | `(unique, 0x10000270, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| | | | | | |
| 108 | `0x6eb92f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000270, 4), (const, 0x1000, 4)` | Signed integer less-than (<) |
| 109 | `0x6eb92f` | **CBRANCH** | `` | `(ram, 0x6ebb08, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x6eb93a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x800, 4)` | Signed integer less-than (<) |
| 111 | `0x6eb93a` | **CBRANCH** | `` | `(ram, 0x6ebb08, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x6eb948` | **CALL** | `` | `(ram, 0x6ea9f0, 8), (stack, 0x4, 4), (register, 0x4, 4), ...` | Direct function call |
| 113 | `0x6eb948` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6eb948` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6eb948` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6eb948` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6eb948` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6eb948` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6eb948` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6eb948` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6eb948` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6eb948` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6eb948` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6eb948` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6eb948` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6eb948` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6eb948` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6eb948` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6eb948` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6eb948` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6eb948` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6eb948` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x6eba1d` | **CALL** | `` | `(ram, 0x6e91d0, 8), (stack, 0x4, 4), (unique, 0x100002c9,...` | Direct function call |
| 134 | `0x6eba1d` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6eba1d` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6eba1d` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6eba1d` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6eba1d` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6eba1d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6eba1d` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6eba1d` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6eba1d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6eba1d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6eba1d` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6eba1d` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6eba1d` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6eba1d` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6eba1d` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6eba1d` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6eba1d` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6eba1d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6eba1d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6eba1d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x6ebaf8` | **CALL** | `` | `(ram, 0x6e91d0, 8), (stack, 0x4, 4), (unique, 0x100002c9,...` | Direct function call |
| 155 | `0x6ebaf8` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6ebaf8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6ebaf8` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6ebaf8` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6ebaf8` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6ebaf8` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6ebaf8` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6ebaf8` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6ebaf8` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6ebaf8` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6ebaf8` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6ebaf8` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6ebaf8` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6ebaf8` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6ebaf8` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6ebaf8` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6ebaf8` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6ebaf8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6ebaf8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6ebaf8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x6ebb07` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 176 | `0x6ebb07` | **COPY** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x6ebb0e` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (register, 0x14, 4)` | Signed integer less-than-or-equal (<=) |
| 178 | `0x6ebb0e` | **CBRANCH** | `` | `(ram, 0x6ebbdc, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x6ebbc5` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 180 | `0x6ebbc7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 181 | `0x6ebbc7` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 182 | `0x6ebbcc` | **CALL** | `` | `(ram, 0x6e73a0, 8), (unique, 0x6c00, 4), (stack, 0x4, 4),...` | Direct function call |
| 183 | `0x6ebbcc` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6ebbcc` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6ebbcc` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6ebbcc` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6ebbcc` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6ebbcc` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6ebbcc` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6ebbcc` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6ebbcc` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6ebbcc` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6ebbcc` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6ebbcc` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6ebbcc` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6ebbcc` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6ebbcc` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6ebbcc` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6ebbcc` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6ebbcc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6ebbcc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6ebbcc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x6ebbdb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 204 | `0x6ebbdb` | **COPY** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x6ebbe1` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 206 | `0x6ebbe3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 207 | `0x6ebbe3` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 208 | `0x6ebbea` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (stack, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 209 | `0x6ebbf4` | **INT2FLOAT** | `(unique, 0x100001dc, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 210 | `0x6ebbf8` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (stack, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 211 | `0x6ebc02` | **FLOAT_DIV** | `(unique, 0x100001d4, 4)` | `(unique, 0x100001dc, 4), (unique, 0x100001d8, 4)` | Floating-point division |
| 212 | `0x6ebc02` | **INT2FLOAT** | `(unique, 0x100001d8, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 213 | `0x6ebc5a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 214 | `0x6ebc5f` | **CALL** | `(unique, 0x100002d5, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x24, 4)...` | Direct function call |
| 215 | `0x6ebc5f` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6ebc5f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6ebc5f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6ebc5f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6ebc5f` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6ebc5f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6ebc5f` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6ebc5f` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6ebc5f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6ebc5f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6ebc5f` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6ebc5f` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6ebc5f` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6ebc5f` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6ebc5f` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6ebc5f` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6ebc5f` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6ebc5f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6ebc5f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6ebc5f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6ebc5f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x6ebcb7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 237 | `0x6ebcbc` | **CALL** | `(unique, 0x100002d9, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x14, 4)...` | Direct function call |
| 238 | `0x6ebcbc` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6ebcbc` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6ebcbc` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6ebcbc` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6ebcbc` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6ebcbc` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6ebcbc` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6ebcbc` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6ebcbc` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6ebcbc` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6ebcbc` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6ebcbc` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6ebcbc` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6ebcbc` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6ebcbc` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6ebcbc` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6ebcbc` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6ebcbc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6ebcbc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6ebcbc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x546, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6ebcbc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x6ebcc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 260 | `0x6ebccb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x6ebccb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x6ebcd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x6ebcd1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x6ebcd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x6ebcd7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x6ebcdd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 267 | `0x6ebce6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x6ebce6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x6ebcf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x6ebcf0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x6ebcf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x6ebcf3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x6ebd4c` | **CALL** | `` | `(ram, 0x6ec5d0, 8), (stack, 0x4, 4), (unique, 0x100002c9,...` | Direct function call |
| 274 | `0x6ebd4c` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6ebd4c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6ebd4c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x6ebd4c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6ebd4c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6ebd4c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6ebd4c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6ebd4c` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6ebd4c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6ebd4c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6ebd4c` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6ebd4c` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6ebd4c` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6ebd4c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6ebd4c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6ebd4c` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6ebd4c` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6ebd4c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6ebd4c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6ebd4c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x6ebdae` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 295 | `0x6ebdb3` | **CALL** | `(unique, 0x100002dd, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x24, 4)...` | Direct function call |
| 296 | `0x6ebdb3` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6ebdb3` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6ebdb3` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6ebdb3` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6ebdb3` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6ebdb3` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6ebdb3` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6ebdb3` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6ebdb3` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6ebdb3` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6ebdb3` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6ebdb3` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6ebdb3` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6ebdb3` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6ebdb3` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6ebdb3` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6ebdb3` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6ebdb3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6ebdb3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6ebdb3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6ebdb3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x6ebe0b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 318 | `0x6ebe10` | **CALL** | `(unique, 0x100002e1, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x14, 4)...` | Direct function call |
| 319 | `0x6ebe10` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6ebe10` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6ebe10` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6ebe10` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6ebe10` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6ebe10` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6ebe10` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6ebe10` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6ebe10` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6ebe10` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6ebe10` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6ebe10` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6ebe10` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6ebe10` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6ebe10` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6ebe10` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6ebe10` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6ebe10` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6ebe10` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6ebe10` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x68d, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6ebe10` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x6ebe6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 341 | `0x6ebe73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x6ebe73` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x6ebe79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x6ebe79` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x6ebe7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x6ebe7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x6ebe85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 348 | `0x6ebe8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 349 | `0x6ebe8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 350 | `0x6ebe94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 351 | `0x6ebe94` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 352 | `0x6ebe97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x6ebe97` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 354 | `0x6ebeab` | **CALL** | `` | `(ram, 0x6ec5d0, 8), (stack, 0x4, 4), (unique, 0x100002c9,...` | Direct function call |
| 355 | `0x6ebeab` | **INDIRECT** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6ebeab` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6ebeab` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6ebeab` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6ebeab` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6ebeab` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6ebeab` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6ebeab` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6ebeab` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6ebeab` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6ebeab` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6ebeab` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6ebeab` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6ebeab` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6ebeab` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6ebeab` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6ebeab` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6ebeab` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6ebeab` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6ebeab` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x721, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 375 | `0x6ebeb3` | **COPY** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x6ebeba` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 377 | `0x6ebeba` | **COPY** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1)` | Direct copy/assignment of a value |
| 378 | `0x6ebeba` | **COPY** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1)` | Direct copy/assignment of a value |
| 379 | `0x6ebeba` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 380 | `0x6ebeba` | **COPY** | `(ram, 0xb6f998, 1)` | `(ram, 0xb6f998, 1)` | Direct copy/assignment of a value |
| 381 | `0x6ebeba` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SUB** | Integer subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SDIV** | Signed integer division |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **FLOAT_DIV** | Floating-point division |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |