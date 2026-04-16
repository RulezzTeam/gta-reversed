# P-code Listing: `FUN_005409e0`

> **Function:** `FUN_005409e0` | **Entry:** `0x5409e0` | **Total ops:** 19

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
| 0 | `0x5409e5` | **SUBPIECE** | `(register, 0x0, 2)` | `(ram, 0xb73458, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1 | `0x5409e9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xf, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| 2 | `0x5409e9` | **CBRANCH** | `` | `(ram, 0x5409fe, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5409e9` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000000a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4 | `0x5409e9` | **INT_RIGHT** | `(unique, 0x1000000a, 4)` | `(unique, 0x1000000e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x5409e9` | **CAST** | `(unique, 0x1000000e, 4)` | `(ram, 0xb73458, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5409f3` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(ram, 0xb736fc, 2), (const, 0x6, 2)` | Signed integer less-than (<) |
| 7 | `0x5409f3` | **CBRANCH** | `` | `(ram, 0x5409fe, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5409f5` | **COPY** | `(ram, 0xb736fc, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x5409fb` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 10 | `0x5409fd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 11 | `0x5409fd` | **COPY** | `(ram, 0xb73458, 4)` | `(ram, 0xb73458, 4)` | Direct copy/assignment of a value |
| 12 | `0x5409fd` | **COPY** | `(ram, 0xb736fc, 2)` | `(ram, 0xb736fc, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5409fe` | **COPY** | `(ram, 0xb736fc, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x540a04` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000004, 4), (const, 0x8, 4)` | Left bit shift |
| 15 | `0x540a04` | **INT_ZEXT** | `(unique, 0x10000004, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 16 | `0x540a06` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x540a06` | **COPY** | `(ram, 0xb73458, 4)` | `(ram, 0xb73458, 4)` | Direct copy/assignment of a value |
| 18 | `0x540a06` | **COPY** | `(ram, 0xb736fc, 2)` | `(ram, 0xb736fc, 2)` | Direct copy/assignment of a value |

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