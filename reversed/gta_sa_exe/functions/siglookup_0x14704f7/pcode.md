# P-code Listing: `siglookup`

> **Function:** `siglookup` | **Entry:** `0x14704f7` | **Total ops:** 21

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
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14704fd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x425818, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1470503` | **INT_ADD** | `(unique, 0x1000000d, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 2 | `0x1470503` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x1470503` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| 4 | `0x1470503` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x1470503` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1470506` | **CBRANCH** | `` | `(ram, 0x1470519, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x147050b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 8 | `0x1470515` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x46705b1c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 9 | `0x1470517` | **CBRANCH** | `` | `(ram, 0x1470503, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x1470519` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x1470523` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x46705b1b, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 12 | `0x1470526` | **CBRANCH** | `` | `(ram, 0x147052d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1470528` | **INT_ADD** | `(unique, 0x10000011, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 14 | `0x1470528` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x1470528` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| 16 | `0x1470528` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000011, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x147052b` | **CBRANCH** | `` | `(ram, 0x147052f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x147052d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x147052f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 20 | `0x147052f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |