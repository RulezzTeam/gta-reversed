# P-code Listing: `FUN_00781efd`

> **Function:** `FUN_00781efd` | **Entry:** `0x781efd` | **Total ops:** 12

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
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x781f01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x781f03` | **CBRANCH** | `` | `(ram, 0x781f10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x781f03` | **COPY** | `(unique, 0x1000000e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x781f05` | **INT_ADD** | `(unique, 0x10000012, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x781f05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x781f05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x781f08` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 7 | `0x781f08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x781f08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x781f0b` | **INT_EQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x781f10` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 11 | `0x781f10` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x1000000e, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |