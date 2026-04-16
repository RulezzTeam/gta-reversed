# P-code Listing: `FUN_006f2d30`

> **Function:** `FUN_006f2d30` | **Entry:** `0x6f2d30` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f2d35` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 1 | `0x6f2d38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6f2d38` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x3c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x6f2d3e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x6f2d40` | **CBRANCH** | `` | `(ram, 0x6f2d49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6f2d42` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x6f2d46` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x6f2d4e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x6f2d50` | **COPY** | `(unique, 0x1000002d, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x6f2d52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 10 | `0x6f2d52` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 11 | `0x6f2d52` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x6f2d52` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000002d, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x6f2d54` | **CBRANCH** | `` | `(ram, 0x6f2d67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x6f2d56` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 15 | `0x6f2d57` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x6f2d5d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0xf, 4)` | Signed integer less-than (<) |
| 17 | `0x6f2d5d` | **CBRANCH** | `` | `(ram, 0x6f2d52, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x6f2d60` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x6f2d64` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 20 | `0x6f2d6c` | **INT_MULT** | `(unique, 0x1000001d, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 21 | `0x6f2d6c` | **INT_ADD** | `(unique, 0x10000021, 4)` | `(unique, 0x1000001d, 4), (const, 0x1, 4)` | Integer addition |
| 22 | `0x6f2d6c` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x10000021, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x6f2d70` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x10000031, 4), (unique, 0x10000035, 4)` | Integer subtraction |
| 24 | `0x6f2d70` | **CAST** | `(unique, 0x10000031, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 25 | `0x6f2d70` | **CAST** | `(unique, 0x10000035, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6f2d72` | **LOAD** | `(unique, 0x10000029, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 27 | `0x6f2d72` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7400, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x6f2d72` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000029, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 29 | `0x6f2d74` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000039, 4), (register, 0x18, 4)` | Integer addition |
| 30 | `0x6f2d74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 31 | `0x6f2d74` | **CAST** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 32 | `0x6f2d74` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x6f2d77` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(unique, 0x10000041, 4), (const, 0x1, 4)` | Integer addition |
| 34 | `0x6f2d77` | **CAST** | `(unique, 0x10000041, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 35 | `0x6f2d77` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x6f2d78` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x6f2d7a` | **CBRANCH** | `` | `(ram, 0x6f2d72, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x6f2d7e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |