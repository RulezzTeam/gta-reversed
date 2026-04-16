# P-code Listing: `FUN_00748f30`

> **Function:** `FUN_00748f30` | **Entry:** `0x748f30` | **Total ops:** 12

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
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x748f30` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x748f34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x748f36` | **CBRANCH** | `` | `(ram, 0x748f46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x748f42` | **INT_ADD** | `(unique, 0x10000001, 4)` | `(ram, 0xc92478, 4), (stack, 0x4, 4)` | Integer addition |
| 4 | `0x748f42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x8, 1)` | Store value to memory address |
| 5 | `0x748f42` | **INDIRECT** | `(ram, 0xc92478, 4)` | `(ram, 0xc92478, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x748f42` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000001, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x748f45` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 8 | `0x748f45` | **COPY** | `(ram, 0xc92478, 4)` | `(ram, 0xc92478, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x748f46` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x748f48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 11 | `0x748f48` | **COPY** | `(ram, 0xc92478, 4)` | `(ram, 0xc92478, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |