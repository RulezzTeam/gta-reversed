# P-code Listing: `FUN_00561ad0`

> **Function:** `FUN_00561ad0` | **Entry:** `0x561ad0` | **Total ops:** 23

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
| 0 | `0x561ad6` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(ram, 0xb7cb64, 4)` | Test whether floating-point value is NaN |
| 1 | `0x561ad6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(ram, 0xb7cb64, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 2 | `0x561ad6` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xb7cb64, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 3 | `0x561ad6` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x561ad6` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 5 | `0x561ad6` | **INT_OR** | `(unique, 0x10000002, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000005, 1)` | Bitwise OR |
| 6 | `0x561ad6` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x561ad6` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 8 | `0x561ad6` | **INT_OR** | `(register, 0x1, 1)` | `(unique, 0x10000002, 1), (unique, 0x10000003, 1)` | Bitwise OR |
| | | | | | |
| 9 | `0x561ade` | **SUBPIECE** | `(unique, 0x10000003, 1)` | `(unique, 0x10000011, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 10 | `0x561ade` | **SUBPIECE** | `(unique, 0x10000005, 1)` | `(unique, 0x10000013, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x561ade` | **INT_RIGHT** | `(unique, 0x10000011, 2)` | `(unique, 0x10000017, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x561ade` | **INT_RIGHT** | `(unique, 0x10000013, 2)` | `(unique, 0x10000015, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x561ade` | **CAST** | `(unique, 0x10000015, 2)` | `(unique, 0x53800, 2)` | Type cast without changing bit representation |
| 14 | `0x561ade` | **CAST** | `(unique, 0x10000017, 2)` | `(unique, 0x53b00, 2)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x561ae1` | **CBRANCH** | `` | `(ram, 0x561ae6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x561ae3` | **PIECE** | `(register, 0x0, 2)` | `(register, 0x1, 1), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 17 | `0x561ae5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 18 | `0x561ae5` | **COPY** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x561ae6` | **INT_LEFT** | `(register, 0x0, 2)` | `(unique, 0x10000000, 2), (const, 0x8, 4)` | Left bit shift |
| 20 | `0x561ae6` | **INT_ZEXT** | `(unique, 0x10000000, 2)` | `(register, 0x1, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 21 | `0x561ae8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 22 | `0x561ae8` | **COPY** | `(ram, 0xb7cb64, 4)` | `(ram, 0xb7cb64, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |