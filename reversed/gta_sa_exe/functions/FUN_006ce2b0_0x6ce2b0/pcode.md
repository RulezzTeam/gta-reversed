# P-code Listing: `FUN_006ce2b0`

> **Function:** `FUN_006ce2b0` | **Entry:** `0x6ce2b0` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006c20e0` | `0x6c20e0` | — | [method.md](../FUN_006c20e0_0x6c20e0/method.md) | No |
| `FUN_006c21c0` | `0x6c21c0` | — | [method.md](../FUN_006c21c0_0x6c21c0/method.md) | No |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |
| `FUN_006c21a0` | `0x6c21a0` | — | [method.md](../FUN_006c21a0_0x6c21a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ce2bc` | **CALL** | `` | `(ram, 0x6c20e0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x6ce2c7` | **CALL** | `` | `(ram, 0x6c21c0, 8), (const, 0x2, 4), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 2 | `0x6ce2d2` | **CALL** | `` | `(ram, 0x6c21c0, 8), (const, 0x3, 4), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 3 | `0x6ce2dd` | **CALL** | `` | `(ram, 0x6c21c0, 8), (const, 0x4, 4), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 4 | `0x6ce2e8` | **CALL** | `` | `(ram, 0x6c21c0, 8), (const, 0x5, 4), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 5 | `0x6ce2ed` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(register, 0x4, 4), (const, 0x42a, 4)` | Integer addition |
| 6 | `0x6ce2ed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x6ce2ed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6ce2f3` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 9 | `0x6ce2f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x6ce2f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6ce2f8` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xfe, 1)` | Bitwise AND |
| | | | | | |
| 12 | `0x6ce301` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(register, 0x4, 4), (const, 0x42a, 4)` | Integer addition |
| 13 | `0x6ce301` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 14 | `0x6ce301` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6ce307` | **CALL** | `` | `(ram, 0x749b70, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 16 | `0x6ce307` | **PTRSUB** | `(unique, 0x100000ae, 4)` | `(const, 0x0, 4), (const, 0x4c7790, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x6ce315` | **CALL** | `` | `(ram, 0x6c21a0, 8), (const, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 18 | `0x6ce320` | **CALL** | `` | `(ram, 0x6c21a0, 8), (const, 0x1, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 19 | `0x6ce32b` | **CALL** | `` | `(ram, 0x6c21a0, 8), (const, 0x2, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 20 | `0x6ce336` | **CALL** | `` | `(ram, 0x6c21a0, 8), (const, 0x3, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 21 | `0x6ce33d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |