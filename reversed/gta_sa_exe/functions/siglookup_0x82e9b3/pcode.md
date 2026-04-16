# P-code Listing: `siglookup`

> **Function:** `siglookup` | **Entry:** `0x82e9b3` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82e9bb` | **COPY** | `(unique, 0x10000016, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x82e9bc` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 2 | `0x82e9bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x82e9bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| 4 | `0x82e9bc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000016, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x82e9bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x82e9bf` | **CBRANCH** | `` | `(ram, 0x82e9ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x82e9c4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 8 | `0x82e9c7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0x8e3594, 4), (const, 0xc, 4)` | Integer multiplication |
| 9 | `0x82e9c7` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 10 | `0x82e9ca` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x82e9cc` | **CBRANCH** | `` | `(ram, 0x82e9bc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x82e9e0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 13 | `0x82e9e0` | **COPY** | `(ram, 0x8e3594, 4)` | `(ram, 0x8e3594, 4)` | Direct copy/assignment of a value |
| 14 | `0x82e9e0` | **COPY** | `(ram, 0x8e3594, 4)` | `(ram, 0x8e3594, 4)` | Direct copy/assignment of a value |
| 15 | `0x82e9e0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |