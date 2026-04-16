# P-code Listing: `thunk_FUN_0156b330`

> **Function:** `thunk_FUN_0156b330` | **Entry:** `0x49cde0` | **Total ops:** 19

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
| 0 | `0x156b335` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156b337` | **INT_NOTEQUAL** | `(unique, 0x10000013, 1)` | `(unique, 0x10000018, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x156b33f` | **CBRANCH** | `` | `(ram, 0x156b35c, 1), (unique, 0x10000013, 1)` | Conditional branch based on boolean condition |
| 3 | `0x156b33f` | **MULTIEQUAL** | `(unique, 0x1000000f, 4)` | `(register, 0x4, 4), (unique, 0x1000000f, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x156b33f` | **MULTIEQUAL** | `(unique, 0x10000018, 4)` | `(unique, 0x1000001c, 4), (register, 0x0, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x156b33f` | **COPY** | `(unique, 0x1000001c, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x156b344` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000018, 4), (const, 0x8, 4)` | Integer multiplication |
| 7 | `0x156b344` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000000b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 8 | `0x156b344` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 9 | `0x156b344` | **PTRSUB** | `(unique, 0x1000000b, 4)` | `(const, 0x0, 4), (const, 0xa9a8bc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x156b34b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000018, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 11 | `0x156b34e` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xe4, 1), (unique, 0x10000020, 1)` | Unsigned integer less-than (<) |
| 12 | `0x156b34e` | **CBRANCH** | `` | `(ram, 0x156b351, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 13 | `0x156b34e` | **CAST** | `(unique, 0x10000020, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x156b350` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000000f, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 15 | `0x156b35c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 16 | `0x156b35c` | **COPY** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |
| 17 | `0x156b35c` | **COPY** | `(ram, 0xa9ad74, 4)` | `(ram, 0xa9ad74, 4)` | Direct copy/assignment of a value |
| 18 | `0x156b35c` | **COPY** | `(ram, 0xa9ad74, 4)` | `(unique, 0x1000000f, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |