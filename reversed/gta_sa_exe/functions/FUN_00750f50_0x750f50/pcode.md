# P-code Listing: `FUN_00750f50`

> **Function:** `FUN_00750f50` | **Entry:** `0x750f50` | **Total ops:** 20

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
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x750f5a` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (ram, 0xc925a4, 4)` | Integer addition |
| | | | | | |
| 1 | `0x750f5e` | **INT_ADD** | `(unique, 0x10000005, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 2 | `0x750f5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x750f5e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x750f5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000005, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x750f61` | **CBRANCH** | `` | `(ram, 0x750f6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x750f63` | **INT_ADD** | `(unique, 0x10000009, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 7 | `0x750f63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x750f63` | **INDIRECT** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x750f63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000009, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x750f66` | **INT_ADD** | `(unique, 0x1000000d, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 11 | `0x750f66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x750f66` | **INDIRECT** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x750f66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x750f69` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x750f6d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 16 | `0x750f6d` | **COPY** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x750f6e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x750f70` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 19 | `0x750f70` | **COPY** | `(ram, 0xc925a4, 4)` | `(ram, 0xc925a4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |