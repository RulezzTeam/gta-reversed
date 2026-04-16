# P-code Listing: `FUN_00739b60`

> **Function:** `FUN_00739b60` | **Entry:** `0x739b60` | **Total ops:** 53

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
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x739ba3` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc896b9, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x739baa` | **COPY** | `(unique, 0x10000030, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x739bb0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000030, 4), (unique, 0x10000034, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x739bb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffdb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x739bb7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000038, 4), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x739bb7` | **CAST** | `(unique, 0x10000038, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x739bb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffdf, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x739bb9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003c, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x739bb9` | **CAST** | `(unique, 0x1000003c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x739bbc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffe3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x739bbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000040, 4), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x739bbc` | **CAST** | `(unique, 0x10000040, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x739bbf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffe7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x739bc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000044, 4), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x739bc2` | **CAST** | `(unique, 0x10000044, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x739bc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x739bc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 17 | `0x739bcb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 18 | `0x739bcd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffd7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x739bcd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000048, 4), (const, 0x16, 4)` | Store value to memory address |
| 20 | `0x739bcd` | **CAST** | `(unique, 0x10000048, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x739bd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffeb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x739bd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004c, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x739bd4` | **CAST** | `(unique, 0x1000004c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x739bdb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x739bdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000050, 4), (const, 0x3f8...` | Store value to memory address |
| 26 | `0x739bdb` | **CAST** | `(unique, 0x10000050, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x739be2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x739be2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000054, 4), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x739be2` | **CAST** | `(unique, 0x10000054, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x739be5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffb, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x739be5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000058, 4), (const, 0x0, 4)` | Store value to memory address |
| 32 | `0x739be5` | **CAST** | `(unique, 0x10000058, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x739be8` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x739bf0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffef, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x739bf0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005c, 4), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x739bf0` | **CAST** | `(unique, 0x1000005c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x739bf3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000060, 4), (const, 0xc8a7e9, 4)` | Signed integer less-than (<) |
| 38 | `0x739bf3` | **CBRANCH** | `` | `(ram, 0x739bb0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 39 | `0x739bf3` | **COPY** | `(unique, 0x10000034, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x739bf3` | **CAST** | `(unique, 0x10000060, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x739bf5` | **COPY** | `(unique, 0x10000018, 4)` | `(const, 0xbd4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x739bfe` | **PTRSUB** | `(unique, 0x10000064, 4)` | `(const, 0x0, 4), (const, 0xc89628, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x739bfe` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x739c04` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000001...` | Store value to memory address |
| 45 | `0x739c04` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x739c04` | **MULTIEQUAL** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000018, 4), (unique, 0x10000020, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x739c06` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x739c0e` | **FLOAT_ADD** | `(unique, 0x10000020, 4)` | `(unique, 0x1000001c, 4), (const, 0x3ba3d70a, 4)` | Floating-point addition |
| | | | | | |
| 49 | `0x739c14` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000068, 4), (const, 0xc89678, 4)` | Signed integer less-than (<) |
| 50 | `0x739c14` | **CBRANCH** | `` | `(ram, 0x739c04, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 51 | `0x739c14` | **CAST** | `(unique, 0x10000068, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x739c1b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |