# P-code Listing: `Unlink`

> **Function:** `Unlink` | **Entry:** `0x820ce6` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `ULI` |
| **Qualified namespace** | `ULI` |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ULI * | ULI | [doc](../../types/structs/ULI/ULI.md) |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x820ce6` | **INT_NOTEQUAL** | `(unique, 0x10000012, 1)` | `(unique, 0x10000017, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x820ced` | **PTRSUB** | `(unique, 0x10000027, 4)` | `(const, 0x0, 4), (const, 0xc9abe0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x820ced` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x820cf2` | **CBRANCH** | `` | `(ram, 0x820d01, 1), (unique, 0x10000012, 1)` | Conditional branch based on boolean condition |
| 4 | `0x820cf2` | **MULTIEQUAL** | `(unique, 0x10000013, 4)` | `(unique, 0x1000001b, 4), (unique, 0x1000001f, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x820cf2` | **MULTIEQUAL** | `(unique, 0x10000017, 4)` | `(unique, 0x10000023, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x820cf2` | **COPY** | `(unique, 0x1000001b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x820cf2` | **COPY** | `(unique, 0x10000023, 4)` | `(ram, 0xc9abe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x820cf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000002b, 4)` | Load value from memory address |
| 9 | `0x820cf4` | **CAST** | `(unique, 0x1000002b, 4)` | `(unique, 0x10000013, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x820cf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x820cf8` | **CBRANCH** | `` | `(ram, 0x820d05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x820cfc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000002f, 4)` | Load value from memory address |
| 13 | `0x820cfc` | **CAST** | `(unique, 0x1000002f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x820cff` | **COPY** | `(unique, 0x1000001f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x820d01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000033, 4)` | Load value from memory address |
| 16 | `0x820d01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| 17 | `0x820d01` | **CAST** | `(unique, 0x10000033, 4)` | `(unique, 0x10000013, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x820d03` | **CBRANCH** | `` | `(ram, 0x820d09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x820d05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000037, 4)` | Load value from memory address |
| 20 | `0x820d05` | **CAST** | `(unique, 0x10000037, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x820d07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003b, 4), (unique, 0x17...` | Store value to memory address |
| 22 | `0x820d07` | **INDIRECT** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x820d07` | **CAST** | `(unique, 0x1000003b, 4)` | `(unique, 0x10000013, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x820d09` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 25 | `0x820d09` | **COPY** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4)` | Direct copy/assignment of a value |
| 26 | `0x820d09` | **MULTIEQUAL** | `(ram, 0xc9abe0, 4)` | `(ram, 0xc9abe0, 4), (ram, 0xc9abe0, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |