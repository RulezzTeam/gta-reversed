# P-code Listing: `FUN_005b3c60`

> **Function:** `FUN_005b3c60` | **Entry:** `0x5b3c60` | **Total ops:** 110

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_004c6650` | `0x4c6650` | — | [method.md](../FUN_004c6650_0x4c6650/method.md) | No |
| `FUN_004c6620` | `0x4c6620` | — | [method.md](../FUN_004c6620_0x4c6620/method.md) | No |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |
| `FUN_004c4b40` | `0x4c4b40` | — | [method.md](../FUN_004c4b40_0x4c4b40/method.md) | No |
| `FUN_005b3b20` | `0x5b3b20` | — | [method.md](../FUN_005b3b20_0x5b3b20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char * | char | — |
| uint | uint | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b3c68` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5b3c6d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5b3c72` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5b3c77` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5b3c7c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5b3c87` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8220ad, 8), (stack, 0x4, 4), (unique, 0x100001a0,...` | Direct function call |
| 6 | `0x5b3c87` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5b3c87` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5b3c87` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5b3c87` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5b3c87` | **COPY** | `(unique, 0x100001a0, 4)` | `(const, 0x868b9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5b3c8f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x5b3c92` | **CBRANCH** | `` | `(ram, 0x5b3ca9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5b3c98` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x40800000, 4)` | Floating-point less-than |
| | | | | | |
| 14 | `0x5b3ca3` | **CBRANCH** | `` | `(ram, 0x5b3d80, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5b3ca9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x5b3cae` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x5b3cb3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x5b3cb8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x5b3cc3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8220ad, 8), (stack, 0x4, 4), (unique, 0x1000019c,...` | Direct function call |
| 20 | `0x5b3cc3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5b3cc3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5b3cc3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5b3cc3` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5b3cc3` | **COPY** | `(unique, 0x1000019c, 4)` | `(const, 0x868b90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x5b3ccb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x5b3cce` | **CBRANCH** | `` | `(ram, 0x5b3cd8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5b3cd0` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5b3cd7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 29 | `0x5b3cdc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x5b3cdd` | **CBRANCH** | `` | `(ram, 0x5b3d54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5b3cdf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x5b3ce0` | **CBRANCH** | `` | `(ram, 0x5b3d21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5b3ce2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x5b3ce3` | **CBRANCH** | `` | `(ram, 0x5b3d80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x5b3ce9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x5b3cee` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x5b3cf3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x5b3cf8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x5b3cfd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x5b3d02` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x5b3d07` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x5b3d0c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x5b3d17` | **CALL** | `` | `(ram, 0x8220ad, 8), (stack, 0x4, 4), (unique, 0x10000198,...` | Direct function call |
| 44 | `0x5b3d17` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5b3d17` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5b3d17` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5b3d17` | **COPY** | `(unique, 0x10000198, 4)` | `(const, 0x868b78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x5b3d1f` | **BRANCH** | `` | `(ram, 0x5b3d80, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x5b3d21` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x5b3d26` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x5b3d2b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x5b3d30` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0x5b3d35` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x5b3d3a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x5b3d3f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x5b3d4a` | **CALL** | `` | `(ram, 0x8220ad, 8), (stack, 0x4, 4), (unique, 0x10000194,...` | Direct function call |
| 57 | `0x5b3d4a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5b3d4a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5b3d4a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5b3d4a` | **COPY** | `(unique, 0x10000194, 4)` | `(const, 0x868b60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x5b3d52` | **BRANCH** | `` | `(ram, 0x5b3d80, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x5b3d54` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x5b3d59` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x5b3d5e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x5b3d63` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x5b3d68` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x5b3d6d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x5b3d78` | **CALL** | `` | `(ram, 0x8220ad, 8), (stack, 0x4, 4), (unique, 0x10000190,...` | Direct function call |
| 69 | `0x5b3d78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5b3d78` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5b3d78` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5b3d78` | **COPY** | `(unique, 0x10000190, 4)` | `(const, 0x868b4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x5b3d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x5b3d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x5b3d80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x5b3d84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000015a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x5b3d84` | **INT_AND** | `(unique, 0x1000015a, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1000, 4)` | Bitwise AND |
| | | | | | |
| 78 | `0x5b3d87` | **CBRANCH** | `` | `(ram, 0x5b3d95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x5b3d8e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c6650, 8), (stack, 0xffffffffffffffb8, 4)` | Direct function call |
| 80 | `0x5b3d8e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5b3d8e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5b3d8e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x5b3d93` | **BRANCH** | `` | `(ram, 0x5b3d9f, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x5b3d9a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c6620, 8), (stack, 0xffffffffffffffb8, 4)` | Direct function call |
| 85 | `0x5b3d9a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5b3d9a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5b3d9a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x5b3d9f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x5b3d9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x5b3d9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x5b3d9f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x5b3da5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x5b3dad` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 94 | `0x5b3dad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 95 | `0x5b3dad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x5b3db0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x7600, 4)` | Direct function call |
| 97 | `0x5b3db0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5b3db0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x5b3db8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x5b3dbf` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 101 | `0x5b3dbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 102 | `0x5b3dbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x5b3dc2` | **CALL** | `` | `(ram, 0x4c4b40, 8), (unique, 0x7600, 4)` | Direct function call |
| 104 | `0x5b3dc2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5b3dc2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 106 | `0x5b3dcd` | **CALL** | `` | `(ram, 0x5b3b20, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 107 | `0x5b3dcd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x5b3dd2` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x5b3ddd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |