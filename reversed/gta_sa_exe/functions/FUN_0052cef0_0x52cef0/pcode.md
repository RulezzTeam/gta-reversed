# P-code Listing: `FUN_0052cef0`

> **Function:** `FUN_0052cef0` | **Entry:** `0x52cef0` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52cef0` | **BOOL_OR** | `(unique, 0x18100, 1)` | `(register, 0x200, 1), (register, 0x206, 1)` | Boolean OR |
| 1 | `0x52cef0` | **CBRANCH** | `` | `(ram, 0x52cefd, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x52cef2` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 3 | `0x52cef4` | **CBRANCH** | `` | `(ram, 0x52cf05, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x52cefa` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x52cefa` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x52cefc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 7 | `0x52cefc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 8 | `0x52cefd` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (register, 0x4, 1)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 9 | `0x52ceff` | **CBRANCH** | `` | `(ram, 0x52cefa, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x52cf01` | **INT_LESS** | `(unique, 0x10000004, 1)` | `(register, 0x4, 1), (register, 0x8, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x52cf03` | **CBRANCH** | `` | `(ram, 0x52cefa, 1), (unique, 0x10000004, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x52cf05` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x52cf05` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x52cf07` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 15 | `0x52cf07` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BOOL_OR** | Boolean OR |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |