# P-code Listing: `FUN_005a4840`

> **Function:** `FUN_005a4840` | **Entry:** `0x5a4840` | **Total ops:** 48

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a4844` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 1 | `0x5a484f` | **CBRANCH** | `` | `(ram, 0x5a48a3, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5a485f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5a4861` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 4 | `0x5a4861` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 5 | `0x5a4861` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 6 | `0x5a4861` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5a4861` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5a4864` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 9 | `0x5a486f` | **CBRANCH** | `` | `(ram, 0x5a488c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5a4871` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | Integer addition |
| 11 | `0x5a4871` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 12 | `0x5a4871` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x5a4871` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5a4875` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x5a4877` | **CBRANCH** | `` | `(ram, 0x5a4897, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5a4879` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 17 | `0x5a487d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 18 | `0x5a487d` | **CBRANCH** | `` | `(ram, 0x5a4861, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5a4884` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 20 | `0x5a4884` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 21 | `0x5a4884` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 22 | `0x5a4884` | **FLOAT_ADD** | `(unique, 0x10000024, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 23 | `0x5a4884` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5a4888` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 25 | `0x5a4888` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 26 | `0x5a4888` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| 27 | `0x5a4888` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5a488b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 29 | `0x5a488c` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | Integer addition |
| 30 | `0x5a488c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0xc, 1)` | Store value to memory address |
| 31 | `0x5a488c` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 32 | `0x5a488c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5a488f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 34 | `0x5a488f` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 35 | `0x5a488f` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 36 | `0x5a488f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x5a488f` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5a489c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 39 | `0x5a489c` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 40 | `0x5a489c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 41 | `0x5a489c` | **FLOAT_ADD** | `(unique, 0x10000030, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 42 | `0x5a489c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5a48a0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 44 | `0x5a48a0` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 45 | `0x5a48a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| 46 | `0x5a48a0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5a48a3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |