# P-code Listing: `FUN_006f3270`

> **Function:** `FUN_006f3270` | **Entry:** `0x6f3270` | **Total ops:** 46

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
| 0 | `0x6f3272` | **COPY** | `(ram, 0xc279d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6f3278` | **COPY** | `(ram, 0xc279d1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6f327e` | **COPY** | `(ram, 0xc279d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6f3284` | **COPY** | `(ram, 0xc27ac8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x6f328a` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc279dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x6f3292` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x6f3292` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000008, 4), (const, 0xfff...` | Store value to memory address |
| 7 | `0x6f3292` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x6f3292` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6f3292` | **MULTIEQUAL** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (ram, 0xc279d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x6f3292` | **INDIRECT** | `(ram, 0xc279d1, 1)` | `(ram, 0xc279d1, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6f3292` | **MULTIEQUAL** | `(ram, 0xc279d1, 1)` | `(ram, 0xc279d1, 1), (ram, 0xc279d1, 1)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x6f3292` | **INDIRECT** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6f3292` | **MULTIEQUAL** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4), (ram, 0xc279d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x6f3292` | **INDIRECT** | `(ram, 0xc27ac8, 4)` | `(ram, 0xc27ac8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6f3292` | **MULTIEQUAL** | `(ram, 0xc27ac8, 4)` | `(ram, 0xc27ac8, 4), (ram, 0xc27ac8, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x6f3292` | **CAST** | `(unique, 0x10000008, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x6f3295` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x6f3295` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6f3295` | **INDIRECT** | `(ram, 0xc279d1, 1)` | `(ram, 0xc279d1, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6f3295` | **INDIRECT** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6f3295` | **INDIRECT** | `(ram, 0xc27ac8, 4)` | `(ram, 0xc27ac8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x6f3297` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x6f329f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000000c, 4), (const, 0xc27acc, 4)` | Signed integer less-than (<) |
| 24 | `0x6f329f` | **CBRANCH** | `` | `(ram, 0x6f3292, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 25 | `0x6f329f` | **CAST** | `(unique, 0x1000000c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6f32a1` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc27aed, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x6f32a6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x6f32a6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x6f32a6` | **INDIRECT** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6f32a6` | **MULTIEQUAL** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1), (ram, 0xc279d0, 1)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x6f32a6` | **INDIRECT** | `(ram, 0xc279d1, 1)` | `(ram, 0xc279d1, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6f32a6` | **MULTIEQUAL** | `(ram, 0xc279d1, 1)` | `(ram, 0xc279d1, 1), (ram, 0xc279d1, 1)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x6f32a6` | **INDIRECT** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6f32a6` | **MULTIEQUAL** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4), (ram, 0xc279d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x6f32a6` | **INDIRECT** | `(ram, 0xc27ac8, 4)` | `(ram, 0xc27ac8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6f32a6` | **MULTIEQUAL** | `(ram, 0xc27ac8, 4)` | `(ram, 0xc27ac8, 4), (ram, 0xc27ac8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x6f32a8` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x6f32b0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000010, 4), (const, 0xc2b96d, 4)` | Signed integer less-than (<) |
| 39 | `0x6f32b0` | **CBRANCH** | `` | `(ram, 0x6f32a6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 40 | `0x6f32b0` | **CAST** | `(unique, 0x10000010, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x6f32b2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 42 | `0x6f32b2` | **COPY** | `(ram, 0xc279d0, 1)` | `(ram, 0xc279d0, 1)` | Direct copy/assignment of a value |
| 43 | `0x6f32b2` | **COPY** | `(ram, 0xc279d1, 1)` | `(ram, 0xc279d1, 1)` | Direct copy/assignment of a value |
| 44 | `0x6f32b2` | **COPY** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4)` | Direct copy/assignment of a value |
| 45 | `0x6f32b2` | **COPY** | `(ram, 0xc27ac8, 4)` | `(ram, 0xc27ac8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |