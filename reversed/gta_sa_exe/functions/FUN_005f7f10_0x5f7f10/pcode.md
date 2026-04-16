# P-code Listing: `FUN_005f7f10`

> **Function:** `FUN_005f7f10` | **Entry:** `0x5f7f10` | **Total ops:** 28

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f7f14` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 1 | `0x5f7f14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5f7f14` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5f7f1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x5f7f1c` | **CBRANCH** | `` | `(ram, 0x5f7f3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5f7f1e` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc0992c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x5f7f23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 7 | `0x5f7f23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 8 | `0x5f7f23` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x5f7f25` | **CBRANCH** | `` | `(ram, 0x5f7f39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5f7f27` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x5f7f2f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000022, 4), (const, 0xc09948, 4)` | Signed integer less-than (<) |
| 12 | `0x5f7f2f` | **CBRANCH** | `` | `(ram, 0x5f7f23, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5f7f2f` | **CAST** | `(unique, 0x10000022, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5f7f31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc09948, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x5f7f37` | **CBRANCH** | `` | `(ram, 0x5f7f3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5f7f39` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000001a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0x5f7f39` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 18 | `0x5f7f39` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x5f7f39` | **INT_RIGHT** | `(unique, 0x1000001a, 4)` | `(unique, 0x1000002a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x5f7f39` | **CAST** | `(unique, 0x1000002a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5f7f3b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 22 | `0x5f7f3b` | **COPY** | `(ram, 0xc09948, 4)` | `(ram, 0xc09948, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5f7f3c` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000026, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 24 | `0x5f7f3c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5f7f3c` | **CAST** | `(unique, 0x10000026, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5f7f3e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x5f7f3e` | **COPY** | `(ram, 0xc09948, 4)` | `(ram, 0xc09948, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |