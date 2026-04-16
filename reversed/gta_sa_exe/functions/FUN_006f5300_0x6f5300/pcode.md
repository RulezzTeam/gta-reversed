# P-code Listing: `FUN_006f5300`

> **Function:** `FUN_006f5300` | **Entry:** `0x6f5300` | **Total ops:** 13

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
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f5304` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xae, 1), (stack, 0x4, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x6f5306` | **CBRANCH** | `` | `(ram, 0x6f531c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6f530a` | **INT_LESS** | `(unique, 0x18100, 1)` | `(stack, 0x4, 1), (const, 0xbb, 1)` | Unsigned integer less-than (<) |
| 3 | `0x6f530a` | **CBRANCH** | `` | `(ram, 0x6f531c, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6f530c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 5 | `0x6f530f` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x6f5312` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x9a50, 4)` | Integer addition |
| 7 | `0x6f5312` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 8 | `0x6f5312` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x6f5319` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x6f531c` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xc354, 4)` | Integer addition |
| 11 | `0x6f531c` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x6f5322` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |