# P-code Listing: `FUN_01155749`

> **Function:** `FUN_01155749` | **Entry:** `0x1155749` | **Total ops:** 200

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01155601` | `0x1155601` | — | [method.md](../FUN_01155601_0x1155601/method.md) | No |
| `FUN_01155707` | `0x1155707` | — | [method.md](../FUN_01155707_0x1155707/method.md) | No |
| `FUN_01166ae8` | `0x1166ae8` | — | [method.md](../FUN_01166ae8_0x1166ae8/method.md) | No |
| `?` | `(ram, 0x141c730, 4)` | — | — | Yes |
| `FUN_01155804` | `0x1155804` | — | [method.md](../FUN_01155804_0x1155804/method.md) | No |
| `FUN_01166b18` | `0x1166b18` | — | [method.md](../FUN_01166b18_0x1166b18/method.md) | No |
| `FUN_0115435f` | `0x115435f` | — | [method.md](../FUN_0115435f_0x115435f/method.md) | No |
| `FUN_011557fd` | `0x11557fd` | — | [method.md](../FUN_011557fd_0x11557fd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1155749` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x115574c` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 4), (register, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 2 | `0x1155754` | **CALL** | `` | `(ram, 0x1155601, 8)` | Direct function call |
| 3 | `0x1155754` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1155754` | **INDIRECT** | `(ram, 0x141c730, 4)` | `(ram, 0x141c730, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1155754` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x18, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1155754` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1155754` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1155754` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1155754` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x1155759` | **CBRANCH** | `` | `(ram, 0x1155765, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x1155765` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x115576c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1155773` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1155707, 8)` | Direct function call |
| 14 | `0x1155773` | **INDIRECT** | `(ram, 0x141c730, 4)` | `(ram, 0x141c730, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1155773` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1155773` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1155773` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1155773` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1155773` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x1155778` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x115577b` | **CBRANCH** | `` | `(ram, 0x1155784, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1155784` | **MULTIEQUAL** | `(ram, 0x141c730, 4)` | `(ram, 0x141c730, 4), (ram, 0x141c730, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x1155784` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x1155784` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x1155784` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x1155784` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x1155784` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x1155790` | **CALL** | `(unique, 0x1000013f, 4)` | `(ram, 0x1166ae8, 8), (const, 0x0, 4), (stack, 0xfffffffff...` | Direct function call |
| 29 | `0x1155790` | **INDIRECT** | `(ram, 0x141c730, 4)` | `(ram, 0x141c730, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1155790` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1155790` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1155790` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1155790` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1155790` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1155790` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x1155795` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x1155798` | **CBRANCH** | `` | `(ram, 0x11557e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x115579d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x11557a9` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x141c730, 4), (const, 0xb, 4), (register, 0x0, 4),...` | Indirect (virtual/computed) function call |
| 40 | `0x11557a9` | **INDIRECT** | `(ram, 0x141c730, 4)` | `(ram, 0x141c730, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x11557a9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x11557a9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x11557a9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x11557a9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000137, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x11557a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x11557a9` | **COPY** | `(unique, 0x10000137, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x11557af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x11557b2` | **CBRANCH** | `` | `(ram, 0x1155827, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x11557b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x11557ba` | **CBRANCH** | `` | `(ram, 0x11557c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 51 | `0x11557ba` | **COPY** | `(unique, 0x1000011b, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x11557bf` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 53 | `0x11557c1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000011b, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x11557cf` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1000, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 55 | `0x11557d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x11557d5` | **CBRANCH** | `` | `(ram, 0x11557db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x11557d7` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x1000, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 58 | `0x11557d9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 59 | `0x11557db` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x11557de` | **CALL** | `` | `(ram, 0x1155804, 8)` | Direct function call |
| 61 | `0x11557de` | **INDIRECT** | `(ram, 0x141c730, 4)` | `(ram, 0x141c730, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x11557de` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x11557de` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x11557de` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x11557de` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x11557de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000013b, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x11557de` | **COPY** | `(unique, 0x1000013b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x11557e3` | **BRANCH** | `` | `(ram, 0x1155784, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x11557e8` | **CALL** | `` | `(ram, 0x1155804, 8)` | Direct function call |
| 70 | `0x11557e8` | **INDIRECT** | `(ram, 0x141c730, 4)` | `(ram, 0x141c730, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x11557e8` | **MULTIEQUAL** | `(ram, 0x141c730, 4)` | `(ram, 0x141c730, 4), (ram, 0x141c730, 4), (ram, 0x141c730...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x11557e8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x11557e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x11557e8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x11557e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x11557e8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x11557e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x11557f3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 79 | `0x11557f3` | **COPY** | `(ram, 0x141c730, 4)` | `(ram, 0x141c730, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x1155830` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x1155832` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x1155835` | **LOAD** | `(unique, 0x10000113, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x1155835` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 84 | `0x1155835` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x1000011f, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x1155835` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x10000123, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x1155835` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x1155835` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x1155835` | **MULTIEQUAL** | `(ram, 0x141c730, 4)` | `(ram, 0x141c730, 4), (ram, 0x141c730, 4)` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x1155835` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x1155835` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x1155835` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x1155835` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x1155835` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x1155835` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 95 | `0x1155835` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000113, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 96 | `0x1155839` | **CBRANCH** | `` | `(ram, 0x1155890, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x1155842` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x1155845` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 99 | `0x1155848` | **CBRANCH** | `` | `(ram, 0x11557f6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x115584a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x115584a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x115584d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 103 | `0x115584d` | **INDIRECT** | `(ram, 0x141c730, 4)` | `(ram, 0x141c730, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x115584d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x115584e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x115584e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x1155851` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x17200...` | Store value to memory address |
| 108 | `0x1155851` | **INDIRECT** | `(ram, 0x141c730, 4)` | `(ram, 0x141c730, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1155851` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x1155852` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(unique, 0x10000147, 4), (const, 0x1a, 4)` | Integer addition |
| 111 | `0x1155852` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x1155852` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 113 | `0x1155852` | **CAST** | `(unique, 0x10000147, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 114 | `0x1155852` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x1155856` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x1000014f, 4)` | Integer addition |
| 116 | `0x1155856` | **CAST** | `(unique, 0x1000014f, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x1155858` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (register, 0x0, 4)` | Store value to memory address |
| 118 | `0x1155858` | **INDIRECT** | `(ram, 0x141c730, 4)` | `(ram, 0x141c730, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1155858` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x115585b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x10000...` | Store value to memory address |
| 121 | `0x115585b` | **INDIRECT** | `(ram, 0x141c730, 4)` | `(ram, 0x141c730, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x115585b` | **CAST** | `(unique, 0x10000153, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x1155860` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x1155865` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1166b18, 8), (register, 0x18, 4), (register, 0x8,...` | Direct function call |
| 125 | `0x1155865` | **INDIRECT** | `(ram, 0x141c730, 4)` | `(ram, 0x141c730, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1155865` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1155865` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x18, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1155865` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1155865` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1155865` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1155865` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1155865` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x115586e` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 134 | `0x1155870` | **CBRANCH** | `` | `(ram, 0x1155889, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x1155874` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 136 | `0x1155874` | **CBRANCH** | `` | `(ram, 0x1155876, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 137 | `0x1155874` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 138 | `0x1155874` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(unique, 0x10000157, 4), (const, 0x1, 4)` | Integer addition |
| 139 | `0x1155874` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(unique, 0x1000015f, 4), (const, 0x1, 4)` | Integer addition |
| 140 | `0x1155874` | **LOAD** | `(unique, 0x10000117, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 141 | `0x1155874` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000167, 4), (unique, 0x12...` | Store value to memory address |
| 142 | `0x1155874` | **BRANCH** | `` | `(ram, 0x1155874, 1)` | Unconditional jump to target address |
| 143 | `0x1155874` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x1155874` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000127, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x1155874` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000012b, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x1155874` | **INDIRECT** | `(ram, 0x141c730, 4)` | `(ram, 0x141c730, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1155874` | **MULTIEQUAL** | `(ram, 0x141c730, 4)` | `(ram, 0x141c730, 4), (ram, 0x141c730, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x1155874` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x10000117, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 149 | `0x1155874` | **COPY** | `(unique, 0x10000127, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 150 | `0x1155874` | **COPY** | `(unique, 0x1000012b, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 151 | `0x1155874` | **CAST** | `(unique, 0x10000157, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 152 | `0x1155874` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| 153 | `0x1155874` | **CAST** | `(unique, 0x1000015f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 154 | `0x1155874` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| 155 | `0x1155874` | **CAST** | `(unique, 0x10000167, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x1155876` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(unique, 0x1000016b, 4), (const, 0x1, 4)` | Integer addition |
| 157 | `0x1155876` | **CAST** | `(unique, 0x1000016b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 158 | `0x1155876` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x1155879` | **CALL** | `` | `(ram, 0x115435f, 8)` | Direct function call |
| 160 | `0x1155879` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x1155879` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x1155879` | **INDIRECT** | `(ram, 0x141c730, 4)` | `(ram, 0x141c730, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x1155879` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x1155879` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x1155879` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1155879` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1155879` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x115587e` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(register, 0x4, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 169 | `0x115587e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 170 | `0x115587e` | **INDIRECT** | `(ram, 0x141c730, 4)` | `(ram, 0x141c730, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x115587e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x1155881` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x47, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x1155887` | **BRANCH** | `` | `(ram, 0x1155835, 1)` | Unconditional jump to target address |
| 174 | `0x1155887` | **COPY** | `(unique, 0x1000011f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 175 | `0x1155887` | **COPY** | `(unique, 0x10000123, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x115588b` | **CALL** | `` | `(ram, 0x11557fd, 8), (stack, 0xffffffffffffffdc, 4), (sta...` | Direct function call |
| 177 | `0x115588b` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 178 | `0x115588b` | **INDIRECT** | `(ram, 0x141c730, 4)` | `(ram, 0x141c730, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x115588b` | **COPY** | `(ram, 0x141c730, 4)` | `(ram, 0x141c730, 4)` | Direct copy/assignment of a value |
| 180 | `0x115588b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x115588b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x115588b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 183 | `0x1155890` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(register, 0x4, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 184 | `0x1155890` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 185 | `0x1155890` | **INDIRECT** | `(ram, 0x141c730, 4)` | `(ram, 0x141c730, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x1155890` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x1155899` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x115589e` | **COPY** | `(unique, 0x1000012f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x115589f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 190 | `0x115589f` | **CBRANCH** | `` | `(ram, 0x11558a1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 191 | `0x115589f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 192 | `0x115589f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 193 | `0x115589f` | **BRANCH** | `` | `(ram, 0x115589f, 1)` | Unconditional jump to target address |
| 194 | `0x115589f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x115589f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000012f, 4), (unique, 0x10000133, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x115589f` | **INDIRECT** | `(ram, 0x141c730, 4)` | `(ram, 0x141c730, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x115589f` | **MULTIEQUAL** | `(ram, 0x141c730, 4)` | `(ram, 0x141c730, 4), (ram, 0x141c730, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x115589f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 199 | `0x115589f` | **COPY** | `(unique, 0x10000133, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LEFT** | Left bit shift |
| **INT_REM** | Unsigned integer remainder / modulo |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |