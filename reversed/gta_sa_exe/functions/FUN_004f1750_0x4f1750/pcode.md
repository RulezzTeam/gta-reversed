# P-code Listing: `FUN_004f1750`

> **Function:** `FUN_004f1750` | **Entry:** `0x4f1750` | **Total ops:** 33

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
| byte * | byte | — |
| byte[16] | byte[16 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f175b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4f175d` | **COPY** | `(stack, 0xfffffffffffffff0, 1)` | `(const, 0xea, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4f1762` | **COPY** | `(stack, 0xfffffffffffffff1, 1)` | `(const, 0x3b, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4f1767` | **COPY** | `(stack, 0xfffffffffffffff2, 1)` | `(const, 0xc6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4f176c` | **COPY** | `(stack, 0xfffffffffffffff3, 1)` | `(const, 0xa2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4f1771` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0x9e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4f1776` | **COPY** | `(stack, 0xfffffffffffffff5, 1)` | `(const, 0xad, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4f177b` | **COPY** | `(stack, 0xfffffffffffffff6, 1)` | `(const, 0x12, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4f1780` | **COPY** | `(stack, 0xfffffffffffffff7, 1)` | `(const, 0xf4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4f1785` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4f178a` | **COPY** | `(stack, 0xfffffffffffffff9, 1)` | `(const, 0xb9, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4f178f` | **COPY** | `(stack, 0xfffffffffffffffa, 1)` | `(const, 0xdd, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4f1794` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x28, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4f1799` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x91, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4f179e` | **COPY** | `(stack, 0xfffffffffffffffd, 1)` | `(const, 0xe5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4f17a3` | **COPY** | `(stack, 0xfffffffffffffffe, 1)` | `(const, 0xf1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4f17a8` | **COPY** | `(stack, 0xffffffffffffffff, 1)` | `(const, 0xfe, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4f17ad` | **INT_2COMP** | `(unique, 0x1000000c, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| 18 | `0x4f17ad` | **PTRSUB** | `(unique, 0x1000001c, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x4f17ad` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000001c, 4), (unique, 0x1000000c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x4f17b0` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| 21 | `0x4f17b0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4f17b0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4f17b3` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x6c00, 4), (unique, 0x10000028, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 24 | `0x4f17b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 25 | `0x4f17b3` | **CAST** | `(unique, 0x10000028, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4f17b6` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| 27 | `0x4f17b6` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 28 | `0x4f17b8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 29 | `0x4f17bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 1)` | Store value to memory address |
| | | | | | |
| 30 | `0x4f17be` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 31 | `0x4f17be` | **CBRANCH** | `` | `(ram, 0x4f17b0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4f17c5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_XOR** | Bitwise exclusive OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |