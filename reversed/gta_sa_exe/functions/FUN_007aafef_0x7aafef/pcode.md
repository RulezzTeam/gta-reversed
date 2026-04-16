_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007aafef`

> **Function:** `FUN_007aafef` | **Entry:** `0x7aafef` | **Total ops:** 1090

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_00785202` | `0x785202` | — | [method.md](../FUN_00785202_0x785202/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| uint[5] | uint[5 | — |
| int * | int | — |
| bool | bool | — |
| void * | void | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7aaff8` | **INT_ADD** | `(unique, 0x100003b6, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 1 | `0x7aaff8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x7aaff8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7aaffe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7ab000` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 5 | `0x7ab000` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x7ab009` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7ab00c` | **CBRANCH** | `` | `(ram, 0x7ab016, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7ab016` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7ab016` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x7ab01b` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Unsigned integer division |
| | | | | | |
| 11 | `0x7ab01d` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7ab023` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x7ab025` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7ab028` | **CBRANCH** | `` | `(ram, 0x7ab327, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7ab02e` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x7ab02e` | **COPY** | `(unique, 0x100003aa, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7ab032` | **COPY** | `(register, 0xc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 18 | `0x7ab032` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7ab032` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7ab032` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7ab032` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7ab032` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100003aa, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7ab032` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x7ab03a` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7ab03b` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x7ab041` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7ab042` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x7ab045` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x7ab048` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x7ab04b` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x7ab04e` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x7ab051` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7ab052` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7ab055` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x7ab058` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x7ab058` | **CBRANCH** | `` | `(ram, 0x7ab19d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7ab05e` | **INT_ADD** | `(unique, 0x100003ba, 4)` | `(register, 0x18, 4), (const, 0x98, 4)` | Integer addition |
| 38 | `0x7ab05e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 39 | `0x7ab05e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7ab064` | **INT_ADD** | `(unique, 0x100003be, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 41 | `0x7ab064` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x7ab064` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7ab06a` | **INT_ADD** | `(unique, 0x100003c2, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffcc, 4)` | Integer addition |
| 44 | `0x7ab06a` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7ab06d` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x7ab070` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 47 | `0x7ab070` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7ab070` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x7ab070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7ab070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x7ab070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7ab070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x7ab070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7ab070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x7ab070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7ab070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x7ab070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7ab070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7ab070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7ab070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7ab070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x7ab070` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7ab070` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7ab070` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7ab070` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x7ab072` | **INT_ADD** | `(unique, 0x100003c6, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 67 | `0x7ab072` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x7ab072` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x7ab075` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 70 | `0x7ab075` | **INT_ADD** | `(unique, 0x100003ca, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 71 | `0x7ab075` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 72 | `0x7ab075` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7ab078` | **INT_ADD** | `(unique, 0x100003ce, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 74 | `0x7ab078` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x7ab078` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x7ab07b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x7ab07e` | **CBRANCH** | `` | `(ram, 0x7ab176, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x7ab084` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x7ab085` | **CBRANCH** | `` | `(ram, 0x7ab163, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x7ab08b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x7ab08c` | **CBRANCH** | `` | `(ram, 0x7ab105, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x7ab08e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x7ab08f` | **CBRANCH** | `` | `(ram, 0x7ab191, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x7ab095` | **INT_ADD** | `(unique, 0x100003fe, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 85 | `0x7ab095` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x7ab095` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x7ab098` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x7ab09e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xfffffff...` | Store value to memory address |
| 89 | `0x7ab09e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7ab09e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7ab09e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7ab09e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7ab09e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7ab09e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7ab09e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7ab09e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7ab09e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7ab09e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7ab09e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7ab09e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7ab09e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7ab09e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7ab09e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7ab09e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7ab09e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7ab09e` | **PTRSUB** | `(unique, 0x1000024f, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x7ab09e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000024f, 4), (stack, 0xfffffffffffffff8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x7ab0a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x7ab0a6` | **CBRANCH** | `` | `(ram, 0x7ab18e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 110 | `0x7ab0a6` | **COPY** | `(unique, 0x10000346, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x7ab0ac` | **INT_ADD** | `(unique, 0x10000402, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 112 | `0x7ab0ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x7ab0ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000402, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7ab0af` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 115 | `0x7ab0af` | **INT_ADD** | `(unique, 0x10000406, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 116 | `0x7ab0af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 117 | `0x7ab0af` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000406, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x7ab0b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 119 | `0x7ab0b6` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 120 | `0x7ab0bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x10000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x7ab0c2` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x7ab0c5` | **CBRANCH** | `` | `(ram, 0x7ab0fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x7ab0c7` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x7ab0c9` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 125 | `0x7ab0c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x7ab0ce` | **CBRANCH** | `` | `(ram, 0x7ab18e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 127 | `0x7ab0ce` | **COPY** | `(unique, 0x1000034a, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x7ab0d4` | **LOAD** | `(unique, 0x1000040a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x7ab0d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 130 | `0x7ab0d4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000040a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x7ab0d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 132 | `0x7ab0d7` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7ab0d7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x7ab0d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x7ab0dc` | **CBRANCH** | `` | `(ram, 0x7ab0ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 136 | `0x7ab0dc` | **COPY** | `(unique, 0x100003ae, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x7ab0de` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 138 | `0x7ab0df` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x7ab0e2` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 140 | `0x7ab0e4` | **CBRANCH** | `` | `(ram, 0x7ab0d7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x7ab0f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x7ab0f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x7ab0f4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 144 | `0x7ab0f4` | **INT_ADD** | `(unique, 0x1000040e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 145 | `0x7ab0f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 146 | `0x7ab0f4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000040e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x7ab0f7` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x7ab0fa` | **BRANCH** | `` | `(ram, 0x7ab0e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 149 | `0x7ab0fc` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x7ab100` | **BRANCH** | `` | `(ram, 0x7ab18e, 1)` | Unconditional jump to target address |
| 151 | `0x7ab100` | **COPY** | `(unique, 0x1000034e, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x7ab105` | **INT_ADD** | `(unique, 0x100003ea, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 153 | `0x7ab105` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x7ab105` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x7ab10d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xfffffff...` | Store value to memory address |
| 156 | `0x7ab10d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7ab10d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7ab10d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7ab10d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7ab10d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7ab10d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7ab10d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7ab10d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7ab10d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7ab10d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7ab10d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7ab10d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7ab10d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7ab10d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7ab10d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7ab10d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7ab10d` | **PTRSUB** | `(unique, 0x1000026b, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 173 | `0x7ab10d` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000026b, 4), (stack, 0xfffffffffffffff8, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 174 | `0x7ab112` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 175 | `0x7ab115` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x7ab118` | **CBRANCH** | `` | `(ram, 0x7ab18e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 177 | `0x7ab118` | **COPY** | `(unique, 0x10000352, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x7ab11a` | **INT_ADD** | `(unique, 0x100003ee, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 179 | `0x7ab11a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x7ab11a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x7ab11d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 182 | `0x7ab11d` | **INT_ADD** | `(unique, 0x100003f2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 183 | `0x7ab11d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 184 | `0x7ab11d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x7ab120` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 186 | `0x7ab124` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 187 | `0x7ab12a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x10000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x7ab130` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x7ab133` | **CBRANCH** | `` | `(ram, 0x7ab15d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x7ab135` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x7ab137` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 192 | `0x7ab137` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 193 | `0x7ab13c` | **CBRANCH** | `` | `(ram, 0x7ab18e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x7ab13e` | **LOAD** | `(unique, 0x100003f6, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x7ab13e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 196 | `0x7ab13e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x7ab141` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 198 | `0x7ab141` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 199 | `0x7ab141` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x7ab141` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 201 | `0x7ab143` | **CBRANCH** | `` | `(ram, 0x7ab14f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x7ab145` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 203 | `0x7ab146` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x7ab149` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 205 | `0x7ab14b` | **CBRANCH** | `` | `(ram, 0x7ab141, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x7ab152` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x7ab152` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x7ab155` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 209 | `0x7ab155` | **INT_ADD** | `(unique, 0x100003fa, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 210 | `0x7ab155` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 211 | `0x7ab155` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x7ab158` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x7ab15b` | **BRANCH** | `` | `(ram, 0x7ab18e, 1)` | Unconditional jump to target address |
| 214 | `0x7ab15b` | **COPY** | `(unique, 0x1000035a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x7ab15d` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 216 | `0x7ab161` | **BRANCH** | `` | `(ram, 0x7ab18e, 1)` | Unconditional jump to target address |
| | | | | | |
| 217 | `0x7ab163` | **INT_ADD** | `(unique, 0x100003de, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 218 | `0x7ab163` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x7ab163` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x7ab166` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 221 | `0x7ab169` | **CBRANCH** | `` | `(ram, 0x7ab191, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x7ab16b` | **INT_ADD** | `(unique, 0x100003e2, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 223 | `0x7ab16b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x7ab16b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x7ab16e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 226 | `0x7ab16e` | **INT_ADD** | `(unique, 0x100003e6, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 227 | `0x7ab16e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 228 | `0x7ab16e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x7ab171` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x7ab174` | **BRANCH** | `` | `(ram, 0x7ab187, 1)` | Unconditional jump to target address |
| | | | | | |
| 231 | `0x7ab176` | **INT_ADD** | `(unique, 0x100003d2, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 232 | `0x7ab176` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x7ab176` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x7ab179` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 235 | `0x7ab17c` | **CBRANCH** | `` | `(ram, 0x7ab191, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x7ab17e` | **INT_ADD** | `(unique, 0x100003d6, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 237 | `0x7ab17e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x7ab17e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x7ab181` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 240 | `0x7ab181` | **INT_ADD** | `(unique, 0x100003da, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 241 | `0x7ab181` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 242 | `0x7ab181` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x7ab187` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x7ab187` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x7ab187` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 246 | `0x7ab18a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 247 | `0x7ab18a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7ab18a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7ab18a` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7ab18a` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7ab18a` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7ab18a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7ab18a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7ab18a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7ab18a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7ab18a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7ab18a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7ab18a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7ab18a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7ab18a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7ab18a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7ab18a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7ab18a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb2d, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7ab18a` | **PTRSUB** | `(unique, 0x10000287, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 265 | `0x7ab18a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000287, 4), (stack, 0xfffffffffffffff8, 4), ...` | Pointer arithmetic with element-size scaling |
| 266 | `0x7ab18a` | **COPY** | `(unique, 0x10000362, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x7ab18e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 268 | `0x7ab18e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 269 | `0x7ab18e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000346, 4), (unique, 0x1000034a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x7ab18e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x7ab18e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x7ab18e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x7ab18e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x7ab18e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x7ab18e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x7ab18e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x7ab18e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x7ab18e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x7ab18e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x7ab18e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x7ab18e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x7ab18e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x7ab18e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x7ab18e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x7ab18e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x7ab18e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 287 | `0x7ab191` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x7ab191` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x7ab191` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x7ab191` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x7ab191` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x7ab191` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x7ab191` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x7ab191` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x7ab191` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x7ab191` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x7ab191` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x7ab191` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x7ab191` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x7ab191` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x7ab191` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x7ab191` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x7ab191` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x7ab191` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x7ab191` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x7ab194` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1, 4)` | Integer subtraction |
| 307 | `0x7ab194` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 308 | `0x7ab194` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 309 | `0x7ab197` | **CBRANCH** | `` | `(ram, 0x7ab070, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x7ab19d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x7ab19d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x7ab19d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x7ab19d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x7ab19d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x7ab19d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x7ab19d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x7ab19d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x7ab19d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x7ab19d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x7ab19d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x7ab19d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x7ab19d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x7ab19d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x7ab19d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x7ab19d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x7ab19d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 327 | `0x7ab1a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | Integer equality comparison (==) |
| | | | | | |
| 328 | `0x7ab1a3` | **CBRANCH** | `` | `(ram, 0x7ab30f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 329 | `0x7ab1ad` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| 330 | `0x7ab1ad` | **CBRANCH** | `` | `(ram, 0x7ab30f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 331 | `0x7ab1b3` | **COPY** | `(unique, 0x10000214, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x7ab1b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 333 | `0x7ab1b8` | **CBRANCH** | `` | `(ram, 0x7ab20e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x7ab1bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| 335 | `0x7ab1bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x25000001, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 336 | `0x7ab1c3` | **CBRANCH** | `` | `(ram, 0x7ab20b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 337 | `0x7ab1c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 338 | `0x7ab1c8` | **CBRANCH** | `` | `(ram, 0x7ab1d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 339 | `0x7ab1ca` | **LOAD** | `(unique, 0x10000412, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x7ab1ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 341 | `0x7ab1ca` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000412, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x7ab1cd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 343 | `0x7ab1cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 344 | `0x7ab1cf` | **CBRANCH** | `` | `(ram, 0x7ab1d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x7ab1d1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x7ab1d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 347 | `0x7ab1d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 348 | `0x7ab1d4` | **CBRANCH** | `` | `(ram, 0x7ab1d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x7ab1d6` | **COPY** | `(unique, 0x10000213, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x7ab1d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 351 | `0x7ab1d7` | **MULTIEQUAL** | `(unique, 0x10000212, 1)` | `(unique, 0x10000214, 1), (unique, 0x10000214, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 352 | `0x7ab1db` | **CBRANCH** | `` | `(ram, 0x7ab20e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x7ab1e0` | **LOAD** | `(unique, 0x10000416, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x7ab1e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 355 | `0x7ab1e0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000416, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x7ab1e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 357 | `0x7ab1e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 358 | `0x7ab1e8` | **CBRANCH** | `` | `(ram, 0x7ab1f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x7ab1ed` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x7ab1ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 361 | `0x7ab1ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 362 | `0x7ab1f0` | **CBRANCH** | `` | `(ram, 0x7ab1f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x7ab1f4` | **COPY** | `(unique, 0x10000211, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x7ab1f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 365 | `0x7ab1f5` | **MULTIEQUAL** | `(unique, 0x10000210, 1)` | `(unique, 0x10000212, 1), (unique, 0x10000212, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 366 | `0x7ab1f8` | **CBRANCH** | `` | `(ram, 0x7ab20e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x7ab1fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (register, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 368 | `0x7ab1fd` | **CBRANCH** | `` | `(ram, 0x7ab206, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x7ab1ff` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 370 | `0x7ab1ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 371 | `0x7ab1ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 372 | `0x7ab202` | **CBRANCH** | `` | `(ram, 0x7ab20e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 373 | `0x7ab206` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x7ab206` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 375 | `0x7ab206` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x7ab209` | **CBRANCH** | `` | `(ram, 0x7ab20e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x7ab20d` | **COPY** | `(unique, 0x1000020f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x7ab20e` | **MULTIEQUAL** | `(unique, 0x1000020e, 1)` | `(unique, 0x10000214, 1), (unique, 0x10000212, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 379 | `0x7ab211` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 380 | `0x7ab213` | **CBRANCH** | `` | `(ram, 0x7ab24d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x7ab215` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd4, 4)` | Load value from memory address |
| 382 | `0x7ab215` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x10000001, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 383 | `0x7ab21b` | **CBRANCH** | `` | `(ram, 0x7ab30f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x7ab221` | **LOAD** | `(unique, 0x1000041a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x7ab221` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 386 | `0x7ab221` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000041a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x7ab224` | **INT_ADD** | `(unique, 0x1000041e, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 388 | `0x7ab224` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x7ab224` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x7ab227` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 391 | `0x7ab229` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 392 | `0x7ab229` | **INT_ADD** | `(unique, 0x10000422, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 393 | `0x7ab229` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 394 | `0x7ab229` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000422, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x7ab22c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 396 | `0x7ab22e` | **INT_ADD** | `(unique, 0x10000426, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 397 | `0x7ab22e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x7ab22e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000426, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x7ab231` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 400 | `0x7ab231` | **INT_ADD** | `(unique, 0x1000042a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 401 | `0x7ab231` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 402 | `0x7ab231` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000042a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x7ab234` | **INT_ADD** | `(unique, 0x1000042e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 404 | `0x7ab234` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 405 | `0x7ab234` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 406 | `0x7ab234` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 407 | `0x7ab234` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x7ab238` | **CBRANCH** | `` | `(ram, 0x7ab24a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x7ab23a` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x10000432, 4)` | Load value from memory address |
| 410 | `0x7ab23a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 411 | `0x7ab23a` | **CAST** | `(unique, 0x10000432, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x7ab23d` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0x3ff0000000000000, 8)` | Floating-point inequality comparison |
| | | | | | |
| 413 | `0x7ab248` | **CBRANCH** | `` | `(ram, 0x7ab24d, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x7ab24c` | **COPY** | `(unique, 0x1000020d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 415 | `0x7ab24d` | **MULTIEQUAL** | `(unique, 0x1000020c, 1)` | `(unique, 0x1000020e, 1), (unique, 0x1000020e, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 416 | `0x7ab24f` | **CBRANCH** | `` | `(ram, 0x7ab30f, 1), (unique, 0x10000215, 1)` | Conditional branch based on boolean condition |
| 417 | `0x7ab24f` | **BOOL_NEGATE** | `(unique, 0x10000215, 1)` | `(unique, 0x1000020c, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 418 | `0x7ab258` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x7ab25e` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 420 | `0x7ab261` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 421 | `0x7ab261` | **CBRANCH** | `` | `(ram, 0x7ab30f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x7ab267` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x7ab267` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x7ab267` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 425 | `0x7ab26a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 426 | `0x7ab26a` | **PTRSUB** | `(unique, 0x100002bb, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 427 | `0x7ab26a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002bb, 4), (unique, 0x10000436, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 428 | `0x7ab26a` | **CAST** | `(unique, 0x10000436, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x7ab26e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 430 | `0x7ab271` | **CBRANCH** | `` | `(ram, 0x7ab2e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 431 | `0x7ab271` | **COPY** | `(unique, 0x10000392, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 432 | `0x7ab273` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 433 | `0x7ab277` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0x7ab27e` | **CBRANCH** | `` | `(ram, 0x7ab2fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 435 | `0x7ab27e` | **COPY** | `(unique, 0x1000039a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x7ab280` | **INT_ADD** | `(unique, 0x1000043a, 4)` | `(register, 0x18, 4), (const, 0x98, 4)` | Integer addition |
| 437 | `0x7ab280` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 438 | `0x7ab280` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x7ab286` | **INT_ADD** | `(unique, 0x1000043e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 440 | `0x7ab286` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 441 | `0x7ab286` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x7ab28c` | **INT_ADD** | `(unique, 0x10000442, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 443 | `0x7ab28c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x7ab28c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000442, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x7ab28f` | **INT_ADD** | `(unique, 0x10000446, 4)` | `(register, 0x18, 4), (const, 0x94, 4)` | Integer addition |
| 446 | `0x7ab28f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 447 | `0x7ab28f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000446, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x7ab295` | **INT_ADD** | `(unique, 0x1000044a, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffcc, 4)` | Integer addition |
| 449 | `0x7ab295` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000044a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x7ab298` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x7ab29b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 452 | `0x7ab29b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x7ab29b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x7ab29b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x7ab29b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 456 | `0x7ab29d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 457 | `0x7ab29d` | **INT_ADD** | `(unique, 0x1000044e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 458 | `0x7ab29d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 459 | `0x7ab29d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000044e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x7ab2a0` | **INT_ADD** | `(unique, 0x10000452, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 461 | `0x7ab2a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 462 | `0x7ab2a0` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 463 | `0x7ab2a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000452, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x7ab2a3` | **CBRANCH** | `` | `(ram, 0x7ab2a9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x7ab2a5` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x7ab2a9` | **INT_ADD** | `(unique, 0x10000456, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 467 | `0x7ab2a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 468 | `0x7ab2a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x7ab2a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000456, 4)` | Type cast without changing bit representation |
| | | | | | |
| 470 | `0x7ab2ac` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 471 | `0x7ab2ac` | **CBRANCH** | `` | `(ram, 0x7ab2b2, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 472 | `0x7ab2ae` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 473 | `0x7ab2b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 474 | `0x7ab2b2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 475 | `0x7ab2b6` | **CBRANCH** | `` | `(ram, 0x7ab2be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 476 | `0x7ab2b8` | **INT_ADD** | `(unique, 0x1000045a, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 477 | `0x7ab2b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 478 | `0x7ab2b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 479 | `0x7ab2b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x7ab2bc` | **CBRANCH** | `` | `(ram, 0x7ab2ca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 481 | `0x7ab2be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 482 | `0x7ab2c2` | **CBRANCH** | `` | `(ram, 0x7ab2cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x7ab2c4` | **INT_ADD** | `(unique, 0x1000045e, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 484 | `0x7ab2c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x7ab2c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 486 | `0x7ab2c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x7ab2c8` | **CBRANCH** | `` | `(ram, 0x7ab2cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 488 | `0x7ab2ca` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer subtraction |
| 489 | `0x7ab2ca` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 490 | `0x7ab2cd` | **BRANCH** | `` | `(ram, 0x7ab2d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 491 | `0x7ab2cf` | **INT_ADD** | `(unique, 0x10000462, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 492 | `0x7ab2cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 493 | `0x7ab2cf` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 494 | `0x7ab2cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000462, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x7ab2d2` | **CBRANCH** | `` | `(ram, 0x7ab2d8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x7ab2d4` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 497 | `0x7ab2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x7ab2d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x7ab2d8` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 500 | `0x7ab2db` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1, 4)` | Integer subtraction |
| 501 | `0x7ab2db` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 502 | `0x7ab2db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 503 | `0x7ab2de` | **CBRANCH** | `` | `(ram, 0x7ab29b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 504 | `0x7ab2e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 505 | `0x7ab2e7` | **CBRANCH** | `` | `(ram, 0x7ab2fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 506 | `0x7ab2e7` | **COPY** | `(unique, 0x10000396, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 507 | `0x7ab2e9` | **INT_ADD** | `(unique, 0x1000053a, 4)` | `(unique, 0x10000536, 4), (const, 0x1, 4)` | Integer addition |
| 508 | `0x7ab2e9` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 509 | `0x7ab2e9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000392, 4), (unique, 0x10000396, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x7ab2e9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x7ab2e9` | **CAST** | `(unique, 0x10000536, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| 512 | `0x7ab2e9` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000053a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 513 | `0x7ab2ef` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 514 | `0x7ab2f2` | **CBRANCH** | `` | `(ram, 0x7ab267, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 515 | `0x7ab2fa` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000039a, 4), (unique, 0x10000396, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x7ab2fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x7ab2fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 518 | `0x7ab2fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 519 | `0x7ab2fd` | **PTRSUB** | `(unique, 0x100002cf, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 520 | `0x7ab2fd` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002cf, 4), (unique, 0x10000466, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 521 | `0x7ab2fd` | **CAST** | `(unique, 0x10000466, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x7ab301` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 523 | `0x7ab304` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 524 | `0x7ab307` | **CBRANCH** | `` | `(ram, 0x7ab30f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 525 | `0x7ab309` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1, 4), (stack, 0xffffffffffffffe0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 526 | `0x7ab30d` | **CBRANCH** | `` | `(ram, 0x7ab32f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 527 | `0x7ab30f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 528 | `0x7ab312` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1, 4)` | Integer addition |
| 529 | `0x7ab312` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 530 | `0x7ab315` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 531 | `0x7ab318` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x0, 4)` | Integer addition |
| 532 | `0x7ab318` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 533 | `0x7ab31e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffc0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 534 | `0x7ab321` | **CBRANCH** | `` | `(ram, 0x7ab032, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 535 | `0x7ab32c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 536 | `0x7ab32c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 537 | `0x7ab32c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 538 | `0x7ab32c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 539 | `0x7ab32c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 540 | `0x7ab32e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 541 | `0x7ab32e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 542 | `0x7ab32e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 543 | `0x7ab32e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 544 | `0x7ab32e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 545 | `0x7ab331` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 546 | `0x7ab331` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7ab331` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7ab331` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7ab331` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7ab331` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7ab331` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7ab331` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x7ab331` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x7ab331` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x7ab331` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x7ab331` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x7ab331` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x7ab331` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x7ab331` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x7ab331` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x7ab331` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x7ab331` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x7ab331` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x7ab331` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 565 | `0x7ab336` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 566 | `0x7ab339` | **CBRANCH** | `` | `(ram, 0x7ab346, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 567 | `0x7ab33d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 568 | `0x7ab33d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x7ab33d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x7ab33d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x7ab33d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x7ab33d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x7ab33d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x7ab33d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x7ab33d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x7ab33d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x7ab33d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x7ab33d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x7ab33d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x7ab33d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x7ab33d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x7ab33d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x7ab33d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x7ab33d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x7ab33d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x7ab33d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 587 | `0x7ab344` | **BRANCH** | `` | `(ram, 0x7ab348, 1)` | Unconditional jump to target address |
| | | | | | |
| 588 | `0x7ab346` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 589 | `0x7ab348` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 590 | `0x7ab348` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x7ab348` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x7ab348` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x7ab348` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x7ab348` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x7ab348` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x7ab348` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x7ab348` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x7ab348` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x7ab348` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x7ab348` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x7ab348` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x7ab348` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x7ab348` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x7ab348` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x7ab348` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x7ab348` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x7ab348` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x7ab348` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x7ab348` | **COPY** | `(unique, 0x1000032a, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 610 | `0x7ab34d` | **CBRANCH** | `` | `(ram, 0x7ab356, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 611 | `0x7ab35c` | **INT_MULT** | `(unique, 0x100001e1, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 612 | `0x7ab362` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 613 | `0x7ab367` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfb000000, 4)` | Bitwise OR |
| | | | | | |
| 614 | `0x7ab36f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 615 | `0x7ab36f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x7ab36f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x7ab36f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x7ab36f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x7ab36f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x7ab36f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x7ab36f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x7ab36f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x7ab36f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100003a6, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x7ab36f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x7ab36f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x7ab36f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x7ab36f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x7ab36f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x7ab36f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x7ab36f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x7ab36f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x7ab36f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x7ab36f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x7ab36f` | **COPY** | `(unique, 0x100003a6, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 635 | `0x7ab374` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 636 | `0x7ab376` | **CBRANCH** | `` | `(ram, 0x7ab37f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 637 | `0x7ab37f` | **INT_ADD** | `(unique, 0x1000046a, 4)` | `(register, 0x18, 4), (const, 0x98, 4)` | Integer addition |
| 638 | `0x7ab37f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 639 | `0x7ab37f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x7ab387` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854e4, 8), (unique, 0x17200, 4)` | Direct function call |
| 641 | `0x7ab387` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x7ab387` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x7ab387` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x7ab387` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x7ab387` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x7ab387` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x7ab387` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x7ab387` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x7ab387` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x7ab387` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x7ab387` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x7ab387` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x7ab387` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x7ab387` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x7ab387` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x7ab387` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x7ab387` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x7ab387` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x7ab387` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 660 | `0x7ab38c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 661 | `0x7ab38e` | **CBRANCH** | `` | `(ram, 0x7ab378, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 662 | `0x7ab390` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 663 | `0x7ab392` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000032a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 664 | `0x7ab394` | **CBRANCH** | `` | `(ram, 0x7ab407, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 665 | `0x7ab398` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x1000032a, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 666 | `0x7ab39b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x7ab39b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 668 | `0x7ab39e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 669 | `0x7ab3a0` | **CBRANCH** | `` | `(ram, 0x7ab3b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 670 | `0x7ab3a2` | **LOAD** | `(unique, 0x1000047e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 671 | `0x7ab3a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 672 | `0x7ab3a2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000047e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 673 | `0x7ab3a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 674 | `0x7ab3a7` | **INT_ADD** | `(unique, 0x10000482, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 675 | `0x7ab3a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 676 | `0x7ab3a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000482, 4)` | Type cast without changing bit representation |
| | | | | | |
| 677 | `0x7ab3aa` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 678 | `0x7ab3aa` | **INT_ADD** | `(unique, 0x10000486, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 679 | `0x7ab3aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 680 | `0x7ab3aa` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000486, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x7ab3b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 682 | `0x7ab3b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 683 | `0x7ab3b3` | **INT_ADD** | `(unique, 0x1000048a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 684 | `0x7ab3b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 685 | `0x7ab3b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 686 | `0x7ab3b6` | **BRANCH** | `` | `(ram, 0x7ab3f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 687 | `0x7ab3bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 688 | `0x7ab3be` | **CBRANCH** | `` | `(ram, 0x7ab3ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 689 | `0x7ab3c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 690 | `0x7ab3c6` | **CBRANCH** | `` | `(ram, 0x7ab3f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 691 | `0x7ab3c6` | **COPY** | `(unique, 0x10000332, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 692 | `0x7ab3c8` | **INT_ADD** | `(unique, 0x10000476, 4)` | `(register, 0x18, 4), (const, 0x98, 4)` | Integer addition |
| 693 | `0x7ab3c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |

---

[Next part →](pcode_2.md)