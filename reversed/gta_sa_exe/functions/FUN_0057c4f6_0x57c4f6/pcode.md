# P-code Listing: `FUN_0057c4f6`

> **Function:** `FUN_0057c4f6` | **Entry:** `0x57c4f6` | **Total ops:** 15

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
| 0 | `0x57c4fa` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0x4, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 1 | `0x57c4fa` | **CBRANCH** | `` | `(ram, 0x57c519, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x57c500` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 3 | `0x57c500` | **CBRANCH** | `` | `(ram, 0x57c519, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x57c502` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(register, 0x4, 4), (const, 0xc0, 4)` | Integer addition |
| 5 | `0x57c502` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x57c502` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x57c50c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0xc, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 8 | `0x57c50c` | **CBRANCH** | `` | `(ram, 0x57c519, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x57c512` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 10 | `0x57c512` | **CBRANCH** | `` | `(ram, 0x57c519, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x57c514` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x57c516` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x57c519` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x57c51b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |