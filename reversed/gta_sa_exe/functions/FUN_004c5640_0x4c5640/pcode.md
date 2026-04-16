# P-code Listing: `FUN_004c5640`

> **Function:** `FUN_004c5640` | **Entry:** `0x4c5640` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c4a60` | `0x4c4a60` | — | [method.md](../FUN_004c4a60_0x4c4a60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c5643` | **CALL** | `` | `(ram, 0x4c4a60, 8)` | Direct function call |
| | | | | | |
| 1 | `0x4c5648` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000000...` | Store value to memory address |
| 2 | `0x4c5648` | **PTRSUB** | `(unique, 0x1000000d, 4)` | `(const, 0x0, 4), (const, 0x85bcb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4c564e` | **INT_ADD** | `(unique, 0x10000015, 4)` | `(unique, 0x10000011, 4), (const, 0x22, 4)` | Integer addition |
| 4 | `0x4c564e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 5 | `0x4c564e` | **CAST** | `(unique, 0x10000011, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 6 | `0x4c564e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000015, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4c5657` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |