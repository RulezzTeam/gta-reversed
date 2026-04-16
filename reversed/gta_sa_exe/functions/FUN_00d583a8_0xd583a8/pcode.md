# P-code Listing: `FUN_00d583a8`

> **Function:** `FUN_00d583a8` | **Entry:** `0xd583a8` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| bool | bool | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd583a8` | **INT_NOTEQUAL** | `(unique, 0x18a00, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer inequality comparison (!=) |
| 1 | `0xd583a8` | **BOOL_OR** | `(unique, 0x18c00, 1)` | `(register, 0x206, 1), (unique, 0x18a00, 1)` | Boolean OR |
| 2 | `0xd583a8` | **CBRANCH** | `` | `(ram, 0xd584c5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0xd583db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0xd583ea` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 5 | `0xd583f3` | **CBRANCH** | `` | `(ram, 0xd58407, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0xd583ff` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0xd58411` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 8 | `0xd584f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0xd58501` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 10 | `0xd5850a` | **CBRANCH** | `` | `(ram, 0xd5851e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0xd58516` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 12 | `0xd58528` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_OR** | Boolean OR |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |