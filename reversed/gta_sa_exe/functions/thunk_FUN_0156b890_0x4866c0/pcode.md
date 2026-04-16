# P-code Listing: `thunk_FUN_0156b890`

> **Function:** `thunk_FUN_0156b890` | **Entry:** `0x4866c0` | **Total ops:** 47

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
| 0 | `0x156b894` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x156b896` | **CBRANCH** | `` | `(ram, 0x156b8ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x156b898` | **INT_ADD** | `(unique, 0x1000000c, 4)` | `(stack, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 3 | `0x156b898` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x156b898` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000000c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x156b89e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x156b8a1` | **CBRANCH** | `` | `(ram, 0x156b8a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x156b8a3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x156b8a6` | **CBRANCH** | `` | `(ram, 0x156b8ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x156b8a8` | **INT_ADD** | `(unique, 0x10000010, 4)` | `(stack, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 10 | `0x156b8a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 11 | `0x156b8a8` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x156b8a8` | **INDIRECT** | `(ram, 0x156056c, 4)` | `(ram, 0x156056c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x156b8a8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x156b8b6` | **INT_XOR** | `(unique, 0x10000014, 4)` | `(ram, 0x156056c, 4), (const, 0xf28735e9, 4)` | Bitwise exclusive OR |
| 15 | `0x156b8b6` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x156b8bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x156b8bf` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000008, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 18 | `0x156b8bf` | **PTRSUB** | `(unique, 0x10000008, 4)` | `(const, 0x0, 4), (const, 0x1312d00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x156b8c5` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(stack, 0x4, 4), (const, 0x150, 4)` | Integer addition |
| 20 | `0x156b8c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 21 | `0x156b8c5` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x156b8c5` | **INDIRECT** | `(ram, 0x156056c, 4)` | `(ram, 0x156056c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x156b8c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x156b8cb` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(stack, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 25 | `0x156b8cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x156b8cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x156b8d1` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffff7f, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x156b8d7` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(stack, 0x4, 4), (const, 0x14a, 4)` | Integer addition |
| 29 | `0x156b8d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 30 | `0x156b8d7` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x156b8d7` | **INDIRECT** | `(ram, 0x156056c, 4)` | `(ram, 0x156056c, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x156b8d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x156b8e0` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(stack, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 34 | `0x156b8e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 35 | `0x156b8e0` | **INDIRECT** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x156b8e0` | **INDIRECT** | `(ram, 0x156056c, 4)` | `(ram, 0x156056c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x156b8e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x156b8e6` | **INT_ADD** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 39 | `0x156b8ed` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 40 | `0x156b8ed` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |
| 41 | `0x156b8ed` | **MULTIEQUAL** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2), (ram, 0xbb4a70, 2)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x156b8ed` | **COPY** | `(ram, 0x156056c, 4)` | `(ram, 0x156056c, 4)` | Direct copy/assignment of a value |
| 43 | `0x156b8ed` | **MULTIEQUAL** | `(ram, 0x156056c, 4)` | `(ram, 0x156056c, 4), (ram, 0x156056c, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x156b8ed` | **COPY** | `(ram, 0xbb4a70, 2)` | `(ram, 0xbb4a70, 2)` | Direct copy/assignment of a value |
| 45 | `0x156b8ed` | **COPY** | `(ram, 0x156056c, 4)` | `(ram, 0x156056c, 4)` | Direct copy/assignment of a value |
| 46 | `0x156b8ed` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_XOR** | Bitwise exclusive OR |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |