# P-code Listing: `FUN_005407a0`

> **Function:** `FUN_005407a0` | **Entry:** `0x5407a0` | **Total ops:** 29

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
| undefined1 | undefined1 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5407a0` | **INT_ADD** | `(unique, 0x1000001b, 4)` | `(register, 0x4, 4), (const, 0x10e, 4)` | Integer addition |
| 1 | `0x5407a0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5407a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x5407a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5407a8` | **CBRANCH** | `` | `(ram, 0x5407cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5407aa` | **INT_ADD** | `(unique, 0x1000001f, 4)` | `(register, 0x4, 4), (const, 0x10a, 4)` | Integer addition |
| 6 | `0x5407aa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x5407aa` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 8 | `0x5407aa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5407b6` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| 10 | `0x5407b6` | **SUBPIECE** | `(unique, 0x10000012, 1)` | `(unique, 0x10000019, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x5407b6` | **INT_RIGHT** | `(unique, 0x10000019, 2)` | `(unique, 0x17100, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 12 | `0x5407bd` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 13 | `0x5407bd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x5407bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 15 | `0x5407bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5407c2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000013, 2)` | Zero-extend integer to a larger bit-width |
| 17 | `0x5407c2` | **PIECE** | `(unique, 0x10000013, 2)` | `(unique, 0x10000012, 1), (register, 0x206, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 18 | `0x5407c5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x5407c6` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 20 | `0x5407c6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x5407c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 22 | `0x5407c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5407cb` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000015, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x5407cb` | **PIECE** | `(unique, 0x10000015, 2)` | `(unique, 0x10000012, 1), (register, 0x206, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 25 | `0x5407ce` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 26 | `0x5407cf` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 27 | `0x5407cf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x5407d1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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