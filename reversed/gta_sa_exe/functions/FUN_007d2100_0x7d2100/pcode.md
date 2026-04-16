# P-code Listing: `FUN_007d2100`

> **Function:** `FUN_007d2100` | **Entry:** `0x7d2100` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d2104` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7d2106` | **CBRANCH** | `` | `(ram, 0x7d212e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7d210c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7d210e` | **CBRANCH** | `` | `(ram, 0x7d212e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7d2118` | **INT_ADD** | `(unique, 0x10000006, 4)` | `(stack, 0x8, 4), (const, 0x70, 4)` | Integer addition |
| 5 | `0x7d2118` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 6 | `0x7d2118` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000006, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7d211f` | **INT_ADD** | `(unique, 0x1000000a, 4)` | `(stack, 0x8, 4), (const, 0x78, 4)` | Integer addition |
| 8 | `0x7d211f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 1)` | Store value to memory address |
| 9 | `0x7d211f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7d2122` | **INT_ADD** | `(unique, 0x1000000e, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 11 | `0x7d2122` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x7d2122` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7d2125` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Bitwise OR |
| | | | | | |
| 14 | `0x7d2128` | **INT_ADD** | `(unique, 0x10000012, 4)` | `(stack, 0x8, 4), (const, 0x74, 4)` | Integer addition |
| 15 | `0x7d2128` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 16 | `0x7d2128` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7d212b` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 18 | `0x7d212b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 19 | `0x7d212b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7d212e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |