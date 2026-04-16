_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00546ff6`

> **Function:** `FUN_00546ff6` | **Entry:** `0x546ff6` | **Total ops:** 3066

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059bcf0` | `0x59bcf0` | — | [method.md](../FUN_0059bcf0_0x59bcf0/method.md) | No |
| `thunk_FUN_004019fc` | `0x6b7150` | — | [method.md](../thunk_FUN_004019fc_0x6b7150/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_007f0990` | `0x7f0990` | — | [method.md](../FUN_007f0990_0x7f0990/method.md) | No |
| `FUN_0059ad20` | `0x59ad20` | — | [method.md](../FUN_0059ad20_0x59ad20/method.md) | No |
| `FUN_0059aea0` | `0x59aea0` | — | [method.md](../FUN_0059aea0_0x59aea0/method.md) | No |
| `FUN_00541e90` | `0x541e90` | — | [method.md](../FUN_00541e90_0x541e90/method.md) | No |
| `thunk_FUN_0156ff00` | `0x411a80` | — | [method.md](../thunk_FUN_0156ff00_0x411a80/method.md) | No |
| `FUN_0059c790` | `0x59c790` | — | [method.md](../FUN_0059c790_0x59c790/method.md) | No |
| `FUN_0059be30` | `0x59be30` | — | [method.md](../FUN_0059be30_0x59be30/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0059af80` | `0x59af80` | — | [method.md](../FUN_0059af80_0x59af80/method.md) | No |
| `FUN_0054f610` | `0x54f610` | — | [method.md](../FUN_0054f610_0x54f610/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00411990` | `0x411990` | — | [method.md](../FUN_00411990_0x411990/method.md) | No |
| `FUN_005442f0` | `0x5442f0` | — | [method.md](../FUN_005442f0_0x5442f0/method.md) | No |
| `FUN_0040fdb0` | `0x40fdb0` | — | [method.md](../FUN_0040fdb0_0x40fdb0/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `FUN_005446a0` | `0x5446a0` | — | [method.md](../FUN_005446a0_0x5446a0/method.md) | No |
| `FUN_0041bd90` | `0x41bd90` | — | [method.md](../FUN_0041bd90_0x41bd90/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |
| `FUN_0040fe90` | `0x40fe90` | — | [method.md](../FUN_0040fe90_0x40fe90/method.md) | No |
| `FUN_00542b50` | `0x542b50` | — | [method.md](../FUN_00542b50_0x542b50/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `FUN_00542ce0` | `0x542ce0` | — | [method.md](../FUN_00542ce0_0x542ce0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| float | float | — |
| undefined4 | undefined4 | — |
| float[3] | float[3 | — |
| int * | int | — |
| byte | byte | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x409715` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 1 | `0x409715` | **MULTIEQUAL** | `(ram, 0x8cd7dc, 4)` | `(ram, 0x8cd7dc, 4), (ram, 0x8cd7dc, 4), (ram, 0x8cd7dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 2 | `0x409715` | **MULTIEQUAL** | `(ram, 0x8cd7e0, 4)` | `(ram, 0x8cd7e0, 4), (ram, 0x8cd7e0, 4), (ram, 0x8cd7e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x409715` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x409715` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x409715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x409715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x409715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x409715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x409715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x409715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x409715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x409715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x409715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x409715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x409715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x409715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x409715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x409715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x409715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x409715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x409715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x409715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x409715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x409715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x409715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x409715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x409715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x409715` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x409715` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x409715` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x409715` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x409715` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x409715` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x409715` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x409715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x409715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x409715` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x546ff8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83ca09, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x546ffd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x546ffd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x547010` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x547010` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x547018` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x54701a` | **CBRANCH** | `` | `(ram, 0x547b5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x547020` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x547027` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x547035` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x54703c` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x547043` | **INT_ADD** | `(unique, 0x10000abb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 50 | `0x547043` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x547043` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 52 | `0x547043` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000abb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x547046` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 54 | `0x547046` | **COPY** | `(stack, 0xfffffffffffffffd, 3)` | `(const, 0x0, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x54704e` | **CBRANCH** | `` | `(ram, 0x547063, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 56 | `0x54704e` | **COPY** | `(unique, 0x10000a9f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 57 | `0x54704e` | **COPY** | `(unique, 0x10000aaf, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x547052` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 59 | `0x547052` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x547052` | **INDIRECT** | `(ram, 0x8cd7dc, 4)` | `(ram, 0x8cd7dc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x547052` | **INDIRECT** | `(ram, 0x8cd7e0, 4)` | `(ram, 0x8cd7e0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x547052` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x547052` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(register, 0x10, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x547052` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x547052` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x547052` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x547052` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x547052` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x547052` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x547052` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x547052` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x547052` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x547052` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x547052` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x547052` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x547052` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x547052` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x547052` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x547052` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x547052` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x547052` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x547052` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x547052` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x547052` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x547052` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x547052` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x547052` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x547052` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x547052` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x547052` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x547052` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x547052` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x547052` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x547052` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x547052` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x547052` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x547052` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000aaf, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x547052` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x547052` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x547052` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x547057` | **INT_ADD** | `(unique, 0x10000abf, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 102 | `0x547057` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x547057` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000abf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x54705e` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 105 | `0x54705e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x54705e` | **INDIRECT** | `(ram, 0x8cd7dc, 4)` | `(ram, 0x8cd7dc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x54705e` | **INDIRECT** | `(ram, 0x8cd7e0, 4)` | `(ram, 0x8cd7e0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x54705e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x54705e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x54705e` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x54705e` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x54705e` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x54705e` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x54705e` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x54705e` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x54705e` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x54705e` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x54705e` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x54705e` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x54705e` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x54705e` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x54705e` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x54705e` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x54705e` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x54705e` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x54705e` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x54705e` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x54705e` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x54705e` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x54705e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x54705e` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x54705e` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x54705e` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x54705e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x54705e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x54705e` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x54705e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x54705e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x54705e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x54705e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x54705e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x54705e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x54705e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x54705e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x54705e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x54705e` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x54705e` | **COPY** | `(unique, 0x10000aa3, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x547063` | **INT_ADD** | `(unique, 0x10000ac3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 149 | `0x547063` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x547063` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x547063` | **MULTIEQUAL** | `(ram, 0x8cd7dc, 4)` | `(ram, 0x8cd7dc, 4), (ram, 0x8cd7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x547063` | **MULTIEQUAL** | `(ram, 0x8cd7e0, 4)` | `(ram, 0x8cd7e0, 4), (ram, 0x8cd7e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x547063` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x547063` | **MULTIEQUAL** | `(unique, 0x10000aa7, 4)` | `(unique, 0x10000a9f, 4), (unique, 0x10000aa3, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x547063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x547063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x547063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x547063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x547063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x547063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x547063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x547063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x547063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x547063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x547063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x547063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x547063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x547063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x547063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x547063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x547063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x547063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x547063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x547063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x547063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x547063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x547063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x547063` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x547063` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x547063` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x547063` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x547063` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x547063` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x547063` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x547063` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x547063` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x547063` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x547063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000aaf, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x547063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x547063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x547063` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x547063` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000aa7, 4)` | Direct copy/assignment of a value |
| 193 | `0x547063` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ac3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x54706e` | **CALL** | `` | `(ram, 0x59bcf0, 8), (unique, 0x17200, 4)` | Direct function call |
| 195 | `0x54706e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x54706e` | **INDIRECT** | `(ram, 0x8cd7dc, 4)` | `(ram, 0x8cd7dc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x54706e` | **INDIRECT** | `(ram, 0x8cd7e0, 4)` | `(ram, 0x8cd7e0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x54706e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x54706e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x54706e` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x54706e` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x54706e` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x54706e` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x54706e` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x54706e` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x54706e` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x54706e` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x54706e` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x54706e` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x54706e` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x54706e` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x54706e` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x54706e` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x54706e` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x54706e` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x54706e` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x54706e` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x54706e` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x54706e` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x54706e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x54706e` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x54706e` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x54706e` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x54706e` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x54706e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x54706e` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x54706e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x54706e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x54706e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x54706e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x54706e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x54706e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x54706e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x54706e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x54706e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x54706e` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 237 | `0x547073` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 238 | `0x547073` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x547079` | **INT_ADD** | `(unique, 0x10000ac7, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 240 | `0x547079` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x547079` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ac7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x54707c` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 243 | `0x54707f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 244 | `0x547082` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x54708a` | **CBRANCH** | `` | `(ram, 0x5470b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x54708c` | **INT_ADD** | `(unique, 0x10000acb, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 247 | `0x54708c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 248 | `0x54708c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 249 | `0x54708c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000acb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x547093` | **CBRANCH** | `` | `(ram, 0x5470b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x547095` | **CALL** | `` | `(ram, 0x6b7150, 8)` | Direct function call |
| 252 | `0x547095` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x547095` | **INDIRECT** | `(ram, 0x8cd7dc, 4)` | `(ram, 0x8cd7dc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x547095` | **INDIRECT** | `(ram, 0x8cd7e0, 4)` | `(ram, 0x8cd7e0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x547095` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x547095` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x547095` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x547095` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x547095` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x547095` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x547095` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x547095` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x547095` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x547095` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x547095` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x547095` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x547095` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x547095` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x547095` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x547095` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x547095` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x547095` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x547095` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x547095` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x547095` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x547095` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x547095` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x547095` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x547095` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x547095` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x547095` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x547095` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x547095` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x547095` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x547095` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x547095` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x547095` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x547095` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x547095` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x547095` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x547095` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x547095` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x547095` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x54709a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 295 | `0x54709a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x5470a0` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x5cc, 4)` | Integer addition |
| | | | | | |
| 297 | `0x5470ad` | **CALL** | `` | `(ram, 0x59bbc0, 8), (register, 0x0, 4)` | Direct function call |
| 298 | `0x5470ad` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5470ad` | **INDIRECT** | `(ram, 0x8cd7dc, 4)` | `(ram, 0x8cd7dc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5470ad` | **INDIRECT** | `(ram, 0x8cd7e0, 4)` | `(ram, 0x8cd7e0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5470ad` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5470ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5470ad` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5470ad` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5470ad` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5470ad` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5470ad` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5470ad` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5470ad` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5470ad` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5470ad` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5470ad` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5470ad` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5470ad` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5470ad` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5470ad` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5470ad` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5470ad` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5470ad` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5470ad` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5470ad` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5470ad` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5470ad` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5470ad` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5470ad` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5470ad` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5470ad` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5470ad` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5470ad` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5470ad` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5470ad` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5470ad` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5470ad` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5470ad` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5470ad` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5470ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5470ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5470ad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5470ad` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 340 | `0x5470b2` | **BRANCH** | `` | `(ram, 0x5470e7, 1)` | Unconditional jump to target address |
| | | | | | |
| 341 | `0x5470b4` | **INT_ADD** | `(unique, 0x10000ad3, 4)` | `(unique, 0x10000acf, 4), (const, 0x36, 4)` | Integer addition |
| 342 | `0x5470b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 343 | `0x5470b4` | **CAST** | `(unique, 0x10000acf, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 344 | `0x5470b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ad3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x5470b7` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 346 | `0x5470ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 347 | `0x5470bd` | **CBRANCH** | `` | `(ram, 0x5470e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x5470bf` | **INT_ADD** | `(unique, 0x10000ad7, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 349 | `0x5470bf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x5470bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x212, 2)` | Integer equality comparison (==) |
| 351 | `0x5470bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ad7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x5470c5` | **CBRANCH** | `` | `(ram, 0x5470e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x5470c7` | **INT_ADD** | `(unique, 0x10000adb, 4)` | `(unique, 0x17200, 4), (const, 0x698, 4)` | Integer addition |
| 354 | `0x5470c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 355 | `0x5470c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000adb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x5470cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 357 | `0x5470cf` | **CBRANCH** | `` | `(ram, 0x5470e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x5470d2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0990, 8), (unique, 0x17200, 4)` | Direct function call |
| 359 | `0x5470d2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5470d2` | **INDIRECT** | `(ram, 0x8cd7dc, 4)` | `(ram, 0x8cd7dc, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5470d2` | **INDIRECT** | `(ram, 0x8cd7e0, 4)` | `(ram, 0x8cd7e0, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5470d2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5470d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5470d2` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5470d2` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5470d2` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5470d2` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5470d2` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5470d2` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5470d2` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5470d2` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5470d2` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5470d2` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5470d2` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5470d2` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5470d2` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5470d2` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5470d2` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5470d2` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5470d2` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5470d2` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5470d2` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5470d2` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5470d2` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5470d2` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5470d2` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5470d2` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5470d2` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5470d2` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5470d2` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5470d2` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5470d2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5470d2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5470d2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5470d2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5470d2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5470d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5470d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5470d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5470d2` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x128d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 401 | `0x5470e2` | **CALL** | `` | `(ram, 0x59ad20, 8), (register, 0x0, 4)` | Direct function call |
| 402 | `0x5470e2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5470e2` | **INDIRECT** | `(ram, 0x8cd7dc, 4)` | `(ram, 0x8cd7dc, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5470e2` | **INDIRECT** | `(ram, 0x8cd7e0, 4)` | `(ram, 0x8cd7e0, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5470e2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5470e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5470e2` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5470e2` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5470e2` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5470e2` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5470e2` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5470e2` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5470e2` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5470e2` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5470e2` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5470e2` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5470e2` | **INDIRECT** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5470e2` | **INDIRECT** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5470e2` | **INDIRECT** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5470e2` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5470e2` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5470e2` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5470e2` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x5470e2` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x5470e2` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5470e2` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5470e2` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5470e2` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5470e2` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5470e2` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5470e2` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5470e2` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5470e2` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5470e2` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5470e2` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5470e2` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5470e2` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5470e2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5470e2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5470e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5470e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5470e2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5470e2` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x129e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 444 | `0x5470e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 445 | `0x5470e7` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x5470e7` | **MULTIEQUAL** | `(ram, 0x8cd7dc, 4)` | `(ram, 0x8cd7dc, 4), (ram, 0x8cd7dc, 4), (ram, 0x8cd7dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x5470e7` | **MULTIEQUAL** | `(ram, 0x8cd7e0, 4)` | `(ram, 0x8cd7e0, 4), (ram, 0x8cd7e0, 4), (ram, 0x8cd7e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x5470e7` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x5470e7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec4, 4)` | `(stack, 0xfffffffffffffec4, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(stack, 0xfffffffffffffec8, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffecc, 4)` | `(stack, 0xfffffffffffffecc, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x5470e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x5470e7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x46, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 488 | `0x5470ed` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000adf, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 489 | `0x5470ed` | **CAST** | `(unique, 0x10000adf, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x5470f8` | **CBRANCH** | `` | `(ram, 0x5471cf, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 491 | `0x5470fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 492 | `0x5470fe` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x47, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 493 | `0x547104` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000ae3, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 494 | `0x547104` | **CAST** | `(unique, 0x10000ae3, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x54710f` | **CBRANCH** | `` | `(ram, 0x5471cf, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 496 | `0x547115` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 497 | `0x547115` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x48, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 498 | `0x54711b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000ae7, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 499 | `0x54711b` | **CAST** | `(unique, 0x10000ae7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x547126` | **CBRANCH** | `` | `(ram, 0x5471cf, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x54712c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000b3b, 4)` | Load value from memory address |
| 502 | `0x54712c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 503 | `0x54712c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 504 | `0x54712c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 505 | `0x54712c` | **CAST** | `(unique, 0x10000b3b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 506 | `0x547130` | **CBRANCH** | `` | `(ram, 0x547141, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 507 | `0x547132` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 508 | `0x547132` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 509 | `0x54713a` | **CALL** | `` | `(ram, 0x59bbc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 510 | `0x54713a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x54713a` | **INDIRECT** | `(ram, 0x8cd7dc, 4)` | `(ram, 0x8cd7dc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x54713a` | **INDIRECT** | `(ram, 0x8cd7e0, 4)` | `(ram, 0x8cd7e0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x54713a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x54713a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x54713a` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x54713a` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x54713a` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x54713a` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x54713a` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x54713a` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x54713a` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x54713a` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x54713a` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x54713a` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x54713a` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x54713a` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x54713a` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x54713a` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x54713a` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x54713a` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x54713a` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x54713a` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x54713a` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x54713a` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x54713a` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x54713a` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x54713a` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x54713a` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x54713a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x54713a` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x54713a` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x54713a` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x54713a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x54713a` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x54713a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x54713a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x54713a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x54713a` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 549 | `0x54713f` | **BRANCH** | `` | `(ram, 0x547182, 1)` | Unconditional jump to target address |
| | | | | | |
| 550 | `0x547148` | **CALL** | `` | `(ram, 0x59aea0, 8)` | Direct function call |
| 551 | `0x547148` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x547148` | **INDIRECT** | `(ram, 0x8cd7dc, 4)` | `(ram, 0x8cd7dc, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x547148` | **INDIRECT** | `(ram, 0x8cd7e0, 4)` | `(ram, 0x8cd7e0, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x547148` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x547148` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x547148` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x547148` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x547148` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x547148` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x547148` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x547148` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x547148` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x547148` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x547148` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x547148` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x547148` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x547148` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x547148` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x547148` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x547148` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x547148` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x547148` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x547148` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x547148` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x547148` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x547148` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x547148` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x547148` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x547148` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x547148` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x547148` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x547148` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x547148` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x547148` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x547148` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x547148` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x547148` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x547148` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x547148` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xf3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 590 | `0x54714d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x43, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 591 | `0x54715b` | **CALL** | `` | `(ram, 0x541e90, 8), (unique, 0x6800, 4)` | Direct function call |
| 592 | `0x54715b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x54715b` | **INDIRECT** | `(ram, 0x8cd7dc, 4)` | `(ram, 0x8cd7dc, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x54715b` | **INDIRECT** | `(ram, 0x8cd7e0, 4)` | `(ram, 0x8cd7e0, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x54715b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x54715b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x54715b` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x54715b` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x54715b` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x54715b` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x54715b` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x54715b` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x54715b` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x54715b` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x54715b` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x54715b` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x54715b` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x54715b` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x54715b` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x54715b` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x54715b` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x54715b` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x54715b` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x54715b` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x54715b` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x54715b` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x54715b` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x54715b` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x54715b` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x54715b` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x54715b` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x54715b` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x54715b` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x54715b` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x54715b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x54715b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x54715b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x54715b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x54715b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x54715b` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xf45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 631 | `0x547160` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 632 | `0x54716c` | **CALL** | `` | `(ram, 0x59bbc0, 8), (unique, 0x7f00, 4)` | Direct function call |
| 633 | `0x54716c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x54716c` | **INDIRECT** | `(ram, 0x8cd7dc, 4)` | `(ram, 0x8cd7dc, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x54716c` | **INDIRECT** | `(ram, 0x8cd7e0, 4)` | `(ram, 0x8cd7e0, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x54716c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x54716c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x54716c` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x54716c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x54716c` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x54716c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x54716c` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x54716c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x54716c` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x54716c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x54716c` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x54716c` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x54716c` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x54716c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x54716c` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x54716c` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x54716c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x54716c` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x54716c` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x54716c` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x54716c` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x54716c` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x54716c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x54716c` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x54716c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x54716c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x54716c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x54716c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x54716c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x54716c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x54716c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x54716c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x54716c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x54716c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x54716c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x54716c` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 672 | `0x547171` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 673 | `0x54717d` | **CALL** | `` | `(ram, 0x411a80, 8), (unique, 0x7f00, 4)` | Direct function call |
| 674 | `0x54717d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x54717d` | **INDIRECT** | `(ram, 0x8cd7dc, 4)` | `(ram, 0x8cd7dc, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x54717d` | **INDIRECT** | `(ram, 0x8cd7e0, 4)` | `(ram, 0x8cd7e0, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x54717d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x54717d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x54717d` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x54717d` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x54717d` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x54717d` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x54717d` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x54717d` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x54717d` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x54717d` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x54717d` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x54717d` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x54717d` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x54717d` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x54717d` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x54717d` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x54717d` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x54717d` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x54717d` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x54717d` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x54717d` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x54717d` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x54717d` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x54717d` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x54717d` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x54717d` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x54717d` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x54717d` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x54717d` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x54717d` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x54717d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x54717d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x54717d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x54717d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x54717d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x54717d` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0xf59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 713 | `0x547182` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x547182` | **MULTIEQUAL** | `(ram, 0x8cd7dc, 4)` | `(ram, 0x8cd7dc, 4), (ram, 0x8cd7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x547182` | **MULTIEQUAL** | `(ram, 0x8cd7e0, 4)` | `(ram, 0x8cd7e0, 4), (ram, 0x8cd7e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x547182` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x547182` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x547182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x547182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x547182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe6...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x547182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x547182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x547182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x547182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe7...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x547182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x547182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x547182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (stack, 0xfffffffffffffe8...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x547182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x547182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x547182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (stack, 0xfffffffffffffed...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x547182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x547182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x547182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x547182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x547182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x547182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x547182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0x547182` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x547182` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0x547182` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x547182` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0x547182` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x547182` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0x547182` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x547182` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0x547182` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x547182` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0x547182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x547182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0x547182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x547182` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0x547182` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 753 | `0x547189` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff1c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 754 | `0x547191` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffe88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 755 | `0x547196` | **CALL** | `(unique, 0x10000b3f, 4)` | `(ram, 0x59c790, 8), (unique, 0x7600, 4), (unique, 0x7f00,...` | Direct function call |
| 756 | `0x547196` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x547196` | **INDIRECT** | `(ram, 0x8cd7dc, 4)` | `(ram, 0x8cd7dc, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x547196` | **INDIRECT** | `(ram, 0x8cd7e0, 4)` | `(ram, 0x8cd7e0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x547196` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x547196` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x547196` | **INDIRECT** | `(stack, 0xfffffffffffffe64, 4)` | `(stack, 0xfffffffffffffe64, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x547196` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 4)` | `(stack, 0xfffffffffffffe68, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x547196` | **INDIRECT** | `(stack, 0xfffffffffffffe6c, 4)` | `(stack, 0xfffffffffffffe6c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x547196` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x547196` | **INDIRECT** | `(stack, 0xfffffffffffffe74, 4)` | `(stack, 0xfffffffffffffe74, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x547196` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x547196` | **INDIRECT** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe7c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x547196` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x547196` | **INDIRECT** | `(stack, 0xfffffffffffffe84, 4)` | `(stack, 0xfffffffffffffe84, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x547196` | **INDIRECT** | `(stack, 0xfffffffffffffe88, 4)` | `(stack, 0xfffffffffffffe88, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x547196` | **INDIRECT** | `(stack, 0xfffffffffffffed4, 4)` | `(stack, 0xfffffffffffffed4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x547196` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x547196` | **INDIRECT** | `(stack, 0xfffffffffffffedc, 4)` | `(stack, 0xfffffffffffffedc, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x547196` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x547196` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x547196` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x547196` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x547196` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x547196` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x547196` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x547196` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x547196` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x547196` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x547196` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x547196` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x547196` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x547196` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x547196` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x547196` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x547196` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x547196` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x547196` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x547196` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x547196` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x547196` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 796 | `0x5471a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 797 | `0x5471a2` | **FLOAT_ADD** | `(unique, 0x1000018c, 4)` | `(stack, 0xffffffffffffff54, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 798 | `0x5471a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 799 | `0x5471af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 800 | `0x5471af` | **FLOAT_ADD** | `(unique, 0x100001a8, 4)` | `(stack, 0xffffffffffffff50, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 801 | `0x5471af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 802 | `0x5471b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 803 | `0x5471b9` | **FLOAT_ADD** | `(unique, 0x100001bc, 4)` | `(stack, 0xffffffffffffff4c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 804 | `0x5471ca` | **BRANCH** | `` | `(ram, 0x5473ce, 1)` | Unconditional jump to target address |
| | | | | | |
| 805 | `0x5471cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 806 | `0x5471cf` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x47, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 807 | `0x5471d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 808 | `0x5471d5` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x46, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 809 | `0x5471db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 810 | `0x5471db` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x48, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 811 | `0x5471e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 812 | `0x5471e1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x49, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 813 | `0x5471e9` | **FLOAT_MULT** | `(unique, 0x1000081d, 4)` | `(unique, 0x10000aeb, 4), (unique, 0x10000aef, 4)` | Floating-point multiplication |
| 814 | `0x5471e9` | **CAST** | `(unique, 0x10000aeb, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 815 | `0x5471e9` | **CAST** | `(unique, 0x10000aef, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 816 | `0x5471ed` | **FLOAT_MULT** | `(unique, 0x1000079d, 4)` | `(unique, 0x10000af3, 4), (unique, 0x10000af7, 4)` | Floating-point multiplication |
| 817 | `0x5471ed` | **CAST** | `(unique, 0x10000af3, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 818 | `0x5471ed` | **CAST** | `(unique, 0x10000af7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 819 | `0x5471ef` | **FLOAT_ADD** | `(unique, 0x100007a1, 4)` | `(unique, 0x1000079d, 4), (unique, 0x1000081d, 4)` | Floating-point addition |
| | | | | | |
| 820 | `0x5471f3` | **FLOAT_MULT** | `(unique, 0x10000815, 4)` | `(unique, 0x10000afb, 4), (unique, 0x10000aff, 4)` | Floating-point multiplication |
| 821 | `0x5471f3` | **CAST** | `(unique, 0x10000afb, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 822 | `0x5471f3` | **CAST** | `(unique, 0x10000aff, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 823 | `0x5471f5` | **FLOAT_ADD** | `(unique, 0x100007a5, 4)` | `(unique, 0x10000815, 4), (unique, 0x100007a1, 4)` | Floating-point addition |
| | | | | | |
| 824 | `0x5471f9` | **FLOAT_MULT** | `(unique, 0x1000080d, 4)` | `(unique, 0x10000b03, 4), (unique, 0x10000b07, 4)` | Floating-point multiplication |
| 825 | `0x5471f9` | **CAST** | `(unique, 0x10000b03, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 826 | `0x5471f9` | **CAST** | `(unique, 0x10000b07, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 827 | `0x5471fb` | **FLOAT_ADD** | `(unique, 0x100007a9, 4)` | `(unique, 0x1000080d, 4), (unique, 0x100007a5, 4)` | Floating-point addition |
| | | | | | |
| 828 | `0x5471fd` | **FLOAT_DIV** | `(unique, 0x100007ad, 4)` | `(ram, 0x858ca0, 4), (unique, 0x100007a9, 4)` | Floating-point division |
| | | | | | |
| 829 | `0x54720d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 830 | `0x54720d` | **FLOAT_MULT** | `(unique, 0x100007b1, 4)` | `(unique, 0x100007ad, 4), (unique, 0x10000b0b, 4)` | Floating-point multiplication |
| 831 | `0x54720d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x46, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 832 | `0x54720d` | **CAST** | `(unique, 0x10000b0b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 833 | `0x547215` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 834 | `0x547215` | **FLOAT_MULT** | `(unique, 0x100007b5, 4)` | `(unique, 0x100007ad, 4), (unique, 0x10000b0f, 4)` | Floating-point multiplication |
| 835 | `0x547215` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x47, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 836 | `0x547215` | **CAST** | `(unique, 0x10000b0f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 837 | `0x547221` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 838 | `0x547221` | **FLOAT_MULT** | `(unique, 0x100007b9, 4)` | `(unique, 0x100007ad, 4), (unique, 0x10000b13, 4)` | Floating-point multiplication |
| 839 | `0x547221` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x48, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 840 | `0x547221` | **CAST** | `(unique, 0x10000b13, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 841 | `0x547229` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 842 | `0x547229` | **FLOAT_MULT** | `(unique, 0x100007dd, 4)` | `(unique, 0x100007b1, 4), (unique, 0x10000b17, 4)` | Floating-point multiplication |
| 843 | `0x547229` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x49, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 844 | `0x547229` | **CAST** | `(unique, 0x10000b17, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 845 | `0x547237` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 846 | `0x547237` | **FLOAT_MULT** | `(unique, 0x100001c8, 4)` | `(unique, 0x100007b5, 4), (unique, 0x10000b1b, 4)` | Floating-point multiplication |
| 847 | `0x547237` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x49, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |

---

[Next part →](pcode_2.md)