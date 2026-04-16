# P-code Listing: `FUN_00407d50`

> **Function:** `FUN_00407d50` | **Entry:** `0x407d50` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x407d50` | **COPY** | `(unique, 0x1000003c, 4)` | `(ram, 0xba6718, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x407d57` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x965524, 4), (const, 0x4, 4)` | Integer multiplication |
| 2 | `0x407d57` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000030, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3 | `0x407d57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000040, 4)` | Load value from memory address |
| 4 | `0x407d57` | **PTRSUB** | `(unique, 0x10000030, 4)` | `(const, 0x0, 4), (const, 0x8a5af4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x407d57` | **CAST** | `(unique, 0x10000040, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x407d62` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 7 | `0x407d62` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000038, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 8 | `0x407d62` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 9 | `0x407d62` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x407d69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x407d6c` | **CBRANCH** | `` | `(ram, 0x407db2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x407d75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba6718, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x407d77` | **CBRANCH** | `` | `(ram, 0x407daa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x407d79` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 15 | `0x407d79` | **INDIRECT** | `(ram, 0x965524, 4)` | `(ram, 0x965524, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x407d79` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x407d97` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 18 | `0x407d97` | **INDIRECT** | `(ram, 0x965524, 4)` | `(ram, 0x965524, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x407d97` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x407d9c` | **INT_MULT** | `(unique, 0x1000002a, 4)` | `(unique, 0x1000003c, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 21 | `0x407d9f` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000002a, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 22 | `0x407da1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4)` | Integer addition |
| | | | | | |
| 23 | `0x407daa` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x965524, 4), (const, 0x4, 4)` | Integer multiplication |
| 24 | `0x407daa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000034, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 25 | `0x407daa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000044, 4)` | Load value from memory address |
| 26 | `0x407daa` | **MULTIEQUAL** | `(ram, 0x965524, 4)` | `(ram, 0x965524, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x407daa` | **MULTIEQUAL** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (ram, 0xba6718, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x407daa` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(const, 0x0, 4), (const, 0x8a5af4, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x407daa` | **CAST** | `(unique, 0x10000044, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x407db2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x407db2` | **MULTIEQUAL** | `(ram, 0x965524, 4)` | `(ram, 0x965524, 4), (ram, 0x965524, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x407db2` | **MULTIEQUAL** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (ram, 0xba6718, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x407db3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 34 | `0x407db3` | **COPY** | `(ram, 0x965524, 4)` | `(ram, 0x965524, 4)` | Direct copy/assignment of a value |
| 35 | `0x407db3` | **COPY** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |