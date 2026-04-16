# P-code Listing: `FUN_0062f2d0`

> **Function:** `FUN_0062f2d0` | **Entry:** `0x62f2d0` | **Total ops:** 16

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62f2d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x62f2d8` | **CBRANCH** | `` | `(ram, 0x62f2fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x62f2da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x62f2de` | **CBRANCH** | `` | `(ram, 0x62f2fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x62f2e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0xd, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x62f2e4` | **CBRANCH** | `` | `(ram, 0x62f2fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x62f2e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x6, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x62f2ea` | **CBRANCH** | `` | `(ram, 0x62f2fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x62f2ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0xb, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x62f2f0` | **CBRANCH** | `` | `(ram, 0x62f2fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x62f2f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 2), (const, 0x11, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x62f2f6` | **CBRANCH** | `` | `(ram, 0x62f2fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x62f2f8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x62f2fa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x62f2fb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x62f300` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |