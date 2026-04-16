# P-code Listing: `FUN_004d8f30`

> **Function:** `FUN_004d8f30` | **Entry:** `0x4d8f30` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d8f32` | **INT_ADD** | `(unique, 0x10000015, 4)` | `(register, 0x4, 4), (const, 0xe10, 4)` | Integer addition |
| 1 | `0x4d8f32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4d8f32` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000015, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4d8f38` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(register, 0x4, 4), (const, 0x1010, 4)` | Integer addition |
| 4 | `0x4d8f38` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x4d8f38` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4d8f38` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4d8f3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x4d8f49` | **INT_ADD** | `(unique, 0x1000001d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 9 | `0x4d8f49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4d8f49` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4), (register, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 11 | `0x4d8f49` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4d8f4c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |