# P-code Listing: `FUN_011561b2`

> **Function:** `FUN_011561b2` | **Entry:** `0x11561b2` | **Total ops:** 14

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
| byte | byte | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11561b2` | **INT_ADD** | `(unique, 0x10000004, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x11561b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x11561b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000004, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x11561b5` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x11561ba` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x60, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 5 | `0x11561ba` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 6 | `0x11561bc` | **CBRANCH** | `` | `(ram, 0x11561c4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x11561c0` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(register, 0x0, 1), (const, 0x7b, 1)` | Unsigned integer less-than (<) |
| 8 | `0x11561c0` | **CBRANCH** | `` | `(ram, 0x11561c4, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x11561c2` | **INT_SUB** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x20, 1)` | Integer subtraction |
| 10 | `0x11561c2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000008, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x11561c2` | **CAST** | `(unique, 0x10000008, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x11561c4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x11561c7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |