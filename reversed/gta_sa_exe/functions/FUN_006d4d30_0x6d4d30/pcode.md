# P-code Listing: `FUN_006d4d30`

> **Function:** `FUN_006d4d30` | **Entry:** `0x6d4d30` | **Total ops:** 377

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006d3f30` | `0x6d3f30` | — | [method.md](../FUN_006d3f30_0x6d3f30/method.md) | No |
| `FUN_006d40e0` | `0x6d40e0` | — | [method.md](../FUN_006d40e0_0x6d40e0/method.md) | No |
| `FUN_0073b430` | `0x73b430` | — | [method.md](../FUN_0073b430_0x73b430/method.md) | No |
| `FUN_006d4290` | `0x6d4290` | — | [method.md](../FUN_006d4290_0x6d4290/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0073fb10` | `0x73fb10` | — | [method.md](../FUN_0073fb10_0x73fb10/method.md) | No |
| `FUN_006d4ad0` | `0x6d4ad0` | — | [method.md](../FUN_006d4ad0_0x6d4ad0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `thunk_FUN_0053f925` | `0x53f920` | — | [method.md](../thunk_FUN_0053f925_0x53f920/method.md) | No |
| `FUN_00506f40` | `0x506f40` | — | [method.md](../FUN_00506f40_0x506f40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| byte | byte | — |
| char | char | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d4d36` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d3f30, 8)` | Direct function call |
| 1 | `0x6d4d36` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x6d4d36` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x6d4d36` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6d4d36` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6d4d36` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x6d4d36` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6d4d36` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6d4d36` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x6d4d3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x6d4d3d` | **CBRANCH** | `` | `(ram, 0x6d5055, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6d4d43` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d40e0, 8)` | Direct function call |
| 12 | `0x6d4d43` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6d4d43` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6d4d43` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6d4d43` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6d4d43` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6d4d43` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6d4d43` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6d4d43` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x6d4d48` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(register, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 21 | `0x6d4d48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x6d4d48` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6d4d54` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 24 | `0x6d4d58` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xb7cb84, 4), (unique, 0x100002ab, 4)` | Unsigned integer less-than-or-equal (<=) |
| 25 | `0x6d4d58` | **CBRANCH** | `` | `(ram, 0x6d5055, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6d4d58` | **CAST** | `(unique, 0x100002ab, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x6d4d5e` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 28 | `0x6d4d5e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x6d4d5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x6d4d7b` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 31 | `0x6d4d82` | **COPY** | `(unique, 0x10000227, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x6d4d8c` | **BRANCH** | `` | `(ram, 0x6d4de2, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x6d4d8e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x6d4d93` | **COPY** | `(unique, 0x10000225, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x6d4d9d` | **BRANCH** | `` | `(ram, 0x6d4de7, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x6d4d9f` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(register, 0x4, 4), (const, 0x4a9, 4)` | Integer addition |
| 37 | `0x6d4d9f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x6d4d9f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x6d4da7` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 40 | `0x6d4da9` | **INT_XOR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 41 | `0x6d4dab` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 42 | `0x6d4dad` | **INT_XOR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 43 | `0x6d4db1` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 44 | `0x6d4db7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x6d4dbc` | **COPY** | `(unique, 0x10000224, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x6d4dc6` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(register, 0x4, 4), (const, 0x4a9, 4)` | Integer addition |
| 47 | `0x6d4dc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 48 | `0x6d4dc6` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6d4dc6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6d4dc6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x6d4dcc` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x2, 1), (register, 0x4, 1)` | Unsigned integer less-than (<) |
| 52 | `0x6d4dcc` | **CBRANCH** | `` | `(ram, 0x6d4de7, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x6d4dce` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xfc, 1)` | Bitwise AND |
| | | | | | |
| 54 | `0x6d4dd0` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(register, 0x4, 4), (const, 0x4a9, 4)` | Integer addition |
| 55 | `0x6d4dd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 56 | `0x6d4dd0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6d4dd0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6d4dd0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x6d4dd6` | **BRANCH** | `` | `(ram, 0x6d4de7, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x6d4dd8` | **COPY** | `(unique, 0x10000228, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x6d4de2` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x26, 4)` | Direct copy/assignment of a value |
| 62 | `0x6d4de2` | **MULTIEQUAL** | `(unique, 0x10000226, 1)` | `(unique, 0x10000228, 1), (unique, 0x10000227, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x6d4de7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x6d4de7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x6d4de7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x6d4de7` | **MULTIEQUAL** | `(unique, 0x10000222, 1)` | `(unique, 0x10000226, 1), (unique, 0x10000225, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x6d4de8` | **INT_ADD** | `(unique, 0x100002bf, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 68 | `0x6d4de8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x6d4de8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x6d4df5` | **CALL** | `` | `(ram, 0x73b430, 8), (register, 0x1c, 4), (const, 0x1388, 4)` | Direct function call |
| 71 | `0x6d4df5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6d4df5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6d4df5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6d4df5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6d4df5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6d4df5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6d4df5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6d4df5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x6d4dfc` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(register, 0x4, 4), (const, 0x4a9, 4)` | Integer addition |
| 80 | `0x6d4dfc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x6d4dfc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x6d4e02` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x6d4e08` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 84 | `0x6d4e0d` | **CALL** | `` | `(ram, 0x6d4290, 8), (unique, 0x7600, 4), (register, 0x8, 1)` | Direct function call |
| 85 | `0x6d4e0d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6d4e0d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6d4e0d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6d4e0d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6d4e0d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6d4e0d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6d4e0d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6d4e0d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x6d4e18` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 94 | `0x6d4e18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x6d4e18` | **FLOAT_MULT** | `(unique, 0x10000202, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 96 | `0x6d4e18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x6d4e1b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x6d4e20` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x6d4e30` | **INT_ADD** | `(unique, 0x100002cb, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 100 | `0x6d4e30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x6d4e30` | **FLOAT_MULT** | `(unique, 0x1000020e, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 102 | `0x6d4e30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x6d4e3d` | **INT_ADD** | `(unique, 0x100002cf, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 104 | `0x6d4e3d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x6d4e3d` | **FLOAT_MULT** | `(unique, 0x1000021a, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 106 | `0x6d4e3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x6d4e44` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 108 | `0x6d4e44` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6d4e44` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6d4e44` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6d4e44` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6d4e44` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6d4e44` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000202, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6d4e44` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000020e, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6d4e44` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000021a, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6d4e44` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6d4e44` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6d4e44` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x6d4e6a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x6d4e73` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x6d4e85` | **CALL** | `` | `(ram, 0x73fb10, 8), (register, 0x4, 4), (unique, 0x7600, ...` | Direct function call |
| 122 | `0x6d4e85` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6d4e85` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6d4e85` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6d4e85` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6d4e85` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6d4e85` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6d4e85` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6d4e85` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6d4e85` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6d4e85` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x6d4e85` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x6d4e8c` | **CBRANCH** | `` | `(ram, 0x6d4f9d, 1), (unique, 0x10000222, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x6d4e94` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(register, 0x4, 4), (const, 0x4a9, 4)` | Integer addition |
| 135 | `0x6d4e94` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 136 | `0x6d4e94` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 137 | `0x6d4e94` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x6d4e9a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x6d4e9e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 140 | `0x6d4ea2` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 141 | `0x6d4ea5` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 142 | `0x6d4eaa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 143 | `0x6d4eb1` | **CALL** | `` | `(ram, 0x6d4ad0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 144 | `0x6d4eb1` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6d4eb1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6d4eb1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6d4eb1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6d4eb1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x6d4eb8` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(register, 0x4, 4), (const, 0x4a9, 4)` | Integer addition |
| 150 | `0x6d4eb8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 151 | `0x6d4eb8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x6d4ebe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 153 | `0x6d4ec2` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 154 | `0x6d4ec9` | **CALL** | `(unique, 0x100002df, 4)` | `(ram, 0x6d4290, 8), (unique, 0x7600, 4), (register, 0x0, 1)` | Direct function call |
| 155 | `0x6d4ec9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6d4ec9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6d4ec9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6d4ec9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6d4ec9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6d4ec9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x6d4ece` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 162 | `0x6d4ed8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x6d4ed8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x6d4edb` | **FLOAT_NEG** | `(unique, 0x10000124, 4)` | `(unique, 0x17200, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 165 | `0x6d4ee1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x6d4ee1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x6d4eee` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 168 | `0x6d4ef2` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 169 | `0x6d4ef2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x6d4ef2` | **FLOAT_MULT** | `(unique, 0x1000022d, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 171 | `0x6d4ef2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x6d4ef6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 173 | `0x6d4f0a` | **INT_ADD** | `(unique, 0x100002e7, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 174 | `0x6d4f0a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x6d4f0a` | **FLOAT_MULT** | `(unique, 0x10000239, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 176 | `0x6d4f0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x6d4f17` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 178 | `0x6d4f17` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x6d4f17` | **FLOAT_MULT** | `(unique, 0x10000245, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 180 | `0x6d4f17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x6d4f1e` | **CALL** | `(unique, 0x100002ef, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 182 | `0x6d4f1e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6d4f1e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6d4f1e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000124, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6d4f1e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x17200, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6d4f1e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x17200, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6d4f1e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000022d, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6d4f1e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000239, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6d4f1e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000245, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6d4f1e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x6d4f27` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 192 | `0x6d4f27` | **FLOAT_ADD** | `(unique, 0x1000013c, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 193 | `0x6d4f3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x6d4f3e` | **FLOAT_ADD** | `(unique, 0x10000150, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 195 | `0x6d4f3e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x6d4f4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x6d4f4d` | **FLOAT_ADD** | `(unique, 0x10000168, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 198 | `0x6d4f4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x6d4f58` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 200 | `0x6d4f69` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 201 | `0x6d4f77` | **CALL** | `` | `(ram, 0x73fb10, 8), (register, 0x4, 4), (unique, 0x7600, ...` | Direct function call |
| 202 | `0x6d4f77` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6d4f77` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6d4f77` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6d4f77` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6d4f77` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6d4f77` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6d4f77` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6d4f77` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6d4f77` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000013c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x6d4f77` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000150, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x6d4f77` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000168, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x6d4f7e` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(register, 0x4, 4), (const, 0x4a9, 4)` | Integer addition |
| 214 | `0x6d4f7e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 215 | `0x6d4f7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x6d4f84` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 217 | `0x6d4f87` | **INT_MULT** | `(unique, 0x100001f9, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer multiplication |
| 218 | `0x6d4f87` | **INT_ADD** | `(unique, 0x7100, 1)` | `(unique, 0x100001f9, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 219 | `0x6d4f8c` | **PTRSUB** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 220 | `0x6d4f91` | **PTRSUB** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 221 | `0x6d4f96` | **PTRSUB** | `(stack, 0xffffffffffffff7c, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 222 | `0x6d4f9b` | **BRANCH** | `` | `(ram, 0x6d4fb8, 1)` | Unconditional jump to target address |
| | | | | | |
| 223 | `0x6d4f9f` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(register, 0x4, 4), (const, 0x4a9, 4)` | Integer addition |
| 224 | `0x6d4f9f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 225 | `0x6d4f9f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x6d4fad` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 227 | `0x6d4fb8` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x6d4fb8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x6d4fb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x6d4fb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x6d4fb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x6d4fb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x6d4fb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x6d4fb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x6d4fb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x6d4fb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x6d4fb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x6d4fb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 1)` | `(unique, 0x7100, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 239 | `0x6d4fba` | **CALL** | `` | `(ram, 0x6d4ad0, 8), (stack, 0xffffffffffffff7c, 4), (stac...` | Direct function call |
| 240 | `0x6d4fba` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6d4fba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6d4fba` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6d4fba` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6d4fba` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6d4fba` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6d4fba` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6d4fba` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6d4fba` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6d4fba` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6d4fba` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x330, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x6d4fbf` | **INT_ADD** | `(unique, 0x100002f7, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 252 | `0x6d4fbf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x6d4fbf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x6d4fc2` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 255 | `0x6d4fc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x40, 1)` | Integer equality comparison (==) |
| | | | | | |
| 256 | `0x6d4fc9` | **CBRANCH** | `` | `(ram, 0x6d4fdb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x6d4fd7` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x6d4fd9` | **BRANCH** | `` | `(ram, 0x6d501e, 1)` | Unconditional jump to target address |
| | | | | | |
| 259 | `0x6d4fdb` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 260 | `0x6d4fdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 261 | `0x6d4fdb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x6d4fe1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 263 | `0x6d4fe3` | **CBRANCH** | `` | `(ram, 0x6d502d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x6d4fe5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 265 | `0x6d4fe5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6d4fe5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6d4fe5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6d4fe5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6d4fe5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6d4fe5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6d4fe5` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6d4fe5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6d4fe5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6d4fe5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x6d4fe5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 276 | `0x6d4fea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 277 | `0x6d4fec` | **CBRANCH** | `` | `(ram, 0x6d502d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x6d4fee` | **INT_ADD** | `(unique, 0x100002ff, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 279 | `0x6d4fee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 280 | `0x6d4fee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x6d4ff4` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 282 | `0x6d4ff4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 283 | `0x6d4ff4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x6d4ffa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 285 | `0x6d4ffc` | **CBRANCH** | `` | `(ram, 0x6d500c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 286 | `0x6d500c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 287 | `0x6d500f` | **CBRANCH** | `` | `(ram, 0x6d502d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x6d501e` | **CALL** | `` | `(ram, 0x53fb70, 8), (stack, 0xffffffffffffff80, 4), (cons...` | Direct function call |
| 289 | `0x6d501e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6d501e` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x6d501e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6d501e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x6d501e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x6d501e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6d501e` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xf0, 4)` | Direct copy/assignment of a value |
| 296 | `0x6d501e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0xc, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6d501e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6d501e` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 299 | `0x6d501e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6d501e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x6d501e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6d501e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x6d501e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6d501e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x6d501e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6d501e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x6d501e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6d501e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x6d501e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6d501e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x6d501e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6d501e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x6d501e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6d501e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x6d501e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6d501e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 317 | `0x6d5028` | **CALL** | `` | `(ram, 0x53f920, 8), (stack, 0xffffffffffffff84, 4), (stac...` | Direct function call |
| 318 | `0x6d5028` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6d5028` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6d5028` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6d5028` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6d5028` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6d5028` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6d5028` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6d5028` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6d5028` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6d5028` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6d5028` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x6d502d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x26, 4)` | Integer equality comparison (==) |
| 330 | `0x6d502d` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x6d502d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x6d502d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x6d502d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x6d502d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x6d502d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x6d502d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x6d502d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x6d502d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x6d502d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x6d502d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 341 | `0x6d5030` | **CBRANCH** | `` | `(ram, 0x6d5037, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x6d5032` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x6d5037` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 344 | `0x6d5043` | **CALL** | `` | `(ram, 0x506f40, 8), (const, 0x95, 4), (register, 0x1c, 4)...` | Direct function call |
| 345 | `0x6d5043` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6d5043` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6d5043` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6d5043` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6d5043` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6d5043` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6d5043` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6d5043` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6d5043` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6d5043` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6d5043` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 356 | `0x6d504d` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(register, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 357 | `0x6d504d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 358 | `0x6d504d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6d504d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6d504d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x6d5053` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x6d5053` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 363 | `0x6d5055` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 364 | `0x6d5055` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x6d5059` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 366 | `0x6d5059` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 367 | `0x6d5059` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 368 | `0x6d5059` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 369 | `0x6d5059` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 370 | `0x6d5059` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 371 | `0x6d5059` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 372 | `0x6d5059` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 373 | `0x6d5059` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 374 | `0x6d5059` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 375 | `0x6d5059` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 376 | `0x6d5059` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_ADD** | Floating-point addition |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |