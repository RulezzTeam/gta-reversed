# P-code Listing: `thunk_FUN_0156e900`

> **Function:** `thunk_FUN_0156e900` | **Entry:** `0x49cc60` | **Total ops:** 16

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
| 0 | `0x156e907` | **INT_NOTEQUAL** | `(unique, 0x1000000d, 1)` | `(unique, 0x1000000e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x156e909` | **CBRANCH** | `` | `(ram, 0x156e91a, 1), (unique, 0x1000000d, 1)` | Conditional branch based on boolean condition |
| 2 | `0x156e909` | **MULTIEQUAL** | `(unique, 0x1000000e, 4)` | `(unique, 0x10000016, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x156e909` | **MULTIEQUAL** | `(unique, 0x10000012, 4)` | `(ram, 0xa9ad70, 4), (ram, 0xa9ad70, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x156e909` | **COPY** | `(unique, 0x10000016, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x156e910` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000000e, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 6 | `0x156e911` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 7 | `0x156e911` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000009, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 8 | `0x156e911` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x156e911` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(unique, 0x10000012, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x156e911` | **PTRSUB** | `(unique, 0x10000009, 4)` | `(const, 0x0, 4), (const, 0xa9a8c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x156e91a` | **COPY** | `(ram, 0xa9ad74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x156e91a` | **COPY** | `(ram, 0xa9ad70, 4)` | `(unique, 0x10000012, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x156e920` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 14 | `0x156e920` | **COPY** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| 15 | `0x156e920` | **COPY** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |