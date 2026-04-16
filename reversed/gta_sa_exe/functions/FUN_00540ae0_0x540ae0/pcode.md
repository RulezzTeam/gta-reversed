# P-code Listing: `FUN_00540ae0`

> **Function:** `FUN_00540ae0` | **Entry:** `0x540ae0` | **Total ops:** 36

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
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x540ae0` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4), (const, 0x10e, 4)` | Integer addition |
| 1 | `0x540ae0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x540ae0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x540ae0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x540ae8` | **CBRANCH** | `` | `(ram, 0x540b18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x540aea` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(register, 0x4, 4), (const, 0x10a, 4)` | Integer addition |
| 6 | `0x540aea` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x540aea` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x540aea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x540af6` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| 10 | `0x540af6` | **SUBPIECE** | `(unique, 0x10000017, 1)` | `(unique, 0x1000001e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x540af6` | **INT_RIGHT** | `(unique, 0x1000001e, 2)` | `(unique, 0x17100, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 12 | `0x540afd` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 13 | `0x540afd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x540afd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 15 | `0x540afd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x540b02` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000009, 2)` | Zero-extend integer to a larger bit-width |
| 17 | `0x540b02` | **PIECE** | `(unique, 0x10000009, 2)` | `(unique, 0x10000017, 1), (register, 0x206, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 18 | `0x540b05` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x540b06` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(register, 0x4, 4), (const, 0x1e, 4)` | Integer addition |
| 20 | `0x540b06` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x540b06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 22 | `0x540b06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x540b0b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000018, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x540b0b` | **PIECE** | `(unique, 0x10000018, 2)` | `(unique, 0x10000017, 1), (register, 0x206, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 25 | `0x540b0e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 26 | `0x540b0f` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 27 | `0x540b0f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x540b0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 29 | `0x540b0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x540b14` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000001a, 2)` | Zero-extend integer to a larger bit-width |
| 31 | `0x540b14` | **PIECE** | `(unique, 0x1000001a, 2)` | `(unique, 0x10000017, 1), (register, 0x206, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 32 | `0x540b17` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 33 | `0x540b18` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 34 | `0x540b18` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x540b1a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |