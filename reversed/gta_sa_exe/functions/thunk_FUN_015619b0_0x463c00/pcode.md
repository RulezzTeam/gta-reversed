# P-code Listing: `thunk_FUN_015619b0`

> **Function:** `thunk_FUN_015619b0` | **Entry:** `0x463c00` | **Total ops:** 27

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
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15619b5` | **COPY** | `(register, 0x8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x15619b7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x8, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x15619b7` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x15619ba` | **INT_MULT** | `(unique, 0x10000004, 4)` | `(register, 0x0, 4), (const, 0x9, 4)` | Integer multiplication |
| | | | | | |
| 4 | `0x15619bd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer multiplication |
| 5 | `0x15619bd` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 6 | `0x15619bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 7 | `0x15619bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 8 | `0x15619bd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x15619c0` | **CBRANCH** | `` | `(ram, 0x15619cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x15619c2` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 11 | `0x15619c3` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 2), (const, 0x10, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 12 | `0x15619c7` | **CBRANCH** | `` | `(ram, 0x15619b7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x15619c9` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000004, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 14 | `0x15619cc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x15619cf` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 16 | `0x15619d5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 17 | `0x15619d5` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer multiplication |
| 18 | `0x15619d5` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 19 | `0x15619d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 20 | `0x15619d5` | **SUBPIECE** | `(unique, 0x10000018, 1)` | `(unique, 0x1000001e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x15619d5` | **INT_RIGHT** | `(unique, 0x1000001e, 2)` | `(register, 0x8, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x15619d5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x15619d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x15619db` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000001c, 2)` | Zero-extend integer to a larger bit-width |
| 25 | `0x15619db` | **PIECE** | `(unique, 0x1000001c, 2)` | `(unique, 0x10000018, 1), (register, 0x206, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 26 | `0x15619df` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PIECE** | Concatenate two values into a larger one |