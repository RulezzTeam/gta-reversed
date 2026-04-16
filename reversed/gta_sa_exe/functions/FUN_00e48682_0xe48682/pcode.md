# P-code Listing: `FUN_00e48682`

> **Function:** `FUN_00e48682` | **Entry:** `0xe48682` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe48682` | **INT_NOTEQUAL** | `(unique, 0x18900, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer inequality comparison (!=) |
| 1 | `0xe48682` | **CBRANCH** | `` | `(ram, 0xe486a4, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0xe4868c` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xe486c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0xe4869e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 4 | `0xe486ac` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xe486c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0xe486be` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |