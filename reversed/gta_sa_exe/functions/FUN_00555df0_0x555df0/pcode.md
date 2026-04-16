# P-code Listing: `FUN_00555df0`

> **Function:** `FUN_00555df0` | **Entry:** `0x555df0` | **Total ops:** 31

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
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x555df4` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x555df6` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb76bb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x555e00` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(unique, 0x1000001e, 4), (const, 0x25, 4)` | Integer addition |
| 3 | `0x555e00` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x555e00` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x555e00` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x555e00` | **CAST** | `(unique, 0x1000001e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 7 | `0x555e00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x555e03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x555e05` | **CBRANCH** | `` | `(ram, 0x555e0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x555e07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 11 | `0x555e07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x555e09` | **CBRANCH** | `` | `(ram, 0x555e1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x555e0b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xca, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x555e10` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 15 | `0x555e16` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xb784f7, 4), (unique, 0x10000032, 4)` | Signed integer less-than (<) |
| 16 | `0x555e16` | **CBRANCH** | `` | `(ram, 0x555e00, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 17 | `0x555e16` | **CAST** | `(unique, 0x10000032, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x555e19` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x555e1e` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x328, 4)` | Integer multiplication |
| | | | | | |
| 20 | `0x555e28` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000016, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x555e28` | **PTRSUB** | `(unique, 0x10000016, 4)` | `(const, 0x0, 4), (const, 0xb76a38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x555e2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000026, 4), (stack, 0x8, 4)` | Store value to memory address |
| 23 | `0x555e2e` | **CAST** | `(unique, 0x10000026, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x555e34` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(register, 0x4, 4), (const, 0xb76a3c, 4)` | Integer addition |
| 25 | `0x555e34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 26 | `0x555e34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x555e37` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(register, 0x4, 4), (const, 0xb76a40, 4)` | Integer addition |
| 28 | `0x555e37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 29 | `0x555e37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x555e3b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |