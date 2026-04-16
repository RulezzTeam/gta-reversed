# P-code Listing: `thunk_FUN_0156a6f0`

> **Function:** `thunk_FUN_0156a6f0` | **Entry:** `0x43f880` | **Total ops:** 120

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00552c80` | `0x552c80` | — | [method.md](../FUN_00552c80_0x552c80/method.md) | No |
| `FUN_00552830` | `0x552830` | — | [method.md](../FUN_00552830_0x552830/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `thunk_FUN_01561900` | `0x43f720` | — | [method.md](../thunk_FUN_01561900_0x43f720/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156a6f0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156a6f2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x837766, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x156a6fd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x156a6fd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x156a70b` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xc53b8000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x156a713` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xc53b8000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x156a71b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x453b8000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x156a723` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x453b8000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x156a72b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x552c80, 8), (const, 0x28, 4)` | Direct function call |
| 9 | `0x156a72b` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x156a72b` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x156a72b` | **INDIRECT** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x156a72b` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x156a72b` | **INDIRECT** | `(ram, 0x96a7d0, 4)` | `(ram, 0x96a7d0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x156a72b` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x156a72b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000067, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x156a72b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x156a72b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x156a72b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x156a72b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x156a72b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x156a72b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x156a72b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x156a72b` | **COPY** | `(unique, 0x10000067, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x156a739` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x156a73b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x156a73f` | **CBRANCH** | `` | `(ram, 0x156a751, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x156a743` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x156a74a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x552830, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 29 | `0x156a74a` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x156a74a` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x156a74a` | **INDIRECT** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x156a74a` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x156a74a` | **INDIRECT** | `(ram, 0x96a7d0, 4)` | `(ram, 0x96a7d0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x156a74a` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x156a74a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x156a74a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x156a74a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x156a74a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x156a74a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x156a74a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x156a74a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x156a74a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x156a74f` | **BRANCH** | `` | `(ram, 0x156a753, 1)` | Unconditional jump to target address |
| | | | | | |
| 44 | `0x156a751` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x156a753` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x156a753` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x156a753` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x156a753` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x156a753` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x156a753` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x156a753` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x156a753` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x156a753` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x156a755` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x156a762` | **COPY** | `(ram, 0x96a7cc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x156a768` | **COPY** | `(ram, 0x96a7c8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x156a76e` | **COPY** | `(ram, 0x96a7c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x156a774` | **COPY** | `(ram, 0x96a730, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x156a77a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x14, 4)` | Direct function call |
| 60 | `0x156a77a` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x156a77a` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x156a77a` | **INDIRECT** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x156a77a` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x156a77a` | **INDIRECT** | `(ram, 0x96a7d0, 4)` | `(register, 0x0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x156a77a` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x156a77a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x156a77a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x156a77a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x156a77a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x156a77a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x156a77a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x156a77a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x156a77a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x156a786` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x156a788` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x156a790` | **CBRANCH** | `` | `(ram, 0x156a7a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x156a79e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x43f720, 8), (const, 0x190, 4), (unique, 0x1000005...` | Direct function call |
| 78 | `0x156a79e` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x156a79e` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x156a79e` | **INDIRECT** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x156a79e` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x156a79e` | **INDIRECT** | `(ram, 0x96a7d0, 4)` | `(ram, 0x96a7d0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x156a79e` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x156a79e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x156a79e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x156a79e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x156a79e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x156a79e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x156a79e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x156a79e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x156a79e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x156a79e` | **COPY** | `(unique, 0x1000005b, 4)` | `(const, 0x8595f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x156a7a3` | **BRANCH** | `` | `(ram, 0x156a7a7, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x156a7a5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x156a7a7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x156a7a7` | **MULTIEQUAL** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (ram, 0x96a730, 1)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x156a7a7` | **MULTIEQUAL** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (ram, 0x96a7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x156a7a7` | **MULTIEQUAL** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (ram, 0x96a7c8, 1)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x156a7a7` | **MULTIEQUAL** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (ram, 0x96a7cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x156a7a7` | **MULTIEQUAL** | `(ram, 0x96a7d0, 4)` | `(ram, 0x96a7d0, 4), (ram, 0x96a7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x156a7a7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x156a7b0` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(register, 0x0, 4), (const, 0x11, 4)` | Integer addition |
| 103 | `0x156a7b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 104 | `0x156a7b0` | **INDIRECT** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x156a7b0` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x156a7b0` | **INDIRECT** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x156a7b0` | **INDIRECT** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x156a7b0` | **INDIRECT** | `(ram, 0x96a7d0, 4)` | `(ram, 0x96a7d0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x156a7b0` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(register, 0x0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x156a7b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x156a7b5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x156a7bf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 113 | `0x156a7bf` | **COPY** | `(ram, 0x96a730, 1)` | `(ram, 0x96a730, 1)` | Direct copy/assignment of a value |
| 114 | `0x156a7bf` | **COPY** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4)` | Direct copy/assignment of a value |
| 115 | `0x156a7bf` | **COPY** | `(ram, 0x96a7c8, 1)` | `(ram, 0x96a7c8, 1)` | Direct copy/assignment of a value |
| 116 | `0x156a7bf` | **COPY** | `(ram, 0x96a7cc, 4)` | `(ram, 0x96a7cc, 4)` | Direct copy/assignment of a value |
| 117 | `0x156a7bf` | **COPY** | `(ram, 0x96a7d0, 4)` | `(ram, 0x96a7d0, 4)` | Direct copy/assignment of a value |
| 118 | `0x156a7bf` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| 119 | `0x156a7bf` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |