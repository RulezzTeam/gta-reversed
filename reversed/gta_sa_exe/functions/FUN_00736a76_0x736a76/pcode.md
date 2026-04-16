_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00736a76`

> **Function:** `FUN_00736a76` | **Entry:** `0x736a76` | **Total ops:** 2693

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_005696c0` | `0x5696c0` | — | [method.md](../FUN_005696c0_0x5696c0/method.md) | No |
| `FUN_006e8580` | `0x6e8580` | — | [method.md](../FUN_006e8580_0x6e8580/method.md) | No |
| `FUN_004a9be0` | `0x4a9be0` | — | [method.md](../FUN_004a9be0_0x4a9be0/method.md) | No |
| `FUN_00532010` | `0x532010` | — | [method.md](../FUN_00532010_0x532010/method.md) | No |
| `FUN_004dcbe0` | `0x4dcbe0` | — | [method.md](../FUN_004dcbe0_0x4dcbe0/method.md) | No |
| `FUN_004aa3d0` | `0x4aa3d0` | — | [method.md](../FUN_004aa3d0_0x4aa3d0/method.md) | No |
| `FUN_00602590` | `0x602590` | — | [method.md](../FUN_00602590_0x602590/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00539f00` | `0x539f00` | — | [method.md](../FUN_00539f00_0x539f00/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_00706f60` | `0x706f60` | — | [method.md](../FUN_00706f60_0x706f60/method.md) | No |
| `FUN_0056b790` | `0x56b790` | — | [method.md](../FUN_0056b790_0x56b790/method.md) | No |
| `FUN_0050a9f0` | `0x50a9f0` | — | [method.md](../FUN_0050a9f0_0x50a9f0/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0053f9a0` | `0x53f9a0` | — | [method.md](../FUN_0053f9a0_0x53f9a0/method.md) | No |
| `thunk_FUN_0156cf30` | `0x441390` | — | [method.md](../thunk_FUN_0156cf30_0x441390/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| undefined1 * | undefined1 | — |
| char | char | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x736a76` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x190, 4)` | Integer multiplication |
| 1 | `0x736a76` | **SUBPIECE** | `(stack, 0x12, 1)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x736a76` | **SUBPIECE** | `(stack, 0x13, 1)` | `(stack, 0x10, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x736a7c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000068d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x736a7c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bb7, 4)` | Load value from memory address |
| 5 | `0x736a7c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x5, 4)` | Integer addition |
| 6 | `0x736a7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000bbb, 4), (unique, 0xa3...` | Store value to memory address |
| 7 | `0x736a7c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x736a7c` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x736a7c` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x736a7c` | **PTRSUB** | `(unique, 0x1000068d, 4)` | `(const, 0x0, 4), (const, 0xb7ced8, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x736a7c` | **CAST** | `(unique, 0x10000bb7, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 12 | `0x736a7c` | **CAST** | `(unique, 0x10000bbb, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x736a83` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000691, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x736a83` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000bbf, 4)` | Load value from memory address |
| 15 | `0x736a83` | **PTRSUB** | `(unique, 0x10000691, 4)` | `(const, 0x0, 4), (const, 0xb7cee0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x736a83` | **CAST** | `(unique, 0x10000bbf, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x736a89` | **FLOAT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0xa900, 4), (const, 0x40e00000, 4)` | Floating-point addition |
| | | | | | |
| 18 | `0x736a8f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000695, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x736a8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000bc3, 4), (unique, 0x10...` | Store value to memory address |
| 20 | `0x736a8f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x736a8f` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x736a8f` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x736a8f` | **PTRSUB** | `(unique, 0x10000695, 4)` | `(const, 0x0, 4), (const, 0xb7cee0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x736a8f` | **CAST** | `(unique, 0x10000bc3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x736a9a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x736a9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc88978, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x736a9e` | **CBRANCH** | `` | `(ram, 0x736ac0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x736aa0` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc88978, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x736aa5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x736aa5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x736aaa` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xc89137, 4), (unique, 0x10000bc7, 4)` | Signed integer less-than (<) |
| 32 | `0x736aaa` | **CBRANCH** | `` | `(ram, 0x736ab7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 33 | `0x736aaa` | **CAST** | `(unique, 0x10000bc7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x736aac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x736aac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x736aaf` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x736ab2` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 38 | `0x736ab3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x736ab5` | **CBRANCH** | `` | `(ram, 0x736aa5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x736ab7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 41 | `0x736ab7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x736aba` | **CBRANCH** | `` | `(ram, 0x7375c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x736ac0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x736ac4` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x7c, 4)` | Integer multiplication |
| | | | | | |
| 45 | `0x736acf` | **PTRSUB** | `(unique, 0x10000699, 4)` | `(const, 0x0, 4), (const, 0xc88950, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x736acf` | **INT_MULT** | `(unique, 0x10000825, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 47 | `0x736acf` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000699, 4), (unique, 0x10000825, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x736ad5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (stack, 0x38, 4)` | Store value to memory address |
| 49 | `0x736ad5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x736ad5` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x736ad5` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x736ad7` | **PTRSUB** | `(unique, 0x1000069d, 4)` | `(const, 0x0, 4), (const, 0xc88954, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x736ad7` | **INT_MULT** | `(unique, 0x1000082d, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 54 | `0x736ad7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000069d, 4), (unique, 0x1000082d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x736ada` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x3c, 4)` | Store value to memory address |
| 56 | `0x736ada` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x736ada` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x736ada` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x736ae0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x40, 4)` | Store value to memory address |
| 60 | `0x736ae0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x736ae0` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x736ae0` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x736ae0` | **PTRSUB** | `(unique, 0x100006ad, 4)` | `(const, 0x0, 4), (const, 0xc88958, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x736ae0` | **INT_MULT** | `(unique, 0x10000835, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 65 | `0x736ae0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006ad, 4), (unique, 0x10000835, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x736ae3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x44, 4)` | Store value to memory address |
| 67 | `0x736ae3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x736ae3` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x736ae3` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x736ae3` | **PTRSUB** | `(unique, 0x100006b9, 4)` | `(const, 0x0, 4), (const, 0xc8895c, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x736ae3` | **INT_MULT** | `(unique, 0x1000083d, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 72 | `0x736ae3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006b9, 4), (unique, 0x1000083d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x736ae6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x736ae6` | **PTRSUB** | `(unique, 0x1000073d, 4)` | `(const, 0x0, 4), (const, 0xc88968, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x736ae6` | **INT_MULT** | `(unique, 0x10000845, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 76 | `0x736ae6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000073d, 4), (unique, 0x10000845, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x736ae9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x736aeb` | **PTRSUB** | `(unique, 0x10000741, 4)` | `(const, 0x0, 4), (const, 0xc88968, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x736aeb` | **INT_MULT** | `(unique, 0x1000084d, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 80 | `0x736aeb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000741, 4), (unique, 0x1000084d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x736af3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 82 | `0x736af3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x736af3` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x736af3` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x736af3` | **PTRSUB** | `(unique, 0x100006c1, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x736af3` | **INT_MULT** | `(unique, 0x10000855, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 87 | `0x736af3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006c1, 4), (unique, 0x10000855, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x736af6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 89 | `0x736af6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x736af6` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x736af6` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x736af6` | **PTRSUB** | `(unique, 0x100007b9, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x736af6` | **INT_MULT** | `(unique, 0x1000085d, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 94 | `0x736af6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007b9, 4), (unique, 0x1000085d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x736af9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 96 | `0x736af9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x736af9` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x736af9` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x736af9` | **PTRSUB** | `(unique, 0x10000815, 4)` | `(const, 0x0, 4), (const, 0xc88988, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x736af9` | **INT_MULT** | `(unique, 0x10000865, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 101 | `0x736af9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000815, 4), (unique, 0x10000865, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x736afc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 103 | `0x736afc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x736afc` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x736afc` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x736afc` | **PTRSUB** | `(unique, 0x10000781, 4)` | `(const, 0x0, 4), (const, 0xc88974, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x736afc` | **INT_MULT** | `(unique, 0x1000086d, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 108 | `0x736afc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000781, 4), (unique, 0x1000086d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x736aff` | **CBRANCH** | `` | `(ram, 0x736b07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x736b02` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6600, 4)` | Direct function call |
| 111 | `0x736b02` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x736b02` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x736b02` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x736b02` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x736b02` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x736b02` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x736b02` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x736b02` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x736b02` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x736b02` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x736b02` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x736b02` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x736b02` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x736b02` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x736b02` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x736b02` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x736b02` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x736b02` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x736b02` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x736b02` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x736b02` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x736b07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| 133 | `0x736b07` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x736b07` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x736b07` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x736b07` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x736b07` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x736b07` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x736b07` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x736b07` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x736b07` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x736b07` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x736b07` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x736b07` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x736b07` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x736b07` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x736b07` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x736b07` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x736b07` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x736b07` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x736b07` | **MULTIEQUAL** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (stack, 0x4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x736b07` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x736b07` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 154 | `0x736b09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 4)` | Store value to memory address |
| 155 | `0x736b09` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x736b09` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x736b09` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x736b0b` | **CBRANCH** | `` | `(ram, 0x736b15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x736b10` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 160 | `0x736b10` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x736b10` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x736b10` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x736b10` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x736b10` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x736b10` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x736b10` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x736b10` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x736b10` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x736b10` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x736b10` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x736b10` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x736b10` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x736b10` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x736b10` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x736b10` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x736b10` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x736b10` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x736b10` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x736b10` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x736b10` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x736b15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x736b15` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x736b15` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x736b15` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x736b15` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x736b15` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x736b15` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x736b15` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x736b15` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x736b15` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x736b15` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x736b15` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x736b15` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x736b15` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x736b15` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x736b15` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x736b15` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x736b15` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x736b15` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x736b15` | **MULTIEQUAL** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (stack, 0x4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x736b15` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x736b15` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x736b15` | **PTRSUB** | `(unique, 0x10000749, 4)` | `(const, 0x0, 4), (const, 0xc8896c, 4)` | Pointer subtraction or struct field offset access |
| 204 | `0x736b15` | **INT_MULT** | `(unique, 0x10000875, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 205 | `0x736b15` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000749, 4), (unique, 0x10000875, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x736b18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 207 | `0x736b1a` | **PTRSUB** | `(unique, 0x1000074d, 4)` | `(const, 0x0, 4), (const, 0xc8896c, 4)` | Pointer subtraction or struct field offset access |
| 208 | `0x736b1a` | **INT_MULT** | `(unique, 0x1000087d, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 209 | `0x736b1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000074d, 4), (unique, 0x1000087d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x736b1d` | **CBRANCH** | `` | `(ram, 0x736b25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x736b20` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6600, 4)` | Direct function call |
| 212 | `0x736b20` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x736b20` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x736b20` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x736b20` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x736b20` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x736b20` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x736b20` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x736b20` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x736b20` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x736b20` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x736b20` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x736b20` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x736b20` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x736b20` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x736b20` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x736b20` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x736b20` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x736b20` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x736b20` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x736b20` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x736b20` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x736b25` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x736b25` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x736b25` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x736b25` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x736b25` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x736b25` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x736b25` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x736b25` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x736b25` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x736b25` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x736b25` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x736b25` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x736b25` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x736b25` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x736b25` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x736b25` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x736b25` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x736b25` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x736b25` | **MULTIEQUAL** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (stack, 0x4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x736b25` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x736b25` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 254 | `0x736b29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 255 | `0x736b2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x30, 4)` | Store value to memory address |
| 256 | `0x736b2b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x736b2b` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x736b2b` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 259 | `0x736b2d` | **CBRANCH** | `` | `(ram, 0x736b35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x736b30` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 261 | `0x736b30` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x736b30` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x736b30` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x736b30` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x736b30` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x736b30` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x736b30` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x736b30` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x736b30` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x736b30` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x736b30` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x736b30` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x736b30` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x736b30` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x736b30` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x736b30` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x736b30` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x736b30` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x736b30` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x736b30` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x736b30` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 282 | `0x736b35` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x736b35` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x736b35` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x736b35` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x736b35` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x736b35` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x736b35` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x736b35` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x736b35` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x736b35` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x736b35` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x736b35` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x736b35` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x736b35` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x736b35` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x736b35` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x736b35` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x736b35` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x736b35` | **MULTIEQUAL** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (stack, 0x4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x736b35` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x736b35` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 303 | `0x736b39` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x736b3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000078d, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 305 | `0x736b3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 306 | `0x736b3b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x736b3b` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x736b3b` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x736b3b` | **PTRSUB** | `(unique, 0x1000078d, 4)` | `(const, 0x0, 4), (const, 0xc88978, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 310 | `0x736b3f` | **INT_ADD** | `(unique, 0x10000bcb, 4)` | `(register, 0x18, 4), (const, 0xc88979, 4)` | Integer addition |
| 311 | `0x736b3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 312 | `0x736b3f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x736b3f` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x736b3f` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x736b3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bcb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x736b43` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000795, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 317 | `0x736b43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4c, 1)` | Store value to memory address |
| 318 | `0x736b43` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x736b43` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x736b43` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x736b43` | **PTRSUB** | `(unique, 0x10000795, 4)` | `(const, 0x0, 4), (const, 0xc8897a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 322 | `0x736b46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 323 | `0x736b46` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x736b46` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x736b46` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x736b46` | **PTRSUB** | `(unique, 0x10000819, 4)` | `(const, 0x0, 4), (const, 0xc8898c, 4)` | Pointer subtraction or struct field offset access |
| 327 | `0x736b46` | **INT_MULT** | `(unique, 0x10000885, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 328 | `0x736b46` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000819, 4), (unique, 0x10000885, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x736b49` | **PTRSUB** | `(unique, 0x10000821, 4)` | `(const, 0x0, 4), (const, 0xc889b4, 4)` | Pointer subtraction or struct field offset access |
| 330 | `0x736b49` | **INT_MULT** | `(unique, 0x1000088d, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 331 | `0x736b49` | **PTRADD** | `(unique, 0x10000bcf, 4)` | `(unique, 0x10000821, 4), (unique, 0x1000088d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 332 | `0x736b49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bcf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x736b4c` | **PTRSUB** | `(unique, 0x1000081d, 4)` | `(const, 0x0, 4), (const, 0xc88994, 4)` | Pointer subtraction or struct field offset access |
| 334 | `0x736b4c` | **INT_MULT** | `(unique, 0x10000895, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 335 | `0x736b4c` | **PTRADD** | `(unique, 0x10000bd3, 4)` | `(unique, 0x1000081d, 4), (unique, 0x10000895, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 336 | `0x736b4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bd3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x736b50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 338 | `0x736b50` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x736b50` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x736b50` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x736b50` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x736b50` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x736b50` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x736b50` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x736b50` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x736b50` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x736b50` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x736b50` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x736b50` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x736b50` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x736b50` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x736b50` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x736b50` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x736b50` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x736b50` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x736b50` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x736b50` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x736b50` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x736b50` | **MULTIEQUAL** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (stack, 0x4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x736b50` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x736b50` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 362 | `0x736b52` | **CBRANCH** | `` | `(ram, 0x736b6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x736b54` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 364 | `0x736b54` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x736b54` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x736b54` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x736b54` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x736b54` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x736b54` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x736b54` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x736b54` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x736b54` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x736b54` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x736b54` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x736b54` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x736b54` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x736b54` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x736b54` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x736b54` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x736b54` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x736b54` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x736b54` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x736b54` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x736b54` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 385 | `0x736b5e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Signed integer less-than (<) |
| 386 | `0x736b5e` | **CBRANCH** | `` | `(ram, 0x736b6c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x736b60` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (const, 0x0, 4)` | Store value to memory address |
| 388 | `0x736b60` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x736b60` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x736b60` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 391 | `0x736b67` | **BRANCH** | `` | `(ram, 0x736c0d, 1)` | Unconditional jump to target address |
| | | | | | |
| 392 | `0x736b6c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 393 | `0x736b6c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x736b6c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x736b6c` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x736b6c` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x736b6c` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x736b6c` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x736b6c` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x736b6c` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x736b6c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x736b6c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x736b6c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x736b6c` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x736b6c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x736b6c` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x736b6c` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x736b6c` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x736b6c` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x736b6c` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x736b6c` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x736b6c` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x736b6c` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x736b6c` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (stack, 0x4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x736b6c` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x736b6c` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 435 | `0x736b75` | **INT2FLOAT** | `(unique, 0x10000146, 4)` | `(unique, 0x10000bd7, 4)` | P-code operation |
| 436 | `0x736b75` | **CAST** | `(unique, 0x10000bd7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x736b79` | **FLOAT_MULT** | `(unique, 0x10000136, 4)` | `(unique, 0x10000146, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 438 | `0x736b7f` | **FLOAT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0x10000136, 4), (unique, 0x10000136, 4)` | Floating-point addition |
| | | | | | |
| 439 | `0x736b81` | **FLOAT_SUB** | `(unique, 0x1000013e, 4)` | `(unique, 0x1000013a, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 440 | `0x736b87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 441 | `0x736b87` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x736b87` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x736b87` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x736b87` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 445 | `0x736b8a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 446 | `0x736b8a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x736b8a` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x736b8a` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x736b8a` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x736b8a` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x736b8a` | **INDIRECT** | `(stack, 0x14, 4)` | `(register, 0x0, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x736b8a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x736b8a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x736b8a` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x736b8a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x736b8a` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x736b8a` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x736b8a` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x736b8a` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x736b8a` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x736b8a` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x736b8a` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x736b8a` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x736b8a` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x736b8a` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x736b8a` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 467 | `0x736b93` | **INT2FLOAT** | `(unique, 0x10000162, 4)` | `(unique, 0x10000bdb, 4)` | P-code operation |
| 468 | `0x736b93` | **CAST** | `(unique, 0x10000bdb, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x736b97` | **FLOAT_MULT** | `(unique, 0x10000152, 4)` | `(unique, 0x10000162, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 470 | `0x736b9d` | **FLOAT_ADD** | `(unique, 0x10000156, 4)` | `(unique, 0x10000152, 4), (unique, 0x10000152, 4)` | Floating-point addition |
| | | | | | |
| 471 | `0x736b9f` | **FLOAT_SUB** | `(unique, 0x1000015a, 4)` | `(unique, 0x10000156, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 472 | `0x736ba5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x1000015...` | Store value to memory address |
| 473 | `0x736ba5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x736ba5` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x736ba5` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 476 | `0x736ba7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 477 | `0x736ba7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x736ba7` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x736ba7` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x736ba7` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x736ba7` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x736ba7` | **INDIRECT** | `(stack, 0x14, 4)` | `(register, 0x0, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x736ba7` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x736ba7` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x736ba7` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x736ba7` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x736ba7` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x736ba7` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x736ba7` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x736ba7` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x736ba7` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x736ba7` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x736ba7` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x736ba7` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x736ba7` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x736ba7` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x736ba7` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 498 | `0x736bb0` | **INT2FLOAT** | `(unique, 0x10000182, 4)` | `(unique, 0x10000bdf, 4)` | P-code operation |
| 499 | `0x736bb0` | **CAST** | `(unique, 0x10000bdf, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x736bb4` | **FLOAT_MULT** | `(unique, 0x1000016e, 4)` | `(unique, 0x10000182, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 501 | `0x736bba` | **FLOAT_MULT** | `(unique, 0x10000172, 4)` | `(unique, 0x1000016e, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 502 | `0x736bc0` | **FLOAT_ADD** | `(unique, 0x10000176, 4)` | `(unique, 0x10000172, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 503 | `0x736bc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 504 | `0x736bc6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x736bc6` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x736bc6` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x736bc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 508 | `0x736bc9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 509 | `0x736bc9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x736bc9` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x736bc9` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x736bc9` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x736bc9` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x736bc9` | **INDIRECT** | `(stack, 0x14, 4)` | `(register, 0x0, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x736bc9` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x736bc9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x736bc9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x736bc9` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x736bc9` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x736bc9` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x736bc9` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x736bc9` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x736bc9` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x736bc9` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x736bc9` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x736bc9` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x736bc9` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x736bc9` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x736bc9` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 530 | `0x736bd2` | **INT2FLOAT** | `(unique, 0x100001a2, 4)` | `(unique, 0x10000be3, 4)` | P-code operation |
| 531 | `0x736bd2` | **CAST** | `(unique, 0x10000be3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 532 | `0x736bd6` | **FLOAT_MULT** | `(unique, 0x1000018e, 4)` | `(unique, 0x100001a2, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 533 | `0x736bdc` | **FLOAT_MULT** | `(unique, 0x10000192, 4)` | `(unique, 0x1000018e, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 534 | `0x736be2` | **FLOAT_ADD** | `(unique, 0x10000196, 4)` | `(unique, 0x10000192, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 535 | `0x736be8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (unique, 0x100001...` | Store value to memory address |
| 536 | `0x736be8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x736be8` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x736be8` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 539 | `0x736beb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 540 | `0x736beb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x736beb` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x736beb` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x736beb` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x736beb` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x736beb` | **INDIRECT** | `(stack, 0x14, 4)` | `(register, 0x0, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x736beb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x736beb` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x736beb` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x736beb` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x736beb` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x736beb` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x736beb` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x736beb` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x736beb` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x736beb` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x736beb` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x736beb` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x736beb` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x736beb` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x736beb` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 561 | `0x736bf4` | **INT2FLOAT** | `(unique, 0x100001c2, 4)` | `(unique, 0x10000be7, 4)` | P-code operation |
| 562 | `0x736bf4` | **CAST** | `(unique, 0x10000be7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x736bf8` | **FLOAT_MULT** | `(unique, 0x100001ae, 4)` | `(unique, 0x100001c2, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 564 | `0x736bfe` | **FLOAT_MULT** | `(unique, 0x100001b2, 4)` | `(unique, 0x100001ae, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 565 | `0x736c04` | **FLOAT_ADD** | `(unique, 0x100001b6, 4)` | `(unique, 0x100001b2, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| | | | | | |
| 566 | `0x736c0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 567 | `0x736c0a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x736c0a` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x736c0a` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x514, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x736c0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 571 | `0x736c0d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 572 | `0x736c0d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x736c0d` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x736c0d` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (stack, 0x12, 1)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (stack, 0x13, 1)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (stack, 0x28, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (stack, 0x30, 4)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (stack, 0x34, 4)` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (stack, 0x38, 4)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (stack, 0x3c, 4)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (stack, 0x40, 4)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (stack, 0x44, 4)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (stack, 0x4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (stack, 0x54, 1)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x736c0d` | **COPY** | `(unique, 0x10000b8b, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 594 | `0x736c0e` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 595 | `0x736c11` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 596 | `0x736c17` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 597 | `0x736c17` | **CBRANCH** | `` | `(ram, 0x736b50, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 598 | `0x736c29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x48, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 599 | `0x736c2b` | **CBRANCH** | `` | `(ram, 0x736c35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 600 | `0x736c2d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xb7cb84, 4), (stack, 0x48, 4)` | Integer addition |
| | | | | | |
| 601 | `0x736c30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 602 | `0x736c30` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x736c30` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x736c30` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x736c30` | **PTRSUB** | `(unique, 0x100007ad, 4)` | `(const, 0x0, 4), (const, 0xc88980, 4)` | Pointer subtraction or struct field offset access |
| 606 | `0x736c30` | **INT_MULT** | `(unique, 0x100008b1, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 607 | `0x736c30` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007ad, 4), (unique, 0x100008b1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 608 | `0x736c33` | **BRANCH** | `` | `(ram, 0x736c38, 1)` | Unconditional jump to target address |
| | | | | | |
| 609 | `0x736c35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 610 | `0x736c35` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x736c35` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x736c35` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x736c35` | **PTRSUB** | `(unique, 0x100007b1, 4)` | `(const, 0x0, 4), (const, 0xc88980, 4)` | Pointer subtraction or struct field offset access |
| 614 | `0x736c35` | **INT_MULT** | `(unique, 0x100008b9, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 615 | `0x736c35` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007b1, 4), (unique, 0x100008b9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 616 | `0x736c38` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x736c38` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x736c38` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 619 | `0x736c4a` | **BRANCHIND** | `` | `(stack, 0x38, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 620 | `0x736c51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x54, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 621 | `0x736c56` | **CBRANCH** | `` | `(ram, 0x736c60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 622 | `0x736c58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 623 | `0x736c58` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x736c58` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x736c58` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xc65, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x736c58` | **PTRSUB** | `(unique, 0x100006c5, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 627 | `0x736c58` | **INT_MULT** | `(unique, 0x100008c1, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 628 | `0x736c58` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006c5, 4), (unique, 0x100008c1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 629 | `0x736c5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 630 | `0x736c5b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x736c5b` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x736c5b` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xc68, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x736c5b` | **PTRSUB** | `(unique, 0x100007bd, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 634 | `0x736c5b` | **INT_MULT** | `(unique, 0x100008c9, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 635 | `0x736c5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007bd, 4), (unique, 0x100008c9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 636 | `0x736c5e` | **BRANCH** | `` | `(ram, 0x736c6e, 1)` | Unconditional jump to target address |
| | | | | | |
| 637 | `0x736c60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4110000...` | Store value to memory address |
| 638 | `0x736c60` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xce0, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x736c60` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xce0, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x736c60` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xce0, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x736c60` | **PTRSUB** | `(unique, 0x100006c9, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 642 | `0x736c60` | **INT_MULT** | `(unique, 0x100008d1, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 643 | `0x736c60` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006c9, 4), (unique, 0x100008d1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 644 | `0x736c67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4396000...` | Store value to memory address |
| 645 | `0x736c67` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x736c67` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x736c67` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xce3, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x736c67` | **PTRSUB** | `(unique, 0x100007c1, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 649 | `0x736c67` | **INT_MULT** | `(unique, 0x100008d9, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 650 | `0x736c67` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007c1, 4), (unique, 0x100008d9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 651 | `0x736c6e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x10000b8b, 4), (const, 0x2ee, 4)` | Integer addition |
| 652 | `0x736c6e` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (stack, 0x48, 4)` | Integer addition |
| 653 | `0x736c6e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x736c6e` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x736c6e` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 656 | `0x736c75` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 657 | `0x736c7b` | **INT2FLOAT** | `(unique, 0x100001df, 4)` | `(unique, 0x7d00, 4)` | P-code operation |
| | | | | | |
| 658 | `0x736c7f` | **CBRANCH** | `` | `(ram, 0x736c87, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 659 | `0x736c81` | **FLOAT_ADD** | `(unique, 0x100001d7, 4)` | `(unique, 0x100001df, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 660 | `0x736c87` | **MULTIEQUAL** | `(unique, 0x100001db, 4)` | `(unique, 0x100001df, 4), (unique, 0x100001d7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 661 | `0x736c8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 662 | `0x736c8b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x736c8b` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x736c8b` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xc92, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x736c8b` | **PTRSUB** | `(unique, 0x10000759, 4)` | `(const, 0x0, 4), (const, 0xc88970, 4)` | Pointer subtraction or struct field offset access |
| 666 | `0x736c8b` | **INT_MULT** | `(unique, 0x100008e1, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 667 | `0x736c8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000759, 4), (unique, 0x100008e1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 668 | `0x736c8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 669 | `0x736c90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f00000...` | Store value to memory address |
| 670 | `0x736c90` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x736c90` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x736c90` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xca6, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x736c90` | **PTRSUB** | `(unique, 0x10000719, 4)` | `(const, 0x0, 4), (const, 0xc88964, 4)` | Pointer subtraction or struct field offset access |
| 674 | `0x736c90` | **INT_MULT** | `(unique, 0x100008e9, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 675 | `0x736c90` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000719, 4), (unique, 0x100008e9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 676 | `0x736c97` | **CBRANCH** | `` | `(ram, 0x737193, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 677 | `0x736c9d` | **INT_ADD** | `(unique, 0x10000c51, 4)` | `(stack, 0x30, 4), (const, 0x18, 4)` | Integer addition |
| 678 | `0x736c9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 679 | `0x736c9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c51, 4)` | Type cast without changing bit representation |
| | | | | | |
| 680 | `0x736ca0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 681 | `0x736ca2` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 682 | `0x736ca8` | **INT_ADD** | `(unique, 0x10000c55, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 683 | `0x736ca8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 684 | `0x736ca8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c55, 4)` | Type cast without changing bit representation |
| | | | | | |
| 685 | `0x736cab` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 686 | `0x736cae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 687 | `0x736cb0` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 688 | `0x736cb6` | **INT_ADD** | `(unique, 0x10000c59, 4)` | `(stack, 0x30, 4), (const, 0x14, 4)` | Integer addition |
| 689 | `0x736cb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 690 | `0x736cb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c59, 4)` | Type cast without changing bit representation |
| | | | | | |
| 691 | `0x736cb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 692 | `0x736cbb` | **CBRANCH** | `` | `(ram, 0x736cc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 693 | `0x736cbd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 694 | `0x736cc0` | **BRANCH** | `` | `(ram, 0x736cc5, 1)` | Unconditional jump to target address |
| | | | | | |
| 695 | `0x736cc2` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x30, 4), (const, 0x4, 4)` | Integer addition |
| 696 | `0x736cc2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x736cc2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x736cc2` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x736cc2` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x736cc2` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0x7d00, 4), (unique, 0x7d00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 701 | `0x736cc5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4), (register, 0x0, ...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x736cc5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x736cc5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x736cc5` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4), (ram, 0xc403e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x736cc5` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1), (ram, 0xc88978, 1...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x736cc5` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0x7d00, 4), (stack, 0x1c, 4), (unique, 0x7d00, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 707 | `0x736cc6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 708 | `0x736ccb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 709 | `0x736cd0` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 710 | `0x736cd0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x736cd0` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x736cd0` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x736cd0` | **INDIRECT** | `(stack, 0x12, 1)` | `(stack, 0x12, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x736cd0` | **INDIRECT** | `(stack, 0x13, 1)` | `(stack, 0x13, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x736cd0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x736cd0` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x736cd0` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x736cd0` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x736cd0` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x736cd0` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x736cd0` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x736cd0` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x736cd0` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x736cd0` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x736cd0` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x736cd0` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x736cd0` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x736cd0` | **INDIRECT** | `(stack, 0x4c, 1)` | `(stack, 0x4c, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x736cd0` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x736cd0` | **INDIRECT** | `(stack, 0x54, 1)` | `(stack, 0x54, 1), (const, 0x6ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 731 | `0x736cdb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 732 | `0x736ce0` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x872bb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 733 | `0x736ce5` | **BRANCH** | `` | `(ram, 0x737239, 1)` | Unconditional jump to target address |
| | | | | | |
| 734 | `0x736cea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x54, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 735 | `0x736cef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 736 | `0x736cef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x736cef` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x736cef` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xab2, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x736cef` | **PTRSUB** | `(unique, 0x100007c5, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 740 | `0x736cef` | **INT_MULT** | `(unique, 0x100008fd, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 741 | `0x736cef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007c5, 4), (unique, 0x100008fd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 742 | `0x736cf2` | **CBRANCH** | `` | `(ram, 0x736cf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 743 | `0x736cf4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 744 | `0x736cf4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x736cf4` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x736cf4` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xab6, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x736cf4` | **PTRSUB** | `(unique, 0x100006cd, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 748 | `0x736cf4` | **INT_MULT** | `(unique, 0x10000905, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 749 | `0x736cf4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006cd, 4), (unique, 0x10000905, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 750 | `0x736cf7` | **BRANCH** | `` | `(ram, 0x736d00, 1)` | Unconditional jump to target address |
| | | | | | |
| 751 | `0x736cf9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x40c0000...` | Store value to memory address |
| 752 | `0x736cf9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x736cf9` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x736cf9` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xc55, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x736cf9` | **PTRSUB** | `(unique, 0x100006d1, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 756 | `0x736cf9` | **INT_MULT** | `(unique, 0x1000090d, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 757 | `0x736cf9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006d1, 4), (unique, 0x1000090d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 758 | `0x736d00` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x10000b8b, 4), (const, 0xbb8, 4)` | Integer addition |
| 759 | `0x736d00` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (stack, 0x48, 4)` | Integer addition |
| 760 | `0x736d00` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x736d00` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 762 | `0x736d00` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 763 | `0x736d07` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 764 | `0x736d0d` | **INT2FLOAT** | `(unique, 0x10000220, 4)` | `(unique, 0x7d00, 4)` | P-code operation |
| | | | | | |
| 765 | `0x736d11` | **CBRANCH** | `` | `(ram, 0x736d19, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 766 | `0x736d13` | **FLOAT_ADD** | `(unique, 0x10000218, 4)` | `(unique, 0x10000220, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 767 | `0x736d19` | **MULTIEQUAL** | `(unique, 0x1000021c, 4)` | `(unique, 0x10000220, 4), (unique, 0x10000218, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 768 | `0x736d1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 769 | `0x736d1d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x736d1d` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xae0, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x736d1d` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xae0, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x736d1d` | **PTRSUB** | `(unique, 0x1000075d, 4)` | `(const, 0x0, 4), (const, 0xc88970, 4)` | Pointer subtraction or struct field offset access |
| 773 | `0x736d1d` | **INT_MULT** | `(unique, 0x10000915, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 774 | `0x736d1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000075d, 4), (unique, 0x10000915, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 775 | `0x736d26` | **FLOAT_ADD** | `(unique, 0x10000228, 4)` | `(stack, 0x44, 4), (const, 0x40400000, 4)` | Floating-point addition |
| | | | | | |
| 776 | `0x736d2c` | **PTRSUB** | `(unique, 0x1000091d, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| 777 | `0x736d2c` | **INT_ADD** | `(unique, 0x7600, 4)` | `(unique, 0x10000c37, 4), (const, 0x2, 4)` | Integer addition |
| 778 | `0x736d2c` | **CAST** | `(unique, 0x10000c37, 4)` | `(unique, 0x1000091d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 779 | `0x736d3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f00000...` | Store value to memory address |
| 780 | `0x736d3b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x736d3b` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xb18, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x736d3b` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xb18, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x736d3b` | **PTRSUB** | `(unique, 0x1000071d, 4)` | `(const, 0x0, 4), (const, 0xc88964, 4)` | Pointer subtraction or struct field offset access |
| 784 | `0x736d3b` | **INT_MULT** | `(unique, 0x10000925, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 785 | `0x736d3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000071d, 4), (unique, 0x10000925, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 786 | `0x736d42` | **CALL** | `(unique, 0x10000c3b, 10)` | `(ram, 0x5696c0, 8), (stack, 0x3c, 4), (stack, 0x40, 4), (...` | Direct function call |
| 787 | `0x736d42` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)