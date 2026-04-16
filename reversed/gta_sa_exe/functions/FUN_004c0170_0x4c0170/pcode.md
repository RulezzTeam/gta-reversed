_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004c0170`

> **Function:** `FUN_004c0170` | **Entry:** `0x4c0170` | **Total ops:** 2418

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004adbf0` | `0x4adbf0` | — | [method.md](../FUN_004adbf0_0x4adbf0/method.md) | No |
| `FUN_00681740` | `0x681740` | — | [method.md](../FUN_00681740_0x681740/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_004bf9b0` | `0x4bf9b0` | — | [method.md](../FUN_004bf9b0_0x4bf9b0/method.md) | No |
| `FUN_004b3a20` | `0x4b3a20` | — | [method.md](../FUN_004b3a20_0x4b3a20/method.md) | No |
| `FUN_00602590` | `0x602590` | — | [method.md](../FUN_00602590_0x602590/method.md) | No |
| `FUN_004abca0` | `0x4abca0` | — | [method.md](../FUN_004abca0_0x4abca0/method.md) | No |
| `FUN_004b9ff0` | `0x4b9ff0` | — | [method.md](../FUN_004b9ff0_0x4b9ff0/method.md) | No |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_006225f0` | `0x6225f0` | — | [method.md](../FUN_006225f0_0x6225f0/method.md) | No |
| `FUN_005e4500` | `0x5e4500` | — | [method.md](../FUN_005e4500_0x5e4500/method.md) | No |
| `FUN_004b3fc0` | `0x4b3fc0` | — | [method.md](../FUN_004b3fc0_0x4b3fc0/method.md) | No |
| `FUN_00600f70` | `0x600f70` | — | [method.md](../FUN_00600f70_0x600f70/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_006786c0` | `0x6786c0` | — | [method.md](../FUN_006786c0_0x6786c0/method.md) | No |
| `FUN_004d3a60` | `0x4d3a60` | — | [method.md](../FUN_004d3a60_0x4d3a60/method.md) | No |
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |
| `FUN_004d3aa0` | `0x4d3aa0` | — | [method.md](../FUN_004d3aa0_0x4d3aa0/method.md) | No |
| `FUN_004cea80` | `0x4cea80` | — | [method.md](../FUN_004cea80_0x4cea80/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_00620780` | `0x620780` | — | [method.md](../FUN_00620780_0x620780/method.md) | No |
| `FUN_00620660` | `0x620660` | — | [method.md](../FUN_00620660_0x620660/method.md) | No |
| `FUN_006202c0` | `0x6202c0` | — | [method.md](../FUN_006202c0_0x6202c0/method.md) | No |
| `FUN_004b1b60` | `0x4b1b60` | — | [method.md](../FUN_004b1b60_0x4b1b60/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b1c10` | `0x4b1c10` | — | [method.md](../FUN_004b1c10_0x4b1c10/method.md) | No |
| `FUN_0041bd90` | `0x41bd90` | — | [method.md](../FUN_0041bd90_0x41bd90/method.md) | No |
| `FUN_0049eb00` | `0x49eb00` | — | [method.md](../FUN_0049eb00_0x49eb00/method.md) | No |
| `FUN_004d6a70` | `0x4d6a70` | — | [method.md](../FUN_004d6a70_0x4d6a70/method.md) | No |
| `FUN_004b3a60` | `0x4b3a60` | — | [method.md](../FUN_004b3a60_0x4b3a60/method.md) | No |
| `FUN_006796c0` | `0x6796c0` | — | [method.md](../FUN_006796c0_0x6796c0/method.md) | No |
| `FUN_00630040` | `0x630040` | — | [method.md](../FUN_00630040_0x630040/method.md) | No |
| `FUN_00600dc0` | `0x600dc0` | — | [method.md](../FUN_00600dc0_0x600dc0/method.md) | No |
| `FUN_004add60` | `0x4add60` | — | [method.md](../FUN_004add60_0x4add60/method.md) | No |
| `FUN_004b9340` | `0x4b9340` | — | [method.md](../FUN_004b9340_0x4b9340/method.md) | No |
| `FUN_00402307` | `0x402307` | — | [method.md](../FUN_00402307_0x402307/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| float * | float | — |
| bool | bool | — |
| float10 | float10 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| short | short | — |
| byte | byte | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c0176` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4c0178` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83b66a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4c017d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4c017d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4c018d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| 5 | `0x4c018d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000076b, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4c018d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4c018d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4c018d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4c018d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4c018d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4c018d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4c018d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4c018d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4c018d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4c018d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4c018d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4c018d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4c018d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4c018d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4c018d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4c018d` | **COPY** | `(unique, 0x1000076b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4c0192` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x4c0194` | **CBRANCH** | `` | `(ram, 0x4c0bb4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4c01a1` | **LOAD** | `(unique, 0x1000074b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x4c01a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4c01a1` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000074b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 27 | `0x4c01a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x4c01a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x4c01a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x4c01a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x4c01a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x4c01b4` | **CBRANCH** | `` | `(ram, 0x4c025b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4c01ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x4c01ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x4c01bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x4c01bf` | **COPY** | `(unique, 0x100005ea, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x4c01c4` | **CBRANCH** | `` | `(ram, 0x4c01cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x4c01c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x4c01c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x4c01c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x4c01cb` | **CBRANCH** | `` | `(ram, 0x4c01fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x4c01cd` | **LOAD** | `(unique, 0x1000077b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x4c01cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x4c01cd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000077b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4c01d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x4c01d2` | **CBRANCH** | `` | `(ram, 0x4c01d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x4c01d4` | **LOAD** | `(unique, 0x1000077f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x4c01d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x4c01d4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000077f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4c01d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 51 | `0x4c01d7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x4c01db` | **INT_ADD** | `(unique, 0x10000783, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 53 | `0x4c01db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x4c01db` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 55 | `0x4c01db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4c01db` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4c01db` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4c01db` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4c01db` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4c01db` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4c01db` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4c01db` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4c01db` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4c01db` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4c01db` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4c01db` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4c01db` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4c01db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4c01db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4c01db` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4c01db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000783, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4c01de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x4c01e1` | **CBRANCH** | `` | `(ram, 0x4c01fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x4c01e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x4c01e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x4c01e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x4c01e8` | **CBRANCH** | `` | `(ram, 0x4c01ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x4c01ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x4c01ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x4c01ed` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x4c01f0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4adbf0, 8), (register, 0x0, 4)` | Direct function call |
| 82 | `0x4c01f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4c01f0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4c01f0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4c01f0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4c01f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4c01f0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4c01f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4c01f0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4c01f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4c01f0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4c01f0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4c01f0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4c01f0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4c01f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4c01f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4c01f0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x4c01f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x4c01f7` | **CBRANCH** | `` | `(ram, 0x4c01fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x4c01f9` | **COPY** | `(unique, 0x100005e9, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x4c01fe` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x4c01fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x4c01fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x4c01fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x4c01fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x4c01fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x4c01fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x4c01fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x4c01fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x4c01fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x4c01fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x4c01fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x4c01fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x4c01fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x4c01fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x4c01fe` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x4c01fe` | **MULTIEQUAL** | `(unique, 0x100005e7, 1)` | `(unique, 0x100005ea, 1), (unique, 0x100005ea, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x4c020e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x3ee, 4)` | Direct function call |
| 119 | `0x4c020e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4c020e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4c020e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4c020e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4c020e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4c020e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4c020e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4c020e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4c020e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4c020e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4c020e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4c020e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4c020e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4c020e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4c020e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4c020e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x4c0213` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 136 | `0x4c0215` | **CBRANCH** | `` | `(ram, 0x4c0bb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x4c021d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 138 | `0x4c021d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4c021d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4c021d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4c021d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4c021d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4c021d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4c021d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4c021d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4c021d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4c021d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4c021d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4c021d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4c021d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4c021d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4c021d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4c021d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x4c0222` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x4c0224` | **CBRANCH** | `` | `(ram, 0x4c0bb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x4c0230` | **CBRANCH** | `` | `(ram, 0x4c0bb1, 1), (unique, 0x100005e7, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x4c0236` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 158 | `0x4c0236` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x4c0236` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x4c0236` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x4c0236` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x4c0236` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x4c0236` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x4c0236` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x4c0236` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x4c0236` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x4c0236` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x4c0236` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x4c0236` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x4c0236` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x4c0236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x4c0236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x4c0236` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x4c0238` | **CBRANCH** | `` | `(ram, 0x4c0bb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x4c023e` | **INT_ADD** | `(unique, 0x100008e3, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 176 | `0x4c023e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x4c023e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x4c0241` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 179 | `0x4c0244` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x4c0247` | **CBRANCH** | `` | `(ram, 0x4c0bb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x4c0251` | **CALL** | `` | `(ram, 0x4bf9b0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 182 | `0x4c0251` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4c0251` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4c0251` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4c0251` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4c0251` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4c0251` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4c0251` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4c0251` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4c0251` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4c0251` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4c0251` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4c0251` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4c0251` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4c0251` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4c0251` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4c0251` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x4c0256` | **BRANCH** | `` | `(ram, 0x4c0bb1, 1)` | Unconditional jump to target address |
| | | | | | |
| 199 | `0x4c025b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 200 | `0x4c0260` | **CALL** | `` | `(ram, 0x4b3a20, 8), (unique, 0x17200, 4)` | Direct function call |
| 201 | `0x4c0260` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4c0260` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4c0260` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4c0260` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4c0260` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4c0260` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4c0260` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4c0260` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4c0260` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4c0260` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4c0260` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4c0260` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4c0260` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4c0260` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4c0260` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x4c0265` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x31, 4)` | Integer equality comparison (==) |
| | | | | | |
| 217 | `0x4c0268` | **INT_AND** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 218 | `0x4c026d` | **INT_AND** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 219 | `0x4c0272` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x4c027a` | **CBRANCH** | `` | `(ram, 0x4c0281, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x4c027c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x4c027f` | **CBRANCH** | `` | `(ram, 0x4c0290, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x4c0281` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 224 | `0x4c028b` | **CALL** | `` | `(ram, 0x602590, 8), (const, 0xf, 4), (unique, 0x17200, 4)` | Direct function call |
| 225 | `0x4c028b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4c028b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4c028b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4c028b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4c028b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4c028b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4c028b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4c028b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4c028b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x4c028b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4c028b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4c028b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4c028b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4c028b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4c028b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4c028b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x4c0290` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 242 | `0x4c0290` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x4c0290` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x4c0290` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x4c0290` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x4c0290` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x4c0290` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x4c0290` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x4c0290` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x4c0290` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x4c0290` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x4c0290` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x4c0290` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x4c0290` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x4c0290` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x4c0290` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x4c0290` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 258 | `0x4c0292` | **INT_ADD** | `(unique, 0x10000787, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 259 | `0x4c0292` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 260 | `0x4c0292` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000787, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x4c0298` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 262 | `0x4c029b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| 263 | `0x4c029b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 264 | `0x4c029e` | **CBRANCH** | `` | `(ram, 0x4c02e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x4c02a0` | **INT_ADD** | `(unique, 0x1000078b, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 266 | `0x4c02a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 267 | `0x4c02a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000078b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x4c02a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 269 | `0x4c02a8` | **CBRANCH** | `` | `(ram, 0x4c02e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x4c02aa` | **INT_ADD** | `(unique, 0x1000078f, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 271 | `0x4c02aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 272 | `0x4c02aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 273 | `0x4c02aa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000078f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x4c02b1` | **CBRANCH** | `` | `(ram, 0x4c02bc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x4c02b3` | **INT_ADD** | `(unique, 0x10000793, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 276 | `0x4c02b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 277 | `0x4c02b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 278 | `0x4c02b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000793, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x4c02ba` | **CBRANCH** | `` | `(ram, 0x4c02e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x4c02bc` | **INT_ADD** | `(unique, 0x100008df, 4)` | `(unique, 0x100008db, 4), (const, 0x25, 4)` | Integer addition |
| 281 | `0x4c02bc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x4c02bc` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 283 | `0x4c02bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 284 | `0x4c02bc` | **CAST** | `(unique, 0x100008db, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 285 | `0x4c02bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x4c02c0` | **CBRANCH** | `` | `(ram, 0x4c02d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x4c02c4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4abca0, 8)` | Direct function call |
| 288 | `0x4c02c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4c02c4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4c02c4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4c02c4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4c02c4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x4c02c4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x4c02c4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4c02c4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4c02c4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4c02c4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4c02c4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4c02c4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4c02c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4c02c4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4c02c4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4c02c4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 304 | `0x4c02c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 305 | `0x4c02cb` | **CBRANCH** | `` | `(ram, 0x4c0236, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x4c02d1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x4c02d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x4c02d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x4c02d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x4c02d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x4c02d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x4c02d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x4c02d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x4c02d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x4c02d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x4c02d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x4c02d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x4c02d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x4c02d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x4c02d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x4c02d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 322 | `0x4c02de` | **CALL** | `` | `(ram, 0x4b9ff0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 323 | `0x4c02de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x4c02de` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4c02de` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4c02de` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4c02de` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4c02de` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4c02de` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4c02de` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4c02de` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4c02de` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4c02de` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4c02de` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4c02de` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4c02de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4c02de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4c02de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x4c02e3` | **BRANCH** | `` | `(ram, 0x4c0bb1, 1)` | Unconditional jump to target address |
| | | | | | |
| 340 | `0x4c02e8` | **LOAD** | `(unique, 0x1000074f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x4c02e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 342 | `0x4c02e8` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000074f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 343 | `0x4c02eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 344 | `0x4c02ed` | **CBRANCH** | `` | `(ram, 0x4c02fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x4c02ef` | **LOAD** | `(unique, 0x10000753, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x4c02ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 347 | `0x4c02ef` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000753, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 348 | `0x4c02f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 349 | `0x4c02f4` | **CBRANCH** | `` | `(ram, 0x4c07d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 350 | `0x4c02fa` | **INT_ADD** | `(unique, 0x10000797, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 351 | `0x4c02fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 352 | `0x4c02fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000797, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x4c0300` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 354 | `0x4c030b` | **CBRANCH** | `` | `(ram, 0x4c07d0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x4c0311` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 356 | `0x4c0313` | **CBRANCH** | `` | `(ram, 0x4c031f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x4c0315` | **INT_ADD** | `(unique, 0x1000079f, 4)` | `(unique, 0x1000079b, 4), (const, 0x25, 4)` | Integer addition |
| 358 | `0x4c0315` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x4c0315` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 360 | `0x4c0315` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 361 | `0x4c0315` | **CAST** | `(unique, 0x1000079b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 362 | `0x4c0315` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x4c0319` | **CBRANCH** | `` | `(ram, 0x4c07d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x4c031f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 365 | `0x4c0321` | **CBRANCH** | `` | `(ram, 0x4c0bb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x4c032a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x2e, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 367 | `0x4c032a` | **CBRANCH** | `` | `(ram, 0x4c06d7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x4c0330` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 369 | `0x4c0332` | **CBRANCH** | `` | `(ram, 0x4c062d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x4c0338` | **INT_ADD** | `(unique, 0x10000843, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 371 | `0x4c0338` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x4c0338` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000843, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x4c033d` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 374 | `0x4c0340` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 375 | `0x4c0343` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x4c0347` | **CBRANCH** | `` | `(ram, 0x4c03d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 377 | `0x4c0347` | **COPY** | `(unique, 0x1000076f, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x4c035c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 379 | `0x4c035c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x4c035c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4c035c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x4c035c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4c035c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x4c035c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4c035c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x4c035c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x4c035c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x4c035c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4c035c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x4c035c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4c035c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x4c035c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4c035c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x4c035c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 395 | `0x4c0361` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 396 | `0x4c0363` | **CBRANCH** | `` | `(ram, 0x4c03d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 397 | `0x4c0363` | **COPY** | `(unique, 0x10000773, 4)` | `(unique, 0x10000847, 4)` | Direct copy/assignment of a value |
| 398 | `0x4c0363` | **CAST** | `(unique, 0x10000847, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x4c036e` | **CALL** | `(unique, 0x1000084b, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 400 | `0x4c036e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4c036e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x4c036e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4c036e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x4c036e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4c036e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x4c036e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4c036e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4c036e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4c036e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4c036e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4c036e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4c036e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4c036e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4c036e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4c036e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4c036e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000084b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x4c0373` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 418 | `0x4c0377` | **INT_ADD** | `(unique, 0x1000084f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 419 | `0x4c0377` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 420 | `0x4c0377` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 421 | `0x4c0377` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4c0377` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4c0377` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4c0377` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4c0377` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4c0377` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4c0377` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4c0377` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4c0377` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4c0377` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x4c0377` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4c0377` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4c0377` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4c0377` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4c0377` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4c0377` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4c0377` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x4c037a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x403, 4)` | Integer equality comparison (==) |
| | | | | | |
| 439 | `0x4c037f` | **CBRANCH** | `` | `(ram, 0x4c03d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 440 | `0x4c0383` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 441 | `0x4c0383` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4c0383` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4c0383` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4c0383` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4c0383` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4c0383` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4c0383` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4c0383` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4c0383` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4c0383` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x4c0383` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4c0383` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x4c0383` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4c0383` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x4c0383` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x4c0383` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 457 | `0x4c0391` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 458 | `0x4c0393` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0x4c039b` | **CBRANCH** | `` | `(ram, 0x4c03bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x4c03a6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 461 | `0x4c03a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x4c03a6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x4c03a6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4c03a6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x4c03a6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4c03a6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x4c03a6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4c03a6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x4c03a6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4c03a6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x4c03a6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x4c03a6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x4c03a6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4c03a6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x4c03a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4c03a6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 477 | `0x4c03ab` | **INT_ADD** | `(unique, 0x10000853, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 478 | `0x4c03ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 479 | `0x4c03ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000853, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x4c03b4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6225f0, 8), (const, 0x0, 4), (unique, 0x17200, 4)...` | Direct function call |
| 481 | `0x4c03b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x4c03b4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x4c03b4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4c03b4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x4c03b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x4c03b4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x4c03b4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x4c03b4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x4c03b4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x4c03b4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x4c03b4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x4c03b4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x4c03b4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x4c03b4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x4c03b4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x4c03b4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 497 | `0x4c03b9` | **BRANCH** | `` | `(ram, 0x4c03bd, 1)` | Unconditional jump to target address |
| | | | | | |
| 498 | `0x4c03bb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 499 | `0x4c03bd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x4c03bd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x4c03bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x4c03bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x4c03bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x4c03bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x4c03bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x4c03bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x4c03bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x4c03bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x4c03bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x4c03bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x4c03bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x4c03bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x4c03bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x4c03bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 515 | `0x4c03c1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 516 | `0x4c03c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 517 | `0x4c03c9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x313, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x4c03c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 519 | `0x4c03cc` | **CALL** | `` | `(ram, 0x5e4500, 8), (const, 0x38, 4)` | Direct function call |
| 520 | `0x4c03cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x4c03cc` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x4c03cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x4c03cc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x4c03cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x4c03cc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x4c03cc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4c03cc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x4c03cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4c03cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4c03cc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4c03cc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x4c03cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x4c03cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x4c03cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x4c03cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 536 | `0x4c03d1` | **BRANCH** | `` | `(ram, 0x4c0bb1, 1)` | Unconditional jump to target address |
| | | | | | |
| 537 | `0x4c03d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 538 | `0x4c03d6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x4c03d6` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x1000076f, 4), (unique, 0x10000773, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x4c03d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x4c03d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x4c03d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x4c03d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x4c03d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x4c03d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x4c03d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x4c03d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x4c03d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x4c03d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x4c03d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x4c03d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x4c03d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x4c03d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x4c03d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x4c03d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 556 | `0x4c03d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xbf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 557 | `0x4c03de` | **CBRANCH** | `` | `(ram, 0x4c03ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 558 | `0x4c03e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 559 | `0x4c03e7` | **CALL** | `` | `(ram, 0x4b3fc0, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| 560 | `0x4c03e7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4c03e7` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x4c03e7` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x4c03e7` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x4c03e7` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x4c03e7` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x4c03e7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x4c03e7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x4c03e7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x4c03e7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x4c03e7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x4c03e7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x4c03e7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x4c03e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x4c03e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x4c03e7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 576 | `0x4c03ec` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x4c03ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x4c03ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x4c03ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x4c03ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x4c03ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x4c03ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x4c03ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x4c03ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x4c03ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x4c03ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x4c03ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x4c03ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x4c03ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x4c03ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x4c03ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 592 | `0x4c03f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x29, 4)` | Integer equality comparison (==) |
| | | | | | |
| 593 | `0x4c03f8` | **CBRANCH** | `` | `(ram, 0x4c0403, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 594 | `0x4c03fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 595 | `0x4c03fd` | **CBRANCH** | `` | `(ram, 0x4c0403, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 596 | `0x4c03ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| | | | | | |
| 597 | `0x4c0401` | **CBRANCH** | `` | `(ram, 0x4c042b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 598 | `0x4c0409` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f70, 8)` | Direct function call |
| 599 | `0x4c0409` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x4c0409` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4c0409` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x4c0409` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x4c0409` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x4c0409` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4c0409` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4c0409` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4c0409` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4c0409` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x4c0409` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x4c0409` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x4c0409` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x4c0409` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x4c0409` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x4c0409` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 615 | `0x4c040e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 616 | `0x4c0410` | **CBRANCH** | `` | `(ram, 0x4c05b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 617 | `0x4c041c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600f70, 8)` | Direct function call |
| 618 | `0x4c041c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4c041c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x4c041c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x4c041c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x4c041c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x4c041c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x4c041c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x4c041c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x4c041c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x4c041c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x4c041c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x4c041c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x4c041c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x4c041c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x4c041c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x4c041c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 634 | `0x4c0421` | **INT_ADD** | `(unique, 0x10000857, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 635 | `0x4c0421` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 636 | `0x4c0421` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 637 | `0x4c0421` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000857, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x4c0425` | **CBRANCH** | `` | `(ram, 0x4c05b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 639 | `0x4c042b` | **INT_ADD** | `(unique, 0x1000086f, 4)` | `(unique, 0x1000086b, 4), (const, 0x25, 4)` | Integer addition |
| 640 | `0x4c042b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 641 | `0x4c042b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 642 | `0x4c042b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 643 | `0x4c042b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x4c042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x4c042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x4c042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x4c042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x4c042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x4c042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x4c042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x4c042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x4c042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x4c042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x4c042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x4c042b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x4c042b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x4c042b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x4c042b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x4c042b` | **CAST** | `(unique, 0x1000086b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 660 | `0x4c042b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000086f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 661 | `0x4c042f` | **CBRANCH** | `` | `(ram, 0x4c0488, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 662 | `0x4c0433` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 663 | `0x4c0433` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x4c0433` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x4c0433` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x4c0433` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x4c0433` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x4c0433` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x4c0433` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x4c0433` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x4c0433` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x4c0433` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4c0433` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x4c0433` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x4c0433` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x4c0433` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x4c0433` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x4c0433` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 679 | `0x4c043f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 680 | `0x4c0441` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 681 | `0x4c0449` | **CBRANCH** | `` | `(ram, 0x4c0620, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 682 | `0x4c045c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 683 | `0x4c045c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 684 | `0x4c0463` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 685 | `0x4c0463` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 686 | `0x4c0472` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 687 | `0x4c0472` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x4c0472` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x4c0472` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x4c0472` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x4c0472` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x4c0472` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x4c0472` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x4c0472` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x4c0472` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x4c0472` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x4c0472` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x4c0472` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x4c0472` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x4c0472` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x4c0472` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x4c0472` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 703 | `0x4c047e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6786c0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 704 | `0x4c047e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x4c047e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x4c047e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x4c047e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x4c047e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x4c047e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x4c047e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x4c047e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x4c047e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x4c047e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x4c047e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x4c047e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x4c047e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x4c047e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x4c047e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x4c047e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 720 | `0x4c0483` | **BRANCH** | `` | `(ram, 0x4c0622, 1)` | Unconditional jump to target address |
| | | | | | |
| 721 | `0x4c0488` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 722 | `0x4c0488` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 723 | `0x4c048b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xbf, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 724 | `0x4c0490` | **CBRANCH** | `` | `(ram, 0x4c062d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 725 | `0x4c0496` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 726 | `0x4c049b` | **CBRANCH** | `` | `(ram, 0x4c062d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 727 | `0x4c04a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 728 | `0x4c04a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 729 | `0x4c04a6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3a60, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 730 | `0x4c04a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x4c04a6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x4c04a6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x4c04a6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x4c04a6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x4c04a6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x4c04a6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x4c04a6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x4c04a6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x4c04a6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x4c04a6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x4c04a6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x4c04a6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x4c04a6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x4c04a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x4c04a6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 746 | `0x4c04ab` | **INT_ADD** | `(unique, 0x10000873, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 747 | `0x4c04ab` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 748 | `0x4c04ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000873, 4)` | Type cast without changing bit representation |
| | | | | | |
| 749 | `0x4c04af` | **INT_RIGHT** | `(unique, 0x10000274, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 750 | `0x4c04b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000551, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 751 | `0x4c04b5` | **INT_AND** | `(unique, 0x10000551, 2)` | `(unique, 0x10000274, 2), (const, 0x1, 2)` | Bitwise AND |
| | | | | | |
| 752 | `0x4c04b7` | **CBRANCH** | `` | `(ram, 0x4c0559, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 753 | `0x4c04bd` | **INT_ADD** | `(unique, 0x1000087b, 4)` | `(unique, 0x10000877, 4), (const, 0x25, 4)` | Integer addition |
| 754 | `0x4c04bd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 755 | `0x4c04bd` | **CAST** | `(unique, 0x10000877, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |

---

[Next part →](pcode_2.md)