# P-code Listing: `FUN_00656f80`

> **Function:** `FUN_00656f80` | **Entry:** `0x656f80` | **Total ops:** 201

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `FUN_0059c970` | `0x59c970` | — | [method.md](../FUN_0059c970_0x59c970/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |
| float * | float | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x656f89` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 1 | `0x656f89` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x656f89` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x656f89` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x656f92` | **INT2FLOAT** | `(unique, 0x1000006d, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 5 | `0x656f96` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 6 | `0x656f96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x656f99` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x656fa1` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x656fa9` | **FLOAT_MULT** | `(unique, 0x10000029, 4)` | `(unique, 0x1000006d, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x656faf` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x656fb7` | **FLOAT_ADD** | `(unique, 0x1000002d, 4)` | `(unique, 0x10000029, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 12 | `0x656fbf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x656fbf` | **FLOAT_MULT** | `(unique, 0x10000061, 4)` | `(unique, 0x1000002d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x656fcf` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 15 | `0x656fcf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x656fcf` | **FLOAT_MULT** | `(unique, 0x10000055, 4)` | `(unique, 0x1000002d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 17 | `0x656fcf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x656fda` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 19 | `0x656fda` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x656fda` | **FLOAT_MULT** | `(unique, 0x10000049, 4)` | `(unique, 0x1000002d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 21 | `0x656fda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x656fe1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x656fef` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x656ffb` | **CALL** | `(unique, 0x100002d9, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x6600,...` | Direct function call |
| 25 | `0x656ffb` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000061, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x656ffb` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000055, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x656ffb` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000049, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x656ffb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x656ffb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100002c1, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x656ffb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100002c5, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x656ffb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100002c9, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x656ffb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x656ffb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x656ffb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x656ffb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x656ffb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x656ffb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x656ffb` | **COPY** | `(unique, 0x100002c1, 4)` | `(unique, 0x10000061, 4)` | Direct copy/assignment of a value |
| 39 | `0x656ffb` | **COPY** | `(unique, 0x100002c5, 4)` | `(unique, 0x10000055, 4)` | Direct copy/assignment of a value |
| 40 | `0x656ffb` | **COPY** | `(unique, 0x100002c9, 4)` | `(unique, 0x10000049, 4)` | Direct copy/assignment of a value |
| 41 | `0x656ffb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x657000` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x657002` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x657002` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x657005` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x657005` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x657017` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 48 | `0x657017` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x657017` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x657017` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x657017` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x657017` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x657017` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x657017` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x657017` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x657017` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x657017` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x657017` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x657017` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x657017` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x657017` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x657017` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x657017` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x657020` | **INT2FLOAT** | `(unique, 0x100000dd, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 65 | `0x65702b` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 66 | `0x65702b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x65702b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x65702e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x657030` | **FLOAT_MULT** | `(unique, 0x10000089, 4)` | `(unique, 0x100000dd, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x657036` | **FLOAT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000089, 4), (unique, 0x10000089, 4)` | Floating-point addition |
| | | | | | |
| 71 | `0x657038` | **FLOAT_SUB** | `(unique, 0x10000091, 4)` | `(unique, 0x1000008d, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 72 | `0x657042` | **FLOAT_MULT** | `(unique, 0x10000099, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x10000091, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x657048` | **FLOAT_MULT** | `(unique, 0x100000a1, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x10000091, 4)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x657052` | **FLOAT_MULT** | `(unique, 0x100000ad, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x10000091, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x65705c` | **FLOAT_ADD** | `(unique, 0x100000cd, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x10000099, 4)` | Floating-point addition |
| | | | | | |
| 76 | `0x65706a` | **FLOAT_ADD** | `(unique, 0x100000e5, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x100000a1, 4)` | Floating-point addition |
| | | | | | |
| 77 | `0x657076` | **FLOAT_ADD** | `(unique, 0x100000f1, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x100000ad, 4)` | Floating-point addition |
| | | | | | |
| 78 | `0x65707a` | **CBRANCH** | `` | `(ram, 0x657081, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x65707c` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 80 | `0x65707c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x65707f` | **BRANCH** | `` | `(ram, 0x657084, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x657081` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 83 | `0x657081` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x657084` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x657084` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x657084` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x657087` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x657089` | **FLOAT_SUB** | `(unique, 0x10000151, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 89 | `0x657091` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x657091` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x6570ae` | **FLOAT_ADD** | `(unique, 0x10000195, 4)` | `(unique, 0x17200, 4), (unique, 0x100000cd, 4)` | Floating-point addition |
| | | | | | |
| 92 | `0x6570bc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x6570c5` | **FLOAT_ADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x100000e5, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 94 | `0x6570c7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x6570cc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x6570d5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x6570de` | **FLOAT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0x100000f1, 4), (unique, 0x10000151, 4)` | Floating-point addition |
| | | | | | |
| 98 | `0x6570e6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 99 | `0x6570e6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000195, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6570e6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000017d, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6570e6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x1000011d, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6570e6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6570e6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6570e6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6570e6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6570e6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6570e6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100000a1, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6570e6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x100000ad, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6570e6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100000cd, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6570e6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100000e5, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6570e6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6570e6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6570e6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0xa900, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6570e6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000151, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6570e6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6570e6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6570e6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6570e6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6570e6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6570e6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x6570ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x6570f0` | **CBRANCH** | `` | `(ram, 0x657120, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x6570f2` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 124 | `0x6570f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x6570f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x6570f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 127 | `0x6570fa` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x7, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 128 | `0x6570fa` | **CBRANCH** | `` | `(ram, 0x6571e3, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x657103` | **INT_MULT** | `(unique, 0x10000293, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| 130 | `0x657103` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(unique, 0x10000293, 4), (const, 0x1, 4)` | Integer addition |
| 131 | `0x657103` | **PTRADD** | `(unique, 0x100002ff, 4)` | `(unique, 0x17200, 4), (unique, 0x10000297, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 132 | `0x657103` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x65710b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 134 | `0x657111` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 135 | `0x657111` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x657118` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 137 | `0x657118` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x65711b` | **BRANCH** | `` | `(ram, 0x6571e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 139 | `0x657128` | **FLOAT_SUB** | `(unique, 0x100001c9, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffa...` | Floating-point subtraction |
| | | | | | |
| 140 | `0x657134` | **FLOAT_SUB** | `(unique, 0x100001d5, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffb...` | Floating-point subtraction |
| | | | | | |
| 141 | `0x657140` | **FLOAT_SUB** | `(unique, 0x100001e1, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffb...` | Floating-point subtraction |
| | | | | | |
| 142 | `0x657148` | **CALL** | `(unique, 0x100002e9, 10)` | `(ram, 0x59c970, 8)` | Direct function call |
| 143 | `0x657148` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x657148` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x657148` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x657148` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100001c9, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x657148` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100001d5, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x657148` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100001e1, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x657148` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x657148` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x657148` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x657148` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x657148` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x657148` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x657148` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x657148` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x657148` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x657148` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x657148` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x657148` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x657148` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x657148` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x657148` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x657148` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x657148` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002e9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x65714d` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3eb33333, 4)` | P-code operation |
| 167 | `0x65714d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 168 | `0x657158` | **CBRANCH** | `` | `(ram, 0x6571e7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x657166` | **FLOAT_MULT** | `(unique, 0x100001f9, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x657178` | **FLOAT_MULT** | `(unique, 0x1000021d, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 171 | `0x657186` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 172 | `0x657186` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x657186` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x657189` | **FLOAT_MULT** | `(unique, 0x10000245, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 175 | `0x65719f` | **FLOAT_SUB** | `(unique, 0x1000020d, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x100001f9, 4)` | Floating-point subtraction |
| | | | | | |
| 176 | `0x6571a9` | **FLOAT_SUB** | `(unique, 0x10000235, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x1000021d, 4)` | Floating-point subtraction |
| | | | | | |
| 177 | `0x6571b7` | **FLOAT_SUB** | `(unique, 0x10000251, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x10000245, 4)` | Floating-point subtraction |
| | | | | | |
| 178 | `0x6571bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 179 | `0x6571c4` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x7, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 180 | `0x6571c4` | **CBRANCH** | `` | `(ram, 0x6571e3, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x6571c9` | **INT_MULT** | `(unique, 0x100002ab, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer multiplication |
| 182 | `0x6571c9` | **INT_ADD** | `(unique, 0x100002af, 4)` | `(unique, 0x100002ab, 4), (const, 0x1, 4)` | Integer addition |
| 183 | `0x6571c9` | **PTRADD** | `(unique, 0x100002f7, 4)` | `(unique, 0x17200, 4), (unique, 0x100002af, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 184 | `0x6571c9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x6571d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100002...` | Store value to memory address |
| | | | | | |
| 186 | `0x6571d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 187 | `0x6571d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x6571de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 189 | `0x6571de` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7400, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x6571e1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 191 | `0x6571e1` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 192 | `0x6571e1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 193 | `0x6571e1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 194 | `0x6571e3` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(register, 0x4, 4), (const, 0x49, 4)` | Integer addition |
| 195 | `0x6571e3` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x6571e3` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x8, 1)` | Bitwise OR |
| 197 | `0x6571e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 198 | `0x6571e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x6571ee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 200 | `0x6571ee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT2FLOAT** | P-code operation |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |