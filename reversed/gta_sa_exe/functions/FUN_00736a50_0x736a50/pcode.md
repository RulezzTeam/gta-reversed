_Part 1 of 4_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00736a50`

> **Function:** `FUN_00736a50` | **Entry:** `0x736a50` | **Total ops:** 2459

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
| `FUN_0040a13b` | `0x40a13b` | — | [method.md](../FUN_0040a13b_0x40a13b/method.md) | No |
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
| float | float | — |
| int | int | — |
| uint | uint | — |
| char | char | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x736a5b` | **COPY** | `(stack, 0xffffffffffffffe7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x736a5f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 2 | `0x736a5f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x736a5f` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x736a5f` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x736a5f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x736a5f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x736a5f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x736a5f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x736a5f` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x736a5f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x736a5f` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x736a5f` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x736a5f` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x736a5f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x736a5f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x736a5f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x736a5f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x736a5f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x736a5f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x736a6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x736a6d` | **CBRANCH** | `` | `(ram, 0x736a95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x736a71` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40a13b, 8)` | Direct function call |
| 23 | `0x736a71` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 24 | `0x736a71` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x736a71` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 26 | `0x736a71` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x736a71` | **COPY** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4)` | Direct copy/assignment of a value |
| 28 | `0x736a71` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x736a71` | **COPY** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1)` | Direct copy/assignment of a value |
| 30 | `0x736a71` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x736a71` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x736a71` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x736a71` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x736a71` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x736a71` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x736a71` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x736a71` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x736a9a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x736a9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc88978, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x736a9e` | **CBRANCH** | `` | `(ram, 0x736ac0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x736aa0` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc88978, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x736aa5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x736aa5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x736aaa` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xc89137, 4), (unique, 0x10000bb6, 4)` | Signed integer less-than (<) |
| 45 | `0x736aaa` | **CBRANCH** | `` | `(ram, 0x736ab7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 46 | `0x736aaa` | **CAST** | `(unique, 0x10000bb6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x736aac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x736aac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x736aaf` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x736ab2` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 51 | `0x736ab3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x736ab5` | **CBRANCH** | `` | `(ram, 0x736aa5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x736ab7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 54 | `0x736ab7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x736aba` | **CBRANCH** | `` | `(ram, 0x7375c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x736ac0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x736ac4` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x7c, 4)` | Integer multiplication |
| | | | | | |
| 58 | `0x736acf` | **PTRSUB** | `(unique, 0x100006a4, 4)` | `(const, 0x0, 4), (const, 0xc88950, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x736acf` | **INT_MULT** | `(unique, 0x10000830, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 60 | `0x736acf` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100006a4, 4), (unique, 0x10000830, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x736ad5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (stack, 0xc, 4)` | Store value to memory address |
| 62 | `0x736ad5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x736ad5` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x736ad5` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x736ad7` | **PTRSUB** | `(unique, 0x100006a8, 4)` | `(const, 0x0, 4), (const, 0xc88954, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x736ad7` | **INT_MULT** | `(unique, 0x10000838, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 67 | `0x736ad7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006a8, 4), (unique, 0x10000838, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x736ada` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 69 | `0x736ada` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x736ada` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x736ada` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x736ae0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 4)` | Store value to memory address |
| 73 | `0x736ae0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x736ae0` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x736ae0` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x736ae0` | **PTRSUB** | `(unique, 0x100006b8, 4)` | `(const, 0x0, 4), (const, 0xc88958, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x736ae0` | **INT_MULT** | `(unique, 0x10000840, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 78 | `0x736ae0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006b8, 4), (unique, 0x10000840, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x736ae3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x18, 4)` | Store value to memory address |
| 80 | `0x736ae3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x736ae3` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x736ae3` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x736ae3` | **PTRSUB** | `(unique, 0x100006c4, 4)` | `(const, 0x0, 4), (const, 0xc8895c, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x736ae3` | **INT_MULT** | `(unique, 0x10000848, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 85 | `0x736ae3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006c4, 4), (unique, 0x10000848, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x736ae6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x736ae6` | **PTRSUB** | `(unique, 0x10000748, 4)` | `(const, 0x0, 4), (const, 0xc88968, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x736ae6` | **INT_MULT** | `(unique, 0x10000850, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 89 | `0x736ae6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000748, 4), (unique, 0x10000850, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x736ae9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x736aeb` | **PTRSUB** | `(unique, 0x1000074c, 4)` | `(const, 0x0, 4), (const, 0xc88968, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x736aeb` | **INT_MULT** | `(unique, 0x10000858, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 93 | `0x736aeb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000074c, 4), (unique, 0x10000858, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x736af3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 95 | `0x736af3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x736af3` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x736af3` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x736af3` | **PTRSUB** | `(unique, 0x100006cc, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 99 | `0x736af3` | **INT_MULT** | `(unique, 0x10000860, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 100 | `0x736af3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006cc, 4), (unique, 0x10000860, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x736af6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 102 | `0x736af6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x736af6` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x736af6` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x736af6` | **PTRSUB** | `(unique, 0x100007c4, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x736af6` | **INT_MULT** | `(unique, 0x10000868, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 107 | `0x736af6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007c4, 4), (unique, 0x10000868, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x736af9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 109 | `0x736af9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x736af9` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x736af9` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x736af9` | **PTRSUB** | `(unique, 0x10000820, 4)` | `(const, 0x0, 4), (const, 0xc88988, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x736af9` | **INT_MULT** | `(unique, 0x10000870, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 114 | `0x736af9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000820, 4), (unique, 0x10000870, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x736afc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 116 | `0x736afc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x736afc` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x736afc` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x736afc` | **PTRSUB** | `(unique, 0x1000078c, 4)` | `(const, 0x0, 4), (const, 0xc88974, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x736afc` | **INT_MULT** | `(unique, 0x10000878, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 121 | `0x736afc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000078c, 4), (unique, 0x10000878, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x736aff` | **CBRANCH** | `` | `(ram, 0x736b07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x736b02` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6600, 4)` | Direct function call |
| 124 | `0x736b02` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x736b02` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x736b02` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x736b02` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x736b02` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x736b02` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x736b02` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x736b02` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x736b02` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x736b02` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x736b02` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x736b02` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x736b02` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x736b02` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x736b02` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x736b02` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x736b02` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x736b02` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x736b07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 143 | `0x736b07` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x736b07` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x736b07` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x736b07` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x736b07` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x736b07` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x736b07` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x736b07` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x736b07` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x736b07` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x736b07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x736b07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x736b07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x736b07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x736b07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x736b07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x736b07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x736b07` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x736b09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 162 | `0x736b09` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x736b09` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x736b09` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x736b0b` | **CBRANCH** | `` | `(ram, 0x736b15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x736b10` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 167 | `0x736b10` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x736b10` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x736b10` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x736b10` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x736b10` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x736b10` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x736b10` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x736b10` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x736b10` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x736b10` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x736b10` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x736b10` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x736b10` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x736b10` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x736b10` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x736b10` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x736b10` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x736b10` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x736b15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x736b15` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x736b15` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x736b15` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x736b15` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x736b15` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x736b15` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x736b15` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x736b15` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x736b15` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x736b15` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x736b15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x736b15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x736b15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x736b15` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x736b15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x736b15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x736b15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x736b15` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x736b15` | **PTRSUB** | `(unique, 0x10000754, 4)` | `(const, 0x0, 4), (const, 0xc8896c, 4)` | Pointer subtraction or struct field offset access |
| 205 | `0x736b15` | **INT_MULT** | `(unique, 0x10000880, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 206 | `0x736b15` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000754, 4), (unique, 0x10000880, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x736b18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 208 | `0x736b1a` | **PTRSUB** | `(unique, 0x10000758, 4)` | `(const, 0x0, 4), (const, 0xc8896c, 4)` | Pointer subtraction or struct field offset access |
| 209 | `0x736b1a` | **INT_MULT** | `(unique, 0x10000888, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 210 | `0x736b1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000758, 4), (unique, 0x10000888, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x736b1d` | **CBRANCH** | `` | `(ram, 0x736b25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x736b20` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6600, 4)` | Direct function call |
| 213 | `0x736b20` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x736b20` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x736b20` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x736b20` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x736b20` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x736b20` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x736b20` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x736b20` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x736b20` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x736b20` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x736b20` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x736b20` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x736b20` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x736b20` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x736b20` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x736b20` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x736b20` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x736b20` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x736b25` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x736b25` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x736b25` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x736b25` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x736b25` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x736b25` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x736b25` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x736b25` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x736b25` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x736b25` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x736b25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x736b25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x736b25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x736b25` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x736b25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x736b25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x736b25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x736b25` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x736b29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 250 | `0x736b2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 251 | `0x736b2b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x736b2b` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x736b2b` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x736b2d` | **CBRANCH** | `` | `(ram, 0x736b35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x736b30` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| 256 | `0x736b30` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x736b30` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x736b30` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x736b30` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x736b30` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x736b30` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x736b30` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x736b30` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x736b30` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x736b30` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x736b30` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x736b30` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x736b30` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x736b30` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x736b30` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x736b30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x736b30` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x736b30` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x736b35` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x736b35` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x736b35` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x736b35` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x736b35` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x736b35` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x736b35` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x736b35` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x736b35` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x736b35` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x736b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x736b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x736b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x736b35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x736b35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x736b35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x736b35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x736b35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 292 | `0x736b39` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x736b3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000798, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 294 | `0x736b3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 295 | `0x736b3b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x736b3b` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x736b3b` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x736b3b` | **PTRSUB** | `(unique, 0x10000798, 4)` | `(const, 0x0, 4), (const, 0xc88978, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 299 | `0x736b3f` | **INT_ADD** | `(unique, 0x10000bba, 4)` | `(register, 0x18, 4), (const, 0xc88979, 4)` | Integer addition |
| 300 | `0x736b3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 301 | `0x736b3f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x736b3f` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x736b3f` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x736b3f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x736b43` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007a0, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 306 | `0x736b43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x20, 1)` | Store value to memory address |
| 307 | `0x736b43` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x736b43` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x736b43` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x736b43` | **PTRSUB** | `(unique, 0x100007a0, 4)` | `(const, 0x0, 4), (const, 0xc8897a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 311 | `0x736b46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 312 | `0x736b46` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x736b46` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x736b46` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x736b46` | **PTRSUB** | `(unique, 0x10000824, 4)` | `(const, 0x0, 4), (const, 0xc8898c, 4)` | Pointer subtraction or struct field offset access |
| 316 | `0x736b46` | **INT_MULT** | `(unique, 0x10000890, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 317 | `0x736b46` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000824, 4), (unique, 0x10000890, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 318 | `0x736b49` | **PTRSUB** | `(unique, 0x1000082c, 4)` | `(const, 0x0, 4), (const, 0xc889b4, 4)` | Pointer subtraction or struct field offset access |
| 319 | `0x736b49` | **INT_MULT** | `(unique, 0x10000898, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 320 | `0x736b49` | **PTRADD** | `(unique, 0x10000bbe, 4)` | `(unique, 0x1000082c, 4), (unique, 0x10000898, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 321 | `0x736b49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bbe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x736b4c` | **PTRSUB** | `(unique, 0x10000828, 4)` | `(const, 0x0, 4), (const, 0xc88994, 4)` | Pointer subtraction or struct field offset access |
| 323 | `0x736b4c` | **INT_MULT** | `(unique, 0x100008a0, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 324 | `0x736b4c` | **PTRADD** | `(unique, 0x10000bc2, 4)` | `(unique, 0x10000828, 4), (unique, 0x100008a0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 325 | `0x736b4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000bc2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x736b50` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 327 | `0x736b50` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x736b50` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6600, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x736b50` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x736b50` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x736b50` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x736b50` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x736b50` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x736b50` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x736b50` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x736b50` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x736b50` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x736b50` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x736b50` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x736b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x736b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x736b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x736b50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x736b50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x736b50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x736b50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x736b50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 348 | `0x736b52` | **CBRANCH** | `` | `(ram, 0x736b6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x736b54` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 350 | `0x736b54` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x736b54` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x736b54` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x736b54` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x736b54` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x736b54` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x736b54` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x736b54` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x736b54` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x736b54` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x736b54` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x736b54` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x736b54` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x736b54` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x736b54` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x736b54` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x736b54` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x736b54` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 368 | `0x736b5e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x3fff, 4)` | Signed integer less-than (<) |
| 369 | `0x736b5e` | **CBRANCH** | `` | `(ram, 0x736b6c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x736b60` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (const, 0x0, 4)` | Store value to memory address |
| 371 | `0x736b60` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x736b60` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x736b60` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 374 | `0x736b67` | **BRANCH** | `` | `(ram, 0x736c0d, 1)` | Unconditional jump to target address |
| | | | | | |
| 375 | `0x736b6c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 376 | `0x736b6c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x736b6c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x736b6c` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x736b6c` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x736b6c` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x736b6c` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x736b6c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x736b6c` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x736b6c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x736b6c` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x736b6c` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x736b6c` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x736b6c` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x736b6c` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x736b6c` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x736b6c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x736b6c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x736b6c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x736b6c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x736b6c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x736b6c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x736b6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 412 | `0x736b75` | **INT2FLOAT** | `(unique, 0x1000015c, 4)` | `(unique, 0x10000bc6, 4)` | P-code operation |
| 413 | `0x736b75` | **CAST** | `(unique, 0x10000bc6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x736b79` | **FLOAT_MULT** | `(unique, 0x1000014c, 4)` | `(unique, 0x1000015c, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 415 | `0x736b7f` | **FLOAT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x1000014c, 4), (unique, 0x1000014c, 4)` | Floating-point addition |
| | | | | | |
| 416 | `0x736b81` | **FLOAT_SUB** | `(unique, 0x10000154, 4)` | `(unique, 0x10000150, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 417 | `0x736b87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 418 | `0x736b87` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x736b87` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x736b87` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x736b87` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 422 | `0x736b8a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 423 | `0x736b8a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x736b8a` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x736b8a` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x736b8a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x736b8a` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x736b8a` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x736b8a` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x736b8a` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x736b8a` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x736b8a` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x736b8a` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x736b8a` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x736b8a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x736b8a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x736b8a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x736b8a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x736b8a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x736b8a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 441 | `0x736b93` | **INT2FLOAT** | `(unique, 0x10000178, 4)` | `(unique, 0x10000bca, 4)` | P-code operation |
| 442 | `0x736b93` | **CAST** | `(unique, 0x10000bca, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x736b97` | **FLOAT_MULT** | `(unique, 0x10000168, 4)` | `(unique, 0x10000178, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 444 | `0x736b9d` | **FLOAT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000168, 4), (unique, 0x10000168, 4)` | Floating-point addition |
| | | | | | |
| 445 | `0x736b9f` | **FLOAT_SUB** | `(unique, 0x10000170, 4)` | `(unique, 0x1000016c, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 446 | `0x736ba5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x1000017...` | Store value to memory address |
| 447 | `0x736ba5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x736ba5` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x736ba5` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 450 | `0x736ba7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 451 | `0x736ba7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x736ba7` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x736ba7` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x736ba7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x736ba7` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x736ba7` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x736ba7` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x736ba7` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x736ba7` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x736ba7` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x736ba7` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x736ba7` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x736ba7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x736ba7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x736ba7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x736ba7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x736ba7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x736ba7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 469 | `0x736bb0` | **INT2FLOAT** | `(unique, 0x10000198, 4)` | `(unique, 0x10000bce, 4)` | P-code operation |
| 470 | `0x736bb0` | **CAST** | `(unique, 0x10000bce, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 471 | `0x736bb4` | **FLOAT_MULT** | `(unique, 0x10000184, 4)` | `(unique, 0x10000198, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 472 | `0x736bba` | **FLOAT_MULT** | `(unique, 0x10000188, 4)` | `(unique, 0x10000184, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 473 | `0x736bc0` | **FLOAT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x10000188, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 474 | `0x736bc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 475 | `0x736bc6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x736bc6` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x736bc6` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x736bc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 479 | `0x736bc9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 480 | `0x736bc9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x736bc9` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x736bc9` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x736bc9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x736bc9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x736bc9` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x736bc9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x736bc9` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x736bc9` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x736bc9` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x736bc9` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x736bc9` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x736bc9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x736bc9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x736bc9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x736bc9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x736bc9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x736bc9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 498 | `0x736bd2` | **INT2FLOAT** | `(unique, 0x100001b8, 4)` | `(unique, 0x10000bd2, 4)` | P-code operation |
| 499 | `0x736bd2` | **CAST** | `(unique, 0x10000bd2, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x736bd6` | **FLOAT_MULT** | `(unique, 0x100001a4, 4)` | `(unique, 0x100001b8, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 501 | `0x736bdc` | **FLOAT_MULT** | `(unique, 0x100001a8, 4)` | `(unique, 0x100001a4, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| | | | | | |
| 502 | `0x736be2` | **FLOAT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0x100001a8, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 503 | `0x736be8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (unique, 0x100001...` | Store value to memory address |
| 504 | `0x736be8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x736be8` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x736be8` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 507 | `0x736beb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 508 | `0x736beb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x736beb` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x736beb` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x736beb` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x736beb` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x736beb` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x736beb` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x736beb` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x736beb` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x736beb` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x736beb` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x736beb` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x736beb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x736beb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x736beb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x736beb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x736beb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x736beb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 526 | `0x736bf4` | **INT2FLOAT** | `(unique, 0x100001d8, 4)` | `(unique, 0x10000bd6, 4)` | P-code operation |
| 527 | `0x736bf4` | **CAST** | `(unique, 0x10000bd6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x736bf8` | **FLOAT_MULT** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001d8, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 529 | `0x736bfe` | **FLOAT_MULT** | `(unique, 0x100001c8, 4)` | `(unique, 0x100001c4, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 530 | `0x736c04` | **FLOAT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x100001c8, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| | | | | | |
| 531 | `0x736c0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 532 | `0x736c0a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x736c0a` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x736c0a` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x521, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x736c0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 536 | `0x736c0d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 537 | `0x736c0d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x736c0d` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x736c0d` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (stack, 0x28, 1)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x736c0d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x736c0d` | **COPY** | `(unique, 0x10000b8e, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 556 | `0x736c0e` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 557 | `0x736c11` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 558 | `0x736c17` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 559 | `0x736c17` | **CBRANCH** | `` | `(ram, 0x736b50, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 560 | `0x736c29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 561 | `0x736c2b` | **CBRANCH** | `` | `(ram, 0x736c35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 562 | `0x736c2d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xb7cb84, 4), (stack, 0x1c, 4)` | Integer addition |
| | | | | | |
| 563 | `0x736c30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Store value to memory address |
| 564 | `0x736c30` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x736c30` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x736c30` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x736c30` | **PTRSUB** | `(unique, 0x100007b8, 4)` | `(const, 0x0, 4), (const, 0xc88980, 4)` | Pointer subtraction or struct field offset access |
| 568 | `0x736c30` | **INT_MULT** | `(unique, 0x100008bc, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 569 | `0x736c30` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007b8, 4), (unique, 0x100008bc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 570 | `0x736c33` | **BRANCH** | `` | `(ram, 0x736c38, 1)` | Unconditional jump to target address |
| | | | | | |
| 571 | `0x736c35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 572 | `0x736c35` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x736c35` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x736c35` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x736c35` | **PTRSUB** | `(unique, 0x100007bc, 4)` | `(const, 0x0, 4), (const, 0xc88980, 4)` | Pointer subtraction or struct field offset access |
| 576 | `0x736c35` | **INT_MULT** | `(unique, 0x100008c4, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 577 | `0x736c35` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007bc, 4), (unique, 0x100008c4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 578 | `0x736c38` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x736c38` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x736c38` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 581 | `0x736c4a` | **BRANCHIND** | `` | `(stack, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 582 | `0x736c51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 583 | `0x736c56` | **CBRANCH** | `` | `(ram, 0x736c60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 584 | `0x736c58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 585 | `0x736c58` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x736c58` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x736c58` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xc72, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x736c58` | **PTRSUB** | `(unique, 0x100006d0, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 589 | `0x736c58` | **INT_MULT** | `(unique, 0x100008cc, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 590 | `0x736c58` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006d0, 4), (unique, 0x100008cc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 591 | `0x736c5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 592 | `0x736c5b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc75, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x736c5b` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xc75, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x736c5b` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xc75, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x736c5b` | **PTRSUB** | `(unique, 0x100007c8, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 596 | `0x736c5b` | **INT_MULT** | `(unique, 0x100008d4, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 597 | `0x736c5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007c8, 4), (unique, 0x100008d4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 598 | `0x736c5e` | **BRANCH** | `` | `(ram, 0x736c6e, 1)` | Unconditional jump to target address |
| | | | | | |
| 599 | `0x736c60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4110000...` | Store value to memory address |
| 600 | `0x736c60` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x736c60` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x736c60` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xced, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x736c60` | **PTRSUB** | `(unique, 0x100006d4, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 604 | `0x736c60` | **INT_MULT** | `(unique, 0x100008dc, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 605 | `0x736c60` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006d4, 4), (unique, 0x100008dc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 606 | `0x736c67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4396000...` | Store value to memory address |
| 607 | `0x736c67` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x736c67` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x736c67` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x736c67` | **PTRSUB** | `(unique, 0x100007cc, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 611 | `0x736c67` | **INT_MULT** | `(unique, 0x100008e4, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 612 | `0x736c67` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007cc, 4), (unique, 0x100008e4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 613 | `0x736c6e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x10000b8e, 4), (const, 0x2ee, 4)` | Integer addition |
| 614 | `0x736c6e` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (stack, 0x1c, 4)` | Integer addition |
| 615 | `0x736c6e` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x736c6e` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x736c6e` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 618 | `0x736c75` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 619 | `0x736c7b` | **INT2FLOAT** | `(unique, 0x100001f5, 4)` | `(unique, 0x7d00, 4)` | P-code operation |
| | | | | | |
| 620 | `0x736c7f` | **CBRANCH** | `` | `(ram, 0x736c87, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 621 | `0x736c81` | **FLOAT_ADD** | `(unique, 0x100001ed, 4)` | `(unique, 0x100001f5, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 622 | `0x736c87` | **MULTIEQUAL** | `(unique, 0x100001f1, 4)` | `(unique, 0x100001f5, 4), (unique, 0x100001ed, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 623 | `0x736c8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 624 | `0x736c8b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x736c8b` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x736c8b` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xc9f, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x736c8b` | **PTRSUB** | `(unique, 0x10000764, 4)` | `(const, 0x0, 4), (const, 0xc88970, 4)` | Pointer subtraction or struct field offset access |
| 628 | `0x736c8b` | **INT_MULT** | `(unique, 0x100008ec, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 629 | `0x736c8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000764, 4), (unique, 0x100008ec, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 630 | `0x736c8e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 631 | `0x736c90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f00000...` | Store value to memory address |
| 632 | `0x736c90` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x736c90` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x736c90` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xcb3, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x736c90` | **PTRSUB** | `(unique, 0x10000724, 4)` | `(const, 0x0, 4), (const, 0xc88964, 4)` | Pointer subtraction or struct field offset access |
| 636 | `0x736c90` | **INT_MULT** | `(unique, 0x100008f4, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 637 | `0x736c90` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000724, 4), (unique, 0x100008f4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 638 | `0x736c97` | **CBRANCH** | `` | `(ram, 0x737193, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 639 | `0x736c9d` | **INT_ADD** | `(unique, 0x10000c3c, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 640 | `0x736c9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 641 | `0x736c9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c3c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 642 | `0x736ca0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 643 | `0x736ca2` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 644 | `0x736ca8` | **INT_ADD** | `(unique, 0x10000c40, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 645 | `0x736ca8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 646 | `0x736ca8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c40, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x736cab` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 648 | `0x736cae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 649 | `0x736cb0` | **CBRANCH** | `` | `(ram, 0x73726c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 650 | `0x736cb6` | **INT_ADD** | `(unique, 0x10000c44, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 651 | `0x736cb6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 652 | `0x736cb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c44, 4)` | Type cast without changing bit representation |
| | | | | | |
| 653 | `0x736cb9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 654 | `0x736cbb` | **CBRANCH** | `` | `(ram, 0x736cc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 655 | `0x736cbd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 656 | `0x736cc0` | **BRANCH** | `` | `(ram, 0x736cc5, 1)` | Unconditional jump to target address |
| | | | | | |
| 657 | `0x736cc2` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 658 | `0x736cc2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x736cc2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x736cc2` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x736cc2` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x736cc2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x7d00, 4), (unique, 0x7d00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 663 | `0x736cc5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4), (register, 0x0, ...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x736cc5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x736cc5` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x736cc5` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4), (ram, 0xc403e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x736cc5` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1), (ram, 0xc88978, 1...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x736cc5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x7d00, 4), (stack, 0xfffffffffffffff0, 4), (uni...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 669 | `0x736cc6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 670 | `0x736ccb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 671 | `0x736cd0` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 672 | `0x736cd0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x736cd0` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x736cd0` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x736cd0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x736cd0` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x736cd0` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x736cd0` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x736cd0` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x736cd0` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x736cd0` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x736cd0` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x736cd0` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x736cd0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x736cd0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x736cd0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x736cd0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x736cd0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 689 | `0x736cdb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 690 | `0x736ce0` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x872bb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 691 | `0x736ce5` | **BRANCH** | `` | `(ram, 0x737239, 1)` | Unconditional jump to target address |
| | | | | | |
| 692 | `0x736cea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 693 | `0x736cef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 694 | `0x736cef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x736cef` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x736cef` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xabf, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x736cef` | **PTRSUB** | `(unique, 0x100007d0, 4)` | `(const, 0x0, 4), (const, 0xc88984, 4)` | Pointer subtraction or struct field offset access |
| 698 | `0x736cef` | **INT_MULT** | `(unique, 0x10000908, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 699 | `0x736cef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100007d0, 4), (unique, 0x10000908, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 700 | `0x736cf2` | **CBRANCH** | `` | `(ram, 0x736cf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 701 | `0x736cf4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 702 | `0x736cf4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x736cf4` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xac3, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x736cf4` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xac3, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x736cf4` | **PTRSUB** | `(unique, 0x100006d8, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 706 | `0x736cf4` | **INT_MULT** | `(unique, 0x10000910, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 707 | `0x736cf4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006d8, 4), (unique, 0x10000910, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 708 | `0x736cf7` | **BRANCH** | `` | `(ram, 0x736d00, 1)` | Unconditional jump to target address |
| | | | | | |
| 709 | `0x736cf9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x40c0000...` | Store value to memory address |
| 710 | `0x736cf9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x736cf9` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x736cf9` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xc62, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x736cf9` | **PTRSUB** | `(unique, 0x100006dc, 4)` | `(const, 0x0, 4), (const, 0xc88960, 4)` | Pointer subtraction or struct field offset access |
| 714 | `0x736cf9` | **INT_MULT** | `(unique, 0x10000918, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 715 | `0x736cf9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006dc, 4), (unique, 0x10000918, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 716 | `0x736d00` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x10000b8e, 4), (const, 0xbb8, 4)` | Integer addition |
| 717 | `0x736d00` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (stack, 0x1c, 4)` | Integer addition |
| 718 | `0x736d00` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x736d00` | **MULTIEQUAL** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (ram, 0xc403e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x736d00` | **MULTIEQUAL** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (ram, 0xc88978, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 721 | `0x736d07` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 722 | `0x736d0d` | **INT2FLOAT** | `(unique, 0x10000236, 4)` | `(unique, 0x7d00, 4)` | P-code operation |
| | | | | | |
| 723 | `0x736d11` | **CBRANCH** | `` | `(ram, 0x736d19, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 724 | `0x736d13` | **FLOAT_ADD** | `(unique, 0x1000022e, 4)` | `(unique, 0x10000236, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 725 | `0x736d19` | **MULTIEQUAL** | `(unique, 0x10000232, 4)` | `(unique, 0x10000236, 4), (unique, 0x1000022e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 726 | `0x736d1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 727 | `0x736d1d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x736d1d` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x736d1d` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xaed, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x736d1d` | **PTRSUB** | `(unique, 0x10000768, 4)` | `(const, 0x0, 4), (const, 0xc88970, 4)` | Pointer subtraction or struct field offset access |
| 731 | `0x736d1d` | **INT_MULT** | `(unique, 0x10000920, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 732 | `0x736d1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000768, 4), (unique, 0x10000920, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 733 | `0x736d26` | **FLOAT_ADD** | `(unique, 0x1000023e, 4)` | `(stack, 0x18, 4), (const, 0x40400000, 4)` | Floating-point addition |
| | | | | | |
| 734 | `0x736d2c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 735 | `0x736d3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f00000...` | Store value to memory address |
| 736 | `0x736d3b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x736d3b` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x736d3b` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xb25, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x736d3b` | **PTRSUB** | `(unique, 0x10000728, 4)` | `(const, 0x0, 4), (const, 0xc88964, 4)` | Pointer subtraction or struct field offset access |
| 740 | `0x736d3b` | **INT_MULT** | `(unique, 0x1000092c, 4)` | `(register, 0x18, 4), (const, 0x1f, 4)` | Integer multiplication |
| 741 | `0x736d3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000728, 4), (unique, 0x1000092c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 742 | `0x736d42` | **CALL** | `(unique, 0x10000c26, 10)` | `(ram, 0x5696c0, 8), (stack, 0x10, 4), (stack, 0x14, 4), (...` | Direct function call |
| 743 | `0x736d42` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x736d42` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x736d42` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x736d42` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x736d42` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x736d42` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x736d42` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x736d42` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x736d42` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x736d42` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x736d42` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x736d42` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x736d42` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x736d42` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x736d42` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x7d00, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x736d42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x736d42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x736d42` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x736d42` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000c26, 10)` | Type cast without changing bit representation |
| | | | | | |
| 762 | `0x736d4e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe6, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 763 | `0x736d50` | **CBRANCH** | `` | `(ram, 0x736d58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 764 | `0x736d52` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 765 | `0x736d56` | **BRANCH** | `` | `(ram, 0x736d5a, 1)` | Unconditional jump to target address |
| | | | | | |
| 766 | `0x736d5a` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 767 | `0x736d66` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 768 | `0x736d72` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6e8580, 8), (stack, 0x10, 4), (stack, 0x14, 4), (...` | Direct function call |
| 769 | `0x736d72` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x736d72` | **INDIRECT** | `(ram, 0xc403e8, 4)` | `(ram, 0xc403e8, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x736d72` | **INDIRECT** | `(ram, 0xc88978, 1)` | `(ram, 0xc88978, 1), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x736d72` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x736d72` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x736d72` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x736d72` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x736d72` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x736d72` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x736d72` | **INDIRECT** | `(stack, 0x28, 1)` | `(stack, 0x28, 1), (const, 0xb6a, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)