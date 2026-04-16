# P-code Listing: `FUN_008306dc`

> **Function:** `FUN_008306dc` | **Entry:** `0x8306dc` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8306dc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x8306de` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2 | `0x8306e3` | **INT_ADD** | `(unique, 0x1000000a, 4)` | `(unique, 0x10000006, 4), (register, 0x0, 4)` | Integer addition |
| 3 | `0x8306e3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x8306e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 5 | `0x8306e3` | **PTRSUB** | `(unique, 0x10000002, 4)` | `(const, 0x0, 4), (const, 0x88ce24, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x8306e3` | **CAST** | `(unique, 0x10000006, 4)` | `(unique, 0x10000002, 4)` | Type cast without changing bit representation |
| 7 | `0x8306e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000000a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x8306ea` | **CBRANCH** | `` | `(ram, 0x8306f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x8306ed` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 10 | `0x8306ee` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x14, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x8306f1` | **CBRANCH** | `` | `(ram, 0x8306de, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x8306f5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x8306f6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x8306f7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x8306f9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |