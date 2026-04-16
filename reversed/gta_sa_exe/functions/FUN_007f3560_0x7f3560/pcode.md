# P-code Listing: `FUN_007f3560`

> **Function:** `FUN_007f3560` | **Entry:** `0x7f3560` | **Total ops:** 10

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f3570` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc97b4c, 4), (const, 0x20, 4)` | Integer addition |
| 1 | `0x7f3570` | **INT_ADD** | `(unique, 0x10000000, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 2 | `0x7f3570` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (stack, 0x4, 4)` | Store value to memory address |
| 3 | `0x7f3570` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7f3570` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7f3570` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7f3574` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7f3579` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 8 | `0x7f3579` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 9 | `0x7f3579` | **COPY** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |