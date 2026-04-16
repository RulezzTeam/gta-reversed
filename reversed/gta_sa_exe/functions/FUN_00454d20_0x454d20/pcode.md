# P-code Listing: `FUN_00454d20`

> **Function:** `FUN_00454d20` | **Entry:** `0x454d20` | **Total ops:** 250

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156aa10` | `0x464d50` | — | [method.md](../thunk_FUN_0156aa10_0x464d50/method.md) | No |
| `thunk_FUN_015635c0` | `0x43d1f0` | — | [method.md](../thunk_FUN_015635c0_0x43d1f0/method.md) | No |
| `FUN_0056d2a0` | `0x56d2a0` | — | [method.md](../FUN_0056d2a0_0x56d2a0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0056d200` | `0x56d200` | — | [method.md](../FUN_0056d200_0x56d200/method.md) | No |
| `FUN_004549a0` | `0x4549a0` | — | [method.md](../FUN_004549a0_0x4549a0/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `thunk_FUN_0156cf30` | `0x441390` | — | [method.md](../thunk_FUN_0156cf30_0x441390/method.md) | No |
| `thunk_FUN_00401527` | `0x454ae0` | — | [method.md](../thunk_FUN_00401527_0x454ae0/method.md) | No |
| `FUN_0073b240` | `0x73b240` | — | [method.md](../FUN_0073b240_0x73b240/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x454d28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f851, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x454d2d` | **CBRANCH** | `` | `(ram, 0x454e6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x454d33` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 3 | `0x454d33` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x454d33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x454d37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (ram, 0x8cd5d4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x454d3e` | **CBRANCH** | `` | `(ram, 0x454d67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x454d40` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x464d50, 8)` | Direct function call |
| 8 | `0x454d40` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x454d40` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x454d40` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x454d40` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x454d40` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x454d40` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x454d40` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x454d45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x454d47` | **CBRANCH** | `` | `(ram, 0x454e6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x454d4d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x43d1f0, 8)` | Direct function call |
| 18 | `0x454d4d` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x454d4d` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x454d4d` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x454d4d` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x454d4d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x454d4d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x454d4d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x454d52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x454d54` | **CBRANCH** | `` | `(ram, 0x454e6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x454d5a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56d2a0, 8)` | Direct function call |
| 28 | `0x454d5a` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x454d5a` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x454d5a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x454d5a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x454d5a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x454d5a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x454d5a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x454d5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x454d61` | **CBRANCH** | `` | `(ram, 0x454e6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x454d67` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 38 | `0x454d67` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x454d67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x15, 1)` | Integer equality comparison (==) |
| 40 | `0x454d67` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x454d67` | **MULTIEQUAL** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (ram, 0x8cd5f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x454d67` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x454d67` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x454d67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x454d67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x454d67` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x454d67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x454d6b` | **CBRANCH** | `` | `(ram, 0x454d7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x454d6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x1, 4)` | Direct function call |
| 50 | `0x454d6f` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x454d6f` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x454d6f` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x454d6f` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x454d6f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x454d6f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x454d6f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x454d77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 58 | `0x454d79` | **CBRANCH** | `` | `(ram, 0x454e6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x454d7f` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 60 | `0x454d7f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x454d7f` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x454d7f` | **MULTIEQUAL** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (ram, 0x8cd5f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x454d7f` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x454d7f` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x454d7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x454d7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x454d7f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x454d7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x454d83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (ram, 0x8cd5f4, 2)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x454d8a` | **CBRANCH** | `` | `(ram, 0x454e34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x454d90` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56d200, 8)` | Direct function call |
| 72 | `0x454d90` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x454d90` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x454d90` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x454d90` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x454d90` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x454d90` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x454d90` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x454d95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x454d97` | **CBRANCH** | `` | `(ram, 0x454e34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x454d9d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x454da4` | **CALL** | `(unique, 0x1000017b, 4)` | `(ram, 0x4549a0, 8), (unique, 0x7600, 4)` | Direct function call |
| 83 | `0x454da4` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x454da4` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x454da4` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x454da4` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x454da4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x454da9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 89 | `0x454dab` | **FLOAT_SUB** | `(unique, 0x10000068, 4)` | `(unique, 0xa900, 4), (const, 0x44b8e000, 4)` | Floating-point subtraction |
| | | | | | |
| 90 | `0x454db1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x454db1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x454db4` | **FLOAT_SUB** | `(unique, 0x100000a8, 4)` | `(unique, 0xa900, 4), (const, 0xc4cf4000, 4)` | Floating-point subtraction |
| | | | | | |
| 93 | `0x454dbc` | **FLOAT_MULT** | `(unique, 0x100000a0, 4)` | `(unique, 0x100000a8, 4), (unique, 0x100000a8, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x454dc0` | **FLOAT_MULT** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000068, 4), (unique, 0x10000068, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x454dc2` | **FLOAT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x1000007c, 4), (unique, 0x100000a0, 4)` | Floating-point addition |
| | | | | | |
| 96 | `0x454dc4` | **FLOAT_SQRT** | `(unique, 0x10000088, 4)` | `(unique, 0x10000080, 4)` | Floating-point square root |
| | | | | | |
| 97 | `0x454dca` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000088, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| | | | | | |
| 98 | `0x454dd5` | **CBRANCH** | `` | `(ram, 0x454e6b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x454ddb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x454de0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x454de7` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x451cf000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x454def` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x44970000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x454df7` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x454dff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4549a0, 8), (unique, 0x7600, 4)` | Direct function call |
| 105 | `0x454dff` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x454dff` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x454dff` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x454dff` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x454dff` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x7600, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x454dff` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x454dff` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x454dff` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x454e05` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x454e0a` | **CALL** | `(unique, 0x1000017f, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 115 | `0x454e0a` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x454e0a` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x454e0a` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x454e0a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x454e0a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x454e0a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x454e0a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x454e0a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x454e0f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x454e0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x454e12` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 126 | `0x454e19` | **FLOAT_MULT** | `(unique, 0x10000114, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 127 | `0x454e1d` | **FLOAT_MULT** | `(unique, 0x100000f0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 128 | `0x454e1f` | **FLOAT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x100000f0, 4), (unique, 0x10000114, 4)` | Floating-point addition |
| | | | | | |
| 129 | `0x454e21` | **FLOAT_SQRT** | `(unique, 0x100000fc, 4)` | `(unique, 0x100000f4, 4)` | Floating-point square root |
| | | | | | |
| 130 | `0x454e27` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000fc, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| | | | | | |
| 131 | `0x454e32` | **CBRANCH** | `` | `(ram, 0x454e6b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x454e34` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x454e34` | **MULTIEQUAL** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (ram, 0x8cd5f4, 2), (ram, 0x8cd5f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x454e34` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x454e34` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x454e34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x454e34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x454e34` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x454e39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f065, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 140 | `0x454e3b` | **CBRANCH** | `` | `(ram, 0x454e4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x454e3d` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 142 | `0x454e3d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x454e3d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| 144 | `0x454e3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x454e41` | **CBRANCH** | `` | `(ram, 0x454e4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x454e43` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 147 | `0x454e43` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x454e43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x16e, 2)` | Integer inequality comparison (!=) |
| 149 | `0x454e43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x454e49` | **CBRANCH** | `` | `(ram, 0x454e6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x454e4b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441390, 8)` | Direct function call |
| 152 | `0x454e4b` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x454e4b` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x454e4b` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x454e4b` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x454e4b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x454e4b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x454e4b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x454e50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 160 | `0x454e52` | **CBRANCH** | `` | `(ram, 0x454e72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x454e54` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 162 | `0x454e54` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x454e54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x454e59` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x454ae0, 8), (unique, 0x17100, 2)` | Direct function call |
| 165 | `0x454e59` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x454e59` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x454e59` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x454e59` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x454e59` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x454e59` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x454e59` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x454e5f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73b240, 8), (register, 0x0, 4)` | Direct function call |
| 173 | `0x454e5f` | **INDIRECT** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x454e5f` | **INDIRECT** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x454e5f` | **INDIRECT** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x454e5f` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x454e5f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x454e5f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x454e5f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 180 | `0x454e67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x454e69` | **CBRANCH** | `` | `(ram, 0x454e72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x454e6b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 183 | `0x454e6b` | **COPY** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2)` | Direct copy/assignment of a value |
| 184 | `0x454e6b` | **COPY** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2)` | Direct copy/assignment of a value |
| 185 | `0x454e6b` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 186 | `0x454e6b` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 187 | `0x454e6b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 188 | `0x454e6b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 189 | `0x454e6b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 190 | `0x454e6b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 191 | `0x454e6b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 192 | `0x454e6b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 193 | `0x454e6b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 194 | `0x454e6b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x454e71` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 196 | `0x454e71` | **COPY** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2)` | Direct copy/assignment of a value |
| 197 | `0x454e71` | **COPY** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2)` | Direct copy/assignment of a value |
| 198 | `0x454e71` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 199 | `0x454e71` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 200 | `0x454e71` | **COPY** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2)` | Direct copy/assignment of a value |
| 201 | `0x454e71` | **COPY** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2)` | Direct copy/assignment of a value |
| 202 | `0x454e71` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 203 | `0x454e71` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 204 | `0x454e71` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 205 | `0x454e71` | **COPY** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2)` | Direct copy/assignment of a value |
| 206 | `0x454e71` | **COPY** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2)` | Direct copy/assignment of a value |
| 207 | `0x454e71` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 208 | `0x454e71` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 209 | `0x454e71` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 210 | `0x454e71` | **COPY** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2)` | Direct copy/assignment of a value |
| 211 | `0x454e71` | **COPY** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2)` | Direct copy/assignment of a value |
| 212 | `0x454e71` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 213 | `0x454e71` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 214 | `0x454e71` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 215 | `0x454e71` | **COPY** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2)` | Direct copy/assignment of a value |
| 216 | `0x454e71` | **COPY** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2)` | Direct copy/assignment of a value |
| 217 | `0x454e71` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 218 | `0x454e71` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 219 | `0x454e71` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 220 | `0x454e71` | **COPY** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2)` | Direct copy/assignment of a value |
| 221 | `0x454e71` | **COPY** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2)` | Direct copy/assignment of a value |
| 222 | `0x454e71` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 223 | `0x454e71` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 224 | `0x454e71` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 225 | `0x454e71` | **COPY** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2)` | Direct copy/assignment of a value |
| 226 | `0x454e71` | **COPY** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2)` | Direct copy/assignment of a value |
| 227 | `0x454e71` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 228 | `0x454e71` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 229 | `0x454e71` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 230 | `0x454e71` | **COPY** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2)` | Direct copy/assignment of a value |
| 231 | `0x454e71` | **COPY** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2)` | Direct copy/assignment of a value |
| 232 | `0x454e71` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 233 | `0x454e71` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 234 | `0x454e71` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 235 | `0x454e71` | **COPY** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2)` | Direct copy/assignment of a value |
| 236 | `0x454e71` | **COPY** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2)` | Direct copy/assignment of a value |
| 237 | `0x454e71` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 238 | `0x454e71` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 239 | `0x454e71` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 240 | `0x454e72` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 241 | `0x454e72` | **MULTIEQUAL** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2), (ram, 0x8cd5d4, 2)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x454e72` | **MULTIEQUAL** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2), (ram, 0x8cd5f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x454e72` | **MULTIEQUAL** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1), (ram, 0xb5f851, 1)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x454e72` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 245 | `0x454e78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 246 | `0x454e78` | **COPY** | `(ram, 0x8cd5d4, 2)` | `(ram, 0x8cd5d4, 2)` | Direct copy/assignment of a value |
| 247 | `0x454e78` | **COPY** | `(ram, 0x8cd5f4, 2)` | `(ram, 0x8cd5f4, 2)` | Direct copy/assignment of a value |
| 248 | `0x454e78` | **COPY** | `(ram, 0xb5f851, 1)` | `(ram, 0xb5f851, 1)` | Direct copy/assignment of a value |
| 249 | `0x454e78` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |