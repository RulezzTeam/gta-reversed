# P-code Listing: `FUN_00821255`

> **Function:** `FUN_00821255` | **Entry:** `0x821255` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00825d74` | `0x825d74` | — | [method.md](../FUN_00825d74_0x825d74/method.md) | No |
| `FUN_004f4170` | `0x4f4170` | — | [method.md](../FUN_004f4170_0x4f4170/method.md) | No |
| `FUN_004f4090` | `0x4f4090` | — | [method.md](../FUN_004f4090_0x4f4090/method.md) | No |
| `__CxxThrowException@8` | `0x822d5d` | — | [method.md](../CxxThrowException@8_0x822d5d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82125a` | **CALL** | `` | `(ram, 0x825d74, 8)` | Direct function call |
| | | | | | |
| 1 | `0x82126a` | **CALL** | `` | `(ram, 0x4f4170, 8), (unique, 0x1000003c, 4)` | Direct function call |
| 2 | `0x82126a` | **COPY** | `(unique, 0x1000003c, 4)` | `(const, 0x887d94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x82126f` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 4 | `0x82126f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x82126f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x821273` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffd8, 4)` | Integer addition |
| | | | | | |
| 7 | `0x82127a` | **CALL** | `` | `(ram, 0x4f4090, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 8 | `0x821284` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| | | | | | |
| 9 | `0x821288` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| 10 | `0x821288` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 11 | `0x821288` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0x887d68, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x821288` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x82128f` | **CALL** | `` | `(ram, 0x822d5d, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 14 | `0x82128f` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 15 | `0x82128f` | **PTRSUB** | `(unique, 0x10000040, 4)` | `(const, 0x0, 4), (const, 0x893634, 4)` | Pointer subtraction or struct field offset access |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |