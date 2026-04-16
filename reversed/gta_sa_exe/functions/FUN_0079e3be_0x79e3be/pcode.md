_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0079e3be`

> **Function:** `FUN_0079e3be` | **Entry:** `0x79e3be` | **Total ops:** 2380

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0079dfaf` | `0x79dfaf` | — | [method.md](../FUN_0079dfaf_0x79dfaf/method.md) | No |
| `FUN_0079df56` | `0x79df56` | — | [method.md](../FUN_0079df56_0x79df56/method.md) | No |
| `FUN_007af2f0` | `0x7af2f0` | — | [method.md](../FUN_007af2f0_0x7af2f0/method.md) | No |
| `FUN_0078506d` | `0x78506d` | — | [method.md](../FUN_0078506d_0x78506d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int[9] | int[9 | — |
| int * | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79e3bf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x79e3cd` | **INT_ADD** | `(unique, 0x10000597, 4)` | `(unique, 0x10000593, 4), (const, 0x98, 4)` | Integer addition |
| 2 | `0x79e3cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x79e3cd` | **CAST** | `(unique, 0x10000593, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 4 | `0x79e3cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000597, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x79e3d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x79e3d8` | **INT_AND** | `(unique, 0x1000059b, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 7 | `0x79e3d8` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000059b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x79e3de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x79e3e6` | **CBRANCH** | `` | `(ram, 0x79e960, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x79e3ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x79e3ee` | **CBRANCH** | `` | `(ram, 0x79e960, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x79e3f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x79e3f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x79e3f9` | **INT_DIV** | `(unique, 0x100005a3, 4)` | `(unique, 0x17200, 4), (unique, 0x1000059f, 4)` | Unsigned integer division |
| 15 | `0x79e3f9` | **CAST** | `(unique, 0x1000059f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 16 | `0x79e3f9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x79e3fb` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x79e3ff` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 19 | `0x79e405` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x30000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x79e40e` | **CBRANCH** | `` | `(ram, 0x79e94b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x79e414` | **LOAD** | `(unique, 0x100005a7, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x79e414` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| 23 | `0x79e414` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x79e414` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x79e417` | **CBRANCH** | `` | `(ram, 0x79e94b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x79e41d` | **INT_ADD** | `(unique, 0x100005b7, 4)` | `(unique, 0x100005b3, 4), (const, 0x30, 4)` | Integer addition |
| 27 | `0x79e41d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x79e41d` | **CAST** | `(unique, 0x100005b3, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 29 | `0x79e41d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x79e420` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x79e426` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x79e42c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x104, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x79e431` | **CBRANCH** | `` | `(ram, 0x79e469, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 34 | `0x79e431` | **COPY** | `(unique, 0x1000058f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x79e436` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79dfaf, 8), (unique, 0x17200, 4)` | Direct function call |
| 36 | `0x79e436` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x79e436` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x79e436` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x79e436` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x79e436` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x79e436` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x79e436` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x79e436` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x79e436` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x79e436` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x79e436` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x79e436` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x79e436` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x79e436` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x79e436` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x79e436` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x79e436` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x79e436` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x79e436` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x79e436` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x79e436` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x79e436` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x79e436` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x79e436` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x79e436` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000058f, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x79e436` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x1c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x79e436` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x79e436` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x79e436` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x79e436` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x79e43b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 67 | `0x79e43d` | **CBRANCH** | `` | `(ram, 0x79e469, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x79e43f` | **INT_ADD** | `(unique, 0x100005bf, 4)` | `(unique, 0x100005bb, 4), (const, 0x98, 4)` | Integer addition |
| 69 | `0x79e43f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x79e43f` | **CAST** | `(unique, 0x100005bb, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 71 | `0x79e43f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x79e445` | **INT_ADD** | `(unique, 0x100005c3, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 73 | `0x79e445` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x79e445` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x79e448` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x79e44a` | **CBRANCH** | `` | `(ram, 0x79e469, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x79e44c` | **INT_ADD** | `(unique, 0x100005cb, 4)` | `(unique, 0x100005c7, 4), (const, 0x14, 4)` | Integer addition |
| 78 | `0x79e44c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x79e44c` | **CAST** | `(unique, 0x100005c7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 80 | `0x79e44c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x79e44f` | **INT_ADD** | `(unique, 0x100005cf, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 82 | `0x79e44f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x79e44f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x79e452` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 85 | `0x79e452` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x79e452` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x79e452` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x79e452` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x79e454` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 90 | `0x79e454` | **INT_ADD** | `(unique, 0x100005d3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 91 | `0x79e454` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 92 | `0x79e454` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x79e457` | **INT_ADD** | `(unique, 0x100005d7, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 94 | `0x79e457` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x79e457` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 96 | `0x79e457` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x79e45b` | **CBRANCH** | `` | `(ram, 0x79e463, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x79e45d` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x79e460` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x79e463` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x79e463` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x79e463` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x79e466` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 104 | `0x79e466` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x79e467` | **CBRANCH** | `` | `(ram, 0x79e452, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x79e469` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 107 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000058f, 4), (stack, 0xffffffffffffffe0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x1c, 4), (stack, 0xffffffffffffffe4, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x79e469` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x79e46d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x79e471` | **CBRANCH** | `` | `(ram, 0x79e53c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x79e477` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x79e47b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 141 | `0x79e481` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x79e481` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x79e481` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x79e481` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x79e481` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x79e481` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x79e481` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x79e481` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x79e481` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x79e481` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x79e481` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x79e481` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x79e481` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x79e481` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x79e481` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x79e481` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x79e481` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x79e481` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x79e481` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x79e481` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x79e481` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x79e481` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x79e481` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x79e481` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x79e481` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x79e481` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x79e481` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x79e481` | **COPY** | `(unique, 0x10000567, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x79e487` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4), (const...` | Store value to memory address |
| 170 | `0x79e487` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x79e487` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x79e487` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x79e487` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x79e487` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x79e487` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x79e487` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x79e487` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x79e487` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x79e487` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x79e487` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x79e487` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x79e487` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x79e487` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x79e487` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x79e487` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x79e487` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x79e487` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x79e487` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x79e487` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x79e487` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x79e487` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x79e487` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x79e487` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x79e487` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x79e487` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x79e487` | **PTRADD** | `(unique, 0x16b00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x79e488` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x79e48c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (const, 0xffffff...` | Store value to memory address |
| 199 | `0x79e48c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x79e48c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x79e48c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x79e48c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x79e48c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x79e48c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x79e48c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x79e48c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x79e48c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x79e48c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x79e48c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x79e48c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x79e48c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x79e48c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x79e48c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x79e48c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x79e48c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x79e48c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x79e48c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x79e48c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x79e48c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x79e48c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x79e48c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x79e48c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x79e48c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x79e48c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x79e48c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x79e48c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(unique, 0x10000567, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x79e48d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (const, 0xffffff...` | Store value to memory address |
| 228 | `0x79e48d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x79e48d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x79e48d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x79e48d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x79e48d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x79e48d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x79e48d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x79e48d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x79e48d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x79e48d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x79e48d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x79e48d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x79e48d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x79e48d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x79e48d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x79e48d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x79e48d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x79e48d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x79e48d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x79e48d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x79e48d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x79e48d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x79e48d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x79e48d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x79e48d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x79e48d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x79e48d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x79e48d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(unique, 0x10000567, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x79e48e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (const, 0xffffff...` | Store value to memory address |
| 257 | `0x79e48e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x79e48e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x79e48e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x79e48e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x79e48e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x79e48e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x79e48e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x79e48e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x79e48e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x79e48e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x79e48e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x79e48e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x79e48e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x79e48e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x79e48e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x79e48e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x79e48e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x79e48e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x79e48e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x79e48e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x79e48e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x79e48e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x79e48e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x79e48e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x79e48e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x79e48e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x79e48e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 284 | `0x79e492` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 285 | `0x79e499` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x79e49a` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x79e49b` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x79e49c` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x79e49d` | **CBRANCH** | `` | `(ram, 0x79e507, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 290 | `0x79e49d` | **COPY** | `(unique, 0x1000056b, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x79e4a2` | **INT_ADD** | `(unique, 0x100005df, 4)` | `(unique, 0x100005db, 4), (const, 0x98, 4)` | Integer addition |
| 292 | `0x79e4a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 293 | `0x79e4a2` | **CAST** | `(unique, 0x100005db, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 294 | `0x79e4a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x79e4a8` | **INT_ADD** | `(unique, 0x100005e7, 4)` | `(unique, 0x100005e3, 4), (const, 0x14, 4)` | Integer addition |
| 296 | `0x79e4a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x79e4a8` | **CAST** | `(unique, 0x100005e3, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 298 | `0x79e4a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x79e4ab` | **INT_ADD** | `(unique, 0x100005ef, 4)` | `(unique, 0x100005eb, 4), (const, 0x10, 4)` | Integer addition |
| 300 | `0x79e4ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x79e4ab` | **CAST** | `(unique, 0x100005eb, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 302 | `0x79e4ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x79e4ae` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x79e4b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 335 | `0x79e4b4` | **INT_ADD** | `(unique, 0x100005f3, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 336 | `0x79e4b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x79e4b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x79e4b7` | **INT_ADD** | `(unique, 0x100005fb, 4)` | `(unique, 0x100005f7, 4), (unique, 0x17200, 4)` | Integer addition |
| 339 | `0x79e4b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 340 | `0x79e4b7` | **CAST** | `(unique, 0x100005f7, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 341 | `0x79e4b7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x79e4ba` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 343 | `0x79e4ba` | **INT_ADD** | `(unique, 0x100005ff, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 344 | `0x79e4ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 345 | `0x79e4ba` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x79e4c0` | **INT_ADD** | `(unique, 0x10000603, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 347 | `0x79e4c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x79e4c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000603, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x79e4c3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000607, 4), (const, 0x4, 4)` | Integer multiplication |
| 350 | `0x79e4c3` | **INT_ADD** | `(unique, 0x1000060b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 351 | `0x79e4c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 352 | `0x79e4c3` | **CAST** | `(unique, 0x10000607, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 353 | `0x79e4c3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000060b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x79e4c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 355 | `0x79e4c8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 356 | `0x79e4c8` | **INT_ADD** | `(unique, 0x1000060f, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 357 | `0x79e4c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 358 | `0x79e4c8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000060f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x79e4cb` | **INT_ADD** | `(unique, 0x10000613, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 360 | `0x79e4cb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 361 | `0x79e4cb` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 362 | `0x79e4cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 363 | `0x79e4cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000613, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x79e4cf` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 365 | `0x79e4cf` | **INT_ADD** | `(unique, 0x10000617, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 366 | `0x79e4cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 367 | `0x79e4cf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000617, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x79e4d2` | **INT_ADD** | `(unique, 0x1000061b, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 369 | `0x79e4d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 370 | `0x79e4d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x79e4d5` | **CBRANCH** | `` | `(ram, 0x79e4e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x79e4da` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000623, 4), (const, 0x4, 4)` | Integer multiplication |
| 373 | `0x79e4da` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 374 | `0x79e4da` | **CAST** | `(unique, 0x10000623, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x79e4dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 376 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x79e4dd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x79e4dd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x79e4dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x79e4dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x79e4dd` | **PTRSUB** | `(unique, 0x10000325, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| 408 | `0x79e4dd` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000325, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 409 | `0x79e4e1` | **BRANCH** | `` | `(ram, 0x79e4f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 410 | `0x79e4e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 411 | `0x79e4e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 412 | `0x79e4e9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000061f, 4), (const, 0x4, 4)` | Integer multiplication |
| 413 | `0x79e4e9` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 414 | `0x79e4e9` | **CAST** | `(unique, 0x1000061f, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x79e4ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 416 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x79e4ec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x79e4ec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x79e4ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x79e4ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa1, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x79e4ec` | **PTRSUB** | `(unique, 0x10000339, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| 448 | `0x79e4ec` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000339, 4), (unique, 0x6c00, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 449 | `0x79e4f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (const, 0x0, 4)` | Store value to memory address |
| 450 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x79e4f0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x79e4f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x79e4f0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x79e4f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x79e4f0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x79e4f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x79e4f0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x79e4f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x79e4f0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x79e4f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x79e4f0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x79e4f0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x79e4f0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x79e4f0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x79e4f0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x79e4f0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x79e4f0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x79e4f0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x79e4f0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x79e4f0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x79e4f0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x79e4f0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x79e4f0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x79e4f0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x79e4f0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x79e4f0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x79e4f0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x79e4f0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x79e4f0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x79e4f0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x79e4f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x79e4f0` | **PTRADD** | `(unique, 0x7900, 4)` | `(unique, 0x7600, 4), (unique, 0x17200, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 512 | `0x79e4f5` | **INT_ADD** | `(unique, 0x1000062b, 4)` | `(unique, 0x10000627, 4), (const, 0x1, 4)` | Integer addition |
| 513 | `0x79e4f5` | **CAST** | `(unique, 0x10000627, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| 514 | `0x79e4f5` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000062b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x79e4fb` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 516 | `0x79e4ff` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffe4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 517 | `0x79e502` | **CBRANCH** | `` | `(ram, 0x79e4b1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 518 | `0x79e502` | **COPY** | `(unique, 0x1000056f, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 519 | `0x79e507` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000056b, 4), (unique, 0x1000056f, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x79e507` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 551 | `0x79e510` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79df56, 8), (stack, 0xfffffffffffffff8, 4), (uniq...` | Direct function call |
| 552 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x79e510` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x79e510` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x79e510` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x79e510` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 583 | `0x79e515` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 584 | `0x79e517` | **CBRANCH** | `` | `(ram, 0x79e520, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 585 | `0x79e519` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 586 | `0x79e520` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 587 | `0x79e523` | **INT_ADD** | `(unique, 0x10000633, 4)` | `(unique, 0x1000062f, 4), (const, 0x1, 4)` | Integer addition |
| 588 | `0x79e523` | **CAST** | `(unique, 0x1000062f, 4)` | `(stack, 0xffffffffffffffec, 4)` | Type cast without changing bit representation |
| 589 | `0x79e523` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000633, 4)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x79e526` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 591 | `0x79e52d` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000637, 4), ...` | Pointer arithmetic with element-size scaling |
| 592 | `0x79e52d` | **CAST** | `(unique, 0x10000637, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x79e533` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 594 | `0x79e536` | **CBRANCH** | `` | `(ram, 0x79e481, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 595 | `0x79e53c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 596 | `0x79e53c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x79e53c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 627 | `0x79e53e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 628 | `0x79e541` | **CBRANCH** | `` | `(ram, 0x79e92e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 629 | `0x79e547` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000643, 4)` | Integer equality comparison (==) |
| 630 | `0x79e547` | **PTRSUB** | `(unique, 0x100002f9, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 631 | `0x79e547` | **CAST** | `(unique, 0x10000643, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x79e54b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 633 | `0x79e54e` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 634 | `0x79e551` | **CBRANCH** | `` | `(ram, 0x79e7a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 635 | `0x79e557` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 636 | `0x79e55e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x79e55e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 668 | `0x79e560` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 669 | `0x79e563` | **CBRANCH** | `` | `(ram, 0x79e5e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 670 | `0x79e56e` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 671 | `0x79e56f` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 672 | `0x79e570` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 673 | `0x79e571` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 674 | `0x79e578` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 675 | `0x79e579` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 676 | `0x79e57a` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 677 | `0x79e57b` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 678 | `0x79e57c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (const, 0xfffffff...` | Store value to memory address |
| 679 | `0x79e57c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x79e57c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x79e57c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x79e57c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x79e57c` | **PTRADD** | `(unique, 0x7900, 4)` | `(unique, 0x7600, 4), (register, 0x18, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 684 | `0x79e584` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 685 | `0x79e584` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x79e584` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x79e584` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x79e584` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x79e584` | **PTRSUB** | `(unique, 0x10000449, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| 690 | `0x79e584` | **INT_ADD** | `(unique, 0x100004e5, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 691 | `0x79e584` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000449, 4), (unique, 0x100004e5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 692 | `0x79e588` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 693 | `0x79e58b` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 694 | `0x79e58b` | **CBRANCH** | `` | `(ram, 0x79e5c5, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 695 | `0x79e590` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 696 | `0x79e593` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 697 | `0x79e596` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x79e596` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 729 | `0x79e59d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79df56, 8), (register, 0x1c, 4), (unique, 0x7600,...` | Direct function call |
| 730 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x79e59d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x79e59d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x79e59d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x79e59d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 761 | `0x79e5a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 762 | `0x79e5a4` | **CBRANCH** | `` | `(ram, 0x79e5b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 763 | `0x79e5ad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79df56, 8), (register, 0x1c, 4), (unique, 0x7600,...` | Direct function call |
| 764 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x79e5ad` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x79e5ad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x79e5ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x79e5ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 795 | `0x79e5b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 796 | `0x79e5b4` | **CBRANCH** | `` | `(ram, 0x79e5bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 797 | `0x79e5b6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 798 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 806 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 807 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 816 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 817 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 818 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 819 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 821 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 823 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 824 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 825 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 826 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 827 | `0x79e5b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 828 | `0x79e5bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 829 | `0x79e5bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 830 | `0x79e5bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 831 | `0x79e5bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 832 | `0x79e5bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 833 | `0x79e5bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 834 | `0x79e5bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 835 | `0x79e5bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 836 | `0x79e5bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 837 | `0x79e5bd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)