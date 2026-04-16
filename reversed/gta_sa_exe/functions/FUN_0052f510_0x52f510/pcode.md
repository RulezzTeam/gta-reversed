# P-code Listing: `FUN_0052f510`

> **Function:** `FUN_0052f510` | **Entry:** `0x52f510` | **Total ops:** 34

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52f510` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(register, 0x4, 4), (const, 0xb5c, 4)` | Integer addition |
| 1 | `0x52f510` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x52f51a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000004, 4), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x52f51a` | **PTRADD** | `(unique, 0x10000004, 4)` | `(unique, 0x6800, 4), (const, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x52f51a` | **PTRADD** | `(unique, 0x10000008, 4)` | `(unique, 0x6800, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x52f51a` | **PTRADD** | `(unique, 0x1000000c, 4)` | `(unique, 0x6800, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x52f51a` | **PTRADD** | `(unique, 0x10000010, 4)` | `(unique, 0x6800, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x52f51a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000008, 4), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x52f51a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000000c, 4), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x52f51a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000010, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 10 | `0x52f51c` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(register, 0x4, 4), (const, 0xb60, 4)` | Integer addition |
| 11 | `0x52f51c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x52f51c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x52f51f` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(register, 0x4, 4), (const, 0xb64, 4)` | Integer addition |
| 14 | `0x52f51f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x52f51f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x52f522` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4), (const, 0xb68, 4)` | Integer addition |
| 17 | `0x52f522` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x52f522` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x52f525` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(register, 0x4, 4), (const, 0xb6c, 4)` | Integer addition |
| 20 | `0x52f525` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x52f525` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x52f52d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x11, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x52f530` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xfffff5e8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x52f530` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x52f530` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x52f530` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x52f536` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 28 | `0x52f539` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x8, 1)` | Store value to memory address |
| | | | | | |
| 29 | `0x52f53b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x52f53c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 31 | `0x52f53c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x52f53d` | **CBRANCH** | `` | `(ram, 0x52f530, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x52f53f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |