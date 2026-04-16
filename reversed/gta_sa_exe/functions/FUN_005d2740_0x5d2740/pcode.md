# P-code Listing: `FUN_005d2740`

> **Function:** `FUN_005d2740` | **Entry:** `0x5d2740` | **Total ops:** 122

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d2740` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x5d2742` | **COPY** | `(ram, 0x96ab90, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5d2747` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x5d2747` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000020, 4)` | Load value from memory address |
| 4 | `0x5d2747` | **CAST** | `(unique, 0x10000020, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5d274a` | **COPY** | `(ram, 0x96ab64, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5d2750` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5d2750` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000024, 4)` | Load value from memory address |
| 8 | `0x5d2750` | **CAST** | `(unique, 0x10000024, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5d2753` | **COPY** | `(ram, 0x96ab60, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5d2758` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5d2758` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000028, 4)` | Load value from memory address |
| 12 | `0x5d2758` | **CAST** | `(unique, 0x10000028, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5d275d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x5d2760` | **CBRANCH** | `` | `(ram, 0x5d276a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5d2762` | **COPY** | `(ram, 0x96ab8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5d2768` | **BRANCH** | `` | `(ram, 0x5d2777, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x5d276a` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x5d276d` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000010, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5d276d` | **PTRSUB** | `(unique, 0x10000010, 4)` | `(const, 0x0, 4), (const, 0xba1df0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x5d2777` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5d2777` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000002c, 4)` | Load value from memory address |
| 22 | `0x5d2777` | **MULTIEQUAL** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5d2777` | **CAST** | `(unique, 0x1000002c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5d277a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x5d277d` | **CBRANCH** | `` | `(ram, 0x5d2787, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5d277f` | **COPY** | `(ram, 0x96ab88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x5d2785` | **BRANCH** | `` | `(ram, 0x5d2794, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x5d278a` | **PTRSUB** | `(unique, 0x10000014, 4)` | `(const, 0x0, 4), (const, 0xba3798, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x5d278a` | **INT_MULT** | `(unique, 0x10000018, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer multiplication |
| 30 | `0x5d278a` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000014, 4), (unique, 0x10000018, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x5d2794` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5d2794` | **MULTIEQUAL** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x5d2797` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000030, 4)` | Load value from memory address |
| 34 | `0x5d2797` | **CAST** | `(unique, 0x10000030, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5d2799` | **COPY** | `(ram, 0x96abbc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x5d279e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5d279e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000034, 4)` | Load value from memory address |
| 38 | `0x5d279e` | **CAST** | `(unique, 0x10000034, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5d27a1` | **COPY** | `(ram, 0x96abc0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x5d27a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5d27a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000038, 4)` | Load value from memory address |
| 42 | `0x5d27a6` | **CAST** | `(unique, 0x10000038, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5d27a9` | **COPY** | `(ram, 0x96abc4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x5d27af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x5d27af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000003c, 4)` | Load value from memory address |
| 46 | `0x5d27af` | **CAST** | `(unique, 0x1000003c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5d27b2` | **COPY** | `(ram, 0x96ab84, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x5d27b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x24, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5d27b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000040, 4)` | Load value from memory address |
| 50 | `0x5d27b7` | **CAST** | `(unique, 0x10000040, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5d27ba` | **COPY** | `(ram, 0x96ab50, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x5d27c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x28, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x5d27c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000044, 4)` | Load value from memory address |
| 54 | `0x5d27c0` | **CAST** | `(unique, 0x10000044, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5d27c3` | **COPY** | `(ram, 0x96ab58, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x5d27c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x5d27c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000048, 4)` | Load value from memory address |
| 58 | `0x5d27c8` | **CAST** | `(unique, 0x10000048, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5d27cb` | **COPY** | `(ram, 0x96ab54, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x5d27d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x5d27d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004c, 4)` | Load value from memory address |
| 62 | `0x5d27d1` | **CAST** | `(unique, 0x1000004c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x5d27d4` | **COPY** | `(ram, 0x96ab4c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x5d27d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x34, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x5d27d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000050, 4)` | Load value from memory address |
| 66 | `0x5d27d9` | **CAST** | `(unique, 0x10000050, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5d27dc` | **COPY** | `(ram, 0x96ab48, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x5d27e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x5d27e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000054, 4)` | Load value from memory address |
| 70 | `0x5d27e5` | **CAST** | `(unique, 0x10000054, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x5d27e7` | **COPY** | `(ram, 0x96abc8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x5d27ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x5d27ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000058, 4)` | Load value from memory address |
| 74 | `0x5d27ed` | **CAST** | `(unique, 0x10000058, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5d27f0` | **COPY** | `(ram, 0x96abcc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x5d27f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x40, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x5d27f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005c, 4)` | Load value from memory address |
| 78 | `0x5d27f6` | **CAST** | `(unique, 0x1000005c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x5d27f9` | **COPY** | `(ram, 0x96abd0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x5d27fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x44, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x5d27fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000060, 4)` | Load value from memory address |
| 82 | `0x5d27fe` | **CAST** | `(unique, 0x10000060, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x5d2801` | **COPY** | `(ram, 0x96ab44, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x5d2807` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x48, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x5d2807` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000064, 4)` | Load value from memory address |
| 86 | `0x5d2807` | **CAST** | `(unique, 0x10000064, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x5d280a` | **COPY** | `(ram, 0x96ab98, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x5d280f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x5d280f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 90 | `0x5d2812` | **COPY** | `(ram, 0x96ab92, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x5d2818` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x50, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x5d2818` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000068, 4)` | Load value from memory address |
| 93 | `0x5d2818` | **CAST** | `(unique, 0x10000068, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x5d281b` | **COPY** | `(ram, 0x96ab9c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x5d2820` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x54, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x5d2820` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000006c, 4)` | Load value from memory address |
| 97 | `0x5d2820` | **CAST** | `(unique, 0x1000006c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x5d2823` | **COPY** | `(ram, 0x96ab80, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x5d2829` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 100 | `0x5d2829` | **COPY** | `(ram, 0x96ab44, 4)` | `(ram, 0x96ab44, 4)` | Direct copy/assignment of a value |
| 101 | `0x5d2829` | **COPY** | `(ram, 0x96ab48, 4)` | `(ram, 0x96ab48, 4)` | Direct copy/assignment of a value |
| 102 | `0x5d2829` | **COPY** | `(ram, 0x96ab4c, 4)` | `(ram, 0x96ab4c, 4)` | Direct copy/assignment of a value |
| 103 | `0x5d2829` | **COPY** | `(ram, 0x96ab50, 4)` | `(ram, 0x96ab50, 4)` | Direct copy/assignment of a value |
| 104 | `0x5d2829` | **COPY** | `(ram, 0x96ab54, 4)` | `(ram, 0x96ab54, 4)` | Direct copy/assignment of a value |
| 105 | `0x5d2829` | **COPY** | `(ram, 0x96ab58, 4)` | `(ram, 0x96ab58, 4)` | Direct copy/assignment of a value |
| 106 | `0x5d2829` | **COPY** | `(ram, 0x96ab60, 4)` | `(ram, 0x96ab60, 4)` | Direct copy/assignment of a value |
| 107 | `0x5d2829` | **COPY** | `(ram, 0x96ab64, 4)` | `(ram, 0x96ab64, 4)` | Direct copy/assignment of a value |
| 108 | `0x5d2829` | **COPY** | `(ram, 0x96ab80, 4)` | `(ram, 0x96ab80, 4)` | Direct copy/assignment of a value |
| 109 | `0x5d2829` | **COPY** | `(ram, 0x96ab84, 4)` | `(ram, 0x96ab84, 4)` | Direct copy/assignment of a value |
| 110 | `0x5d2829` | **COPY** | `(ram, 0x96ab88, 4)` | `(ram, 0x96ab88, 4)` | Direct copy/assignment of a value |
| 111 | `0x5d2829` | **COPY** | `(ram, 0x96ab8c, 4)` | `(ram, 0x96ab8c, 4)` | Direct copy/assignment of a value |
| 112 | `0x5d2829` | **COPY** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1)` | Direct copy/assignment of a value |
| 113 | `0x5d2829` | **COPY** | `(ram, 0x96ab92, 1)` | `(ram, 0x96ab92, 1)` | Direct copy/assignment of a value |
| 114 | `0x5d2829` | **COPY** | `(ram, 0x96ab98, 4)` | `(ram, 0x96ab98, 4)` | Direct copy/assignment of a value |
| 115 | `0x5d2829` | **COPY** | `(ram, 0x96ab9c, 4)` | `(ram, 0x96ab9c, 4)` | Direct copy/assignment of a value |
| 116 | `0x5d2829` | **COPY** | `(ram, 0x96abbc, 4)` | `(ram, 0x96abbc, 4)` | Direct copy/assignment of a value |
| 117 | `0x5d2829` | **COPY** | `(ram, 0x96abc0, 4)` | `(ram, 0x96abc0, 4)` | Direct copy/assignment of a value |
| 118 | `0x5d2829` | **COPY** | `(ram, 0x96abc4, 4)` | `(ram, 0x96abc4, 4)` | Direct copy/assignment of a value |
| 119 | `0x5d2829` | **COPY** | `(ram, 0x96abc8, 4)` | `(ram, 0x96abc8, 4)` | Direct copy/assignment of a value |
| 120 | `0x5d2829` | **COPY** | `(ram, 0x96abcc, 4)` | `(ram, 0x96abcc, 4)` | Direct copy/assignment of a value |
| 121 | `0x5d2829` | **COPY** | `(ram, 0x96abd0, 4)` | `(ram, 0x96abd0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |