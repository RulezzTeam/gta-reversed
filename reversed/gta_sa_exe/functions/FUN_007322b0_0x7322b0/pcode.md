# P-code Listing: `FUN_007322b0`

> **Function:** `FUN_007322b0` | **Entry:** `0x7322b0` | **Total ops:** 9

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
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7322be` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x8d608c, 4), (const, 0x2, 4)` | Integer addition |
| 1 | `0x7322be` | **INT_ADD** | `(unique, 0x10000000, 4)` | `(unique, 0x7100, 4), (stack, 0x4, 4)` | Integer addition |
| 2 | `0x7322be` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 3 | `0x7322be` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (stack, 0x8, 2)` | Bitwise OR |
| 4 | `0x7322be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 5 | `0x7322be` | **INDIRECT** | `(ram, 0x8d608c, 4)` | `(ram, 0x8d608c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7322be` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7322c3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 8 | `0x7322c3` | **COPY** | `(ram, 0x8d608c, 4)` | `(ram, 0x8d608c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |