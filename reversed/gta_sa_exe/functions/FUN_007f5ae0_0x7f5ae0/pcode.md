# P-code Listing: `FUN_007f5ae0`

> **Function:** `FUN_007f5ae0` | **Entry:** `0x7f5ae0` | **Total ops:** 28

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
| 0 | `0x7f5ae7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc97b8c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7f5ae9` | **CBRANCH** | `` | `(ram, 0x7f5b02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7f5ae9` | **COPY** | `(unique, 0x10000013, 4)` | `(ram, 0xc97b8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7f5aef` | **INT_ADD** | `(unique, 0x10000017, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 4 | `0x7f5aef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7f5aef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| 6 | `0x7f5aef` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000000f, 4), (unique, 0x10000013, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x7f5aef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7f5af2` | **CBRANCH** | `` | `(ram, 0x7f5afc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7f5af4` | **INT_ADD** | `(unique, 0x1000001b, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 10 | `0x7f5af4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x7f5af4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7f5af7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x7f5af9` | **CBRANCH** | `` | `(ram, 0x7f5aef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7f5af9` | **COPY** | `(unique, 0x1000000f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7f5afb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 16 | `0x7f5afb` | **COPY** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7f5afc` | **INT_ADD** | `(unique, 0x1000001f, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 18 | `0x7f5afc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x7f5afc` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7f5afc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7f5aff` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 22 | `0x7f5aff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x7f5aff` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7f5aff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7f5b02` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 26 | `0x7f5b02` | **COPY** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4)` | Direct copy/assignment of a value |
| 27 | `0x7f5b02` | **MULTIEQUAL** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (ram, 0xc97b8c, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |