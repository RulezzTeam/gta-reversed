# P-code Listing: `FUN_00585b20`

> **Function:** `FUN_00585b20` | **Entry:** `0x585b20` | **Total ops:** 110

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00585960` | `0x585960` | — | [method.md](../FUN_00585960_0x585960/method.md) | No |
| `FUN_0056e400` | `0x56e400` | — | [method.md](../FUN_0056e400_0x56e400/method.md) | No |
| `FUN_00583530` | `0x583530` | — | [method.md](../FUN_00583530_0x583530/method.md) | No |
| `thunk_FUN_005832f5` | `0x5832f0` | — | [method.md](../thunk_FUN_005832f5_0x5832f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x585b25` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1 | `0x585b25` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x585b25` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x585b25` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x585b25` | **INDIRECT** | `(ram, 0xba67ac, 4)` | `(ram, 0xba67ac, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x585b25` | **INDIRECT** | `(ram, 0xba67b0, 4)` | `(ram, 0xba67b0, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x585b25` | **INDIRECT** | `(ram, 0xba67b4, 4)` | `(ram, 0xba67b4, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x585b25` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x585b25` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x585b25` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x585b25` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x585b25` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x585b25` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x585b2a` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x585b2a` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x585b2d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x585b2f` | **CBRANCH** | `` | `(ram, 0x585be6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x585b35` | **COPY** | `(ram, 0xba67a1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x585b3c` | **CALL** | `` | `(ram, 0x585960, 8)` | Direct function call |
| 19 | `0x585b3c` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x585b3c` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x585b3c` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x585b3c` | **INDIRECT** | `(ram, 0xba67ac, 4)` | `(ram, 0xba67ac, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x585b3c` | **INDIRECT** | `(ram, 0xba67b0, 4)` | `(ram, 0xba67b0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x585b3c` | **INDIRECT** | `(ram, 0xba67b4, 4)` | `(ram, 0xba67b4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x585b3c` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x585b3c` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x585b3c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x585b3c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x585b3c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x585b3c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x585b41` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x585b48` | **CALL** | `` | `(ram, 0x56e400, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 33 | `0x585b48` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x585b48` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x585b48` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x585b48` | **INDIRECT** | `(ram, 0xba67ac, 4)` | `(ram, 0xba67ac, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x585b48` | **INDIRECT** | `(ram, 0xba67b0, 4)` | `(ram, 0xba67b0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x585b48` | **INDIRECT** | `(ram, 0xba67b4, 4)` | `(ram, 0xba67b4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x585b48` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x585b48` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x585b48` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x585b48` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x585b48` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x585b48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x585b55` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa444a1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x585b57` | **CBRANCH** | `` | `(ram, 0x585b62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x585b5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa444a4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x585b60` | **CBRANCH** | `` | `(ram, 0x585b72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x585b62` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x585b6a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x585b72` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x585b72` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x585b7a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x585b7e` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x585b88` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x585b8c` | **CALL** | `` | `(ram, 0x583530, 8), (register, 0x10, 4), (unique, 0x7600, 4)` | Direct function call |
| 57 | `0x585b8c` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x585b8c` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x585b8c` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x585b8c` | **INDIRECT** | `(ram, 0xba67ac, 4)` | `(ram, 0xba67ac, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x585b8c` | **INDIRECT** | `(ram, 0xba67b0, 4)` | `(ram, 0xba67b0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x585b8c` | **INDIRECT** | `(ram, 0xba67b4, 4)` | `(ram, 0xba67b4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x585b8c` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x585b8c` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x585b8c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x585b8c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x585b8c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x585b8c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x585b8c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x585b8c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x585b96` | **CALL** | `` | `(ram, 0x5832f0, 8), (register, 0x10, 4)` | Direct function call |
| 72 | `0x585b96` | **INDIRECT** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x585b96` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x585b96` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x585b96` | **INDIRECT** | `(ram, 0xba67ac, 4)` | `(ram, 0xba67ac, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x585b96` | **INDIRECT** | `(ram, 0xba67b0, 4)` | `(ram, 0xba67b0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x585b96` | **INDIRECT** | `(ram, 0xba67b4, 4)` | `(ram, 0xba67b4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x585b96` | **INDIRECT** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x585b96` | **INDIRECT** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x585b96` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x585b96` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x585b96` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x585b96` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x585b96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x585b96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x585ba7` | **FLOAT_MULT** | `(unique, 0x1000004f, 4)` | `(ram, 0xba67ac, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x585bb2` | **COPY** | `(ram, 0xba67b8, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x585bb7` | **FLOAT_SUB** | `(unique, 0x10000053, 4)` | `(const, 0x43a00000, 4), (unique, 0x1000004f, 4)` | Floating-point subtraction |
| | | | | | |
| 89 | `0x585bbd` | **COPY** | `(ram, 0xba67bc, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x585bc3` | **COPY** | `(ram, 0xba67a1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x585bd6` | **FLOAT_MULT** | `(unique, 0x10000063, 4)` | `(ram, 0xba67ac, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point multiplication |
| | | | | | |
| 92 | `0x585bda` | **FLOAT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x10000063, 4), (const, 0x43600000, 4)` | Floating-point addition |
| | | | | | |
| 93 | `0x585be6` | **MULTIEQUAL** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1), (ram, 0xa444a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x585be6` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x585be6` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x585be6` | **MULTIEQUAL** | `(ram, 0xba67ac, 4)` | `(ram, 0xba67ac, 4), (ram, 0xba67ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x585be6` | **MULTIEQUAL** | `(ram, 0xba67b0, 4)` | `(ram, 0xba67b0, 4), (unique, 0x10000053, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x585be6` | **MULTIEQUAL** | `(ram, 0xba67b4, 4)` | `(ram, 0xba67b4, 4), (unique, 0x10000067, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x585be6` | **MULTIEQUAL** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4), (ram, 0xba67b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x585be6` | **MULTIEQUAL** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4), (ram, 0xba67bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x585be9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 102 | `0x585be9` | **COPY** | `(ram, 0xa444a1, 1)` | `(ram, 0xa444a1, 1)` | Direct copy/assignment of a value |
| 103 | `0x585be9` | **COPY** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1)` | Direct copy/assignment of a value |
| 104 | `0x585be9` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |
| 105 | `0x585be9` | **COPY** | `(ram, 0xba67ac, 4)` | `(ram, 0xba67ac, 4)` | Direct copy/assignment of a value |
| 106 | `0x585be9` | **COPY** | `(ram, 0xba67b0, 4)` | `(ram, 0xba67b0, 4)` | Direct copy/assignment of a value |
| 107 | `0x585be9` | **COPY** | `(ram, 0xba67b4, 4)` | `(ram, 0xba67b4, 4)` | Direct copy/assignment of a value |
| 108 | `0x585be9` | **COPY** | `(ram, 0xba67b8, 4)` | `(ram, 0xba67b8, 4)` | Direct copy/assignment of a value |
| 109 | `0x585be9` | **COPY** | `(ram, 0xba67bc, 4)` | `(ram, 0xba67bc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |