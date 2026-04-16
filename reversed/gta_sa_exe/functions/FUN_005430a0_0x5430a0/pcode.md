# P-code Listing: `FUN_005430a0`

> **Function:** `FUN_005430a0` | **Entry:** `0x5430a0` | **Total ops:** 41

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
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5430a0` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 1 | `0x5430a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5430a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5430a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x5430a3` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x5430a3` | **INT_AND** | `(unique, 0x10000000, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x5430a5` | **CBRANCH** | `` | `(ram, 0x5430f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5430a7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 8 | `0x5430a9` | **CBRANCH** | `` | `(ram, 0x5430b3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5430ab` | **COPY** | `(unique, 0x10000004, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x5430b1` | **BRANCH** | `` | `(ram, 0x5430b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x5430b7` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 12 | `0x5430b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x5430b7` | **MULTIEQUAL** | `(unique, 0x10000008, 4)` | `(unique, 0x10000004, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x5430b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5430bd` | **FLOAT_DIV** | `(unique, 0x1000005c, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 16 | `0x5430c7` | **FLOAT_MULT** | `(unique, 0x10000038, 4)` | `(stack, 0x4, 4), (unique, 0x1000005c, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x5430cd` | **FLOAT_MULT** | `(unique, 0x1000002c, 4)` | `(stack, 0x8, 4), (unique, 0x1000005c, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x5430d5` | **FLOAT_MULT** | `(unique, 0x1000001c, 4)` | `(unique, 0x1000005c, 4), (unique, 0x10000008, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x5430db` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 20 | `0x5430db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x5430db` | **FLOAT_ADD** | `(unique, 0x10000050, 4)` | `(unique, 0x10000038, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 22 | `0x5430db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5430de` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 24 | `0x5430de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 25 | `0x5430de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5430e7` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 27 | `0x5430e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x5430e7` | **FLOAT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x1000002c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 29 | `0x5430e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5430ea` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 31 | `0x5430ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 32 | `0x5430ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5430f1` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 34 | `0x5430f1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x5430f1` | **FLOAT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x1000001c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 36 | `0x5430f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5430f4` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 38 | `0x5430f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 39 | `0x5430f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5430f7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |