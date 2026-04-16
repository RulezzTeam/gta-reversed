# P-code Listing: `thunk_FUN_015678a0`

> **Function:** `thunk_FUN_015678a0` | **Entry:** `0x43ed80` | **Total ops:** 21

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
| 0 | `0x15678a5` | **INT_NOTEQUAL** | `(unique, 0x10000011, 1)` | `(unique, 0x10000017, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x15678a7` | **CBRANCH** | `` | `(ram, 0x15678c9, 1), (unique, 0x10000011, 1)` | Conditional branch based on boolean condition |
| 2 | `0x15678a7` | **MULTIEQUAL** | `(unique, 0x10000012, 4)` | `(ram, 0x96a7dc, 4), (ram, 0x96a7dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x15678a7` | **MULTIEQUAL** | `(unique, 0x10000016, 1)` | `(ram, 0x96a734, 1), (ram, 0x96a734, 1)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x15678a7` | **MULTIEQUAL** | `(unique, 0x10000017, 4)` | `(unique, 0x1000001f, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x15678a7` | **COPY** | `(unique, 0x1000001f, 4)` | `(ram, 0x96a7dc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x15678b7` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000012, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 7 | `0x15678bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 8 | `0x15678bd` | **PTRSUB** | `(unique, 0x10000009, 4)` | `(const, 0x0, 4), (const, 0x96a738, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x15678bd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000009, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x15678c4` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(unique, 0x17200, 4), (const, 0x2f, 4)` | Integer addition |
| 11 | `0x15678c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 12 | `0x15678c4` | **INDIRECT** | `(ram, 0x96a734, 1)` | `(unique, 0x10000016, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x15678c4` | **INDIRECT** | `(ram, 0x96a7dc, 4)` | `(unique, 0x1000001b, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x15678c4` | **COPY** | `(unique, 0x1000001b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x15678c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x15678c9` | **INT_ADD** | `(ram, 0x96a7dc, 4)` | `(unique, 0x10000012, 4), (const, 0xffffffff, 4)` | Integer addition |
| 17 | `0x15678c9` | **COPY** | `(ram, 0x96a734, 1)` | `(unique, 0x10000016, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x15678cf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 19 | `0x15678cf` | **COPY** | `(ram, 0x96a734, 1)` | `(ram, 0x96a734, 1)` | Direct copy/assignment of a value |
| 20 | `0x15678cf` | **COPY** | `(ram, 0x96a7dc, 4)` | `(ram, 0x96a7dc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |