# P-code Listing: `FUN_007f72e0`

> **Function:** `FUN_007f72e0` | **Entry:** `0x7f72e0` | **Total ops:** 105

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined *[55] | undefined *[55 | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f72f6` | **COPY** | `(register, 0x8, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7f7305` | **PTRSUB** | `(unique, 0x10000103, 4)` | `(const, 0x0, 4), (const, 0x7f8f20, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f7305` | **CAST** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7f730d` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7f7315` | **PTRSUB** | `(unique, 0x10000107, 4)` | `(const, 0x0, 4), (const, 0x7f98d0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x7f7315` | **CAST** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7f731d` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x15, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7f7325` | **PTRSUB** | `(unique, 0x1000010b, 4)` | `(const, 0x0, 4), (const, 0x7f7730, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x7f7325` | **CAST** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7f732d` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7f7335` | **PTRSUB** | `(unique, 0x1000010f, 4)` | `(const, 0x0, 4), (const, 0x7f99b0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x7f7335` | **CAST** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7f733d` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7f7345` | **PTRSUB** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4), (const, 0x7fee20, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x7f734d` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7f7355` | **PTRSUB** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4), (const, 0x7ff070, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x7f735d` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7f7365` | **PTRSUB** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4), (const, 0x8001e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x7f736d` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7f7375` | **PTRSUB** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4), (const, 0x7ff270, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x7f737d` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x7f7385` | **PTRSUB** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4), (const, 0x4cbb00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x7f738d` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7f7395` | **PTRSUB** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4), (const, 0x4cce60, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x7f739d` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7f73a5` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(const, 0x7fff00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x7f73ad` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7f73b5` | **PTRSUB** | `(unique, 0x10000113, 4)` | `(const, 0x0, 4), (const, 0x4cbd40, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x7f73b5` | **CAST** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7f73bd` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x7f73c5` | **PTRSUB** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4), (const, 0x4c9f90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x7f73cd` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x7f73d5` | **PTRSUB** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4), (const, 0x4ca290, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x7f73dd` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7f73e5` | **PTRSUB** | `(unique, 0x10000117, 4)` | `(const, 0x0, 4), (const, 0x4ca4e0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x7f73e5` | **CAST** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7f73ed` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x7f73f8` | **PTRSUB** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4), (const, 0x4ca540, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x7f7403` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x7f740e` | **PTRSUB** | `(unique, 0x1000011b, 4)` | `(const, 0x0, 4), (const, 0x4cb4e0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x7f740e` | **CAST** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7f7419` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7f7424` | **PTRSUB** | `(unique, 0x1000011f, 4)` | `(const, 0x0, 4), (const, 0x4cb4c0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x7f7424` | **CAST** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7f742f` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x7f743a` | **PTRSUB** | `(unique, 0x10000123, 4)` | `(const, 0x0, 4), (const, 0x4cae40, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x7f743a` | **CAST** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7f7445` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x7f7450` | **PTRSUB** | `(unique, 0x10000127, 4)` | `(const, 0x0, 4), (const, 0x4cae80, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x7f7450` | **CAST** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7f745b` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7f7466` | **PTRSUB** | `(unique, 0x1000012b, 4)` | `(const, 0x0, 4), (const, 0x4cae60, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x7f7466` | **CAST** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x7f7471` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x7f747c` | **PTRSUB** | `(unique, 0x1000012f, 4)` | `(const, 0x0, 4), (const, 0x4cb520, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x7f747c` | **CAST** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7f7487` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x7f7492` | **PTRSUB** | `(unique, 0x10000133, 4)` | `(const, 0x0, 4), (const, 0x4cbd50, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x7f7492` | **CAST** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7f749d` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x7f74a8` | **PTRSUB** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4), (const, 0x4cd360, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x7f74b3` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x7f74ba` | **PTRSUB** | `(unique, 0x10000137, 4)` | `(const, 0x0, 4), (const, 0x4cd4d0, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x7f74ba` | **CAST** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7f74c5` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x7f74d0` | **PTRSUB** | `(unique, 0x1000013b, 4)` | `(const, 0x0, 4), (const, 0x4cd820, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x7f74d0` | **CAST** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7f74db` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x7f74e6` | **PTRSUB** | `(unique, 0x1000013f, 4)` | `(const, 0x0, 4), (const, 0x4cbcb0, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x7f74e6` | **CAST** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7f74f1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 71 | `0x7f74f1` | **CBRANCH** | `` | `(ram, 0x7f7500, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x7f74f1` | **COPY** | `(unique, 0x100000f7, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 73 | `0x7f74f1` | **COPY** | `(unique, 0x100000ff, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x7f74fd` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 75 | `0x7f74fd` | **CBRANCH** | `` | `(ram, 0x7f74ff, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 76 | `0x7f74fd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 77 | `0x7f74fd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100000...` | Store value to memory address |
| 78 | `0x7f74fd` | **BRANCH** | `` | `(ram, 0x7f74fd, 1)` | Unconditional jump to target address |
| 79 | `0x7f74fd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000f3, 4), (unique, 0x100000f7, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x7f74fd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000fb, 4), (unique, 0x100000ff, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7f74fd` | **PTRSUB** | `(unique, 0x10000023, 4)` | `(const, 0x0, 4), (const, 0x7f7530, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x7f74fd` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x7f74fd` | **COPY** | `(unique, 0x100000f3, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 84 | `0x7f74fd` | **COPY** | `(unique, 0x100000fb, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x7f7500` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 86 | `0x7f7500` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x7f7504` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 88 | `0x7f7504` | **CBRANCH** | `` | `(ram, 0x7f7511, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x7f7506` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 90 | `0x7f7506` | **INT_MULT** | `(unique, 0x1000004f, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 91 | `0x7f7506` | **PTRSUB** | `(unique, 0x100000c7, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x7f7506` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000c7, 4), (unique, 0x1000004f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x7f750a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 94 | `0x7f750a` | **PTRSUB** | `(unique, 0x100000df, 4)` | `(register, 0x10, 4), (const, 0xffffff24, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x7f750a` | **INT_MULT** | `(unique, 0x100000e7, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 96 | `0x7f750a` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(unique, 0x100000e7, 4), (const, 0x1, 4)` | Integer addition |
| 97 | `0x7f750a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000df, 4), (unique, 0x100000eb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x7f750e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 99 | `0x7f750e` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (unique, 0x10000143, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x7f750e` | **CAST** | `(unique, 0x10000143, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x7f7511` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x7f7513` | **CBRANCH** | `` | `(ram, 0x7f7500, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x7f7516` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x7f7522` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |