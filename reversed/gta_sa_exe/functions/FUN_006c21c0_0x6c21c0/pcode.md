# P-code Listing: `FUN_006c21c0`

> **Function:** `FUN_006c21c0` | **Entry:** `0x6c21c0` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c21c4` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1 | `0x6c21c6` | **CBRANCH** | `` | `(ram, 0x6c21d5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6c21cb` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 3 | `0x6c21cb` | **CBRANCH** | `` | `(ram, 0x6c21d5, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6c21d1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x4, 4), (const, 0x9, 4)` | Integer addition |
| 5 | `0x6c21d1` | **INT_ADD** | `(unique, 0x10000006, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 6 | `0x6c21d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0x8, 1)` | Store value to memory address |
| 7 | `0x6c21d1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000006, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6c21d5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |