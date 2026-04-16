# P-code Listing: `thunk_FUN_0156aa10`

> **Function:** `thunk_FUN_0156aa10` | **Entry:** `0x464d50` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint3 | uint3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156aa15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa476ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x156aa17` | **CBRANCH** | `` | `(ram, 0x156aa25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x156aa17` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000000e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x156aa17` | **INT_RIGHT** | `(unique, 0x1000000e, 4)` | `(unique, 0x10000012, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x156aa17` | **CAST** | `(unique, 0x10000012, 4)` | `(ram, 0xa476ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x156aa19` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(unique, 0x10000016, 4), (ram, 0xa476ac, 4)` | Integer addition |
| 6 | `0x156aa19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x156aa19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 8 | `0x156aa19` | **PTRSUB** | `(unique, 0x1000000a, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x156aa19` | **CAST** | `(unique, 0x10000016, 4)` | `(unique, 0x1000000a, 4)` | Type cast without changing bit representation |
| 10 | `0x156aa19` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x156aa20` | **CBRANCH** | `` | `(ram, 0x156aa25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x156aa22` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 13 | `0x156aa24` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 14 | `0x156aa24` | **COPY** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x156aa25` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000004, 4), (const, 0x8, 4)` | Left bit shift |
| 16 | `0x156aa25` | **INT_ZEXT** | `(unique, 0x10000004, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 17 | `0x156aa27` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 18 | `0x156aa27` | **COPY** | `(ram, 0xa476ac, 4)` | `(ram, 0xa476ac, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |