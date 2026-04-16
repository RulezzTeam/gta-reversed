# P-code Listing: `FUN_005a02a8`

> **Function:** `FUN_005a02a8` | **Entry:** `0x5a02a8` | **Total ops:** 13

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
| char | char | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a02a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5a02aa` | **CBRANCH** | `` | `(ram, 0x5a02b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5a02ac` | **INT_ADD** | `(unique, 0x10000009, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer addition |
| 3 | `0x5a02ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x5a02ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000009, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5a02af` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 6 | `0x5a02b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000004, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x5a02b2` | **INT_AND** | `(unique, 0x10000004, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x5a02b5` | **CBRANCH** | `` | `(ram, 0x5a02c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5a02be` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x94, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 10 | `0x5a02c9` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0x70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5a02d3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 12 | `0x5a02d3` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |