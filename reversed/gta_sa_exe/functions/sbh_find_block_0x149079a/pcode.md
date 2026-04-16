# P-code Listing: `___sbh_find_block`

> **Function:** `___sbh_find_block` | **Entry:** `0x149079a` | **Total ops:** 23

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
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14907a7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0x10015f44, 4), (const, 0x14, 4)` | Integer multiplication |
| 1 | `0x14907a7` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0x10015f48, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 2 | `0x14907aa` | **BRANCH** | `` | `(ram, 0x14907be, 1)` | Unconditional jump to target address |
| 3 | `0x14907aa` | **COPY** | `(unique, 0x10000009, 4)` | `(ram, 0x10015f48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x14907b0` | **INT_ADD** | `(unique, 0x1000000d, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 5 | `0x14907b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x14907b0` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 7 | `0x14907b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x14907b3` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000011, 4), (const, 0x100000, 4)` | Unsigned integer less-than (<) |
| 9 | `0x14907b3` | **CAST** | `(unique, 0x10000011, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x14907b9` | **CBRANCH** | `` | `(ram, 0x14907c4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x14907bb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 12 | `0x14907be` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 13 | `0x14907be` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000009, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x14907c0` | **CBRANCH** | `` | `(ram, 0x14907ac, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x14907c4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 16 | `0x14907c4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x14907c4` | **COPY** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4)` | Direct copy/assignment of a value |
| 18 | `0x14907c4` | **COPY** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4)` | Direct copy/assignment of a value |
| 19 | `0x14907c4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x14907c4` | **COPY** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4)` | Direct copy/assignment of a value |
| 21 | `0x14907c4` | **COPY** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4)` | Direct copy/assignment of a value |
| 22 | `0x14907c4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |