# P-code Listing: `FUN_01089030`

> **Function:** `FUN_01089030` | **Entry:** `0x1089030` | **Total ops:** 593

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `FUN_010893b0` | `0x10893b0` | — | [method.md](../FUN_010893b0_0x10893b0/method.md) | No |
| `?` | `(ram, 0x155797e, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557982, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557986, 4)` | — | — | Yes |
| `?` | `(ram, 0x155798a, 4)` | — | — | Yes |
| `FUN_01089240` | `0x1089240` | — | [method.md](../FUN_01089240_0x1089240/method.md) | No |
| `?` | `(ram, 0x155798e, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557992, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1089036` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x108903a` | **CBRANCH** | `` | `(ram, 0x108904c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1089044` | **CALL** | `` | `(ram, 0x115ae00, 8), (stack, 0x14, 4), (const, 0x0, 4), (...` | Direct function call |
| 3 | `0x1089044` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1089044` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1089044` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1089044` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1089044` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1089044` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1089044` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1089044` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1089044` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1089044` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1089044` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1089044` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1089044` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1089044` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1089044` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x108904c` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x108904c` | **MULTIEQUAL** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (ram, 0x155797e, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x108904c` | **MULTIEQUAL** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (ram, 0x1557982, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x108904c` | **MULTIEQUAL** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (ram, 0x1557986, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x108904c` | **MULTIEQUAL** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (ram, 0x155798a, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x108904c` | **MULTIEQUAL** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (ram, 0x155798e, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x108904c` | **MULTIEQUAL** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (ram, 0x1557992, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x108904c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x108904c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x108904c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x108904c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x108904c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x108904c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x108904c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x108904c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x1089052` | **CALL** | `` | `(ram, 0x10893b0, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 34 | `0x1089052` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1089052` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1089052` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1089052` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1089052` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x1089052` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x1089052` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1089052` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1089052` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1089052` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1089052` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1089052` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1089052` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1089052` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1089052` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x108905a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x1089061` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x1089068` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x1089078` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155797e, 4), (const, 0x0, 4), (const, 0x0, 4), (c...` | Indirect (virtual/computed) function call |
| 53 | `0x1089078` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1089078` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1089078` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1089078` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1089078` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1089078` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1089078` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1089078` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1089078` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1089078` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1089078` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1089078` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1089078` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1089078` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1089078` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1089078` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1089078` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1089078` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x1089081` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x1089085` | **CBRANCH** | `` | `(ram, 0x1089204, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x108908b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x108908f` | **CBRANCH** | `` | `(ram, 0x108909a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x1089091` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x1089098` | **BRANCH** | `` | `(ram, 0x10890a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 77 | `0x108909a` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x10890a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x10890c8` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557982, 4), (register, 0x0, 4), (stack, 0x4, 4),...` | Indirect (virtual/computed) function call |
| 80 | `0x10890c8` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x10890c8` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x10890c8` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x10890c8` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x10890c8` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x10890c8` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x10890c8` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x10890c8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x10890c8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x10890c8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x10890c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x10890c8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x10890c8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x10890c8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x10890c8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x10890c8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x10890c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x10890c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x10890d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x10890d5` | **CBRANCH** | `` | `(ram, 0x1089107, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x10890d7` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 101 | `0x10890d7` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x10890d7` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x10890d7` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x10890d7` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x10890d7` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x10890d7` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x10890d7` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x10890d7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x10890d7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x10890d7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x10890d7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x10890d7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x10890d7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x10890d7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x10890d7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x10890d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x10890d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x10890d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x10890dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x431, 4)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x10890e2` | **CBRANCH** | `` | `(ram, 0x10890f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x10890e4` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 122 | `0x10890e4` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x10890e4` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x10890e4` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x10890e4` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x10890e4` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x10890e4` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x10890e4` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x10890e4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x10890e4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x10890e4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x10890e4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x10890e4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x10890e4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x10890e4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x10890e4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x10890e4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x10890e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x10890e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x10890ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x430, 4)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x10890ef` | **CBRANCH** | `` | `(ram, 0x1089107, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x10890f1` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x10890f1` | **MULTIEQUAL** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (ram, 0x155797e, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x10890f1` | **MULTIEQUAL** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (ram, 0x1557982, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x10890f1` | **MULTIEQUAL** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (ram, 0x1557986, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x10890f1` | **MULTIEQUAL** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (ram, 0x155798a, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x10890f1` | **MULTIEQUAL** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (ram, 0x155798e, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x10890f1` | **MULTIEQUAL** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (ram, 0x1557992, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x10890f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x10890f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x10890f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x10890f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x10890f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x10890f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x10890f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x10890f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x10890f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x10890f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x10890f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x10890fe` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557986, 4), (stack, 0xfffffffffffffff8, 4), (sta...` | Indirect (virtual/computed) function call |
| 161 | `0x10890fe` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x10890fe` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x10890fe` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x10890fe` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x10890fe` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x10890fe` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x10890fe` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x10890fe` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x10890fe` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x10890fe` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x10890fe` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x10890fe` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x10890fe` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x10890fe` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x10890fe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x10890fe` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x10890fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x10890fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x1089107` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 180 | `0x1089107` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x1089107` | **MULTIEQUAL** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (ram, 0x155797e, 4), (ram, 0x155797e...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x1089107` | **MULTIEQUAL** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (ram, 0x1557982, 4), (ram, 0x1557982...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x1089107` | **MULTIEQUAL** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (ram, 0x1557986, 4), (ram, 0x1557986...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x1089107` | **MULTIEQUAL** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (ram, 0x155798a, 4), (ram, 0x155798a...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x1089107` | **MULTIEQUAL** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (ram, 0x155798e, 4), (ram, 0x155798e...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x1089107` | **MULTIEQUAL** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (ram, 0x1557992, 4), (ram, 0x1557992...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x1089107` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x1089107` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x1089107` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x1089107` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x1089107` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x1089107` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x1089107` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x1089107` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x1089107` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x1089107` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x1089107` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x108910b` | **CBRANCH** | `` | `(ram, 0x10891d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x1089111` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x108911a` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x108911d` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x1089120` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x1089123` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x1089126` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x1089129` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x1089134` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155798a, 4), (stack, 0xfffffffffffffff4, 4), (con...` | Indirect (virtual/computed) function call |
| 207 | `0x1089134` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x1089134` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x1089134` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x1089134` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1089134` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1089134` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1089134` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1089134` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1089134` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1089134` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1089134` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1089134` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1089134` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1089134` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1089134` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1089134` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1089134` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1089134` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x108913d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 226 | `0x1089141` | **CBRANCH** | `` | `(ram, 0x108917f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x1089143` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 228 | `0x108914d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1089240, 8), (stack, 0xfffffffffffffff4, 4), (con...` | Direct function call |
| 229 | `0x108914d` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x108914d` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x108914d` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x108914d` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x108914d` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x108914d` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x108914d` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x108914d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x108914d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x108914d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x108914d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x108914d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x108914d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x108914d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x108914d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x108914d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x108914d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x108914d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x1089158` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 248 | `0x108915c` | **CBRANCH** | `` | `(ram, 0x108917d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x108915e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 250 | `0x1089162` | **CBRANCH** | `` | `(ram, 0x1089179, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x1089167` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x4, 4)` | Store value to memory address |
| 252 | `0x1089167` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1089167` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1089167` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1089167` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x1089167` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1089167` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1089167` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 259 | `0x108916d` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 260 | `0x108916d` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x108916d` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x108916d` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x108916d` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x108916d` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x108916d` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x108916d` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x108916d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x108916d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x108916d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x108916d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x108916d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x108916d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x108916d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x108916d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x108916d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x108916d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x108916d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 278 | `0x1089176` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 279 | `0x1089176` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x1089176` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x1089176` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x1089176` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1089176` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1089176` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1089176` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1089176` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x108917f` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 288 | `0x108917f` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x108917f` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x108917f` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x108917f` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x108917f` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x108917f` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x108917f` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x108917f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x108917f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x108917f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x108917f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x108917f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x108917f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x108917f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x108917f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x108917f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x108917f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x108917f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 306 | `0x108918a` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x420, 4)` | Integer equality comparison (==) |
| | | | | | |
| 307 | `0x108918c` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 308 | `0x108918e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 309 | `0x1089192` | **CBRANCH** | `` | `(ram, 0x10891b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x1089194` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 311 | `0x1089198` | **CBRANCH** | `` | `(ram, 0x10891af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x108919d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x3, 4)` | Store value to memory address |
| 313 | `0x108919d` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x108919d` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x108919d` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x108919d` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x108919d` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x108919d` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x108919d` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 320 | `0x10891a3` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 321 | `0x10891a3` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x10891a3` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x10891a3` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x10891a3` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x10891a3` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x10891a3` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x10891a3` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x10891a3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x10891a3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x10891a3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x10891a3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x10891a3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x10891a3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x10891a3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x10891a3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x10891a3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x48c00, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x10891a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x10891a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x10891ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 340 | `0x10891ac` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x10891ac` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x10891ac` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x10891ac` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x10891ac` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x10891ac` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x10891ac` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x10891ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 348 | `0x10891b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 349 | `0x10891b3` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x10891b3` | **MULTIEQUAL** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (ram, 0x155797e, 4), (ram, 0x155797e...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x10891b3` | **MULTIEQUAL** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (ram, 0x1557982, 4), (ram, 0x1557982...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x10891b3` | **MULTIEQUAL** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (ram, 0x1557986, 4), (ram, 0x1557986...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x10891b3` | **MULTIEQUAL** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (ram, 0x155798a, 4), (ram, 0x155798a...` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x10891b3` | **MULTIEQUAL** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (ram, 0x155798e, 4), (ram, 0x155798e...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x10891b3` | **MULTIEQUAL** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (ram, 0x1557992, 4), (ram, 0x1557992...` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x10891b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x10891b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x10891b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x10891b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x10891b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x10891b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x10891b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x10891b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x10891b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x48c00, 4), (unique, 0x48c00, 4), (stack, 0xfff...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x10891b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x10891b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 367 | `0x10891b7` | **CBRANCH** | `` | `(ram, 0x10891d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x10891bd` | **CALLIND** | `` | `(ram, 0x155798e, 4), (stack, 0xfffffffffffffff4, 4)` | Indirect (virtual/computed) function call |
| 369 | `0x10891bd` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x10891bd` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x10891bd` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x10891bd` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x10891bd` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x10891bd` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x10891bd` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x10891bd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x10891bd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x10891bd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x10891bd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x10891bd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x10891bd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x10891bd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x10891bd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x10891bd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x10891bd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x10891bd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 387 | `0x10891c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 388 | `0x10891c7` | **CBRANCH** | `` | `(ram, 0x10891d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 389 | `0x10891cd` | **CALLIND** | `` | `(ram, 0x1557992, 4), (stack, 0xfffffffffffffff4, 4)` | Indirect (virtual/computed) function call |
| 390 | `0x10891cd` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x10891cd` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x10891cd` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x10891cd` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x10891cd` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x10891cd` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x10891cd` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x10891cd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x10891cd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x10891cd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x10891cd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x10891cd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x10891cd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x10891cd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x10891cd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x10891cd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x10891cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x10891cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 408 | `0x10891d3` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x10891d3` | **MULTIEQUAL** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (ram, 0x155797e, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x10891d3` | **MULTIEQUAL** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (ram, 0x1557982, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x10891d3` | **MULTIEQUAL** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (ram, 0x1557986, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x10891d3` | **MULTIEQUAL** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (ram, 0x155798a, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x10891d3` | **MULTIEQUAL** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (ram, 0x155798e, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x10891d3` | **MULTIEQUAL** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (ram, 0x1557992, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 415 | `0x10891d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 416 | `0x10891dd` | **CBRANCH** | `` | `(ram, 0x10891f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 417 | `0x10891e2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x2, 4)` | Store value to memory address |
| 418 | `0x10891e2` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x10891e2` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x10891e2` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x10891e2` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x10891e2` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x10891e2` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x10891e2` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 425 | `0x10891e8` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 426 | `0x10891e8` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x10891e8` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x10891e8` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x10891e8` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x10891e8` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x10891e8` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x10891e8` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x10891e8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x10891e8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x10891e8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x10891e8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x10891e8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x10891e8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x10891e8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x10891e8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x10891e8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x10891e8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x10891e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 444 | `0x10891f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 445 | `0x10891f1` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x10891f1` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x10891f1` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x10891f1` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x10891f1` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x10891f1` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x10891f1` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x10891f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 453 | `0x10891f8` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x10891f8` | **MULTIEQUAL** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (ram, 0x155797e, 4), (ram, 0x155797e...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x10891f8` | **MULTIEQUAL** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (ram, 0x1557982, 4), (ram, 0x1557982...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x10891f8` | **MULTIEQUAL** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (ram, 0x1557986, 4), (ram, 0x1557986...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x10891f8` | **MULTIEQUAL** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (ram, 0x155798a, 4), (ram, 0x155798a...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x10891f8` | **MULTIEQUAL** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (ram, 0x155798e, 4), (ram, 0x155798e...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x10891f8` | **MULTIEQUAL** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (ram, 0x1557992, 4), (ram, 0x1557992...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x10891f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x10891f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x10891f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x10891f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x10891f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x10891f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x10891f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x10891f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x10891f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x10891f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x10891f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 471 | `0x10891fc` | **CALLIND** | `` | `(ram, 0x1557992, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 472 | `0x10891fc` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x10891fc` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x10891fc` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x10891fc` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x10891fc` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x10891fc` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x10891fc` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x10891fc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x10891fc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x10891fc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x10891fc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x10891fc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x10891fc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x10891fc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x10891fc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x10891fc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x10891fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x10891fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 490 | `0x1089202` | **BRANCH** | `` | `(ram, 0x1089223, 1)` | Unconditional jump to target address |
| | | | | | |
| 491 | `0x1089204` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 492 | `0x1089208` | **CBRANCH** | `` | `(ram, 0x108921f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x108920d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x1, 4)` | Store value to memory address |
| 494 | `0x108920d` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x108920d` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x108920d` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x108920d` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x108920d` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x108920d` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x108920d` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 501 | `0x1089213` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 502 | `0x1089213` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x1089213` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x1089213` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x1089213` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x1089213` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x1089213` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x1089213` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x1089213` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x1089213` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x1089213` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x1089213` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x1089213` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x1089213` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x1089213` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x1089213` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x1089213` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x1089213` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x1089213` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 520 | `0x108921c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 521 | `0x108921c` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x108921c` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x108921c` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x108921c` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x108921c` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x108921c` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x108921c` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x108921c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 529 | `0x1089223` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 530 | `0x1089223` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x1089223` | **MULTIEQUAL** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (ram, 0x155797e, 4), (ram, 0x155797e...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x1089223` | **MULTIEQUAL** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (ram, 0x1557982, 4), (ram, 0x1557982...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x1089223` | **MULTIEQUAL** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (ram, 0x1557986, 4), (ram, 0x1557986...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x1089223` | **MULTIEQUAL** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (ram, 0x155798a, 4), (ram, 0x155798a...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x1089223` | **MULTIEQUAL** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (ram, 0x155798e, 4), (ram, 0x155798e...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x1089223` | **MULTIEQUAL** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (ram, 0x1557992, 4), (ram, 0x1557992...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x1089223` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x1089223` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x1089223` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x1089223` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x1089223` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x1089223` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x1089223` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x1089223` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x1089223` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x1089223` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x1089223` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 548 | `0x1089227` | **CBRANCH** | `` | `(ram, 0x1089233, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 549 | `0x108922d` | **CALLIND** | `` | `(ram, 0x1557992, 4), (stack, 0xfffffffffffffff4, 4)` | Indirect (virtual/computed) function call |
| 550 | `0x108922d` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x108922d` | **INDIRECT** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x108922d` | **INDIRECT** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x108922d` | **INDIRECT** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x108922d` | **INDIRECT** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x108922d` | **INDIRECT** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x108922d` | **INDIRECT** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x108922d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x108922d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x108922d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x108922d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x108922d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x108922d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x108922d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x108922d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x108922d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x108922d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x108922d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 568 | `0x1089236` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x1089236` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x1089236` | **MULTIEQUAL** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4), (ram, 0x155797e, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x1089236` | **MULTIEQUAL** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4), (ram, 0x1557982, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x1089236` | **MULTIEQUAL** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4), (ram, 0x1557986, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x1089236` | **MULTIEQUAL** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4), (ram, 0x155798a, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x1089236` | **MULTIEQUAL** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4), (ram, 0x155798e, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x1089236` | **MULTIEQUAL** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4), (ram, 0x1557992, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x1089236` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 577 | `0x1089239` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 578 | `0x1089239` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 579 | `0x1089239` | **COPY** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4)` | Direct copy/assignment of a value |
| 580 | `0x1089239` | **COPY** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4)` | Direct copy/assignment of a value |
| 581 | `0x1089239` | **COPY** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4)` | Direct copy/assignment of a value |
| 582 | `0x1089239` | **COPY** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4)` | Direct copy/assignment of a value |
| 583 | `0x1089239` | **COPY** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4)` | Direct copy/assignment of a value |
| 584 | `0x1089239` | **COPY** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4)` | Direct copy/assignment of a value |
| 585 | `0x1089239` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 586 | `0x1089239` | **COPY** | `(ram, 0x155797e, 4)` | `(ram, 0x155797e, 4)` | Direct copy/assignment of a value |
| 587 | `0x1089239` | **COPY** | `(ram, 0x1557982, 4)` | `(ram, 0x1557982, 4)` | Direct copy/assignment of a value |
| 588 | `0x1089239` | **COPY** | `(ram, 0x1557986, 4)` | `(ram, 0x1557986, 4)` | Direct copy/assignment of a value |
| 589 | `0x1089239` | **COPY** | `(ram, 0x155798a, 4)` | `(ram, 0x155798a, 4)` | Direct copy/assignment of a value |
| 590 | `0x1089239` | **COPY** | `(ram, 0x155798e, 4)` | `(ram, 0x155798e, 4)` | Direct copy/assignment of a value |
| 591 | `0x1089239` | **COPY** | `(ram, 0x1557992, 4)` | `(ram, 0x1557992, 4)` | Direct copy/assignment of a value |
| 592 | `0x1089239` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |