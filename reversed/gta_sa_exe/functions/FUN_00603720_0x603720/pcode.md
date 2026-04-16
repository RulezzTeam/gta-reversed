# P-code Listing: `FUN_00603720`

> **Function:** `FUN_00603720` | **Entry:** `0x603720` | **Total ops:** 298

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006819d0` | `0x6819d0` | — | [method.md](../FUN_006819d0_0x6819d0/method.md) | No |
| `FUN_0061a360` | `0x61a360` | — | [method.md](../FUN_0061a360_0x61a360/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0059c670` | `0x59c670` | — | [method.md](../FUN_0059c670_0x59c670/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `thunk_FUN_0040a216` | `0x5f5a30` | — | [method.md](../thunk_FUN_0040a216_0x5f5a30/method.md) | No |
| `FUN_00601d70` | `0x601d70` | — | [method.md](../FUN_00601d70_0x601d70/method.md) | No |
| `FUN_004ae320` | `0x4ae320` | — | [method.md](../FUN_004ae320_0x4ae320/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004ae3c0` | `0x4ae3c0` | — | [method.md](../FUN_004ae3c0_0x4ae3c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint * | uint | — |
| float10 | float10 | — |
| float | float | — |
| int | int | — |
| bool | bool | — |
| void * | void | — |
| char | char | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x603720` | **COPY** | `(unique, 0x100002eb, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x603720` | **COPY** | `(unique, 0x100002ef, 4)` | `(unique, 0x100002fb, 4)` | Direct copy/assignment of a value |
| 2 | `0x603720` | **CAST** | `(unique, 0x100002fb, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x603726` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x603728` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83e898, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x60372d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 6 | `0x60372d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x60372d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x603735` | **LOAD** | `(unique, 0x100002e3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x603735` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x603735` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100002e3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 11 | `0x60373b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x603743` | **CBRANCH** | `` | `(ram, 0x60375e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 13 | `0x603743` | **COPY** | `(unique, 0x100002f7, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x60374a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 15 | `0x60374a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x60374a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002f3, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x60374a` | **COPY** | `(unique, 0x100002f3, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x60374c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002ff, 4), (const, 0x1, 1)` | Store value to memory address |
| 19 | `0x60374c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x60374c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x60374c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x60374c` | **CAST** | `(unique, 0x100002ff, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x603750` | **LOAD** | `(unique, 0x100002e7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x603750` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x603750` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100002e7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 26 | `0x603753` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x603755` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1f4, 4)` | Store value to memory address |
| 28 | `0x603755` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x603755` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x603755` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x603758` | **CBRANCH** | `` | `(ram, 0x603a17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x60375e` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(unique, 0x10000303, 4), (const, 0x9, 4)` | Integer addition |
| 33 | `0x60375e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x60375e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x60375e` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002f7, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x60375e` | **CAST** | `(unique, 0x10000303, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 37 | `0x60375e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x603761` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x603763` | **CBRANCH** | `` | `(ram, 0x603771, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x60376b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 41 | `0x60376b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x60376b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x60376d` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(unique, 0x1000030b, 4), (const, 0x9, 4)` | Integer addition |
| 44 | `0x60376d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x60376d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x60376d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x60376d` | **CAST** | `(unique, 0x1000030b, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 48 | `0x60376d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x603771` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 50 | `0x603771` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x603771` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x603773` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x603773` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x603776` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 55 | `0x60377e` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xb7cb84, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 56 | `0x603786` | **CBRANCH** | `` | `(ram, 0x603a17, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x603795` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 58 | `0x603795` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x603795` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x603797` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1f4, 4)` | Store value to memory address |
| 61 | `0x603797` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x603797` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x603797` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x60379a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000313, 4), (const, 0x1, 1)` | Store value to memory address |
| 65 | `0x60379a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x60379a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x60379a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x60379a` | **CAST** | `(unique, 0x10000313, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x6037a7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6819d0, 8)` | Direct function call |
| 70 | `0x6037a7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6037a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6037a7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6037a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6037a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6037a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x6037ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x6037b2` | **CBRANCH** | `` | `(ram, 0x603a15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x6037b9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x61a360, 8), (register, 0x0, 4)` | Direct function call |
| 79 | `0x6037b9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6037b9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6037b9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6037b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6037b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6037b9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x6037c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x6037c3` | **CBRANCH** | `` | `(ram, 0x603a15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x6037c9` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(unique, 0x100002ef, 4), (const, 0x47c, 4)` | Integer addition |
| 88 | `0x6037c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 89 | `0x6037c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x6037cf` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(unique, 0x17200, 4), (const, 0x120, 4)` | Integer addition |
| 91 | `0x6037cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x6037cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x6037d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x6037d7` | **CBRANCH** | `` | `(ram, 0x603a15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x60381a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 96 | `0x60381a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x60381a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x60381a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x60381a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x60381a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x60381a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x60381f` | **INT_ADD** | `(unique, 0x1000031f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 103 | `0x60381f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x60381f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x60382a` | **CALL** | `` | `(ram, 0x59c670, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 106 | `0x60382a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x60382a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x60382a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x60382a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x60382a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x60382a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x60382f` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 113 | `0x603838` | **CALL** | `` | `(ram, 0x59c670, 8), (unique, 0x17200, 4), (register, 0xc, 4)` | Direct function call |
| 114 | `0x603838` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x603838` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x603838` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x603838` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x603838` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x603838` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x60383d` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 121 | `0x60383d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x603842` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 123 | `0x603848` | **INT_ADD** | `(unique, 0x10000327, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 124 | `0x603848` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x603848` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x60384b` | **INT_ADD** | `(unique, 0x1000032b, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 127 | `0x60384b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x60384b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x603856` | **FLOAT_MULT** | `(unique, 0x100000a9, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point multiplication |
| | | | | | |
| 130 | `0x603862` | **INT_ADD** | `(unique, 0x1000032f, 4)` | `(unique, 0x100002ef, 4), (const, 0x14, 4)` | Integer addition |
| 131 | `0x603862` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x603862` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x603865` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x603867` | **FLOAT_MULT** | `(unique, 0x1000015d, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x60386c` | **FLOAT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0x1000015d, 4), (unique, 0x100000a9, 4)` | Floating-point addition |
| | | | | | |
| 136 | `0x603872` | **FLOAT_MULT** | `(unique, 0x10000151, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x603876` | **FLOAT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x10000151, 4), (unique, 0x100000b1, 4)` | Floating-point addition |
| | | | | | |
| 138 | `0x603878` | **FLOAT_NEG** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000bd, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 139 | `0x60387a` | **INT_ADD** | `(unique, 0x10000333, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 140 | `0x60387a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x60387a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x60387d` | **FLOAT_MULT** | `(unique, 0x10000171, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 143 | `0x603887` | **INT_ADD** | `(unique, 0x10000337, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 144 | `0x603887` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x603887` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x60388a` | **FLOAT_MULT** | `(unique, 0x1000017d, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x603897` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 148 | `0x603899` | **INT_ADD** | `(unique, 0x1000033b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 149 | `0x603899` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x60389c` | **FLOAT_MULT** | `(unique, 0x10000189, 4)` | `(unique, 0xa900, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 151 | `0x6038aa` | **FLOAT_MULT** | `(unique, 0x10000195, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x1000017d, 4)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x6038b5` | **FLOAT_MULT** | `(unique, 0x100001c1, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x10000171, 4)` | Floating-point multiplication |
| | | | | | |
| 153 | `0x6038b9` | **FLOAT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0x100001c1, 4), (unique, 0x10000195, 4)` | Floating-point addition |
| | | | | | |
| 154 | `0x6038bf` | **FLOAT_MULT** | `(unique, 0x100001b5, 4)` | `(unique, 0x10000189, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| | | | | | |
| 155 | `0x6038c3` | **FLOAT_ADD** | `(unique, 0x100001a9, 4)` | `(unique, 0x100001b5, 4), (unique, 0x1000019d, 4)` | Floating-point addition |
| | | | | | |
| 156 | `0x6038c5` | **FLOAT_NEG** | `(unique, 0x100001b1, 4)` | `(unique, 0x100001a9, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 157 | `0x6038cb` | **CBRANCH** | `` | `(ram, 0x6038d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x6038cd` | **INT_ADD** | `(unique, 0x1000033f, 4)` | `(unique, 0x100002ef, 4), (const, 0x4, 4)` | Integer addition |
| 159 | `0x6038cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x6038d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x6038d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x6038d4` | **FLOAT_MULT** | `(unique, 0x1000012d, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 163 | `0x6038d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x6038db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x6038db` | **FLOAT_MULT** | `(unique, 0x10000139, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 166 | `0x6038db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x6038de` | **FLOAT_ADD** | `(unique, 0x10000125, 4)` | `(unique, 0x10000139, 4), (unique, 0x1000012d, 4)` | Floating-point addition |
| | | | | | |
| 168 | `0x6038e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 169 | `0x6038e4` | **FLOAT_MULT** | `(unique, 0x10000145, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x6038e6` | **FLOAT_ADD** | `(unique, 0x10000119, 4)` | `(unique, 0x10000145, 4), (unique, 0x10000125, 4)` | Floating-point addition |
| | | | | | |
| 171 | `0x6038e8` | **FLOAT_ADD** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000119, 4), (unique, 0x100000c5, 4)` | Floating-point addition |
| | | | | | |
| 172 | `0x6038ea` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000010d, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| | | | | | |
| 173 | `0x6038f7` | **CBRANCH** | `` | `(ram, 0x603933, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x6038f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 175 | `0x6038fb` | **INT_ADD** | `(unique, 0x10000343, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 176 | `0x6038fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x6038fe` | **CBRANCH** | `` | `(ram, 0x603903, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x603900` | **INT_ADD** | `(unique, 0x10000347, 4)` | `(unique, 0x100002ef, 4), (const, 0x4, 4)` | Integer addition |
| 179 | `0x603900` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000347, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x603903` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x60390a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x60390a` | **FLOAT_MULT** | `(unique, 0x100001d5, 4)` | `(unique, 0x1000017d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 183 | `0x60390a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x603911` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x603911` | **FLOAT_MULT** | `(unique, 0x10000209, 4)` | `(unique, 0x10000171, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 186 | `0x603911` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x603914` | **FLOAT_ADD** | `(unique, 0x100001dd, 4)` | `(unique, 0x10000209, 4), (unique, 0x100001d5, 4)` | Floating-point addition |
| | | | | | |
| 188 | `0x60391a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 189 | `0x60391a` | **FLOAT_MULT** | `(unique, 0x100001fd, 4)` | `(unique, 0x10000189, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 190 | `0x60391c` | **FLOAT_ADD** | `(unique, 0x100001e9, 4)` | `(unique, 0x100001fd, 4), (unique, 0x100001dd, 4)` | Floating-point addition |
| | | | | | |
| 191 | `0x60391e` | **FLOAT_ADD** | `(unique, 0x100001f1, 4)` | `(unique, 0x100001e9, 4), (unique, 0x100001b1, 4)` | Floating-point addition |
| | | | | | |
| 192 | `0x603922` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001f1, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| | | | | | |
| 193 | `0x60392d` | **CBRANCH** | `` | `(ram, 0x603933, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x60392f` | **COPY** | `(unique, 0x1000022e, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x603931` | **BRANCH** | `` | `(ram, 0x603935, 1)` | Unconditional jump to target address |
| | | | | | |
| 196 | `0x603933` | **COPY** | `(unique, 0x1000022d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x603935` | **INT_ADD** | `(unique, 0x1000034b, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 198 | `0x603935` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 199 | `0x603935` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 200 | `0x603935` | **MULTIEQUAL** | `(unique, 0x1000022c, 1)` | `(unique, 0x1000022e, 1), (unique, 0x1000022d, 1)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x603935` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x60393c` | **CBRANCH** | `` | `(ram, 0x60394f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x603946` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x41200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x60394d` | **BRANCH** | `` | `(ram, 0x60395c, 1)` | Unconditional jump to target address |
| | | | | | |
| 205 | `0x603955` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x60395c` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 207 | `0x60395e` | **CBRANCH** | `` | `(ram, 0x603a15, 1), (unique, 0x1000022c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x603964` | **INT_ADD** | `(unique, 0x1000034f, 4)` | `(unique, 0x100002ef, 4), (const, 0x474, 4)` | Integer addition |
| 209 | `0x603964` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 210 | `0x603964` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 211 | `0x603964` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 212 | `0x603964` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x60396b` | **CBRANCH** | `` | `(ram, 0x603991, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x603971` | **CALL** | `(unique, 0x10000353, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 215 | `0x603971` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x603971` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x603971` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x603971` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x603971` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x603971` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x603971` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000353, 10)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x603976` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 223 | `0x60397d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 224 | `0x60397d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 225 | `0x603988` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 226 | `0x60398b` | **CBRANCH** | `` | `(ram, 0x603a15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x603991` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x603991` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x603991` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x603991` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x603991` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 232 | `0x603995` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 233 | `0x60399d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 234 | `0x6039a3` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x6039ae` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f5a30, 8), (unique, 0x100002ef, 4), (register, 0...` | Direct function call |
| 236 | `0x6039ae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6039ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6039ae` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6039ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6039ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6039ae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x6039b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 243 | `0x6039b8` | **CBRANCH** | `` | `(ram, 0x603a15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x6039c9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f000000, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 245 | `0x6039cc` | **CBRANCH** | `` | `(ram, 0x603a15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x6039d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601d70, 8)` | Direct function call |
| 247 | `0x6039d4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6039d4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6039d4` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6039d4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6039d4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6039d4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x6039df` | **CALL** | `` | `(ram, 0x4ae320, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 254 | `0x6039df` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6039df` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6039df` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6039df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6039df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6039df` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 260 | `0x6039ec` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 261 | `0x6039f4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x6039ff` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 263 | `0x6039ff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6039ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6039ff` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6039ff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6039ff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6039ff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 269 | `0x603a08` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x603a10` | **CALL** | `` | `(ram, 0x4ae3c0, 8)` | Direct function call |
| 271 | `0x603a10` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x603a10` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x603a10` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x603a10` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x603a10` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x603a10` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x603a17` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x603a17` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 279 | `0x603a1c` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x603a26` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 281 | `0x603a26` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 282 | `0x603a26` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 283 | `0x603a26` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 284 | `0x603a26` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 285 | `0x603a26` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 286 | `0x603a26` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 287 | `0x603a26` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 288 | `0x603a26` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 289 | `0x603a26` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 290 | `0x603a26` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 291 | `0x603a26` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 292 | `0x603a26` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 293 | `0x603a26` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002eb, 4)` | Direct copy/assignment of a value |
| 294 | `0x603a26` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 295 | `0x603a26` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 296 | `0x603a26` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x100002eb, 4)` | Direct copy/assignment of a value |
| 297 | `0x603a26` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |