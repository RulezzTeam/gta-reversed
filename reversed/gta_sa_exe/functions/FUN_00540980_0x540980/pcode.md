# P-code Listing: `FUN_00540980`

> **Function:** `FUN_00540980` | **Entry:** `0x540980` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54098a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xf, 2), (ram, 0xb7345a, 2)` | Signed integer less-than (<) |
| 1 | `0x54098a` | **CBRANCH** | `` | `(ram, 0x54099f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x54098a` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000008, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x54098a` | **INT_RIGHT** | `(unique, 0x10000008, 2)` | `(unique, 0x1000000a, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x54098a` | **CAST** | `(unique, 0x1000000a, 2)` | `(ram, 0xb7345a, 2)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x540994` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(ram, 0xb736f4, 2), (const, 0x6, 2)` | Signed integer less-than (<) |
| 6 | `0x540994` | **CBRANCH** | `` | `(ram, 0x54099f, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x540996` | **COPY** | `(ram, 0xb736f4, 2)` | `(ram, 0xb7345a, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x54099c` | **PIECE** | `(register, 0x0, 2)` | `(register, 0x1, 1), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 9 | `0x54099e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 10 | `0x54099e` | **COPY** | `(ram, 0xb7345a, 2)` | `(ram, 0xb7345a, 2)` | Direct copy/assignment of a value |
| 11 | `0x54099e` | **COPY** | `(ram, 0xb736f4, 2)` | `(ram, 0xb736f4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x54099f` | **COPY** | `(ram, 0xb736f4, 2)` | `(ram, 0xb7345a, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5409a5` | **INT_LEFT** | `(register, 0x0, 2)` | `(unique, 0x10000004, 2), (const, 0x8, 4)` | Left bit shift |
| 14 | `0x5409a5` | **INT_ZEXT** | `(unique, 0x10000004, 2)` | `(register, 0x1, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 15 | `0x5409a7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 16 | `0x5409a7` | **COPY** | `(ram, 0xb7345a, 2)` | `(ram, 0xb7345a, 2)` | Direct copy/assignment of a value |
| 17 | `0x5409a7` | **COPY** | `(ram, 0xb736f4, 2)` | `(ram, 0xb736f4, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |