# P-code Listing: `FUN_00796f1a`

> **Function:** `FUN_00796f1a` | **Entry:** `0x796f1a` | **Total ops:** 312

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0079665b` | `0x79665b` | — | [method.md](../FUN_0079665b_0x79665b/method.md) | No |
| `FUN_0079279c` | `0x79279c` | — | [method.md](../FUN_0079279c_0x79279c/method.md) | No |
| `FUN_0079270f` | `0x79270f` | — | [method.md](../FUN_0079270f_0x79270f/method.md) | No |
| `FUN_007921dc` | `0x7921dc` | — | [method.md](../FUN_007921dc_0x7921dc/method.md) | No |
| `FUN_00793eb2` | `0x793eb2` | — | [method.md](../FUN_00793eb2_0x793eb2/method.md) | No |
| `FUN_007941e0` | `0x7941e0` | — | [method.md](../FUN_007941e0_0x7941e0/method.md) | No |
| `FUN_00793067` | `0x793067` | — | [method.md](../FUN_00793067_0x793067/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_00783021` | `0x783021` | — | [method.md](../FUN_00783021_0x783021/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007925f1` | `0x7925f1` | — | [method.md](../FUN_007925f1_0x7925f1/method.md) | No |
| `FUN_0079280e` | `0x79280e` | — | [method.md](../FUN_0079280e_0x79280e/method.md) | No |
| `FUN_007931f4` | `0x7931f4` | — | [method.md](../FUN_007931f4_0x7931f4/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x796f1a` | **COPY** | `(unique, 0x1000023c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x796f28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x796f2f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x796f32` | **CBRANCH** | `` | `(ram, 0x796f53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4 | `0x796f32` | **COPY** | `(unique, 0x10000244, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 5 | `0x796f32` | **COPY** | `(unique, 0x10000250, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x796f34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x796f34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 8 | `0x796f34` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x796f38` | **CBRANCH** | `` | `(ram, 0x796f53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x796f3b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x796f41` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 12 | `0x796f41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x796f41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x796f44` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x796f4b` | **CALL** | `` | `(ram, 0x79665b, 8), (const, 0x0, 4), (register, 0x1c, 4),...` | Direct function call |
| 16 | `0x796f4b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x796f4b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x796f4b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000250, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x796f50` | **COPY** | `(unique, 0x10000240, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x796f53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x796f53` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000244, 4), (unique, 0x10000244, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x796f53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x796f53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x796f53` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000250, 4), (unique, 0x10000250, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x796f56` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 26 | `0x796f56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x796f5c` | **CBRANCH** | `` | `(ram, 0x796fb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x796f5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x796f60` | **CBRANCH** | `` | `(ram, 0x796f95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x796f62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x796f62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 32 | `0x796f62` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x796f66` | **CBRANCH** | `` | `(ram, 0x796f95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x796f6b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79279c, 8), (register, 0x1c, 4)` | Direct function call |
| 35 | `0x796f6b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x796f6b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x796f6b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x796f70` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x796f72` | **CBRANCH** | `` | `(ram, 0x796f95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x796f77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x796f79` | **CBRANCH** | `` | `(ram, 0x796f85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x796f7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x796f7b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 44 | `0x796f7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x796f7f` | **CBRANCH** | `` | `(ram, 0x7970fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x796f88` | **CALL** | `(unique, 0x10000260, 4)` | `(ram, 0x79270f, 8), (register, 0x1c, 4)` | Direct function call |
| 47 | `0x796f88` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x796f88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x796f88` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x796f88` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x796f90` | **BRANCH** | `` | `(ram, 0x79701d, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x796f95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x796f95` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x796fa3` | **CALL** | `` | `(ram, 0x7921dc, 8)` | Direct function call |
| 55 | `0x796fa3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x796fa3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x796fab` | **BRANCH** | `` | `(ram, 0x7970fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x796fb0` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x796fb6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x796fb8` | **CBRANCH** | `` | `(ram, 0x796fd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x796fba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x796fba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 63 | `0x796fba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x796fbe` | **CBRANCH** | `` | `(ram, 0x7970fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x796fc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x796fc4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x796fca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x796fd0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x796fd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x796fd9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x793eb2, 8), (register, 0x1c, 4), (stack, 0xffffff...` | Direct function call |
| 71 | `0x796fd9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x796fd9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x796fd9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x796fde` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x796fe2` | **CBRANCH** | `` | `(ram, 0x796ff9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x796fef` | **CALL** | `` | `(ram, 0x7941e0, 8), (stack, 0x4, 4), (const, 0x0, 4), (re...` | Direct function call |
| 77 | `0x796fef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x796fef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x796ff4` | **BRANCH** | `` | `(ram, 0x7970fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x796ffa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79270f, 8), (register, 0x1c, 4)` | Direct function call |
| 81 | `0x796ffa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x796ffa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x796ffa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x796fff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x797001` | **CBRANCH** | `` | `(ram, 0x797016, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x797008` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79270f, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 87 | `0x797008` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x797008` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x797008` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x79700d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x79700f` | **CBRANCH** | `` | `(ram, 0x797016, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x797011` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x797014` | **BRANCH** | `` | `(ram, 0x79701d, 1)` | Unconditional jump to target address |
| | | | | | |
| 94 | `0x797016` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 95 | `0x797016` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x797016` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x797016` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x79701d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x6600, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x79701d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x79701d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x79701d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x79701d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x797020` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x793067, 8), (unique, 0x1000023c, 4)` | Direct function call |
| 104 | `0x797020` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x797020` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x797020` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x797025` | **INT_OR** | `(unique, 0x10000268, 4)` | `(unique, 0x10000264, 4), (register, 0x0, 4)` | Bitwise OR |
| 108 | `0x797025` | **CAST** | `(unique, 0x10000264, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 109 | `0x797025` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x79702a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x50, 4)` | Direct function call |
| 111 | `0x79702a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x79702a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x79702a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x79702f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x797031` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x797034` | **CBRANCH** | `` | `(ram, 0x797048, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x797041` | **CALL** | `(unique, 0x1000026c, 4)` | `(ram, 0x783021, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 118 | `0x797041` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x797041` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x797041` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x797041` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x797048` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 123 | `0x797048` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x797048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x797048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x797048` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x79704a` | **CBRANCH** | `` | `(ram, 0x7970fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x797050` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x797052` | **CBRANCH** | `` | `(ram, 0x797066, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x797054` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 131 | `0x797058` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 132 | `0x797058` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x797058` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 134 | `0x797058` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x797058` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x797058` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x797058` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x79705b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 139 | `0x79705d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 140 | `0x79705d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x797060` | **CBRANCH** | `` | `(ram, 0x7970f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x797066` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000023c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 143 | `0x797066` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x797066` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x797066` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x797068` | **CBRANCH** | `` | `(ram, 0x797078, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x79706a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000023c, 4)` | Load value from memory address |
| | | | | | |
| 148 | `0x79706e` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 149 | `0x79706e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x79706e` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 151 | `0x79706e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x79706e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x79706e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x79706e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x797071` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x797073` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 157 | `0x797073` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x797076` | **CBRANCH** | `` | `(ram, 0x7970f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x797078` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 160 | `0x797078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x797078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x797078` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 163 | `0x79707c` | **CBRANCH** | `` | `(ram, 0x7970bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x79707e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x79707e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x797081` | **BRANCH** | `` | `(ram, 0x7970b9, 1)` | Unconditional jump to target address |
| | | | | | |
| 167 | `0x797083` | **INT_ADD** | `(unique, 0x10000278, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 168 | `0x797083` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x797083` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x797086` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 171 | `0x797088` | **CBRANCH** | `` | `(ram, 0x7970b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x79708a` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 173 | `0x79708a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x79708a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 175 | `0x79708a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x79708e` | **CBRANCH** | `` | `(ram, 0x7970b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x797090` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 178 | `0x797090` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x797090` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x797096` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79279c, 8), (unique, 0x17200, 4)` | Direct function call |
| 181 | `0x797096` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x797096` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x797096` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x79709b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x79709d` | **CBRANCH** | `` | `(ram, 0x7970dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x79709f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 187 | `0x7970a3` | **CBRANCH** | `` | `(ram, 0x7970b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x7970a5` | **INT_ADD** | `(unique, 0x10000288, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 189 | `0x7970a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x7970a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x7970a8` | **INT_ADD** | `(unique, 0x1000028c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 192 | `0x7970a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x7970a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x7970ae` | **CALL** | `(unique, 0x10000290, 4)` | `(ram, 0x79270f, 8), (unique, 0x17200, 4)` | Direct function call |
| 195 | `0x7970ae` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7970ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7970ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x7970ae` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x7970b6` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 200 | `0x7970b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x7970b6` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (regis...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x7970b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x7970b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x7970b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x7970b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x7970b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 207 | `0x7970b9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x7970b9` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0xa300, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x7970b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x7970b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x7970b9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 212 | `0x7970bb` | **CBRANCH** | `` | `(ram, 0x797083, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x7970bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 214 | `0x7970bd` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0xa300, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x7970bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x7970bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x7970bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 218 | `0x7970c1` | **CBRANCH** | `` | `(ram, 0x7970d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x7970c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x7970c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x7970cb` | **CALL** | `` | `(ram, 0x7925f1, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 222 | `0x7970cb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7970cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7970cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x7970d0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 226 | `0x7970d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x7970d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x7970d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 229 | `0x7970d4` | **CBRANCH** | `` | `(ram, 0x797149, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x7970d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x7970d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x7970d9` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x7970db` | **BRANCH** | `` | `(ram, 0x79711e, 1)` | Unconditional jump to target address |
| | | | | | |
| 234 | `0x7970ed` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 235 | `0x7970ed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7970ed` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7970ed` | **COPY** | `(unique, 0x10000200, 4)` | `(const, 0x87ee84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 238 | `0x7970f5` | **LOAD** | `(unique, 0x10000284, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 239 | `0x7970f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x7970f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x7970f5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x7970fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 243 | `0x7970fb` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 244 | `0x7970fb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7970fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 246 | `0x7970fd` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 247 | `0x7970fd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x7970fd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x7970ff` | **BRANCH** | `` | `(ram, 0x797152, 1)` | Unconditional jump to target address |
| | | | | | |
| 250 | `0x797101` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 251 | `0x797101` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x797101` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x797104` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 254 | `0x797106` | **CBRANCH** | `` | `(ram, 0x79711b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x797108` | **INT_ADD** | `(unique, 0x1000029c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 256 | `0x797108` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x797108` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 258 | `0x797108` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x79710c` | **CBRANCH** | `` | `(ram, 0x79711b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x79710e` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 261 | `0x79710e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x79710e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x797114` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79280e, 8), (unique, 0x17200, 4)` | Direct function call |
| 264 | `0x797114` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x797114` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x797114` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 267 | `0x797119` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 268 | `0x79711b` | **INT_ADD** | `(unique, 0x100002a4, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 269 | `0x79711b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x79711b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x79711b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x79711b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x79711b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x79711b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x79711e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 276 | `0x79711e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x79711e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x79711e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x79711e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x79711e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 281 | `0x797120` | **CBRANCH** | `` | `(ram, 0x797101, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x797122` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x797122` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x797128` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79280e, 8), (unique, 0x17200, 4)` | Direct function call |
| 285 | `0x797128` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x797128` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x797128` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 288 | `0x79712d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 289 | `0x79712f` | **CBRANCH** | `` | `(ram, 0x797149, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x797141` | **CALL** | `` | `(ram, 0x7921dc, 8), (stack, 0xfffffffffffffff8, 4), (stac...` | Direct function call |
| 291 | `0x797141` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x797141` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x797141` | **COPY** | `(unique, 0x100001fc, 4)` | `(const, 0x87ee48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x797149` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x797149` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 296 | `0x79714d` | **CALL** | `` | `(ram, 0x7931f4, 8), (register, 0x18, 4)` | Direct function call |
| 297 | `0x79714d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x79714d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 299 | `0x797152` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x797152` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x797152` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 302 | `0x797155` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 303 | `0x797157` | **CBRANCH** | `` | `(ram, 0x79715f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 304 | `0x797159` | **LOAD** | `(unique, 0x100002a8, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff0, 4)` | Load value from memory address |
| 305 | `0x797159` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x79715d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 307 | `0x79715d` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 308 | `0x79715d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x79715d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x797160` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x797165` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |