# P-code Listing: `FUN_006c2130`

> **Function:** `FUN_006c2130` | **Entry:** `0x6c2130` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c2132` | **INT_ADD** | `(unique, 0x10000002, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x6c2132` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6c2132` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000002, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6c213d` | **INT_LEFT** | `(unique, 0xab500, 1)` | `(unique, 0x10000001, 1), (const, 0x1, 4)` | Left bit shift |
| 4 | `0x6c213d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 5 | `0x6c213d` | **INT_AND** | `(unique, 0x10000001, 1)` | `(stack, 0x4, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 6 | `0x6c213f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x6c2142` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LEFT** | Left bit shift |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |