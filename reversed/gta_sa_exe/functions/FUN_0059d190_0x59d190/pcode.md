# P-code Listing: `FUN_0059d190`

> **Function:** `FUN_0059d190` | **Entry:** `0x59d190` | **Total ops:** 374

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007eddc0` | `0x7eddc0` | — | [method.md](../FUN_007eddc0_0x7eddc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59d193` | **COPY** | `(unique, 0x10000009, 4)` | `(const, 0xcb18967f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x59d19f` | **INT_ADD** | `(unique, 0x1000049f, 4)` | `(stack, 0x4, 4), (const, 0x4e, 4)` | Integer addition |
| 2 | `0x59d19f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x59d19f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000049f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x59d1a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x59d1a5` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x4b18967f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x59d1ad` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x4b18967f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x59d1b5` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x4b18967f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x59d1bd` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xcb18967f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x59d1c5` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xcb18967f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x59d1cd` | **CBRANCH** | `` | `(ram, 0x59d34e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x59d1d3` | **INT_ADD** | `(unique, 0x100004a3, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 12 | `0x59d1d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x59d1d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x59d1d6` | **INT_ADD** | `(unique, 0x100004a7, 4)` | `(stack, 0x4, 4), (const, 0x4e, 4)` | Integer addition |
| 15 | `0x59d1d6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x59d1d6` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 17 | `0x59d1d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x59d1da` | **INT_ADD** | `(unique, 0x100004ab, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 19 | `0x59d1da` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100004ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x59d1e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x59d1e0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x59d1e0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x59d1e0` | **MULTIEQUAL** | `(unique, 0x10000011, 4)` | `(unique, 0x10000009, 4), (unique, 0x100000a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x59d1e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x59d1e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x59d1e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x59d1e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x59d1e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x59d1e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x59d1e3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point less-than |
| | | | | | |
| 31 | `0x59d1ec` | **CBRANCH** | `` | `(ram, 0x59d1f5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x59d1ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x59d1ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x59d1f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x59d1f5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x59d1f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x59d201` | **CBRANCH** | `` | `(ram, 0x59d20a, 1), (unique, 0x100003ef, 1)` | Conditional branch based on boolean condition |
| 38 | `0x59d201` | **FLOAT_LESS** | `(unique, 0x100003ef, 1)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 39 | `0x59d203` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x59d203` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x59d20a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x59d20a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x59d20a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x59d20d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point less-than |
| | | | | | |
| 45 | `0x59d216` | **CBRANCH** | `` | `(ram, 0x59d21f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x59d218` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x59d218` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x59d21f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x59d21f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x59d21f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x59d22b` | **CBRANCH** | `` | `(ram, 0x59d234, 1), (unique, 0x100003f3, 1)` | Conditional branch based on boolean condition |
| 52 | `0x59d22b` | **FLOAT_LESS** | `(unique, 0x100003f3, 1)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 53 | `0x59d22d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x59d22d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x59d234` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 56 | `0x59d234` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x59d236` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point less-than |
| | | | | | |
| 58 | `0x59d23f` | **CBRANCH** | `` | `(ram, 0x59d247, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x59d241` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x59d247` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 61 | `0x59d247` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000011, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 62 | `0x59d247` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x59d24e` | **CBRANCH** | `` | `(ram, 0x59d254, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x59d252` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x59d254` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x59d254` | **MULTIEQUAL** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000011, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x59d254` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x59d257` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point less-than |
| | | | | | |
| 69 | `0x59d260` | **CBRANCH** | `` | `(ram, 0x59d269, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x59d262` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x59d262` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x59d269` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x59d269` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x59d269` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x59d275` | **CBRANCH** | `` | `(ram, 0x59d27e, 1), (unique, 0x100003f9, 1)` | Conditional branch based on boolean condition |
| 76 | `0x59d275` | **FLOAT_LESS** | `(unique, 0x100003f9, 1)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 77 | `0x59d277` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x59d277` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x59d27e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x59d27e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x59d27e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x59d281` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point less-than |
| | | | | | |
| 83 | `0x59d28a` | **CBRANCH** | `` | `(ram, 0x59d293, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x59d28c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x59d28c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x59d293` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x59d293` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x59d293` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x59d29f` | **CBRANCH** | `` | `(ram, 0x59d2a8, 1), (unique, 0x100003fd, 1)` | Conditional branch based on boolean condition |
| 90 | `0x59d29f` | **FLOAT_LESS** | `(unique, 0x100003fd, 1)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 91 | `0x59d2a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x59d2a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x59d2a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x59d2a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x59d2a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x59d2ab` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point less-than |
| | | | | | |
| 97 | `0x59d2b4` | **CBRANCH** | `` | `(ram, 0x59d2bd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x59d2b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x59d2b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x59d2bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x59d2bd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000003d, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 102 | `0x59d2bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x59d2bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x59d2c5` | **CBRANCH** | `` | `(ram, 0x59d2cc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x59d2c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x59d2c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x59d2cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x59d2cc` | **MULTIEQUAL** | `(unique, 0x10000069, 4)` | `(unique, 0x1000003d, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x59d2cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x59d2cf` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point less-than |
| | | | | | |
| 111 | `0x59d2d8` | **CBRANCH** | `` | `(ram, 0x59d2e1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x59d2da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x59d2da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x59d2e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x59d2e1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x59d2e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x59d2ed` | **CBRANCH** | `` | `(ram, 0x59d2f6, 1), (unique, 0x10000403, 1)` | Conditional branch based on boolean condition |
| 118 | `0x59d2ed` | **FLOAT_LESS** | `(unique, 0x10000403, 1)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 119 | `0x59d2ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x59d2ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x59d2f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x59d2f6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x59d2f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x59d2f9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point less-than |
| | | | | | |
| 125 | `0x59d302` | **CBRANCH** | `` | `(ram, 0x59d30b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x59d304` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x59d304` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x59d30b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x59d30b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x59d30b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x59d317` | **CBRANCH** | `` | `(ram, 0x59d320, 1), (unique, 0x10000407, 1)` | Conditional branch based on boolean condition |
| 132 | `0x59d317` | **FLOAT_LESS** | `(unique, 0x10000407, 1)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 133 | `0x59d319` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x59d319` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x59d320` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x59d320` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x59d320` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x59d323` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point less-than |
| | | | | | |
| 139 | `0x59d32c` | **CBRANCH** | `` | `(ram, 0x59d335, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x59d32e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x59d32e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x59d335` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x59d335` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000069, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 144 | `0x59d335` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x59d335` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x59d33d` | **CBRANCH** | `` | `(ram, 0x59d344, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x59d341` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x59d341` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x59d344` | **MULTIEQUAL** | `(unique, 0x100000a9, 4)` | `(unique, 0x10000069, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x59d344` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x59d347` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| 152 | `0x59d347` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 153 | `0x59d348` | **CBRANCH** | `` | `(ram, 0x59d1e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x59d34e` | **MULTIEQUAL** | `(unique, 0x1000000d, 4)` | `(unique, 0x10000009, 4), (unique, 0x100000a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x59d34e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x59d34e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x59d34e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x59d34e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x59d34e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 160 | `0x59d352` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x59d354` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 162 | `0x59d356` | **FLOAT_ADD** | `(unique, 0x10000211, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | Floating-point addition |
| | | | | | |
| 163 | `0x59d35a` | **FLOAT_MULT** | `(unique, 0x10000215, 4)` | `(unique, 0x10000211, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 164 | `0x59d368` | **FLOAT_ADD** | `(unique, 0x10000225, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffd...` | Floating-point addition |
| | | | | | |
| 165 | `0x59d36c` | **FLOAT_MULT** | `(unique, 0x10000229, 4)` | `(unique, 0x10000225, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 166 | `0x59d37a` | **FLOAT_ADD** | `(unique, 0x100000c5, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x1000000d, 4)` | Floating-point addition |
| | | | | | |
| 167 | `0x59d37c` | **FLOAT_MULT** | `(unique, 0x1000014d, 4)` | `(unique, 0x100000c5, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 168 | `0x59d386` | **CBRANCH** | `` | `(ram, 0x59d436, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x59d38c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x59d390` | **INT_ADD** | `(unique, 0x100004af, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 171 | `0x59d390` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x59d390` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x59d390` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x59d390` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x59d393` | **INT_ADD** | `(unique, 0x100004b3, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 176 | `0x59d393` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 177 | `0x59d393` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x59d396` | **INT_ADD** | `(unique, 0x100004b7, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 179 | `0x59d396` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100004b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x59d398` | **FLOAT_SUB** | `(unique, 0x10000239, 4)` | `(unique, 0xa900, 4), (unique, 0x10000215, 4)` | Floating-point subtraction |
| | | | | | |
| 181 | `0x59d39c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 182 | `0x59d39d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000023...` | Store value to memory address |
| | | | | | |
| 183 | `0x59d39f` | **INT_ADD** | `(unique, 0x100004bb, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 184 | `0x59d39f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x59d39f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x59d3a2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 187 | `0x59d3a2` | **INT_ADD** | `(unique, 0x100004bf, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 188 | `0x59d3a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 189 | `0x59d3a2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x59d3a6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 191 | `0x59d3a6` | **INT_ADD** | `(unique, 0x100004c3, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 192 | `0x59d3a6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x59d3aa` | **FLOAT_SUB** | `(unique, 0x10000245, 4)` | `(unique, 0xa900, 4), (unique, 0x10000229, 4)` | Floating-point subtraction |
| | | | | | |
| 194 | `0x59d3ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100002...` | Store value to memory address |
| | | | | | |
| 195 | `0x59d3b0` | **INT_ADD** | `(unique, 0x100004c7, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 196 | `0x59d3b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x59d3b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x59d3b3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 199 | `0x59d3b3` | **INT_ADD** | `(unique, 0x100004cb, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 200 | `0x59d3b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 201 | `0x59d3b3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x59d3b7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 203 | `0x59d3b7` | **INT_ADD** | `(unique, 0x100004cf, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 204 | `0x59d3b7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x59d3bb` | **FLOAT_SUB** | `(unique, 0x10000251, 4)` | `(unique, 0xa900, 4), (unique, 0x1000014d, 4)` | Floating-point subtraction |
| | | | | | |
| 206 | `0x59d3bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100002...` | Store value to memory address |
| | | | | | |
| 207 | `0x59d3c1` | **INT_ADD** | `(unique, 0x100004d3, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 208 | `0x59d3c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x59d3c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x59d3c4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 211 | `0x59d3c4` | **INT_ADD** | `(unique, 0x100004d7, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 212 | `0x59d3c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 213 | `0x59d3c4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x59d3c8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 215 | `0x59d3c8` | **INT_ADD** | `(unique, 0x100004db, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 216 | `0x59d3c8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x59d3cc` | **FLOAT_SUB** | `(unique, 0x1000025d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000215, 4)` | Floating-point subtraction |
| | | | | | |
| 218 | `0x59d3d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100002...` | Store value to memory address |
| | | | | | |
| 219 | `0x59d3d2` | **INT_ADD** | `(unique, 0x100004df, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 220 | `0x59d3d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x59d3d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x59d3d5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 223 | `0x59d3d5` | **INT_ADD** | `(unique, 0x100004e3, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 224 | `0x59d3d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 225 | `0x59d3d5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x59d3d9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 227 | `0x59d3d9` | **INT_ADD** | `(unique, 0x100004e7, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 228 | `0x59d3d9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x59d3dd` | **FLOAT_SUB** | `(unique, 0x10000269, 4)` | `(unique, 0xa900, 4), (unique, 0x10000229, 4)` | Floating-point subtraction |
| | | | | | |
| 230 | `0x59d3e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100002...` | Store value to memory address |
| | | | | | |
| 231 | `0x59d3e3` | **INT_ADD** | `(unique, 0x100004eb, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 232 | `0x59d3e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x59d3e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x59d3e6` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 235 | `0x59d3e6` | **INT_ADD** | `(unique, 0x100004ef, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 236 | `0x59d3e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 237 | `0x59d3e6` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x59d3ea` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 239 | `0x59d3ea` | **INT_ADD** | `(unique, 0x100004f3, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 240 | `0x59d3ea` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x59d3ee` | **FLOAT_SUB** | `(unique, 0x10000275, 4)` | `(unique, 0xa900, 4), (unique, 0x1000014d, 4)` | Floating-point subtraction |
| | | | | | |
| 242 | `0x59d3f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100002...` | Store value to memory address |
| | | | | | |
| 243 | `0x59d3f4` | **INT_ADD** | `(unique, 0x100004f7, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 244 | `0x59d3f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x59d3f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x59d3f7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 247 | `0x59d3f7` | **INT_ADD** | `(unique, 0x100004fb, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 248 | `0x59d3f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 249 | `0x59d3f7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x59d3fb` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 251 | `0x59d3fb` | **INT_ADD** | `(unique, 0x100004ff, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 252 | `0x59d3fb` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x59d3ff` | **FLOAT_SUB** | `(unique, 0x10000281, 4)` | `(unique, 0xa900, 4), (unique, 0x10000215, 4)` | Floating-point subtraction |
| | | | | | |
| 254 | `0x59d403` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100002...` | Store value to memory address |
| | | | | | |
| 255 | `0x59d405` | **INT_ADD** | `(unique, 0x10000503, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 256 | `0x59d405` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x59d405` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000503, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x59d408` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 259 | `0x59d408` | **INT_ADD** | `(unique, 0x10000507, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 260 | `0x59d408` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 261 | `0x59d408` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000507, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x59d40c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 263 | `0x59d40c` | **INT_ADD** | `(unique, 0x1000050b, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 264 | `0x59d40c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000050b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x59d410` | **FLOAT_SUB** | `(unique, 0x1000028d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000229, 4)` | Floating-point subtraction |
| | | | | | |
| 266 | `0x59d414` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100002...` | Store value to memory address |
| | | | | | |
| 267 | `0x59d416` | **INT_ADD** | `(unique, 0x1000050f, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 268 | `0x59d416` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x59d416` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x59d419` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 271 | `0x59d419` | **INT_ADD** | `(unique, 0x10000513, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 272 | `0x59d419` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 273 | `0x59d419` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000513, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x59d41d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 275 | `0x59d41d` | **INT_ADD** | `(unique, 0x10000517, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 276 | `0x59d41d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000517, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x59d421` | **FLOAT_SUB** | `(unique, 0x10000299, 4)` | `(unique, 0xa900, 4), (unique, 0x1000014d, 4)` | Floating-point subtraction |
| | | | | | |
| 278 | `0x59d425` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| | | | | | |
| 279 | `0x59d428` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100002...` | Store value to memory address |
| | | | | | |
| 280 | `0x59d42a` | **INT_ADD** | `(unique, 0x1000051b, 4)` | `(stack, 0x4, 4), (const, 0x4e, 4)` | Integer addition |
| 281 | `0x59d42a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x59d42a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 283 | `0x59d42a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x59d430` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (unique, 0x1000051f, 4)` | Signed integer less-than (<) |
| 285 | `0x59d430` | **CBRANCH** | `` | `(ram, 0x59d390, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 286 | `0x59d430` | **CAST** | `(unique, 0x1000051f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x59d43b` | **FLOAT_SUB** | `(unique, 0x100002a9, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x10000215, 4)` | Floating-point subtraction |
| | | | | | |
| 288 | `0x59d43f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 289 | `0x59d444` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 290 | `0x59d451` | **FLOAT_SUB** | `(unique, 0x100002bd, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x10000229, 4)` | Floating-point subtraction |
| | | | | | |
| 291 | `0x59d45d` | **FLOAT_SUB** | `(unique, 0x100002cd, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x1000014d, 4)` | Floating-point subtraction |
| | | | | | |
| 292 | `0x59d469` | **FLOAT_SUB** | `(unique, 0x100002d9, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x10000215, 4)` | Floating-point subtraction |
| | | | | | |
| 293 | `0x59d475` | **FLOAT_SUB** | `(unique, 0x100002e5, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x10000229, 4)` | Floating-point subtraction |
| | | | | | |
| 294 | `0x59d47d` | **FLOAT_SUB** | `(unique, 0x10000145, 4)` | `(unique, 0x1000000d, 4), (unique, 0x1000014d, 4)` | Floating-point subtraction |
| | | | | | |
| 295 | `0x59d485` | **CALL** | `` | `(ram, 0x7eddc0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 296 | `0x59d485` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000215, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x59d485` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000229, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x59d485` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000014d, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x59d485` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x59d485` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x59d485` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 302 | `0x59d48e` | **INT_ADD** | `(unique, 0x10000523, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 303 | `0x59d48e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x59d48e` | **FLOAT_ADD** | `(unique, 0x100002f5, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 305 | `0x59d48e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000523, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x59d494` | **INT_ADD** | `(unique, 0x10000527, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 307 | `0x59d494` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 308 | `0x59d494` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000527, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x59d49b` | **INT_ADD** | `(unique, 0x1000052b, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 310 | `0x59d49b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x59d49b` | **FLOAT_ADD** | `(unique, 0x10000301, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 312 | `0x59d49b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x59d49e` | **INT_ADD** | `(unique, 0x1000052f, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 314 | `0x59d49e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 315 | `0x59d49e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x59d4a5` | **INT_ADD** | `(unique, 0x10000533, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 317 | `0x59d4a5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x59d4a5` | **FLOAT_ADD** | `(unique, 0x1000030d, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 319 | `0x59d4a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000533, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x59d4a8` | **INT_ADD** | `(unique, 0x10000537, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 321 | `0x59d4a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 322 | `0x59d4a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000537, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x59d4af` | **FLOAT_SUB** | `(unique, 0x10000319, 4)` | `(unique, 0x100002d9, 4), (unique, 0x100002a9, 4)` | Floating-point subtraction |
| | | | | | |
| 324 | `0x59d4bb` | **FLOAT_SUB** | `(unique, 0x10000325, 4)` | `(unique, 0x100002e5, 4), (unique, 0x100002bd, 4)` | Floating-point subtraction |
| | | | | | |
| 325 | `0x59d4c3` | **FLOAT_SUB** | `(unique, 0x10000369, 4)` | `(unique, 0x10000145, 4), (unique, 0x100002cd, 4)` | Floating-point subtraction |
| | | | | | |
| 326 | `0x59d4cf` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000319, 4), (unique, 0x10000325, 4)` | Floating-point less-than |
| 327 | `0x59d4cf` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000319, 4), (unique, 0x10000325, 4)` | Floating-point equality comparison |
| | | | | | |
| 328 | `0x59d4d3` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 329 | `0x59d4d6` | **CBRANCH** | `` | `(ram, 0x59d502, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x59d4dc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000319, 4), (unique, 0x10000369, 4)` | Floating-point less-than |
| 331 | `0x59d4dc` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000319, 4), (unique, 0x10000369, 4)` | Floating-point equality comparison |
| | | | | | |
| 332 | `0x59d4e2` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 333 | `0x59d4e5` | **CBRANCH** | `` | `(ram, 0x59d502, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x59d4ee` | **INT_ADD** | `(unique, 0x1000054b, 4)` | `(stack, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 335 | `0x59d4ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 336 | `0x59d4ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x59d4f2` | **FLOAT_MULT** | `(unique, 0x1000037d, 4)` | `(unique, 0x10000319, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 338 | `0x59d4f8` | **INT_ADD** | `(unique, 0x1000054f, 4)` | `(stack, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 339 | `0x59d4f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 340 | `0x59d4f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x59d4ff` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 342 | `0x59d502` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000325, 4), (unique, 0x10000319, 4)` | Floating-point less-than |
| 343 | `0x59d502` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000325, 4), (unique, 0x10000319, 4)` | Floating-point equality comparison |
| | | | | | |
| 344 | `0x59d508` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 345 | `0x59d50b` | **CBRANCH** | `` | `(ram, 0x59d52d, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 346 | `0x59d50d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000325, 4), (unique, 0x10000369, 4)` | Floating-point less-than |
| 347 | `0x59d50d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000325, 4), (unique, 0x10000369, 4)` | Floating-point equality comparison |
| | | | | | |
| 348 | `0x59d513` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 349 | `0x59d516` | **CBRANCH** | `` | `(ram, 0x59d52d, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x59d518` | **FLOAT_MULT** | `(unique, 0x10000345, 4)` | `(unique, 0x10000325, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 351 | `0x59d51f` | **INT_ADD** | `(unique, 0x10000543, 4)` | `(stack, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 352 | `0x59d51f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 353 | `0x59d51f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000543, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x59d523` | **INT_ADD** | `(unique, 0x10000547, 4)` | `(stack, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 355 | `0x59d523` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 356 | `0x59d523` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000547, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x59d52a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 358 | `0x59d531` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000369, 4), (unique, 0x10000325, 4)` | Floating-point less-than |
| 359 | `0x59d531` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000369, 4), (unique, 0x10000325, 4)` | Floating-point equality comparison |
| | | | | | |
| 360 | `0x59d537` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 361 | `0x59d53a` | **CBRANCH** | `` | `(ram, 0x59d55c, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 362 | `0x59d540` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000369, 4), (unique, 0x10000319, 4)` | Floating-point less-than |
| 363 | `0x59d540` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000369, 4), (unique, 0x10000319, 4)` | Floating-point equality comparison |
| | | | | | |
| 364 | `0x59d546` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 365 | `0x59d549` | **CBRANCH** | `` | `(ram, 0x59d55c, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x59d54f` | **INT_ADD** | `(unique, 0x1000053b, 4)` | `(stack, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 367 | `0x59d54f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 368 | `0x59d54f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x59d553` | **FLOAT_MULT** | `(unique, 0x10000391, 4)` | `(unique, 0x10000369, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 370 | `0x59d559` | **INT_ADD** | `(unique, 0x1000053f, 4)` | `(stack, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 371 | `0x59d559` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 372 | `0x59d559` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x59d561` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SUB** | Integer subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **RETURN** | Return from current function |