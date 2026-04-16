# P-code Listing: `FUN_0069f9a0`

> **Function:** `FUN_0069f9a0` | **Entry:** `0x69f9a0` | **Total ops:** 220

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0069edc0` | `0x69edc0` | — | [method.md](../FUN_0069edc0_0x69edc0/method.md) | No |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |
| `_free` | `0x8213ae` | — | [method.md](../free_0x8213ae/method.md) | No |
| `FUN_00538860` | `0x538860` | — | [method.md](../FUN_00538860_0x538860/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00538950` | `0x538950` | — | [method.md](../FUN_00538950_0x538950/method.md) | No |
| `FUN_0069f940` | `0x69f940` | — | [method.md](../FUN_0069f940_0x69f940/method.md) | No |
| `_strncmp` | `0x8214d0` | — | [method.md](../strncmp_0x8214d0/method.md) | No |
| `FUN_0069f490` | `0x69f490` | — | [method.md](../FUN_0069f490_0x69f490/method.md) | No |
| `FUN_0069f5d0` | `0x69f5d0` | — | [method.md](../FUN_0069f5d0_0x69f5d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| bool | bool | — |
| void * | void | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69f9b5` | **CALL** | `` | `(ram, 0x69edc0, 8), (const, 0x1, 4)` | Direct function call |
| 1 | `0x69f9b5` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x69f9b5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100001df, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x69f9b5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x69f9b5` | **COPY** | `(unique, 0x100001df, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x69f9bf` | **CALL** | `` | `(ram, 0x5387d0, 8), (unique, 0x10000182, 4)` | Direct function call |
| 6 | `0x69f9bf` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x69f9bf` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x69f9bf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x69f9bf` | **PTRSUB** | `(unique, 0x10000182, 4)` | `(const, 0x0, 4), (const, 0x858b54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x69f9c4` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 11 | `0x69f9c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x69f9c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x69f9c7` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 14 | `0x69f9c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x69f9cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x69f9d1` | **CBRANCH** | `` | `(ram, 0x69f9df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x69f9d4` | **CALL** | `` | `(ram, 0x8213ae, 8), (unique, 0x17200, 4)` | Direct function call |
| 18 | `0x69f9d4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 19 | `0x69f9d4` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x69f9d4` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x69f9df` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 22 | `0x69f9df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x69f9e2` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 24 | `0x69f9e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x69f9e2` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x69f9e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x69f9e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001f3, 4)` | Load value from memory address |
| 28 | `0x69f9e5` | **CAST** | `(unique, 0x100001f3, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x69f9e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x69f9e9` | **CBRANCH** | `` | `(ram, 0x69f9f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x69f9ec` | **CALL** | `` | `(ram, 0x8213ae, 8), (unique, 0x17200, 4)` | Direct function call |
| 32 | `0x69f9ec` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 33 | `0x69f9ec` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x69f9ec` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x69f9f6` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 36 | `0x69f9f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x69f9f6` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x69f9f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x69f9f9` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(register, 0x4, 4), (const, 0x23, 4)` | Integer addition |
| 40 | `0x69f9f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x69f9f9` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x69f9f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x69f9fd` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 44 | `0x69f9fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x69fa02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x69fa02` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x69fa04` | **COPY** | `(unique, 0x1000017e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x69fa09` | **COPY** | `(unique, 0x10000181, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x69fa0e` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 50 | `0x69fa0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x69fa0e` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x69fa0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x69fa11` | **CALL** | `` | `(ram, 0x538860, 8)` | Direct function call |
| 54 | `0x69fa11` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x69fa11` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x69fa11` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x69fa1e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x69fa28` | **CALL** | `` | `(ram, 0x821bb5, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 59 | `0x69fa28` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x69fa28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x69fa28` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x69fa28` | **COPY** | `(unique, 0x1000018a, 4)` | `(const, 0x8656e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x69fa2d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x69fa37` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x538900, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 65 | `0x69fa37` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x69fa37` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x69fa37` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x69fa37` | **PTRSUB** | `(unique, 0x10000186, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x69fa43` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 70 | `0x69fa43` | **CBRANCH** | `` | `(ram, 0x69fba7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x69fa43` | **COPY** | `(unique, 0x100001d3, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x69fa4b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x69fa51` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 74 | `0x69fa51` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x69fa51` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x69fa51` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x69fa59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x69fa5c` | **CBRANCH** | `` | `(ram, 0x69fba7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x69fa63` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 80 | `0x69fa69` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 81 | `0x69fa69` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x69fa69` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x69fa69` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x69fa71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x69fa74` | **CBRANCH** | `` | `(ram, 0x69fba7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x69fa7a` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x69fa82` | **BRANCH** | `` | `(ram, 0x69fa88, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x69fa88` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001d3, 4), (register, 0x1c, 4), (register, ...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x69fa88` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1), (ram, 0xb72910, 1...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x69fa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x69fa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x69fa88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x69fa88` | **MULTIEQUAL** | `(unique, 0x1000017c, 1)` | `(unique, 0x1000017e, 1), (unique, 0x1000017c, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x69fa88` | **MULTIEQUAL** | `(unique, 0x1000017f, 1)` | `(unique, 0x10000181, 1), (unique, 0x1000017f, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x69fa8e` | **CBRANCH** | `` | `(ram, 0x69fa9c, 1), (unique, 0x1000017c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x69fa96` | **CBRANCH** | `` | `(ram, 0x69fb64, 1), (unique, 0x1000017f, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x69fa9e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 98 | `0x69faa4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x69faab` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x69f940, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 100 | `0x69faab` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x69faab` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x69faab` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x69faab` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x69fab0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x69fab2` | **CBRANCH** | `` | `(ram, 0x69fba7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x69fabc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 107 | `0x69fabe` | **CBRANCH** | `` | `(ram, 0x69fa88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x69fac2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 109 | `0x69facc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 110 | `0x69facc` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x69facc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x69facc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x69facc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x69facc` | **COPY** | `(unique, 0x10000192, 4)` | `(const, 0x870f68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x69fad4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x69fad6` | **CBRANCH** | `` | `(ram, 0x69faf2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x69fadd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x69fae6` | **CALL** | `` | `(ram, 0x69f490, 8), (stack, 0xffffffffffffffc0, 4), (regi...` | Direct function call |
| 119 | `0x69fae6` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x69fae6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x69fae6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x69fae6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x69faeb` | **COPY** | `(unique, 0x1000017d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x69faf0` | **BRANCH** | `` | `(ram, 0x69fa88, 1)` | Unconditional jump to target address |
| | | | | | |
| 125 | `0x69faf4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 126 | `0x69fafe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 127 | `0x69fafe` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x69fafe` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x69fafe` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x69fafe` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x19d, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x69fafe` | **COPY** | `(unique, 0x1000018e, 4)` | `(const, 0x870f60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x69fb06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x69fb08` | **CBRANCH** | `` | `(ram, 0x69fb27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x69fb0f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x69fb18` | **CALL** | `` | `(ram, 0x69f5d0, 8), (stack, 0xffffffffffffffc0, 4), (regi...` | Direct function call |
| 136 | `0x69fb18` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x69fb18` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x69fb18` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x69fb18` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x69fb1d` | **COPY** | `(unique, 0x10000180, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x69fb22` | **BRANCH** | `` | `(ram, 0x69fa88, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x69fb2b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x69fb2d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 144 | `0x69fb2f` | **CBRANCH** | `` | `(ram, 0x69fa84, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 145 | `0x69fb2f` | **COPY** | `(unique, 0x100001c7, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x69fb35` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x69fb35` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x69fb35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x69fb35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x69fb35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x69fb37` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffaf, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 152 | `0x69fb3d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 153 | `0x69fb3d` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x69fb3d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x69fb3d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x69fb3d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x69fb45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 158 | `0x69fb48` | **CBRANCH** | `` | `(ram, 0x69fbb3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x69fb52` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 160 | `0x69fb53` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 161 | `0x69fb54` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 162 | `0x69fb57` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (stack, 0xffffffffffffffc0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 163 | `0x69fb5d` | **CBRANCH** | `` | `(ram, 0x69fb35, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 164 | `0x69fb5d` | **COPY** | `(unique, 0x100001cb, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x69fb64` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 166 | `0x69fb64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x69fb64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x69fb67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 169 | `0x69fb69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 170 | `0x69fb6c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x69fb6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x69fb70` | **CBRANCH** | `` | `(ram, 0x69fb7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x69fb72` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 174 | `0x69fb72` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Integer addition |
| 175 | `0x69fb72` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 176 | `0x69fb72` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x69fb72` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x69fb72` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x69fb72` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 180 | `0x69fb74` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 181 | `0x69fb74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x69fb74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x69fb77` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 184 | `0x69fb78` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x69fb7b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 186 | `0x69fb7d` | **CBRANCH** | `` | `(ram, 0x69fb72, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x69fb7f` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 188 | `0x69fb85` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(register, 0x1c, 4), (const, 0x24, 4)` | Integer addition |
| 189 | `0x69fb85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x414e504...` | Store value to memory address |
| 190 | `0x69fb85` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x69fb85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x69fb8e` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(register, 0x1c, 4), (const, 0x28, 4)` | Integer addition |
| 193 | `0x69fb8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x454d, 2)` | Store value to memory address |
| 194 | `0x69fb8e` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x69fb8e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x69fb98` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(register, 0x1c, 4), (const, 0x2a, 4)` | Integer addition |
| 197 | `0x69fb98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 198 | `0x69fb98` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x69fb98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x69fb9b` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(register, 0x1c, 4), (const, 0x23, 4)` | Integer addition |
| 201 | `0x69fb9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 202 | `0x69fb9b` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x69fb9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x69fba6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 205 | `0x69fba6` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x69fba7` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(register, 0x1c, 4), (const, 0x23, 4)` | Integer addition |
| 207 | `0x69fba7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 208 | `0x69fba7` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100001d3, 4), (unique, 0x100001d3, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x69fba7` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x69fba7` | **MULTIEQUAL** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (ram, 0xb72910, 1), (ram, 0xb72910, 1...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x69fba7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x69fbb2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 213 | `0x69fbb2` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x69fbb8` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x23, 4)` | Integer addition |
| 215 | `0x69fbb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 216 | `0x69fbb8` | **INDIRECT** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x69fbb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x69fbc2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 219 | `0x69fbc2` | **COPY** | `(ram, 0xb72910, 1)` | `(ram, 0xb72910, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |