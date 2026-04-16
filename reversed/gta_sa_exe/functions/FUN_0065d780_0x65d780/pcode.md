# P-code Listing: `FUN_0065d780`

> **Function:** `FUN_0065d780` | **Entry:** `0x65d780` | **Total ops:** 450

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005ffee0` | `0x5ffee0` | — | [method.md](../FUN_005ffee0_0x5ffee0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_006510d0` | `0x6510d0` | — | [method.md](../FUN_006510d0_0x6510d0/method.md) | No |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0061c2e0` | `0x61c2e0` | — | [method.md](../FUN_0061c2e0_0x61c2e0/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b1990` | `0x4b1990` | — | [method.md](../FUN_004b1990_0x4b1990/method.md) | No |
| `thunk_FUN_00402333` | `0x65d2e0` | — | [method.md](../thunk_FUN_00402333_0x65d2e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * *[3] | undefined * *[3 | — |
| undefined2 | undefined2 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65d780` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1 | `0x65d780` | **COPY** | `(unique, 0x1000027e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x65d782` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x844280, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x65d78d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 4 | `0x65d78d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x65d78d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x65d79c` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 7 | `0x65d79c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x65d79c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x65d79f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x65d7a7` | **CBRANCH** | `` | `(ram, 0x65d7c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x65d7a9` | **INT_ADD** | `(unique, 0x10000312, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 12 | `0x65d7a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x65d7a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x65d7b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x65d7b7` | **INT_ADD** | `(unique, 0x10000316, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 16 | `0x65d7b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x65d7b7` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x0, 4), (...` | Indirect (virtual/computed) function call |
| 18 | `0x65d7b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000286, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x65d7b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x65d7b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x65d7b7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x65d7b7` | **COPY** | `(unique, 0x10000286, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 23 | `0x65d7b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000316, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x65d7ba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x65d7bc` | **CBRANCH** | `` | `(ram, 0x65da52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x65d7d9` | **CALL** | `(unique, 0x1000028e, 4)` | `(ram, 0x5ffee0, 8)` | Direct function call |
| 27 | `0x65d7d9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000282, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x65d7d9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x65d7d9` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x65d7d9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x65d7d9` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x65d7d9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x65d7d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x65d7d9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x65d7d9` | **COPY** | `(unique, 0x10000282, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 36 | `0x65d7d9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000028e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x65d7e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x65d7e2` | **CBRANCH** | `` | `(ram, 0x65da52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x65d7e8` | **INT_ADD** | `(unique, 0x10000292, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 40 | `0x65d7e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x65d7e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x65d7eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x65d7ed` | **INT_ADD** | `(unique, 0x10000296, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 44 | `0x65d7ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x65d7ed` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 46 | `0x65d7ed` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x65d7ed` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x65d7ed` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x65d7ed` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x65d7ed` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x65d7ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x65d7ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x65d7ed` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x65d7ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x65d7f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3a0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x65d7f5` | **CBRANCH** | `` | `(ram, 0x65d80a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x65d7f7` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 58 | `0x65d7f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x65d7f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x65d7fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x65d7fc` | **INT_ADD** | `(unique, 0x1000029e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 62 | `0x65d7fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x65d7fc` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 64 | `0x65d7fc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x65d7fc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x65d7fc` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x65d7fc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x65d7fc` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x65d7fc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x65d7fc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x65d7fc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x65d7fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x65d7ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x390, 4)` | Integer equality comparison (==) |
| | | | | | |
| 74 | `0x65d804` | **CBRANCH** | `` | `(ram, 0x65da52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x65d80a` | **INT_ADD** | `(unique, 0x100002a2, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 76 | `0x65d80a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x65d80a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x65d80a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x65d80a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x65d80a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x65d80a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x65d80a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x65d80a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x65d80a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x65d80a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x65d80d` | **INT_ADD** | `(unique, 0x100002a6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 87 | `0x65d80d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x65d80d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x65d810` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 90 | `0x65d812` | **INT_ADD** | `(unique, 0x100002aa, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 91 | `0x65d812` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x65d815` | **CBRANCH** | `` | `(ram, 0x65d81a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x65d817` | **INT_ADD** | `(unique, 0x100002ae, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 94 | `0x65d817` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x65d81a` | **INT_ADD** | `(unique, 0x100002b2, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 96 | `0x65d81a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x65d81a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x65d81a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x65d81d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x65d81f` | **INT_ADD** | `(unique, 0x100002b6, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 101 | `0x65d81f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x65d822` | **CBRANCH** | `` | `(ram, 0x65d827, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x65d824` | **INT_ADD** | `(unique, 0x100002ba, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 104 | `0x65d824` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x65d827` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 106 | `0x65d827` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x65d829` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 108 | `0x65d829` | **FLOAT_SUB** | `(unique, 0x100000a7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 109 | `0x65d82f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x65d82f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x65d832` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x65d832` | **FLOAT_SUB** | `(unique, 0x100000b3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 113 | `0x65d832` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x65d839` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x65d839` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x65d83c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x65d83c` | **FLOAT_SUB** | `(unique, 0x100000bf, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 118 | `0x65d83c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x65d843` | **INT_ADD** | `(unique, 0x100002be, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 120 | `0x65d843` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x65d843` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x65d84a` | **FLOAT_MULT** | `(unique, 0x10000107, 4)` | `(unique, 0x100000bf, 4), (unique, 0x100000bf, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x65d852` | **FLOAT_MULT** | `(unique, 0x10000113, 4)` | `(unique, 0x100000b3, 4), (unique, 0x100000b3, 4)` | Floating-point multiplication |
| | | | | | |
| 124 | `0x65d856` | **FLOAT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x10000113, 4), (unique, 0x10000107, 4)` | Floating-point addition |
| | | | | | |
| 125 | `0x65d85c` | **FLOAT_MULT** | `(unique, 0x1000011f, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000a7, 4)` | Floating-point multiplication |
| | | | | | |
| 126 | `0x65d860` | **FLOAT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0x1000011f, 4), (unique, 0x100000ff, 4)` | Floating-point addition |
| | | | | | |
| 127 | `0x65d864` | **FLOAT_MULT** | `(unique, 0x100000e7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 128 | `0x65d866` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000e7, 4), (unique, 0x100000f3, 4)` | Floating-point less-than |
| | | | | | |
| 129 | `0x65d86f` | **CBRANCH** | `` | `(ram, 0x65da52, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x65d875` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x65d877` | **CBRANCH** | `` | `(ram, 0x65d87e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x65d879` | **INT_ADD** | `(unique, 0x100002c6, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 133 | `0x65d879` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x65d87c` | **BRANCH** | `` | `(ram, 0x65d881, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x65d87e` | **INT_ADD** | `(unique, 0x100002c2, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 136 | `0x65d87e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x65d881` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x65d881` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x65d881` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x65d884` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x65d886` | **CBRANCH** | `` | `(ram, 0x65d88d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x65d888` | **INT_ADD** | `(unique, 0x100002ce, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 143 | `0x65d888` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x65d88b` | **BRANCH** | `` | `(ram, 0x65d890, 1)` | Unconditional jump to target address |
| | | | | | |
| 145 | `0x65d88d` | **PTRADD** | `(unique, 0x100002ca, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x65d88d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x65d890` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 148 | `0x65d890` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x65d892` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 150 | `0x65d892` | **FLOAT_SUB** | `(unique, 0x10000133, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 151 | `0x65d898` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x65d898` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x65d89b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x65d89b` | **FLOAT_SUB** | `(unique, 0x1000013f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 155 | `0x65d89b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x65d8a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x65d8a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x65d8a5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x65d8a5` | **FLOAT_SUB** | `(unique, 0x1000014b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 160 | `0x65d8a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x65d8b0` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 162 | `0x65d8b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x65d8b0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x65d8b0` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x65d8b0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x65d8b0` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x65d8b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x65d8b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x65d8b0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x65d8b5` | **INT_ADD** | `(unique, 0x100002d2, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 171 | `0x65d8b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x65d8b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x65d8bc` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 174 | `0x65d8bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x65d8bc` | **FLOAT_MULT** | `(unique, 0x1000015b, 4)` | `(unique, 0x1000014b, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 176 | `0x65d8bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x65d8c3` | **INT_ADD** | `(unique, 0x100002da, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 178 | `0x65d8c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x65d8c3` | **FLOAT_MULT** | `(unique, 0x10000187, 4)` | `(unique, 0x1000013f, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 180 | `0x65d8c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x65d8c6` | **FLOAT_ADD** | `(unique, 0x10000163, 4)` | `(unique, 0x10000187, 4), (unique, 0x1000015b, 4)` | Floating-point addition |
| | | | | | |
| 182 | `0x65d8cc` | **INT_ADD** | `(unique, 0x100002de, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 183 | `0x65d8cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x65d8cc` | **FLOAT_MULT** | `(unique, 0x1000017b, 4)` | `(unique, 0x10000133, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 185 | `0x65d8cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x65d8cf` | **FLOAT_ADD** | `(unique, 0x1000016f, 4)` | `(unique, 0x1000017b, 4), (unique, 0x10000163, 4)` | Floating-point addition |
| | | | | | |
| 187 | `0x65d8d9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x1000016f, 4)` | Floating-point less-than |
| | | | | | |
| 188 | `0x65d8dc` | **CBRANCH** | `` | `(ram, 0x65da52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x65d8e4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6510d0, 8), (register, 0x0, 4), (stack, 0x4, 4)` | Direct function call |
| 190 | `0x65d8e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x65d8e4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x65d8e4` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x65d8e4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x65d8e4` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x65d8e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x65d8e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x65d8e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x65d8ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 199 | `0x65d8ee` | **CBRANCH** | `` | `(ram, 0x65da52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x65d8f4` | **INT_ADD** | `(unique, 0x100002e2, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 201 | `0x65d8f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x65d8f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x65d8f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 204 | `0x65d8f9` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 205 | `0x65d8f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x65d8fc` | **CBRANCH** | `` | `(ram, 0x65d904, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x65d8ff` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6600, 4)` | Direct function call |
| 208 | `0x65d8ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x65d8ff` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x65d8ff` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x65d8ff` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x65d8ff` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x65d8ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x65d8ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x65d8ff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x65d904` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x65d904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x65d904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x65d904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x65d904` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x65d904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x65d904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x65d904` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 224 | `0x65d907` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 225 | `0x65d907` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x65d907` | **CAST** | `(unique, 0x100002ea, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x65d909` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 228 | `0x65d909` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x65d909` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x65d909` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x65d909` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x65d909` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x65d909` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x65d909` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x65d909` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 236 | `0x65d90e` | **INT_ADD** | `(unique, 0x100002ee, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 237 | `0x65d90e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x65d90e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x65d911` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 240 | `0x65d913` | **CBRANCH** | `` | `(ram, 0x65da38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x65d919` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 242 | `0x65d91b` | **INT_ADD** | `(unique, 0x100002f6, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 243 | `0x65d91b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 244 | `0x65d91b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x65d921` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 246 | `0x65d923` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x385, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x65d92b` | **CBRANCH** | `` | `(ram, 0x65d98a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x65d92d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 249 | `0x65d92d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x65d92d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x65d92d` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x65d92d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x65d92d` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x65d92d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x65d92d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x65d92d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 257 | `0x65d932` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 258 | `0x65d934` | **CBRANCH** | `` | `(ram, 0x65d98a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x65d936` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 260 | `0x65d940` | **CALL** | `` | `(ram, 0x61c2e0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 261 | `0x65d940` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x65d940` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x65d940` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x65d940` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x65d940` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x65d940` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x65d947` | **COPY** | `(stack, 0xffffffffffffffc2, 2)` | `(const, 0x2c2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 268 | `0x65d95c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 269 | `0x65d964` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x65d96c` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 271 | `0x65d96c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x65d96c` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x65d96c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x65d96c` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x65d96c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x65d96c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x65d96c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 278 | `0x65d975` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x65d97d` | **PTRSUB** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4), (const, 0x86d640, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 280 | `0x65d985` | **CALL** | `` | `(ram, 0x4b1990, 8)` | Direct function call |
| 281 | `0x65d985` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x65d985` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x65d985` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x65d985` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x65d985` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x65d985` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x65d985` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x65d985` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 289 | `0x65d98a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x65d98a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x65d98a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x65d98a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x65d98a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x65d98a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x65d98a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x65d98a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x65d98a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 298 | `0x65d98c` | **INT_ADD** | `(unique, 0x100002fa, 4)` | `(unique, 0x17200, 4), (const, 0x488, 4)` | Integer addition |
| 299 | `0x65d98c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 300 | `0x65d98c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x65d992` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x65d994` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 303 | `0x65d996` | **CBRANCH** | `` | `(ram, 0x65da14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x65d998` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x464, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x65d9a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x65d9a0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x65d9a0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x65d9a0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x65d9a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x65d9a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x65d9a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x65d9a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x65d9a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x65d9a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x65d9a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 316 | `0x65d9a2` | **INT_ADD** | `(unique, 0x100002fe, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 317 | `0x65d9a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 318 | `0x65d9a2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x65d9a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 320 | `0x65d9a7` | **CBRANCH** | `` | `(ram, 0x65da03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x65d9a9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 322 | `0x65d9a9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x65d9a9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x65d9a9` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x65d9a9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x65d9a9` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x65d9a9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x65d9a9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x65d9a9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x65d9ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 331 | `0x65d9b0` | **CBRANCH** | `` | `(ram, 0x65da03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x65d9b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 333 | `0x65d9bc` | **CALL** | `` | `(ram, 0x61c2e0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 334 | `0x65d9bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x65d9bc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x65d9bc` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x65d9bc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x65d9bc` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x65d9bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x65d9bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x65d9bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 342 | `0x65d9c3` | **COPY** | `(stack, 0xffffffffffffffe2, 2)` | `(const, 0x2c2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x65d9d5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 344 | `0x65d9dd` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 345 | `0x65d9e5` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 346 | `0x65d9e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x65d9e5` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x65d9e5` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x65d9e5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x65d9e5` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x65d9e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x65d9e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x65d9e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x65d9ee` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x65d9f6` | **PTRSUB** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4), (const, 0x86d640, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 356 | `0x65d9fe` | **CALL** | `` | `(ram, 0x4b1990, 8)` | Direct function call |
| 357 | `0x65d9fe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x65d9fe` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x65d9fe` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x65d9fe` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x65d9fe` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x65d9fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x65d9fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x65d9fe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 365 | `0x65da03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x65da03` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x65da03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x65da03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x65da03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x65da03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x65da03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x65da03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x65da03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 374 | `0x65da05` | **INT_ADD** | `(unique, 0x10000302, 4)` | `(unique, 0x17200, 4), (const, 0x488, 4)` | Integer addition |
| 375 | `0x65da05` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 376 | `0x65da05` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 377 | `0x65da05` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000302, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x65da0c` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 379 | `0x65da0d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 380 | `0x65da12` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x10000306, 4)` | Signed integer less-than (<) |
| 381 | `0x65da12` | **CBRANCH** | `` | `(ram, 0x65d9a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 382 | `0x65da12` | **CAST** | `(unique, 0x10000306, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x65da18` | **INT_ADD** | `(unique, 0x1000030a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 384 | `0x65da18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x65da18` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x65da18` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x65da18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x65da18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x65da18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x65da18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x65da18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x65da18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x65da18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x65da18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x65da1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 396 | `0x65da22` | **INT_ADD** | `(unique, 0x1000030e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 397 | `0x65da22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x65da22` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (unique, 0x1000027e, 4), (const, 0x...` | Indirect (virtual/computed) function call |
| 399 | `0x65da22` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x65da22` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x65da22` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x65da22` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x65da22` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x65da22` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x65da22` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x65da22` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x65da22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x65da25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 409 | `0x65da27` | **CBRANCH** | `` | `(ram, 0x65da52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x65da31` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65d2e0, 8), (stack, 0x4, 4), (unique, 0x1000027e, 4)` | Direct function call |
| 411 | `0x65da31` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x65da31` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x65da31` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x65da31` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x65da31` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x65da31` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x65da31` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x65da31` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 419 | `0x65da38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 420 | `0x65da3e` | **INT_ADD** | `(unique, 0x100002f2, 4)` | `(unique, 0x17200, 4), (const, 0xe4, 4)` | Integer addition |
| 421 | `0x65da3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 422 | `0x65da3e` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 423 | `0x65da3e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x65da3e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x65da3e` | **INDIRECT** | `(stack, 0xffffffffffffffc2, 2)` | `(stack, 0xffffffffffffffc2, 2), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x65da3e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x65da3e` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x65da3e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x65da3e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x65da3e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x43b, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x65da3e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x65da44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 433 | `0x65da46` | **CBRANCH** | `` | `(ram, 0x65da52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x65da48` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x2be, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 435 | `0x65da50` | **BRANCH** | `` | `(ram, 0x65da18, 1)` | Unconditional jump to target address |
| | | | | | |
| 436 | `0x65da52` | **INT_ADD** | `(unique, 0x1000031a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 437 | `0x65da52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 438 | `0x65da52` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x65da52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x65da55` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 441 | `0x65da55` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 442 | `0x65da55` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 443 | `0x65da5d` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 444 | `0x65da67` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 445 | `0x65da67` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 446 | `0x65da67` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 447 | `0x65da67` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 448 | `0x65da67` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 449 | `0x65da67` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |