# P-code Listing: `FUN_005409b0`

> **Function:** `FUN_005409b0` | **Entry:** `0x5409b0` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| uint3 | uint3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5409b5` | **SUBPIECE** | `(register, 0x0, 2)` | `(ram, 0xb73458, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1 | `0x5409b9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 2), (const, 0xfff1, 2)` | Signed integer less-than (<) |
| 2 | `0x5409b9` | **CBRANCH** | `` | `(ram, 0x5409ce, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5409b9` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000000a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4 | `0x5409b9` | **INT_RIGHT** | `(unique, 0x1000000a, 4)` | `(unique, 0x1000000e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x5409b9` | **CAST** | `(unique, 0x1000000e, 4)` | `(ram, 0xb73458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5409c3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xfffa, 2), (ram, 0xb736f8, 2)` | Signed integer less-than (<) |
| 7 | `0x5409c3` | **CBRANCH** | `` | `(ram, 0x5409ce, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5409c5` | **COPY** | `(ram, 0xb736f8, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x5409cb` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 10 | `0x5409cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 11 | `0x5409cd` | **COPY** | `(ram, 0xb73458, 4)` | `(ram, 0xb73458, 4)` | Direct copy/assignment of a value |
| 12 | `0x5409cd` | **COPY** | `(ram, 0xb736f8, 2)` | `(ram, 0xb736f8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5409ce` | **COPY** | `(ram, 0xb736f8, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5409d4` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000004, 4), (const, 0x8, 4)` | Left bit shift |
| 15 | `0x5409d4` | **INT_ZEXT** | `(unique, 0x10000004, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 16 | `0x5409d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x5409d6` | **COPY** | `(ram, 0xb73458, 4)` | `(ram, 0xb73458, 4)` | Direct copy/assignment of a value |
| 18 | `0x5409d6` | **COPY** | `(ram, 0xb736f8, 2)` | `(ram, 0xb736f8, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |