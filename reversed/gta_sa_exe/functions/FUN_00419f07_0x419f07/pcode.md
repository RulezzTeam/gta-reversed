_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00419f07`

> **Function:** `FUN_00419f07` | **Entry:** `0x419f07` | **Total ops:** 1071

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0050ce80` | `0x50ce80` | — | [method.md](../FUN_0050ce80_0x50ce80/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059b920` | `0x59b920` | — | [method.md](../FUN_0059b920_0x59b920/method.md) | No |
| `thunk_FUN_015611b0` | `0x40ef50` | — | [method.md](../thunk_FUN_015611b0_0x40ef50/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0040fd10` | `0x40fd10` | — | [method.md](../FUN_0040fd10_0x40fd10/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `thunk_FUN_01567850` | `0x40ee70` | — | [method.md](../thunk_FUN_01567850_0x40ee70/method.md) | No |
| `FUN_00415590` | `0x415590` | — | [method.md](../FUN_00415590_0x415590/method.md) | No |
| `FUN_00417f20` | `0x417f20` | — | [method.md](../FUN_00417f20_0x417f20/method.md) | No |
| `FUN_00416330` | `0x416330` | — | [method.md](../FUN_00416330_0x416330/method.md) | No |
| `FUN_00415cf0` | `0x415cf0` | — | [method.md](../FUN_00415cf0_0x415cf0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| char | char | — |
| short * | short | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x419f0d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x419f0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x419f23` | **INT_ADD** | `(unique, 0x10000377, 4)` | `(stack, 0x14, 4), (const, 0x1c, 4)` | Integer addition |
| 3 | `0x419f23` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x419f23` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x419f23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 6 | `0x419f23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000377, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x419f27` | **COPY** | `(stack, 0xfffffffffffffee6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x419f2c` | **CBRANCH** | `` | `(ram, 0x419f3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x419f34` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x50ce80, 8), (stack, 0x14, 4)` | Direct function call |
| 10 | `0x419f34` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x419f34` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x419f34` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x419f34` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000373, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x419f34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x419f34` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x419f34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x419f34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x419f34` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x419f34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x419f34` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x419f34` | **COPY** | `(unique, 0x10000373, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x419f39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x419f3b` | **CBRANCH** | `` | `(ram, 0x419f55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x419f3d` | **MULTIEQUAL** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (ram, 0x9655cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x419f3d` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x419f3d` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x419f3d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x419f3d` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x419f47` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x419f54` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 31 | `0x419f54` | **COPY** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4)` | Direct copy/assignment of a value |
| 32 | `0x419f54` | **COPY** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4)` | Direct copy/assignment of a value |
| 33 | `0x419f54` | **COPY** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1)` | Direct copy/assignment of a value |
| 34 | `0x419f54` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x419f55` | **INT_ADD** | `(unique, 0x1000037b, 4)` | `(stack, 0x14, 4), (const, 0x14, 4)` | Integer addition |
| 36 | `0x419f55` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x419f55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x419f5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x419f5f` | **CBRANCH** | `` | `(ram, 0x419f74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x419f63` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 41 | `0x419f63` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x419f63` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x419f63` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x419f63` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x419f63` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x419f63` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x419f63` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x419f63` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x419f63` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x419f63` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x419f63` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x419f68` | **INT_ADD** | `(unique, 0x1000037f, 4)` | `(stack, 0x14, 4), (const, 0x14, 4)` | Integer addition |
| 53 | `0x419f68` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x419f68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x419f6f` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 56 | `0x419f6f` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x419f6f` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x419f6f` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x419f6f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x419f6f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x419f6f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x419f6f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x419f6f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x419f6f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x419f6f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x419f6f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x419f74` | **INT_ADD** | `(unique, 0x10000383, 4)` | `(stack, 0x14, 4), (const, 0x14, 4)` | Integer addition |
| 68 | `0x419f74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x419f74` | **MULTIEQUAL** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (ram, 0x9655cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x419f74` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x419f74` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x419f74` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x419f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x419f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x419f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x419f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x419f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x419f74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x419f74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x419f74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000383, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x419f77` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x419f7e` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x419f85` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x419f95` | **CALL** | `` | `(ram, 0x59b920, 8), (unique, 0x17200, 4), (unique, 0x7f00...` | Direct function call |
| 85 | `0x419f95` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x419f95` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x419f95` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x419f95` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x419f95` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x419f95` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x419f95` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x419f95` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x419f95` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x419f95` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x419f95` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x419f95` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x419f95` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x419fb4` | **CALL** | `` | `(ram, 0x40ef50, 8), (stack, 0xc, 4), (stack, 0x10, 4)` | Direct function call |
| 99 | `0x419fb4` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x419fb4` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x419fb4` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x419fb4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x419fb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x419fb4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x419fb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x419fb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x419fb4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x419fb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x419fb4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x419fb4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x419fb4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x419fb9` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x419fc1` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x419fc9` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 115 | `0x419fd1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 116 | `0x419fd1` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x419fd1` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x419fd1` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x419fd1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x419fd1` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x419fd1` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x419fd1` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x419fd1` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x419fd1` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x419fd1` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x419fd1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x419fd1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x419fd1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x419fda` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x419fe2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x419fea` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x419ff2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59c890, 8), (unique, 0x7f00, 4), (unique, 0x7f00,...` | Direct function call |
| 133 | `0x419ff2` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x419ff2` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x419ff2` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x419ff2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x419ff2` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 4)` | `(register, 0x0, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x419ff2` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x419ff2` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x419ff2` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x419ff2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x419ff2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x419ff2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x419ff2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x419ff2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x419ff2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 147 | `0x419fff` | **CALL** | `` | `(ram, 0x40ef50, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 148 | `0x419fff` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x419fff` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x419fff` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x419fff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x419fff` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x419fff` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x419fff` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x419fff` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x419fff` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x419fff` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x419fff` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x419fff` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x419fff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x41a016` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x41a01b` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x41a01f` | **INT_ADD** | `(unique, 0x10000387, 4)` | `(stack, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 164 | `0x41a01f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x41a01f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000387, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x41a022` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 167 | `0x41a02c` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x41a030` | **CALL** | `` | `(ram, 0x40fd10, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 169 | `0x41a030` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x41a030` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x41a030` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x41a030` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x41a030` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x41a030` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x41a030` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x41a030` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x41a030` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x41a030` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x41a030` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x41a030` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x41a030` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x41a04d` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x41a052` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff04, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 184 | `0x41a056` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff54, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x41a05a` | **INT_ADD** | `(unique, 0x1000038b, 4)` | `(stack, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 186 | `0x41a05a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x41a05a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x41a05e` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x41a067` | **CALL** | `` | `(ram, 0x40fd10, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 190 | `0x41a067` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x41a067` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x41a067` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x41a067` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x41a067` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x41a067` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x41a067` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x41a067` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x41a067` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x41a067` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x41a07e` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 201 | `0x41a07e` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x41a07e` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x41a07e` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x41a07e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x41a07e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x41a07e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x41a07e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x41a07e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x41a07e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x41a07e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x41a085` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 212 | `0x41a085` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x41a085` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x41a085` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x41a085` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x41a085` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x41a085` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x41a085` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x41a085` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x41a085` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x41a085` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x41a08c` | **INT_ADD** | `(unique, 0x1000038f, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 223 | `0x41a08c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x41a08c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x41a08f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 226 | `0x41a095` | **CBRANCH** | `` | `(ram, 0x41a09e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x41a097` | **MULTIEQUAL** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (ram, 0x9655cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x41a097` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x41a097` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x41a097` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 231 | `0x41a0a5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 232 | `0x41a0b1` | **CALL** | `` | `(ram, 0x40ee70, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 233 | `0x41a0b1` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x41a0b1` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x41a0b1` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x41a0b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x41a0b1` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x41a0b1` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x41a0b1` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x41a0b1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x41a0b1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x41a0b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x41a0b6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 244 | `0x41a0bb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 245 | `0x41a0c0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 246 | `0x41a0c5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x415590, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 247 | `0x41a0c5` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x41a0c5` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x41a0c5` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x41a0c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x41a0c5` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x41a0c5` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x41a0c5` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x41a0c5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x41a0c5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x41a0c5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x41a0c5` | **COPY** | `(unique, 0x1000036e, 4)` | `(ram, 0x9655cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x41a0cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 259 | `0x41a0cf` | **CBRANCH** | `` | `(ram, 0x41a097, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x41a0d1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 261 | `0x41a0d1` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 262 | `0x41a0d5` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 263 | `0x41a0d5` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| | | | | | |
| 264 | `0x41a0dc` | **CBRANCH** | `` | `(ram, 0x41a16d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x41a0e5` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 266 | `0x41a0e8` | **BRANCH** | `` | `(ram, 0x41a0f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 267 | `0x41a0f0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x41a0f0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x41a0f0` | **MULTIEQUAL** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (ram, 0x9655cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x41a0f0` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x41a0f0` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x41a0f0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x41a0f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x41a0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x41a0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x41a0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x41a0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x41a0f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x41a0f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x41a0f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000393, 4)` | Load value from memory address |
| 281 | `0x41a0f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 282 | `0x41a0f4` | **CAST** | `(unique, 0x10000393, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x41a0f7` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 284 | `0x41a0fa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 285 | `0x41a0ff` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 286 | `0x41a104` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x417f20, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 287 | `0x41a104` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x41a104` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x41a104` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x41a104` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x41a104` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x41a104` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x41a104` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x41a104` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x41a104` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x41a104` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 297 | `0x41a10c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 298 | `0x41a10e` | **CBRANCH** | `` | `(ram, 0x41a161, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x41a118` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x62, 4), (ram, 0x9655d8, 4)` | Signed integer less-than (<) |
| 300 | `0x41a118` | **CBRANCH** | `` | `(ram, 0x41a1ce, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x41a122` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x9655d8, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 302 | `0x41a125` | **INT_ADD** | `(unique, 0x10000397, 4)` | `(register, 0x0, 4), (unique, 0x1000036e, 4)` | Integer addition |
| 303 | `0x41a125` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000397, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x41a127` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 305 | `0x41a129` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 306 | `0x41a129` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x41a129` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x41a129` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x41a129` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x41a12c` | **CBRANCH** | `` | `(ram, 0x41a13f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x41a135` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 312 | `0x41a135` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000039f, 4), (stack, 0x14, 4)` | Store value to memory address |
| 313 | `0x41a135` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x41a135` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x41a135` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x41a135` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x41a135` | **CAST** | `(unique, 0x1000039f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x41a138` | **COPY** | `(stack, 0xfffffffffffffee6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 319 | `0x41a13d` | **BRANCH** | `` | `(ram, 0x41a146, 1)` | Unconditional jump to target address |
| | | | | | |
| 320 | `0x41a13f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 321 | `0x41a13f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000039b, 4), (const, 0x0, 4)` | Store value to memory address |
| 322 | `0x41a13f` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x41a13f` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x41a13f` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x94c, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x41a13f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x41a13f` | **CAST** | `(unique, 0x1000039b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x41a146` | **MULTIEQUAL** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (ram, 0x9655cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x41a146` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x41a146` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x41a146` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x41a146` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 332 | `0x41a14e` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x9655d8, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 333 | `0x41a151` | **INT_ADD** | `(unique, 0x100003a3, 4)` | `(register, 0x0, 4), (unique, 0x1000036e, 4)` | Integer addition |
| 334 | `0x41a151` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x41a153` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x9655d8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 336 | `0x41a15a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 337 | `0x41a15a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100003a7, 4), (register, 0x...` | Store value to memory address |
| 338 | `0x41a15a` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 339 | `0x41a15a` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x41a15a` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(register, 0x4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x41a15a` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x41a15a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x41a15a` | **CAST** | `(unique, 0x100003a7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 344 | `0x41a15e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x2, 1)` | Store value to memory address |
| 345 | `0x41a15e` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x41a15e` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x41a15e` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x41a15e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 349 | `0x41a161` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 350 | `0x41a161` | **MULTIEQUAL** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (ram, 0x9655cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x41a161` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x41a161` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x41a161` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x41a161` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 355 | `0x41a162` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffec, 4)` | Integer addition |
| | | | | | |
| 356 | `0x41a165` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| | | | | | |
| 357 | `0x41a167` | **CBRANCH** | `` | `(ram, 0x41a0f0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x41a16d` | **MULTIEQUAL** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (ram, 0x9655cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x41a16d` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x41a16d` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x41a16d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x41a16d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x41a16d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x41a16d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x41a16d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x41a16d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x41a16d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x41a16d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x41a16d` | **COPY** | `(unique, 0x10000372, 1)` | `(ram, 0x9655e4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 370 | `0x41a176` | **INT_ADD** | `(unique, 0x100003ab, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 371 | `0x41a176` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x41a176` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x41a17b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 374 | `0x41a17d` | **CBRANCH** | `` | `(ram, 0x41a188, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 375 | `0x41a180` | **CALL** | `` | `(ram, 0x416330, 8), (unique, 0x17200, 4)` | Direct function call |
| 376 | `0x41a180` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x41a180` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x41a180` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x41a180` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x41a180` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x41a180` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x41a180` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x41a180` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x41a180` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x41a180` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 386 | `0x41a188` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003af, 4)` | Load value from memory address |
| 387 | `0x41a188` | **MULTIEQUAL** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (ram, 0x9655cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x41a188` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x41a188` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x41a188` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x41a188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x41a188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x41a188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x41a188` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x41a188` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x41a188` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x41a188` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 398 | `0x41a188` | **CAST** | `(unique, 0x100003af, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x41a18b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x41a18b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 401 | `0x41a18f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 402 | `0x41a192` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003b3, 4)` | Load value from memory address |
| 403 | `0x41a192` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 404 | `0x41a192` | **CAST** | `(unique, 0x100003b3, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x41a199` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003b7, 4)` | Load value from memory address |
| 406 | `0x41a199` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 407 | `0x41a199` | **CAST** | `(unique, 0x100003b7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x41a1a4` | **CBRANCH** | `` | `(ram, 0x41a4f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x41a1aa` | **INT_ADD** | `(unique, 0x100003bf, 4)` | `(unique, 0x100003bb, 4), (const, 0x7, 4)` | Integer addition |
| 410 | `0x41a1aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 411 | `0x41a1aa` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 412 | `0x41a1aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 413 | `0x41a1aa` | **CAST** | `(unique, 0x100003bb, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 414 | `0x41a1aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x41a1ae` | **CBRANCH** | `` | `(ram, 0x41a3ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x41a1b4` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 417 | `0x41a1b8` | **COPY** | `(stack, 0xfffffffffffffef4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 418 | `0x41a1c0` | **INT_ADD** | `(unique, 0x100003f3, 4)` | `(unique, 0x100003ef, 4), (const, 0x7, 4)` | Integer addition |
| 419 | `0x41a1c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 420 | `0x41a1c0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 421 | `0x41a1c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 422 | `0x41a1c0` | **MULTIEQUAL** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (ram, 0x9655cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x41a1c0` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x41a1c0` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x41a1c0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x41a1c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x41a1c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x41a1c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x41a1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x41a1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x41a1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x41a1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x41a1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x41a1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x41a1c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x41a1c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x41a1c0` | **CAST** | `(unique, 0x100003ef, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 438 | `0x41a1c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x41a1c4` | **CBRANCH** | `` | `(ram, 0x41a1d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x41a1c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003f7, 4)` | Load value from memory address |
| 441 | `0x41a1c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 442 | `0x41a1c6` | **CAST** | `(unique, 0x100003f7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x41a1c9` | **INT_ADD** | `(unique, 0x100003fb, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 444 | `0x41a1c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 445 | `0x41a1c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x41a1cc` | **BRANCH** | `` | `(ram, 0x41a1d7, 1)` | Unconditional jump to target address |
| | | | | | |
| 447 | `0x41a1d5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 448 | `0x41a1d7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 449 | `0x41a1db` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (stack, 0xfffffffffffffefc, 4)` | Signed integer less-than-or-equal (<=) |
| 450 | `0x41a1db` | **CBRANCH** | `` | `(ram, 0x41a4f4, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 451 | `0x41a1e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003ff, 4)` | Load value from memory address |
| 452 | `0x41a1e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 453 | `0x41a1e1` | **CAST** | `(unique, 0x100003ff, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x41a1ed` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffef4, 4)` | Integer subtraction |
| | | | | | |
| 455 | `0x41a1f1` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffe0, 4)` | Integer addition |
| | | | | | |
| 456 | `0x41a1f6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffec, 4)` | Integer addition |
| | | | | | |
| 457 | `0x41a202` | **CALL** | `` | `(ram, 0x40ee70, 8), (register, 0x14, 4), (unique, 0x6600,...` | Direct function call |
| 458 | `0x41a202` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x41a202` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x41a202` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x41a202` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x41a202` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x41a202` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x41a202` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x41a202` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x41a202` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x41a202` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x41a202` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x41a202` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 470 | `0x41a207` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 471 | `0x41a20f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 472 | `0x41a214` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 473 | `0x41a219` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x415590, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 474 | `0x41a219` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x41a219` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x41a219` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x41a219` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x41a219` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x41a219` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x41a219` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x41a219` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x41a219` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x41a219` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x41a219` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x41a219` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 486 | `0x41a221` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 487 | `0x41a223` | **CBRANCH** | `` | `(ram, 0x41a391, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 488 | `0x41a229` | **INT_ADD** | `(unique, 0x10000403, 4)` | `(register, 0x14, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 489 | `0x41a229` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 490 | `0x41a229` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 491 | `0x41a229` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000403, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x41a22d` | **INT_ADD** | `(unique, 0x10000407, 4)` | `(register, 0x14, 4), (const, 0xfffffffa, 4)` | Integer addition |
| 493 | `0x41a22d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 494 | `0x41a22d` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 495 | `0x41a22d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000407, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x41a233` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 497 | `0x41a233` | **CBRANCH** | `` | `(ram, 0x41a391, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 498 | `0x41a240` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Integer multiplication |
| 499 | `0x41a240` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffff14, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 500 | `0x41a247` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 501 | `0x41a247` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0xffffffffffffff10, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 502 | `0x41a252` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x41a252` | **MULTIEQUAL** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (ram, 0x9655cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x41a252` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x41a252` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x41a252` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x41a252` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x41a252` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x6c00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x41a252` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x6c00, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x41a252` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x41a252` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x41a252` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x41a252` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x41a252` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x41a252` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x41a252` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x41a252` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 518 | `0x41a261` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 519 | `0x41a266` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 520 | `0x41a26b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x415cf0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 521 | `0x41a26b` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x41a26b` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x41a26b` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x41a26b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x41a26b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x41a26b` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x41a26b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x41a26b` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x41a26b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x41a26b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x41a26b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x41a26b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 533 | `0x41a273` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 534 | `0x41a275` | **CBRANCH** | `` | `(ram, 0x41a2c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 535 | `0x41a275` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 536 | `0x41a27f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x62, 4), (ram, 0x9655d8, 4)` | Signed integer less-than (<) |
| 537 | `0x41a27f` | **CBRANCH** | `` | `(ram, 0x41a1ce, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 538 | `0x41a289` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x9655d8, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 539 | `0x41a28c` | **INT_ADD** | `(unique, 0x1000040b, 4)` | `(register, 0x0, 4), (unique, 0x1000036e, 4)` | Integer addition |
| 540 | `0x41a28c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x41a28e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 542 | `0x41a290` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 543 | `0x41a290` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x41a290` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x41a290` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x41a290` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 547 | `0x41a293` | **CBRANCH** | `` | `(ram, 0x41a2a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 548 | `0x41a29c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 549 | `0x41a29c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000413, 4), (stack, 0x14, 4)` | Store value to memory address |
| 550 | `0x41a29c` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x41a29c` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x41a29c` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x41a29c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x41a29c` | **CAST** | `(unique, 0x10000413, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 555 | `0x41a29f` | **COPY** | `(stack, 0xfffffffffffffee6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 556 | `0x41a2a4` | **BRANCH** | `` | `(ram, 0x41a2ad, 1)` | Unconditional jump to target address |
| | | | | | |
| 557 | `0x41a2a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 558 | `0x41a2a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000040f, 4), (const, 0x0, 4)` | Store value to memory address |
| 559 | `0x41a2a6` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x41a2a6` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x41a2a6` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x41a2a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x41a2a6` | **CAST** | `(unique, 0x1000040f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x41a2ad` | **MULTIEQUAL** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (ram, 0x9655cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x41a2ad` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x41a2ad` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x41a2ad` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x41a2ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 569 | `0x41a2b5` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x9655d8, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 570 | `0x41a2b8` | **INT_ADD** | `(unique, 0x10000417, 4)` | `(register, 0x0, 4), (unique, 0x1000036e, 4)` | Integer addition |
| 571 | `0x41a2b8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| | | | | | |
| 572 | `0x41a2ba` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x9655d8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 573 | `0x41a2c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 574 | `0x41a2c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000041b, 4), (register, 0x...` | Store value to memory address |
| 575 | `0x41a2c1` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x41a2c1` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(register, 0x4, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x41a2c1` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x41a2c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x41a2c1` | **CAST** | `(unique, 0x1000041b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 580 | `0x41a2c5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 581 | `0x41a2c5` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x41a2c5` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x41a2c5` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x41a2c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 585 | `0x41a2c8` | **MULTIEQUAL** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (ram, 0x9655cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x41a2c8` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x41a2c8` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x41a2c8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x41a2c8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 590 | `0x41a2cc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000372, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 591 | `0x41a2ce` | **CBRANCH** | `` | `(ram, 0x41a36e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 592 | `0x41a2d8` | **INT_ADD** | `(unique, 0x1000041f, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x4, 4)` | Integer addition |
| 593 | `0x41a2d8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 594 | `0x41a2d8` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 595 | `0x41a2d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 596 | `0x41a2e0` | **INT2FLOAT** | `(unique, 0x100001f5, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 597 | `0x41a2e4` | **FLOAT_MULT** | `(unique, 0x100001e9, 4)` | `(unique, 0x100001f5, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 598 | `0x41a2ea` | **FLOAT_ABS** | `(unique, 0x100001ed, 4)` | `(unique, 0x100001e9, 4)` | Floating-point absolute value |
| | | | | | |
| 599 | `0x41a2ec` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001ed, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 600 | `0x41a2f7` | **CBRANCH** | `` | `(ram, 0x41a36e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 601 | `0x41a300` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 602 | `0x41a305` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 603 | `0x41a30a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x415cf0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 604 | `0x41a30a` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x41a30a` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x41a30a` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x41a30a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x41a30a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x41a30a` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x41a30a` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x41a30a` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x41a30a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x41a30a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x41a30a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x41a30a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 616 | `0x41a312` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 617 | `0x41a314` | **CBRANCH** | `` | `(ram, 0x41a36e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 618 | `0x41a31e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x62, 4), (ram, 0x9655d8, 4)` | Signed integer less-than (<) |
| 619 | `0x41a31e` | **CBRANCH** | `` | `(ram, 0x41a1ce, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 620 | `0x41a328` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x9655d8, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 621 | `0x41a32b` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(register, 0x0, 4), (unique, 0x1000036e, 4)` | Integer addition |
| 622 | `0x41a32b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000423, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x41a32d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffee6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 624 | `0x41a32f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 625 | `0x41a32f` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x41a32f` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x41a32f` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x41a32f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 629 | `0x41a332` | **CBRANCH** | `` | `(ram, 0x41a345, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 630 | `0x41a33b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 631 | `0x41a33b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000042b, 4), (stack, 0x14, 4)` | Store value to memory address |
| 632 | `0x41a33b` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x41a33b` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x41a33b` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x41a33b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x41a33b` | **CAST** | `(unique, 0x1000042b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x41a33e` | **COPY** | `(stack, 0xfffffffffffffee6, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 638 | `0x41a343` | **BRANCH** | `` | `(ram, 0x41a34c, 1)` | Unconditional jump to target address |
| | | | | | |
| 639 | `0x41a345` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 640 | `0x41a345` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000427, 4), (const, 0x0, 4)` | Store value to memory address |
| 641 | `0x41a345` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x41a345` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x41a345` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x41a345` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x41a345` | **CAST** | `(unique, 0x10000427, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 646 | `0x41a34c` | **MULTIEQUAL** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (ram, 0x9655cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x41a34c` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x41a34c` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x41a34c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x41a34c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 651 | `0x41a354` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0x9655d8, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 652 | `0x41a357` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(register, 0x0, 4), (unique, 0x1000036e, 4)` | Integer addition |
| 653 | `0x41a357` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000042f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 654 | `0x41a359` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0x9655d8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 655 | `0x41a365` | **INT_SUB** | `(register, 0x8, 2)` | `(const, 0xffff, 2), (register, 0x1c, 2)` | Integer subtraction |
| | | | | | |
| 656 | `0x41a367` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 657 | `0x41a367` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000433, 4), (register, 0x...` | Store value to memory address |
| 658 | `0x41a367` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x41a367` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(register, 0x4, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x41a367` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x41a367` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x41a367` | **CAST** | `(unique, 0x10000433, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 663 | `0x41a36b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 1)` | Store value to memory address |
| 664 | `0x41a36b` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x41a36b` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x41a36b` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x41a36b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 668 | `0x41a36e` | **MULTIEQUAL** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (ram, 0x9655cc, 4), (ram, 0x9655cc, 4...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x41a36e` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4), (ram, 0x9655d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x41a36e` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1), (ram, 0x9655e4, 1...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x41a36e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x41a36e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x41a36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x41a36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x41a36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x41a36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x41a36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x41a36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0x41a36e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0x41a36e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 681 | `0x41a376` | **INT_ADD** | `(unique, 0x10000437, 4)` | `(register, 0x14, 4), (const, 0xfffffffa, 4)` | Integer addition |
| 682 | `0x41a376` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 683 | `0x41a376` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 684 | `0x41a376` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000437, 4)` | Type cast without changing bit representation |
| | | | | | |
| 685 | `0x41a37a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 686 | `0x41a37b` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 687 | `0x41a37e` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xa, 4)` | Integer addition |
| | | | | | |
| 688 | `0x41a38b` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 689 | `0x41a38b` | **CBRANCH** | `` | `(ram, 0x41a252, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 690 | `0x41a391` | **MULTIEQUAL** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (ram, 0x9655cc, 4), (ram, 0x9655cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x41a391` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x41a391` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x41a391` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x41a391` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x41a391` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x41a391` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x41a391` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x41a391` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x41a391` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x41a391` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x41a391` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x41a391` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 703 | `0x41a39d` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 704 | `0x41a39e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 705 | `0x41a3a9` | **BRANCH** | `` | `(ram, 0x41a1c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 706 | `0x41a3ae` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 707 | `0x41a3b1` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 708 | `0x41a3b1` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x1c, 4)` | Signed integer less-than (<) |
| | | | | | |
| 709 | `0x41a3b2` | **CBRANCH** | `` | `(ram, 0x41a4f4, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 710 | `0x41a3bb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| 711 | `0x41a3bb` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 712 | `0x41a3be` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x1c, 4), (const, 0xa, 4)` | Integer multiplication |
| 713 | `0x41a3be` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 714 | `0x41a3c5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6c00, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x41a3c5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x41a3c5` | **MULTIEQUAL** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (ram, 0x9655cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x41a3c5` | **MULTIEQUAL** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (ram, 0x9655d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x41a3c5` | **MULTIEQUAL** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (ram, 0x9655e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x41a3c5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x41a3c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee6, 1)` | `(stack, 0xfffffffffffffee6, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x41a3c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x6c00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x41a3c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x41a3c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x41a3c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x41a3c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x41a3c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x41a3c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x41a3c5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x41a3c5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 730 | `0x41a3d0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff2c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 731 | `0x41a3d5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 732 | `0x41a3da` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x415cf0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 733 | `0x41a3da` | **INDIRECT** | `(ram, 0x9655cc, 4)` | `(ram, 0x9655cc, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x41a3da` | **INDIRECT** | `(ram, 0x9655d8, 4)` | `(ram, 0x9655d8, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x41a3da` | **INDIRECT** | `(ram, 0x9655e4, 1)` | `(ram, 0x9655e4, 1), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x41a3da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x41a3da` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x41a3da` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x41a3da` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x41a3da` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x41a3da` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x41a3da` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x41a3da` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x41a3da` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x75a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 745 | `0x41a3e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 746 | `0x41a3e4` | **CBRANCH** | `` | `(ram, 0x41a437, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 747 | `0x41a3e4` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 748 | `0x41a3ee` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x62, 4), (ram, 0x9655d8, 4)` | Signed integer less-than (<) |
| 749 | `0x41a3ee` | **CBRANCH** | `` | `(ram, 0x41a1ce, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |

---

[Next part →](pcode_2.md)