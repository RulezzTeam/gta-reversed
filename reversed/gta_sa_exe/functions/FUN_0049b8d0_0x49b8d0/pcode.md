# P-code Listing: `FUN_0049b8d0`

> **Function:** `FUN_0049b8d0` | **Entry:** `0x49b8d0` | **Total ops:** 382

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0049aad0` | `0x49aad0` | — | [method.md](../FUN_0049aad0_0x49aad0/method.md) | No |
| `FUN_004d3990` | `0x4d3990` | — | [method.md](../FUN_004d3990_0x4d3990/method.md) | No |
| `FUN_00409c10` | `0x409c10` | — | [method.md](../FUN_00409c10_0x409c10/method.md) | No |
| `FUN_005619d0` | `0x5619d0` | — | [method.md](../FUN_005619d0_0x5619d0/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `thunk_FUN_015659e0` | `0x49ae70` | — | [method.md](../thunk_FUN_015659e0_0x49ae70/method.md) | No |
| `FUN_00536f80` | `0x536f80` | — | [method.md](../FUN_00536f80_0x536f80/method.md) | No |
| `FUN_0082244b` | `0x82244b` | — | [method.md](../FUN_0082244b_0x82244b/method.md) | No |
| `thunk_FUN_01561a10` | `0x49ab30` | — | [method.md](../thunk_FUN_01561a10_0x49ab30/method.md) | No |
| `_strncpy` | `0x821f40` | — | [method.md](../strncpy_0x821f40/method.md) | No |
| `_atol` | `0x82258e` | — | [method.md](../atol_0x82258e/method.md) | No |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |
| `FUN_00561a00` | `0x561a00` | — | [method.md](../FUN_00561a00_0x561a00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 | undefined4 | — |
| int | int | — |
| FILE * | FILE | — |
| long | long | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49b8d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49aad0, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x49b8d7` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x49b8d7` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x49b8d7` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x49b8d7` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x49b8e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0xa9a7c8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x49b8e8` | **CBRANCH** | `` | `(ram, 0x49bbb7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x49b8ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa9a7c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x49b8f0` | **CBRANCH** | `` | `(ram, 0x49b915, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x49b8f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 10 | `0x49b8f2` | **PTRSUB** | `(unique, 0x100002eb, 4)` | `(const, 0x0, 4), (const, 0x8a61d8, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x49b8f2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002eb, 4), (ram, 0xa9a7c8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x49b8fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3990, 8), (unique, 0x17200, 4)` | Direct function call |
| 13 | `0x49b8fa` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x49b8fa` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x49b8fa` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x49b8fa` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x49b902` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x49b905` | **CBRANCH** | `` | `(ram, 0x49b915, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x49b907` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 20 | `0x49b90d` | **CALL** | `` | `(ram, 0x409c10, 8), (register, 0x0, 4)` | Direct function call |
| 21 | `0x49b90d` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x49b90d` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x49b90d` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x49b90d` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x49b915` | **MULTIEQUAL** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (ram, 0xa9a7d0, 4), (ram, 0xa9a7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x49b91c` | **COPY** | `(ram, 0xa9a7cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x49b926` | **COPY** | `(ram, 0xa9a7f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x49b930` | **CALL** | `` | `(ram, 0x5619d0, 8)` | Direct function call |
| 29 | `0x49b930` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(unique, 0x1000038b, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x49b930` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x49b930` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x49b930` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x49b930` | **COPY** | `(unique, 0x1000038b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x49b93f` | **CALL** | `(unique, 0x1000038f, 4)` | `(ram, 0x538900, 8), (unique, 0x100002e3, 4), (unique, 0x1...` | Direct function call |
| 35 | `0x49b93f` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x49b93f` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x49b93f` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x49b93f` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x49b93f` | **COPY** | `(unique, 0x100002e3, 4)` | `(const, 0x85a528, 4)` | Direct copy/assignment of a value |
| 40 | `0x49b93f` | **PTRSUB** | `(unique, 0x100002e7, 4)` | `(const, 0x0, 4), (const, 0x85a53c, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x49b93f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x49b94c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x49ae70, 8), (register, 0x0, 4), (unique, 0x100002...` | Direct function call |
| 43 | `0x49b94c` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x49b94c` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x49b94c` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x49b94c` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x49b94c` | **COPY** | `(unique, 0x100002df, 4)` | `(const, 0x85a520, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x49b954` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x49b956` | **CBRANCH** | `` | `(ram, 0x49b962, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x49b95a` | **CALL** | `` | `(ram, 0x49ae70, 8), (register, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| 51 | `0x49b95a` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x49b95a` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x49b95a` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x49b95a` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x49b962` | **MULTIEQUAL** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (ram, 0xa9a7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x49b962` | **MULTIEQUAL** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x49b962` | **MULTIEQUAL** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (ram, 0xa9a7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x49b962` | **MULTIEQUAL** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (ram, 0xa9a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x49b963` | **CALL** | `(unique, 0x10000393, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 60 | `0x49b963` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x49b963` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x49b963` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x49b963` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x49b963` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000393, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x49b96b` | **INT_NOTEQUAL** | `(unique, 0x1000026e, 1)` | `(unique, 0x1000026f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x49b96d` | **CBRANCH** | `` | `(ram, 0x49bb78, 1), (unique, 0x1000026e, 1)` | Conditional branch based on boolean condition |
| 67 | `0x49b96d` | **MULTIEQUAL** | `(unique, 0x1000026f, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x49b96d` | **MULTIEQUAL** | `(unique, 0x10000273, 4)` | `(ram, 0xa9a7c8, 4), (ram, 0xa9a7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x49b96d` | **MULTIEQUAL** | `(unique, 0x10000277, 4)` | `(ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x49b96d` | **MULTIEQUAL** | `(unique, 0x1000027b, 4)` | `(ram, 0xa9a7d0, 4), (ram, 0xa9a7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x49b96d` | **MULTIEQUAL** | `(unique, 0x1000027f, 4)` | `(ram, 0xa9a7f0, 4), (ram, 0xa9a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x49b973` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000026f, 4)` | Load value from memory address |
| | | | | | |
| 73 | `0x49b975` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x23, 1)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x49b978` | **CBRANCH** | `` | `(ram, 0x49bb67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x49b97e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x49b980` | **CBRANCH** | `` | `(ram, 0x49bb67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x49b986` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x49b989` | **CBRANCH** | `` | `(ram, 0x49b99b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x49b98b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x49b98b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x49b98b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x49b98f` | **CBRANCH** | `` | `(ram, 0x49b99b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x49b991` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000026f, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x49b991` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x49b991` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x64, 1)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x49b995` | **CBRANCH** | `` | `(ram, 0x49bb78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x49b9a1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82244b, 8), (unique, 0x1000026f, 4), (unique, 0x1...` | Direct function call |
| 88 | `0x49b9a1` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(unique, 0x10000273, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x49b9a1` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(unique, 0x10000277, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x49b9a1` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(unique, 0x1000027b, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x49b9a1` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(unique, 0x1000027f, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x49b9a1` | **PTRSUB** | `(unique, 0x100002af, 4)` | `(const, 0x0, 4), (const, 0x85a51c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x49b9ae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x49ab30, 8), (register, 0x0, 4), (ram, 0xa9a7c8, 4)` | Direct function call |
| 94 | `0x49b9ae` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x49b9ae` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x49b9ae` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x49b9ae` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x49b9c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 99 | `0x49b9c3` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x49b9c3` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x49b9c3` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x49b9c3` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x49b9c3` | **PTRSUB** | `(unique, 0x100002fb, 4)` | `(const, 0x0, 4), (const, 0xa986f0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x49b9c3` | **INT_MULT** | `(unique, 0x10000327, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x6, 4)` | Integer multiplication |
| 105 | `0x49b9c3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002fb, 4), (unique, 0x10000327, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x49b9ca` | **CALL** | `(unique, 0x10000397, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x100002b3, 4)` | Direct function call |
| 107 | `0x49b9ca` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x49b9ca` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x49b9ca` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x49b9ca` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x49b9ca` | **PTRSUB** | `(unique, 0x100002b3, 4)` | `(const, 0x0, 4), (const, 0x85a51c, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x49b9ca` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x49b9da` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x18, 4)` | Integer multiplication |
| 114 | `0x49b9da` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000031f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 115 | `0x49b9da` | **PTRSUB** | `(unique, 0x1000031f, 4)` | `(const, 0x0, 4), (const, 0xa98700, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x49b9e2` | **CALL** | `` | `(ram, 0x821f40, 8), (unique, 0x6f00, 4), (register, 0x0, ...` | Direct function call |
| 117 | `0x49b9e2` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x49b9e2` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x49b9e2` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x49b9e2` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x49b9fb` | **BRANCHIND** | `` | `(ram, 0xa9a7c8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 122 | `0x49ba09` | **CALL** | `(unique, 0x1000039b, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x100002b7, 4)` | Direct function call |
| 123 | `0x49ba09` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x49ba09` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x49ba09` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x49ba09` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x49ba09` | **PTRSUB** | `(unique, 0x100002b7, 4)` | `(const, 0x0, 4), (const, 0x85a51c, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x49ba09` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000039b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x49ba0f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 130 | `0x49ba0f` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x49ba0f` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x49ba0f` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x49ba0f` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x49ba20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 135 | `0x49ba20` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x49ba20` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x49ba20` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x49ba20` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x2a4, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x49ba20` | **PTRSUB** | `(unique, 0x1000030b, 4)` | `(const, 0x0, 4), (const, 0xa986f8, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x49ba20` | **INT_MULT** | `(unique, 0x1000032f, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x6, 4)` | Integer multiplication |
| 141 | `0x49ba20` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000030b, 4), (unique, 0x1000032f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x49ba27` | **BRANCH** | `` | `(ram, 0x49bad5, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x49ba33` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x100002bb, 4)` | Direct function call |
| 144 | `0x49ba33` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x49ba33` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x49ba33` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x49ba33` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x49ba33` | **PTRSUB** | `(unique, 0x100002bb, 4)` | `(const, 0x0, 4), (const, 0x85a51c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 149 | `0x49ba41` | **CALL** | `(unique, 0x100003a3, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x100002bf, 4)` | Direct function call |
| 150 | `0x49ba41` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x49ba41` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x49ba41` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x49ba41` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x49ba41` | **PTRSUB** | `(unique, 0x100002bf, 4)` | `(const, 0x0, 4), (const, 0x85a51c, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x49ba41` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x49ba49` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (register, 0x0, 4)` | Direct function call |
| 157 | `0x49ba49` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x49ba49` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x49ba49` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x49ba49` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x49ba58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 162 | `0x49ba58` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x49ba58` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x49ba58` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x49ba58` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x49ba58` | **PTRSUB** | `(unique, 0x10000317, 4)` | `(const, 0x0, 4), (const, 0xa986f8, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x49ba58` | **INT_MULT** | `(unique, 0x10000337, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x6, 4)` | Integer multiplication |
| 168 | `0x49ba58` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000317, 4), (unique, 0x10000337, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x49ba5f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 170 | `0x49ba5f` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x49ba5f` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x49ba5f` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x49ba5f` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 174 | `0x49ba67` | **BRANCH** | `` | `(ram, 0x49bac5, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x49ba70` | **CALL** | `(unique, 0x1000039f, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x100002c3, 4)` | Direct function call |
| 176 | `0x49ba70` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x49ba70` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x49ba70` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x49ba70` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x49ba70` | **PTRSUB** | `(unique, 0x100002c3, 4)` | `(const, 0x0, 4), (const, 0x85a51c, 4)` | Pointer subtraction or struct field offset access |
| 181 | `0x49ba70` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000039f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x49ba7e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x100002c7, 4)` | Direct function call |
| 183 | `0x49ba7e` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x49ba7e` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x49ba7e` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x49ba7e` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x49ba7e` | **PTRSUB** | `(unique, 0x100002c7, 4)` | `(const, 0x0, 4), (const, 0x85a51c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x49ba85` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 189 | `0x49ba8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 190 | `0x49ba8c` | **CBRANCH** | `` | `(ram, 0x49baa3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x49ba96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0xfffffff...` | Store value to memory address |
| 192 | `0x49ba96` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x49ba96` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x49ba96` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x49ba96` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x49ba96` | **PTRSUB** | `(unique, 0x1000030f, 4)` | `(const, 0x0, 4), (const, 0xa986f8, 4)` | Pointer subtraction or struct field offset access |
| 197 | `0x49ba96` | **INT_MULT** | `(unique, 0x1000033f, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x6, 4)` | Integer multiplication |
| 198 | `0x49ba96` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000030f, 4), (unique, 0x1000033f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x49baa1` | **BRANCH** | `` | `(ram, 0x49babc, 1)` | Unconditional jump to target address |
| | | | | | |
| 200 | `0x49baa4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 201 | `0x49baa4` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x49baa4` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x49baa4` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x49baa4` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x49bab5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 206 | `0x49bab5` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x49bab5` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x49bab5` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x49bab5` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x49bab5` | **PTRSUB** | `(unique, 0x10000313, 4)` | `(const, 0x0, 4), (const, 0xa986f8, 4)` | Pointer subtraction or struct field offset access |
| 211 | `0x49bab5` | **INT_MULT** | `(unique, 0x10000347, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x6, 4)` | Integer multiplication |
| 212 | `0x49bab5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000313, 4), (unique, 0x10000347, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x49babc` | **MULTIEQUAL** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (ram, 0xa9a7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x49babc` | **MULTIEQUAL** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x49babc` | **MULTIEQUAL** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (ram, 0xa9a7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x49babc` | **MULTIEQUAL** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (ram, 0xa9a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 217 | `0x49babd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (register, 0x0, 4)` | Direct function call |
| 218 | `0x49babd` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x49babd` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x49babd` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x49babd` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x49bac5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x49bac5` | **MULTIEQUAL** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (ram, 0xa9a7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x49bac5` | **MULTIEQUAL** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x49bac5` | **MULTIEQUAL** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (ram, 0xa9a7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x49bac5` | **MULTIEQUAL** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (ram, 0xa9a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x49bace` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 228 | `0x49bace` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x49bace` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x49bace` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x49bace` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x49bace` | **PTRSUB** | `(unique, 0x1000031b, 4)` | `(const, 0x0, 4), (const, 0xa986fc, 4)` | Pointer subtraction or struct field offset access |
| 233 | `0x49bace` | **INT_MULT** | `(unique, 0x1000034f, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x6, 4)` | Integer multiplication |
| 234 | `0x49bace` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000031b, 4), (unique, 0x1000034f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x49bad5` | **MULTIEQUAL** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (ram, 0xa9a7c8, 4), (ram, 0xa9a7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x49bad5` | **MULTIEQUAL** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x49bad5` | **MULTIEQUAL** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (ram, 0xa9a7d0, 4), (ram, 0xa9a7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x49bad5` | **MULTIEQUAL** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (ram, 0xa9a7f0, 4), (ram, 0xa9a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 239 | `0x49badc` | **CALL** | `` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x100002cb, 4)` | Direct function call |
| 240 | `0x49badc` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x49badc` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x49badc` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x49badc` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x49badc` | **PTRSUB** | `(unique, 0x100002cb, 4)` | `(const, 0x0, 4), (const, 0x85a51c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 245 | `0x49bae8` | **CALL** | `` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x100002cf, 4)` | Direct function call |
| 246 | `0x49bae8` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x49bae8` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x49bae8` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x49bae8` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x49bae8` | **PTRSUB** | `(unique, 0x100002cf, 4)` | `(const, 0x0, 4), (const, 0x85a51c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 251 | `0x49baf4` | **CALL** | `` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x100002d3, 4)` | Direct function call |
| 252 | `0x49baf4` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x49baf4` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x49baf4` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x49baf4` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x49baf4` | **PTRSUB** | `(unique, 0x100002d3, 4)` | `(const, 0x0, 4), (const, 0x85a51c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 257 | `0x49bb00` | **CALL** | `` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x100002d7, 4)` | Direct function call |
| 258 | `0x49bb00` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x49bb00` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x49bb00` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x49bb00` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x49bb00` | **PTRSUB** | `(unique, 0x100002d7, 4)` | `(const, 0x0, 4), (const, 0x85a51c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 263 | `0x49bb0c` | **CALL** | `(unique, 0x100003a7, 4)` | `(ram, 0x82244b, 8), (const, 0x0, 4), (unique, 0x100002db, 4)` | Direct function call |
| 264 | `0x49bb0c` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x49bb0c` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x49bb0c` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x49bb0c` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x49bb0c` | **PTRSUB** | `(unique, 0x100002db, 4)` | `(const, 0x0, 4), (const, 0x85a51c, 4)` | Pointer subtraction or struct field offset access |
| 269 | `0x49bb0c` | **COPY** | `(unique, 0x10000383, 4)` | `(ram, 0xa9a7cc, 4)` | Direct copy/assignment of a value |
| 270 | `0x49bb0c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x49bb1e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 272 | `0x49bb1e` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x49bb1e` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x49bb1e` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x49bb1e` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x49bb1e` | **COPY** | `(unique, 0x10000387, 4)` | `(ram, 0xa9a7d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x49bb29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 278 | `0x49bb29` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x49bb29` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x49bb29` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x49bb29` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x49bb29` | **PTRSUB** | `(unique, 0x10000303, 4)` | `(const, 0x0, 4), (const, 0xa986f4, 4)` | Pointer subtraction or struct field offset access |
| 283 | `0x49bb29` | **INT_MULT** | `(unique, 0x10000357, 4)` | `(unique, 0x10000383, 4), (const, 0x6, 4)` | Integer multiplication |
| 284 | `0x49bb29` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000303, 4), (unique, 0x10000357, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x49bb32` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x49bb36` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000387, 4)` | Signed integer less-than (<) |
| 287 | `0x49bb36` | **CBRANCH** | `` | `(ram, 0x49bb61, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x49bb40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 289 | `0x49bb40` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x49bb40` | **MULTIEQUAL** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (ram, 0xa9a7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x49bb40` | **MULTIEQUAL** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x49bb40` | **MULTIEQUAL** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (ram, 0xa9a7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x49bb40` | **MULTIEQUAL** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (ram, 0xa9a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x49bb40` | **PTRSUB** | `(unique, 0x100002ff, 4)` | `(const, 0x0, 4), (const, 0xa986f0, 4)` | Pointer subtraction or struct field offset access |
| 295 | `0x49bb40` | **INT_MULT** | `(unique, 0x1000035f, 4)` | `(unique, 0x10000383, 4), (const, 0x6, 4)` | Integer multiplication |
| 296 | `0x49bb40` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100002ff, 4), (unique, 0x1000035f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x49bb46` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 298 | `0x49bb46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 299 | `0x49bb46` | **PTRSUB** | `(unique, 0x100002f3, 4)` | `(const, 0x0, 4), (const, 0xa98650, 4)` | Pointer subtraction or struct field offset access |
| 300 | `0x49bb46` | **INT_MULT** | `(unique, 0x10000367, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 301 | `0x49bb46` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002f3, 4), (unique, 0x10000367, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 302 | `0x49bb4d` | **CBRANCH** | `` | `(ram, 0x49bb5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x49bb4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 304 | `0x49bb4f` | **PTRSUB** | `(unique, 0x100002f7, 4)` | `(const, 0x0, 4), (const, 0xa98654, 4)` | Pointer subtraction or struct field offset access |
| 305 | `0x49bb4f` | **INT_MULT** | `(unique, 0x1000036f, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 306 | `0x49bb4f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002f7, 4), (unique, 0x1000036f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 307 | `0x49bb56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 308 | `0x49bb56` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x49bb56` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x49bb56` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x49bb56` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x49bb56` | **PTRSUB** | `(unique, 0x10000307, 4)` | `(const, 0x0, 4), (const, 0xa986f4, 4)` | Pointer subtraction or struct field offset access |
| 313 | `0x49bb56` | **INT_MULT** | `(unique, 0x10000377, 4)` | `(unique, 0x10000383, 4), (const, 0x6, 4)` | Integer multiplication |
| 314 | `0x49bb56` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000307, 4), (unique, 0x10000377, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 315 | `0x49bb5c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 316 | `0x49bb5c` | **MULTIEQUAL** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (ram, 0xa9a7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x49bb5c` | **MULTIEQUAL** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x49bb5c` | **MULTIEQUAL** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (ram, 0xa9a7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x49bb5c` | **MULTIEQUAL** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (ram, 0xa9a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 320 | `0x49bb5f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (unique, 0x10000387, 4)` | Signed integer less-than (<) |
| 321 | `0x49bb5f` | **CBRANCH** | `` | `(ram, 0x49bb40, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x49bb61` | **INT_ADD** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x1, 4)` | Integer addition |
| 323 | `0x49bb61` | **MULTIEQUAL** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (ram, 0xa9a7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x49bb61` | **MULTIEQUAL** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x49bb61` | **MULTIEQUAL** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (ram, 0xa9a7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x49bb61` | **MULTIEQUAL** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (ram, 0xa9a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 327 | `0x49bb67` | **MULTIEQUAL** | `(ram, 0xa9a7c8, 4)` | `(unique, 0x10000273, 4), (unique, 0x10000273, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x49bb67` | **MULTIEQUAL** | `(ram, 0xa9a7cc, 4)` | `(unique, 0x10000277, 4), (unique, 0x10000277, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x49bb67` | **MULTIEQUAL** | `(ram, 0xa9a7d0, 4)` | `(unique, 0x1000027b, 4), (unique, 0x1000027b, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x49bb67` | **MULTIEQUAL** | `(ram, 0xa9a7f0, 4)` | `(unique, 0x1000027f, 4), (unique, 0x1000027f, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 331 | `0x49bb68` | **CALL** | `(unique, 0x100003ab, 4)` | `(ram, 0x536f80, 8), (register, 0x0, 4)` | Direct function call |
| 332 | `0x49bb68` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x49bb68` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x49bb68` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x49bb68` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x49bb68` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x49bb79` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 338 | `0x49bb79` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(unique, 0x10000273, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x49bb79` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(unique, 0x10000277, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x49bb79` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(unique, 0x1000027b, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x49bb79` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(unique, 0x1000027f, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 342 | `0x49bb83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 343 | `0x49bb83` | **PTRSUB** | `(unique, 0x100002ef, 4)` | `(const, 0x0, 4), (const, 0x8a61d8, 4)` | Pointer subtraction or struct field offset access |
| 344 | `0x49bb83` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002ef, 4), (ram, 0xa9a7c8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x49bb8b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3990, 8), (unique, 0x17200, 4)` | Direct function call |
| 346 | `0x49bb8b` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x49bb8b` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x49bb8b` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x49bb8b` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 350 | `0x49bb93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 351 | `0x49bb97` | **CBRANCH** | `` | `(ram, 0x49bbb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x49bb99` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 353 | `0x49bba1` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x0, 4), (const, 0x1a, 4)` | Direct function call |
| 354 | `0x49bba1` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x49bba1` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x49bba1` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x49bba1` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x49bba8` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x1, 4)` | Direct function call |
| 359 | `0x49bba8` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x49bba8` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x49bba8` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x49bba8` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 363 | `0x49bbb0` | **MULTIEQUAL** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (ram, 0xa9a7c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x49bbb0` | **MULTIEQUAL** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (ram, 0xa9a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x49bbb0` | **MULTIEQUAL** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (ram, 0xa9a7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x49bbb0` | **MULTIEQUAL** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (ram, 0xa9a7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 367 | `0x49bbb2` | **CALL** | `` | `(ram, 0x561a00, 8)` | Direct function call |
| 368 | `0x49bbb2` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 369 | `0x49bbb2` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x49bbb2` | **COPY** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4)` | Direct copy/assignment of a value |
| 371 | `0x49bbb2` | **INDIRECT** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x49bbb2` | **COPY** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4)` | Direct copy/assignment of a value |
| 373 | `0x49bbb2` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x49bbb2` | **COPY** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4)` | Direct copy/assignment of a value |
| 375 | `0x49bbb2` | **INDIRECT** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x49bbb2` | **COPY** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x49bbb9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 378 | `0x49bbb9` | **COPY** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4)` | Direct copy/assignment of a value |
| 379 | `0x49bbb9` | **COPY** | `(ram, 0xa9a7cc, 4)` | `(ram, 0xa9a7cc, 4)` | Direct copy/assignment of a value |
| 380 | `0x49bbb9` | **COPY** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4)` | Direct copy/assignment of a value |
| 381 | `0x49bbb9` | **COPY** | `(ram, 0xa9a7f0, 4)` | `(ram, 0xa9a7f0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |