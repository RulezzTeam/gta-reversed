# P-code Listing: `FUN_00566147`

> **Function:** `FUN_00566147` | **Entry:** `0x566147` | **Total ops:** 535

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156c690` | `0x40fb60` | — | [method.md](../thunk_FUN_0156c690_0x40fb60/method.md) | No |
| `FUN_0040f030` | `0x40f030` | — | [method.md](../FUN_0040f030_0x40f030/method.md) | No |
| `FUN_0059af40` | `0x59af40` | — | [method.md](../FUN_0059af40_0x59af40/method.md) | No |
| `FUN_00563f40` | `0x563f40` | — | [method.md](../FUN_00563f40_0x563f40/method.md) | No |
| `FUN_00534250` | `0x534250` | — | [method.md](../FUN_00534250_0x534250/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `thunk_FUN_00401c9d` | `0x4185c0` | — | [method.md](../thunk_FUN_00401c9d_0x4185c0/method.md) | No |
| `FUN_0040f700` | `0x40f700` | — | [method.md](../FUN_0040f700_0x40f700/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| undefined2[4] | undefined2[4 | — |
| void * | void | — |
| undefined2 * | undefined2 | — |
| int | int | — |
| short | short | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56614d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x56614d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x566161` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x566168` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x566173` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x56617a` | **CALL** | `` | `(ram, 0x40fb60, 8)` | Direct function call |
| 6 | `0x56617a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x56617a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000029d, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x56617a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x56617a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x56617a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x56617a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x56617a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x56617a` | **COPY** | `(unique, 0x1000029d, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x566183` | **SUBPIECE** | `(stack, 0x5, 3)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 15 | `0x566183` | **PIECE** | `(stack, 0x4, 4)` | `(stack, 0x5, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 16 | `0x56618b` | **CALL** | `` | `(ram, 0x40f030, 8)` | Direct function call |
| 17 | `0x56618b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x56618b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x56618b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x56618b` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x56618b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x56618b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x56618b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x566199` | **FLOAT_NEG** | `(unique, 0x1000006a, 4)` | `(stack, 0x1c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 25 | `0x56619b` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x5661b4` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x5661ba` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5661c0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x5661ca` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5661ce` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5661d2` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x5661d6` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5661dc` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5661eb` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x5661f6` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x5661fb` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x566206` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x56622a` | **COPY** | `(stack, 0xffffffffffffff30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x56622e` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x566232` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x566236` | **COPY** | `(stack, 0xffffffffffffff84, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x56623d` | **CALL** | `` | `(ram, 0x59af40, 8), (stack, 0x10, 4), (stack, 0x14, 4), (...` | Direct function call |
| 43 | `0x56623d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x56623d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x56623d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x56623d` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x56623d` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x56623d` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x56623d` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x56623d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x1000006a, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x56623d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x100002a1, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x56623d` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100002a5, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x56623d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x56623d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x56623d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x56623d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x56623d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x56623d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x56623d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x56623d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x7600, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x56623d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x56623d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x56623d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x56623d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x56623d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 2)` | `(stack, 0xffffffffffffff84, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x56623d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x7600, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x56623d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x56623d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x56623d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x56623d` | **COPY** | `(unique, 0x100002a1, 4)` | `(unique, 0x1000006a, 4)` | Direct copy/assignment of a value |
| 71 | `0x56623d` | **COPY** | `(unique, 0x100002a5, 4)` | `(unique, 0x1000006a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x566249` | **LOAD** | `(unique, 0x100002b7, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 73 | `0x566249` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x56624b` | **INT_EQUAL** | `(unique, 0x1000022a, 1)` | `(unique, 0x10000226, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x56624d` | **CBRANCH** | `` | `(ram, 0x5663a0, 1), (unique, 0x1000022a, 1)` | Conditional branch based on boolean condition |
| 76 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x10000226, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x1000022b, 2)` | `(unique, 0x100002a9, 2), (unique, 0x100002ab, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x1000022d, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x1000022d, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x1000022f, 4)` | `(ram, 0xffdff000, 4), (unique, 0x1000022f, 4), (ram, 0xff...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x10000233, 4)` | `(stack, 0x4, 4), (unique, 0x10000233, 4), (unique, 0x1000...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x10000237, 4)` | `(stack, 0xffffffffffffff30, 4), (unique, 0x10000237, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x1000023b, 4)` | `(stack, 0xffffffffffffff34, 4), (unique, 0x1000023b, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x1000023f, 4)` | `(stack, 0xffffffffffffff38, 4), (unique, 0x1000023f, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x10000243, 4)` | `(stack, 0xffffffffffffff3c, 4), (unique, 0x10000243, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x10000247, 4)` | `(stack, 0xffffffffffffff40, 4), (unique, 0x10000247, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x1000024b, 4)` | `(stack, 0xffffffffffffff44, 4), (unique, 0x1000024b, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x1000024f, 4)` | `(stack, 0xffffffffffffff48, 4), (unique, 0x1000024f, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x10000253, 4)` | `(stack, 0xffffffffffffff4c, 4), (unique, 0x10000253, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x10000257, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0x10000257, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x1000025b, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0x1000025b, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x1000025f, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x1000025f, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x10000263, 4)` | `(stack, 0xffffffffffffff5c, 4), (unique, 0x10000263, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x10000267, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x10000267, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x1000026b, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x1000026b, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x1000026f, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x1000026f, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x10000273, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x10000273, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x10000277, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x10000277, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x1000027b, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x1000027b, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x1000027f, 4)` | `(stack, 0xffffffffffffff7c, 4), (unique, 0x1000027f, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x10000283, 2)` | `(stack, 0xffffffffffffff84, 2), (unique, 0x10000283, 2), ...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x10000285, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x10000285, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x10000289, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000289, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x1000028d, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x1000028d, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x56624d` | **MULTIEQUAL** | `(unique, 0x10000291, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x10000291, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x56624d` | **COPY** | `(unique, 0x100002a9, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x566260` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000226, 4)` | Load value from memory address |
| | | | | | |
| 107 | `0x566263` | **INT_ADD** | `(unique, 0x100002bb, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 108 | `0x566263` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x566263` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x1000022b, 2)` | Integer equality comparison (==) |
| 110 | `0x566263` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x566267` | **LOAD** | `(unique, 0x100002bf, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x566267` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000226, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x566267` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x56626a` | **CBRANCH** | `` | `(ram, 0x566398, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 115 | `0x56626a` | **COPY** | `(unique, 0x100002ab, 2)` | `(unique, 0x1000022b, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x566270` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 117 | `0x566270` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 118 | `0x566270` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000022d, 2), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x566270` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000022f, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x566270` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x566274` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x56627b` | **CBRANCH** | `` | `(ram, 0x566392, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 123 | `0x56627b` | **COPY** | `(unique, 0x100002ad, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x566281` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 125 | `0x566281` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x566281` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 127 | `0x566281` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 128 | `0x566281` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x566285` | **CBRANCH** | `` | `(ram, 0x566392, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x56628b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x566292` | **CBRANCH** | `` | `(ram, 0x5662a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x566295` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x563f40, 8), (unique, 0x17200, 4)` | Direct function call |
| 133 | `0x566295` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x566295` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x566295` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x10000233, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x566295` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10000237, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x566295` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x1000023b, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x566295` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x1000023f, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x566295` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000243, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x566295` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000247, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x566295` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x1000024b, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x566295` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x1000024f, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x566295` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10000253, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x566295` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000257, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x566295` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000025b, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x566295` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000025f, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x566295` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000263, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x566295` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000267, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x566295` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x1000026b, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x566295` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x1000026f, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x566295` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000273, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x566295` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000277, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x566295` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000027b, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x566295` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000027f, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x566295` | **INDIRECT** | `(stack, 0xffffffffffffff84, 2)` | `(unique, 0x10000283, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x566295` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000285, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x566295` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000289, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x566295` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000028d, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x566295` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000291, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x56629d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 161 | `0x56629f` | **CBRANCH** | `` | `(ram, 0x566392, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 162 | `0x56629f` | **COPY** | `(unique, 0x100002b1, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x5662a5` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x5662a5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x5662a5` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000233, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x5662a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10000237, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x5662a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x1000023b, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x5662a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x1000023f, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x5662a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000243, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x5662a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000247, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x5662a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x1000024b, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x5662a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x1000024f, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x5662a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10000253, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x5662a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000257, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x5662a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000025b, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x5662a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000025f, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5662a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000263, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x5662a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000267, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x5662a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x1000026b, 4), (stack, 0xffffffffffffff64, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x5662a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x1000026f, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x5662a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000273, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x5662a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000277, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x5662a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000027b, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x5662a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000027f, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x5662a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 2)` | `(unique, 0x10000283, 2), (stack, 0xffffffffffffff84, 2)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x5662a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000285, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x5662a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000289, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x5662a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000028d, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x5662a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000291, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x5662a5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 191 | `0x5662ac` | **CALL** | `(unique, 0x100002cb, 4)` | `(ram, 0x534250, 8), (unique, 0x7600, 4)` | Direct function call |
| 192 | `0x5662ac` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5662ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5662ac` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5662ac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5662ac` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5662ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5662ac` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5662ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5662ac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5662ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5662ac` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5662ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5662ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5662ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5662ac` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5662ac` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5662ac` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5662ac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5662ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5662ac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5662ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5662ac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5662ac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 2)` | `(stack, 0xffffffffffffff84, 2), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5662ac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5662ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5662ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5662ac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5662ac` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x5662b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x5662b8` | **FLOAT_SUB** | `(unique, 0x1000009d, 4)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 222 | `0x5662b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x5662c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x5662c2` | **FLOAT_SUB** | `(unique, 0x10000141, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 225 | `0x5662c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x5662cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 227 | `0x5662cc` | **FLOAT_SUB** | `(unique, 0x10000119, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 228 | `0x5662ce` | **INT_ADD** | `(unique, 0x100002cf, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 229 | `0x5662ce` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x5662ce` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 231 | `0x5662ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x5662d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 233 | `0x5662d2` | **PTRSUB** | `(unique, 0x100001f6, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 234 | `0x5662d2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001f6, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x5662d9` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 236 | `0x5662d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x5662d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x5662de` | **FLOAT_MULT** | `(unique, 0x10000111, 4)` | `(unique, 0x10000119, 4), (unique, 0x10000119, 4)` | Floating-point multiplication |
| | | | | | |
| 239 | `0x5662e2` | **FLOAT_MULT** | `(unique, 0x1000012d, 4)` | `(unique, 0x10000141, 4), (unique, 0x10000141, 4)` | Floating-point multiplication |
| | | | | | |
| 240 | `0x5662e4` | **FLOAT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x1000012d, 4), (unique, 0x10000111, 4)` | Floating-point addition |
| | | | | | |
| 241 | `0x5662e8` | **FLOAT_MULT** | `(unique, 0x100000bd, 4)` | `(unique, 0x1000009d, 4), (unique, 0x1000009d, 4)` | Floating-point multiplication |
| | | | | | |
| 242 | `0x5662ea` | **FLOAT_ADD** | `(unique, 0x100000c1, 4)` | `(unique, 0x100000bd, 4), (unique, 0x10000109, 4)` | Floating-point addition |
| | | | | | |
| 243 | `0x5662f2` | **FLOAT_SQRT** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000c1, 4)` | Floating-point square root |
| | | | | | |
| 244 | `0x5662f8` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 245 | `0x5662f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x5662f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x566302` | **FLOAT_ADD** | `(unique, 0x100000f1, 4)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 248 | `0x566308` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x100000f1, 4), (unique, 0x100000d9, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 249 | `0x566311` | **CBRANCH** | `` | `(ram, 0x566392, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 250 | `0x566311` | **COPY** | `(unique, 0x100002b3, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x566313` | **INT_ADD** | `(unique, 0x100002db, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 252 | `0x566313` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x566313` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 254 | `0x566313` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x566316` | **CBRANCH** | `` | `(ram, 0x56632b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x56631a` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 257 | `0x56631a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x56631a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x56631a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x56631a` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x56631a` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x56631a` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x56631a` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x100000d9, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x56631a` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x56631a` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x56631a` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x56631a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x56631a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x56631a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x56631a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x56631a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x56631a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x56631a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x56631a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x56631a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x56631a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x56631a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x56631a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x56631a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 2)` | `(stack, 0xffffffffffffff84, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x56631a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x56631a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x56631a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x56631a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x56631f` | **INT_ADD** | `(unique, 0x100002df, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 285 | `0x56631f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x56631f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x566326` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 288 | `0x566326` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x566326` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x566326` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x566326` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x566326` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x566326` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x566326` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x566326` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x566326` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x566326` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x566326` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x566326` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x566326` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x566326` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x566326` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x566326` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x566326` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x566326` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x566326` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x566326` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x566326` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x566326` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x566326` | **INDIRECT** | `(stack, 0xffffffffffffff84, 2)` | `(stack, 0xffffffffffffff84, 2), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x566326` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x566326` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x566326` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x566326` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0x56632b` | **INT_ADD** | `(unique, 0x100002e3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 316 | `0x56632b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x56632b` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x56632b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x56632b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x56632b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x56632b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x56632b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff3...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x56632b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x100000d9, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x56632b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x56632b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x56632b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x56632b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x56632b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x56632b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x56632b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x56632b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x56632b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x56632b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x56632b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x56632b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x56632b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x56632b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x56632b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x56632b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 2)` | `(stack, 0xffffffffffffff84, 2), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x56632b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x56632b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x56632b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x56632b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x56632b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x566338` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8), (unique, 0x100001fa, 4), (const, 0x0,...` | Direct function call |
| 346 | `0x566338` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x566338` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x566338` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x566338` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x566338` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x566338` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x566338` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x566338` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x566338` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x566338` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x566338` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x566338` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x566338` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x566338` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x566338` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x566338` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x566338` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x566338` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x566338` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x566338` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x566338` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x566338` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x566338` | **INDIRECT** | `(stack, 0xffffffffffffff84, 2)` | `(stack, 0xffffffffffffff84, 2), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x566338` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x566338` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x566338` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x566338` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x566338` | **PTRSUB** | `(unique, 0x100001fa, 4)` | `(const, 0x0, 4), (const, 0xb9b250, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 374 | `0x56633f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 375 | `0x566344` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 376 | `0x56634c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4185c0, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 377 | `0x56634c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x56634c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x56634c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x56634c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x56634c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x56634c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x56634c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x56634c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x56634c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x56634c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x56634c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x56634c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x56634c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x56634c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x56634c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x56634c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x56634c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x56634c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x56634c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x56634c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x56634c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x56634c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x56634c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 2)` | `(stack, 0xffffffffffffff84, 2), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x56634c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x56634c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x56634c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x56634c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 404 | `0x566354` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 405 | `0x566356` | **CBRANCH** | `` | `(ram, 0x5663e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 406 | `0x566356` | **COPY** | `(unique, 0x100002b5, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 407 | `0x5663a4` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x5663a8` | **INT_AND** | `(stack, 0x4, 4)` | `(unique, 0x10000233, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 409 | `0x5663af` | **CALL** | `` | `(ram, 0x40f700, 8)` | Direct function call |
| 410 | `0x5663af` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000022d, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5663af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000022f, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5663af` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5663af` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10000237, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5663af` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x1000023b, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5663af` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x1000023f, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5663af` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x10000243, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5663af` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000247, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5663af` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x1000024b, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5663af` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x1000024f, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5663af` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10000253, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5663af` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000257, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5663af` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x1000025b, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5663af` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x1000025f, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5663af` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000263, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5663af` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000267, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5663af` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x1000026b, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5663af` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5663af` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000273, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5663af` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000277, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5663af` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000027b, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5663af` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000027f, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5663af` | **INDIRECT** | `(stack, 0xffffffffffffff84, 2)` | `(unique, 0x10000283, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5663af` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000285, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5663af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000289, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5663af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000028d, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5663af` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000291, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 437 | `0x5663bb` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 438 | `0x5663c6` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 439 | `0x5663c6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5663c6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5663c6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5663c6` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5663c6` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5663c6` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5663c6` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5663c6` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5663c6` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x5663c6` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x5663c6` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5663c6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5663c6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5663c6` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5663c6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5663c6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5663c6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5663c6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5663c6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5663c6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5663c6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5663c6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5663c6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 2)` | `(stack, 0xffffffffffffff84, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5663c6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5663c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5663c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5663c6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 466 | `0x5663cd` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 467 | `0x5663cd` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 468 | `0x5663cd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 469 | `0x5663d8` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 470 | `0x5663e5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 471 | `0x5663e5` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 472 | `0x5663e5` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 473 | `0x5663e5` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 474 | `0x5663e5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 475 | `0x5663e5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 476 | `0x5663ea` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 477 | `0x5663ee` | **INT_AND** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 478 | `0x5663f5` | **CALL** | `` | `(ram, 0x40f700, 8)` | Direct function call |
| 479 | `0x5663f5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5663f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5663f5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5663f5` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5663f5` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5663f5` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5663f5` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5663f5` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5663f5` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5663f5` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5663f5` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5663f5` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5663f5` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5663f5` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5663f5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5663f5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5663f5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5663f5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5663f5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5663f5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5663f5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5663f5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x5663f5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 2)` | `(stack, 0xffffffffffffff84, 2), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5663f5` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x5663f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5663f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5663f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 506 | `0x566401` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 507 | `0x56640c` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 508 | `0x56640c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x56640c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x56640c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x56640c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x56640c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x56640c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x56640c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x56640c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x56640c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x56640c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x56640c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x56640c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x56640c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x56640c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x56640c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x56640c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x56640c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x56640c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x56640c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x56640c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x56640c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x56640c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x56640c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 2)` | `(stack, 0xffffffffffffff84, 2), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x56640c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x56640c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x56640c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x56640c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |