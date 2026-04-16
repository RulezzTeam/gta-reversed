# P-code Listing: `FUN_00722880`

> **Function:** `FUN_00722880` | **Entry:** `0x722880` | **Total ops:** 62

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
| 0 | `0x722880` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc7f15a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x722890` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x722890` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000004, 4), (const, 0x101...` | Store value to memory address |
| 3 | `0x722890` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x722890` | **CAST** | `(unique, 0x10000004, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x722896` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 6 | `0x722898` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x722898` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000008, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x722898` | **CAST** | `(unique, 0x10000008, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x72289b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x72289b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 11 | `0x72289e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x72289e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 13 | `0x7228a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7228a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 15 | `0x7228a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x7228a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 17 | `0x7228a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7228a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000000c, 4), (const, 0x400...` | Store value to memory address |
| 19 | `0x7228a7` | **CAST** | `(unique, 0x1000000c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7228ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7228ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000010, 4), (const, 0x5, 2)` | Store value to memory address |
| 22 | `0x7228ad` | **CAST** | `(unique, 0x10000010, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7228b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x7228b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000014, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x7228b3` | **CAST** | `(unique, 0x10000014, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7228b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x12, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x7228b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000018, 4), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x7228b6` | **CAST** | `(unique, 0x10000018, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7228b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x16, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7228b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000001c, 4), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x7228b9` | **CAST** | `(unique, 0x1000001c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7228bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x7228bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000020, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x7228bc` | **CAST** | `(unique, 0x10000020, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7228bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x7228bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000024, 4), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x7228bf` | **CAST** | `(unique, 0x10000024, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7228c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x22, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7228c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000028, 4), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x7228c2` | **CAST** | `(unique, 0x10000028, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7228c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x26, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x7228c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000002c, 4), (const, 0x3e8...` | Store value to memory address |
| 43 | `0x7228c5` | **CAST** | `(unique, 0x1000002c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7228cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2a, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x7228cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000030, 4), (const, 0x3f8...` | Store value to memory address |
| 46 | `0x7228cc` | **CAST** | `(unique, 0x10000030, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7228d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2e, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7228d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000034, 4), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x7228d3` | **CAST** | `(unique, 0x10000034, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7228d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x32, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x7228d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000038, 4), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x7228d6` | **CAST** | `(unique, 0x10000038, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x7228d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x7228d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 55 | `0x7228dd` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x7228e5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000003c, 4), (const, 0xc7f85a, 4)` | Signed integer less-than (<) |
| 57 | `0x7228e5` | **CBRANCH** | `` | `(ram, 0x722890, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7228e5` | **CAST** | `(unique, 0x1000003c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7228e7` | **COPY** | `(ram, 0xc7c6d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x7228ed` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 61 | `0x7228ed` | **COPY** | `(ram, 0xc7c6d4, 4)` | `(ram, 0xc7c6d4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |