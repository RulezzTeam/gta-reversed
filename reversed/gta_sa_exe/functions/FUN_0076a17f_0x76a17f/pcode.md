# P-code Listing: `FUN_0076a17f`

> **Function:** `FUN_0076a17f` | **Entry:** `0x76a17f` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76a18c` | **INT_NOTEQUAL** | `(unique, 0x1000007d, 1)` | `(unique, 0x10000082, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x76a18e` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x76a190` | **CBRANCH** | `` | `(ram, 0x76a1cd, 1), (unique, 0x1000007d, 1)` | Conditional branch based on boolean condition |
| 3 | `0x76a190` | **MULTIEQUAL** | `(unique, 0x1000007e, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x76a190` | **MULTIEQUAL** | `(unique, 0x10000082, 4)` | `(stack, 0x18, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x76a190` | **MULTIEQUAL** | `(unique, 0x10000086, 4)` | `(stack, 0xc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x76a199` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x76a199` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x76a19c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x76a19c` | **FLOAT_MULT** | `(unique, 0x1000001c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 10 | `0x76a19c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x76a19f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000086, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x76a1a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 13 | `0x76a1a1` | **FLOAT_MULT** | `(unique, 0x1000002c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x76a1a3` | **FLOAT_ADD** | `(unique, 0x10000024, 4)` | `(unique, 0x1000002c, 4), (unique, 0x1000001c, 4)` | Floating-point addition |
| | | | | | |
| 15 | `0x76a1ab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x76a1ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x76a1ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000086, 4)` | Load value from memory address |
| 18 | `0x76a1ae` | **FLOAT_MULT** | `(unique, 0x10000040, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x76a1b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x76a1b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x76a1b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x76a1b3` | **FLOAT_MULT** | `(unique, 0x10000050, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 23 | `0x76a1b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x76a1b6` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x1000008a, 4), (stack, 0x10, 4)` | Integer addition |
| 25 | `0x76a1b6` | **CAST** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| 26 | `0x76a1b6` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x76a1b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007e, 4), (unique, 0x10...` | Store value to memory address |
| | | | | | |
| 28 | `0x76a1bb` | **FLOAT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x10000050, 4), (unique, 0x10000040, 4)` | Floating-point addition |
| | | | | | |
| 29 | `0x76a1c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 30 | `0x76a1c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x76a1c6` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x10000092, 4), (stack, 0x8, 4)` | Integer addition |
| 32 | `0x76a1c6` | **CAST** | `(unique, 0x10000092, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| 33 | `0x76a1c6` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x76a1c9` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000082, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 35 | `0x76a1d0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |