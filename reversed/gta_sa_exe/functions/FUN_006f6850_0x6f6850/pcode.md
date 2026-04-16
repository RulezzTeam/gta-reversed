# P-code Listing: `FUN_006f6850`

> **Function:** `FUN_006f6850` | **Entry:** `0x6f6850` | **Total ops:** 235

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
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00613a00` | `0x613a00` | — | [method.md](../FUN_00613a00_0x613a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0063bdd0` | `0x63bdd0` | — | [method.md](../FUN_0063bdd0_0x63bdd0/method.md) | No |
| `FUN_00681af0` | `0x681af0` | — | [method.md](../FUN_00681af0_0x681af0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| byte | byte | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f6850` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6f6852` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848b1b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6f685d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6f685d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6f6866` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43088, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x6f6870` | **CBRANCH** | `` | `(ram, 0x6f6a09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6f6878` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 7 | `0x6f6878` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6f6878` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000129, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6f6878` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6f6878` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6f6878` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6f6878` | **COPY** | `(unique, 0x10000129, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x6f687d` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(register, 0x0, 4), (const, 0x58c, 4)` | Integer addition |
| 14 | `0x6f687d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x6f687d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6f6886` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x6f6888` | **CBRANCH** | `` | `(ram, 0x6f6a09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x6f688e` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(register, 0x0, 4), (const, 0x47c, 4)` | Integer addition |
| 19 | `0x6f688e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x6f688e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x6f6897` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 22 | `0x6f6897` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x6f6897` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6f689a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x6f689c` | **CBRANCH** | `` | `(ram, 0x6f68c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x6f689e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x6f68a2` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 28 | `0x6f68a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x6f68a2` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 30 | `0x6f68a2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6f68a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6f68a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6f68a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6f68a2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6f68a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x6f68a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2bd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x6f68aa` | **CBRANCH** | `` | `(ram, 0x6f68ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x6f68ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x6f68b0` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 40 | `0x6f68b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x6f68b0` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 42 | `0x6f68b0` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6f68b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6f68b0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6f68b0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6f68b0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6f68b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x6f68b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2bc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x6f68b8` | **CBRANCH** | `` | `(ram, 0x6f68c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x6f68ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x6f68ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| 52 | `0x6f68ba` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x6f68ba` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x6f68ba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x6f68ba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x6f68ba` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x6f68ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x6f68bd` | **CBRANCH** | `` | `(ram, 0x6f6a06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x6f68c3` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x6f68c3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x6f68c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x6f68c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x6f68c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x6f68c5` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(register, 0x4, 4), (const, 0x5b8, 4)` | Integer addition |
| 65 | `0x6f68c5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x6f68c5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x6f68c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x6f68d0` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000085, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x6f68d0` | **INT_AND** | `(unique, 0x10000085, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 70 | `0x6f68d5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 71 | `0x6f68d5` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6f68d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6f68d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6f68d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6f68d5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x6f68da` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(register, 0x0, 4), (const, 0x46c, 4)` | Integer addition |
| 77 | `0x6f68da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x6f68da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x6f68e8` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 80 | `0x6f68e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x6f68ea` | **CBRANCH** | `` | `(ram, 0x6f6917, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x6f68ec` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(register, 0x0, 4), (const, 0x58c, 4)` | Integer addition |
| 83 | `0x6f68ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x6f68ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| 85 | `0x6f68ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x6f68f2` | **CBRANCH** | `` | `(ram, 0x6f6917, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x6f68f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x6f68f7` | **CBRANCH** | `` | `(ram, 0x6f6907, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x6f68f9` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 90 | `0x6f68f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x6f68f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 92 | `0x6f68f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x6f68ff` | **CBRANCH** | `` | `(ram, 0x6f6a06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x6f6907` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x6f6909` | **CBRANCH** | `` | `(ram, 0x6f6917, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x6f690b` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(register, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 97 | `0x6f690b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 98 | `0x6f690b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x6f690b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x6f6911` | **CBRANCH** | `` | `(ram, 0x6f6a06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x6f6917` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(register, 0x4, 4), (const, 0x5cb, 4)` | Integer addition |
| 102 | `0x6f6917` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 103 | `0x6f6917` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 104 | `0x6f6917` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x6f6917` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x6f691e` | **CBRANCH** | `` | `(ram, 0x6f6a06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x6f6924` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(register, 0x4, 4), (const, 0x5cc, 4)` | Integer addition |
| 108 | `0x6f6924` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 109 | `0x6f6924` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x6f692a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 111 | `0x6f692c` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(register, 0x4, 4), (const, 0x5cc, 4)` | Integer addition |
| 112 | `0x6f692c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x6f6932` | **CBRANCH** | `` | `(ram, 0x6f694c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x6f6934` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 115 | `0x6f6934` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 116 | `0x6f6934` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| 117 | `0x6f6934` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 118 | `0x6f6934` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x6f693a` | **CBRANCH** | `` | `(ram, 0x6f6a06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x6f6941` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| 121 | `0x6f6941` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6f6941` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6f6941` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6f6941` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6f6941` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x6f6946` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 127 | `0x6f6946` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6f6946` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x6f694c` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x6f694c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x6f694c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x6f694c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x6f694c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x6f6950` | **CALL** | `` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0xc, 4)` | Direct function call |
| 135 | `0x6f6950` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x6f6950` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6f6950` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6f6950` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6f6950` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x6f6964` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 141 | `0x6f6964` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6f6964` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6f6964` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6f6964` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6f6964` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x6f6986` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x613a00, 8)` | Direct function call |
| 147 | `0x6f6986` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6f6986` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6f6986` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6f6986` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6f6986` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x6f6990` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 153 | `0x6f6992` | **CBRANCH** | `` | `(ram, 0x6f6a06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x6f6994` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(register, 0x0, 4), (const, 0x478, 4)` | Integer addition |
| 155 | `0x6f6994` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 156 | `0x6f6994` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x40000, 4)` | Bitwise OR |
| 157 | `0x6f6994` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 158 | `0x6f6994` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6f6994` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6f6994` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x6f699e` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(register, 0x4, 4), (const, 0x5cb, 4)` | Integer addition |
| 162 | `0x6f699e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 163 | `0x6f699e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x6f69a6` | **INT_SUB** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 165 | `0x6f69a8` | **INT_XOR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 166 | `0x6f69aa` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 167 | `0x6f69ad` | **INT_XOR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 168 | `0x6f69b2` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(register, 0x4, 4), (const, 0x5cb, 4)` | Integer addition |
| 169 | `0x6f69b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 170 | `0x6f69b2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6f69b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6f69b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x6f69b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 174 | `0x6f69b8` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6f69b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x6f69ba` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 177 | `0x6f69ba` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6f69ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6f69ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6f69ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6f69ba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x6f69c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 183 | `0x6f69c1` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6f69c1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6f69c1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6f69c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6f69c1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x6f69cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 189 | `0x6f69cf` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x6f69d7` | **CBRANCH** | `` | `(ram, 0x6f69e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x6f69e2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63bdd0, 8), (register, 0x4, 4), (const, 0x0, 4), ...` | Direct function call |
| 192 | `0x6f69e2` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6f69e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6f69e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6f69e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6f69e2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x6f69e7` | **BRANCH** | `` | `(ram, 0x6f69eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 198 | `0x6f69e9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x6f69eb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x6f69eb` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x6f69eb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x6f69eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x6f69eb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x6f69f9` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x6f6a01` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4), (const, 0x3, 4), ...` | Direct function call |
| 206 | `0x6f6a01` | **INDIRECT** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6f6a01` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6f6a01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6f6a01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x6f6a01` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x6f6a09` | **MULTIEQUAL** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1), (ram, 0xa43088, 1), (ram, 0xa43088, 1)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x6f6a09` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x6f6a0e` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x6f6a18` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 215 | `0x6f6a18` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 216 | `0x6f6a18` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 217 | `0x6f6a18` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 218 | `0x6f6a18` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 219 | `0x6f6a18` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 220 | `0x6f6a18` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 221 | `0x6f6a18` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 222 | `0x6f6a18` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 223 | `0x6f6a18` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 224 | `0x6f6a18` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 225 | `0x6f6a18` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 226 | `0x6f6a18` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 227 | `0x6f6a18` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 228 | `0x6f6a18` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 229 | `0x6f6a18` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 230 | `0x6f6a18` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 231 | `0x6f6a18` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 232 | `0x6f6a18` | **COPY** | `(ram, 0xa43088, 1)` | `(ram, 0xa43088, 1)` | Direct copy/assignment of a value |
| 233 | `0x6f6a18` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 234 | `0x6f6a18` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INT_OR** | Bitwise OR |
| **INT_SUB** | Integer subtraction |
| **INT_XOR** | Bitwise exclusive OR |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |