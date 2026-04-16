# P-code Listing: `FUN_005df030`

> **Function:** `FUN_005df030` | **Entry:** `0x5df030` | **Total ops:** 23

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
| uint3 | uint3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5df030` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(register, 0x4, 4), (const, 0x530, 4)` | Integer addition |
| 1 | `0x5df030` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5df030` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5df036` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x5df039` | **CBRANCH** | `` | `(ram, 0x5df057, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5df039` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000022, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x5df039` | **INT_RIGHT** | `(unique, 0x10000022, 4)` | `(unique, 0x1000002a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x5df039` | **CAST** | `(unique, 0x1000002a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5df03b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x5df03e` | **CBRANCH** | `` | `(ram, 0x5df057, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5df040` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x5df043` | **CBRANCH** | `` | `(ram, 0x5df057, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5df045` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3b, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x5df048` | **CBRANCH** | `` | `(ram, 0x5df057, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5df04a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x39, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x5df04d` | **CBRANCH** | `` | `(ram, 0x5df057, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5df04f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x5df052` | **CBRANCH** | `` | `(ram, 0x5df057, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5df054` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 19 | `0x5df056` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 20 | `0x5df057` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000018, 4), (const, 0x8, 4)` | Left bit shift |
| 21 | `0x5df057` | **INT_ZEXT** | `(unique, 0x10000018, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 22 | `0x5df059` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |