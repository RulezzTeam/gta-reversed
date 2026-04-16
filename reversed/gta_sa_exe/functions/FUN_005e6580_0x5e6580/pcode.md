# P-code Listing: `FUN_005e6580`

> **Function:** `FUN_005e6580` | **Entry:** `0x5e6580` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e3b60` | `0x5e3b60` | — | [method.md](../FUN_005e3b60_0x5e3b60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e6580` | **INT_ADD** | `(unique, 0x10000015, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 1 | `0x5e6580` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5e6580` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 3 | `0x5e6580` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000015, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5e6587` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x5e658a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 6 | `0x5e658a` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 7 | `0x5e658a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 8 | `0x5e658a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5e6592` | **CALL** | `` | `(ram, 0x5e3b60, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 10 | `0x5e6597` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |