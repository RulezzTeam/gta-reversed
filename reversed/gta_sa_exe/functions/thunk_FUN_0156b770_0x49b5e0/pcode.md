# P-code Listing: `thunk_FUN_0156b770`

> **Function:** `thunk_FUN_0156b770` | **Entry:** `0x49b5e0` | **Total ops:** 22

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
| 0 | `0x156b774` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156b776` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 2 | `0x156b776` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 3 | `0x156b776` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x156b776` | **PTRSUB** | `(unique, 0x1000000c, 4)` | `(const, 0x0, 4), (const, 0xa97d90, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x156b776` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000000c, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x156b77d` | **CBRANCH** | `` | `(ram, 0x156b78a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x156b77f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 8 | `0x156b785` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x230, 4)` | Signed integer less-than (<) |
| 9 | `0x156b785` | **CBRANCH** | `` | `(ram, 0x156b776, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x156b787` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x156b78a` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000018, 4), (register, 0x0, 4)` | Integer addition |
| 12 | `0x156b78a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x156b78a` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000014, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 14 | `0x156b78a` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 15 | `0x156b78a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x156b78a` | **PTRSUB** | `(unique, 0x10000008, 4)` | `(const, 0x0, 4), (const, 0xa972a0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x156b78a` | **INT_RIGHT** | `(unique, 0x10000014, 4)` | `(unique, 0x10000020, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x156b78a` | **CAST** | `(unique, 0x10000018, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| 19 | `0x156b78a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| 20 | `0x156b78a` | **CAST** | `(unique, 0x10000020, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x156b790` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |