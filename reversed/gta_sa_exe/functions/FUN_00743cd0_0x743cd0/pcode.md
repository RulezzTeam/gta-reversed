# P-code Listing: `FUN_00743cd0`

> **Function:** `FUN_00743cd0` | **Entry:** `0x743cd0` | **Total ops:** 20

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x743cd7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x4, 4), (const, 0x16, 4)` | Signed integer less-than (<) |
| 1 | `0x743cd7` | **CBRANCH** | `` | `(ram, 0x743d0c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x743cdc` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x20, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 3 | `0x743cdc` | **CBRANCH** | `` | `(ram, 0x743d0c, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x743ce1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 5 | `0x743ce1` | **CBRANCH** | `` | `(ram, 0x743cfd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x743ce3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x743ce6` | **CBRANCH** | `` | `(ram, 0x743cf4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x743ce8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x21, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x743ce9` | **CBRANCH** | `` | `(ram, 0x743d04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x743cf0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x51, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x743cf3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 12 | `0x743cf9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x743cfc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x743d00` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| | | | | | |
| 15 | `0x743d03` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 16 | `0x743d08` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x45, 4)` | Integer addition |
| | | | | | |
| 17 | `0x743d0b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x743d0c` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x743d0f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |