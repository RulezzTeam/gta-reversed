# P-code Listing: `FUN_01159460`

> **Function:** `FUN_01159460` | **Entry:** `0x1159460` | **Total ops:** 33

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
| 0 | `0x1159465` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422f27, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1159467` | **CBRANCH** | `` | `(ram, 0x115946f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1159469` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x115946e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4 | `0x115946e` | **COPY** | `(ram, 0x1422f27, 1)` | `(ram, 0x1422f27, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x115946f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1159471` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422f27, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x1159473` | **CBRANCH** | `` | `(ram, 0x115949d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x1159480` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x1000001a, 4), (stack, 0x8, 4)` | Integer subtraction |
| 9 | `0x1159480` | **PTRSUB** | `(unique, 0x10000016, 4)` | `(const, 0x0, 4), (const, 0x1422f50, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x1159480` | **CAST** | `(unique, 0x1000001a, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x1159482` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| 12 | `0x1159482` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x1159482` | **MULTIEQUAL** | `(ram, 0x1422f27, 1)` | `(ram, 0x1422f27, 1), (ram, 0x1422f27, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x1159485` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | Integer addition |
| 15 | `0x1159485` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x1159488` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x6c00, 4), (register, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x1159488` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x115948b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 19 | `0x115948b` | **INDIRECT** | `(ram, 0x1422f27, 1)` | `(ram, 0x1422f27, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x115948d` | **CBRANCH** | `` | `(ram, 0x115949b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x115948f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0x1422f27, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 22 | `0x1159496` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 23 | `0x1159499` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x10000022, 4)` | Signed integer less-than (<) |
| 24 | `0x1159499` | **CBRANCH** | `` | `(ram, 0x1159482, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 25 | `0x1159499` | **CAST** | `(unique, 0x10000022, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x115949d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x115949d` | **MULTIEQUAL** | `(ram, 0x1422f27, 1)` | `(ram, 0x1422f27, 1), (ram, 0x1422f27, 1)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x115949d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x115949f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 30 | `0x115949f` | **COPY** | `(ram, 0x1422f27, 1)` | `(ram, 0x1422f27, 1)` | Direct copy/assignment of a value |
| 31 | `0x115949f` | **COPY** | `(ram, 0x1422f27, 1)` | `(ram, 0x1422f27, 1)` | Direct copy/assignment of a value |
| 32 | `0x115949f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SUB** | Integer subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |