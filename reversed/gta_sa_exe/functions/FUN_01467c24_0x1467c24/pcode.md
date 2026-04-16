# P-code Listing: `FUN_01467c24`

> **Function:** `FUN_01467c24` | **Entry:** `0x1467c24` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0146a21c` | `0x146a21c` | — | [method.md](../FUN_0146a21c_0x146a21c/method.md) | No |
| `basic_string<>` | `0x145b57c` | — | [method.md](../basic_string_0x145b57c/method.md) | No |
| `FID_conflict:runtime_error` | `0x145aeac` | — | [method.md](../FID_conflict_runtime_error_0x145aeac/method.md) | No |
| `__CxxThrowException@8` | `0x1469094` | — | [method.md](../CxxThrowException@8_0x1469094/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1467c29` | **CALL** | `` | `(ram, 0x146a21c, 8)` | Direct function call |
| | | | | | |
| 1 | `0x1467c39` | **CALL** | `` | `(ram, 0x145b57c, 8), (unique, 0x1000003c, 4)` | Direct function call |
| 2 | `0x1467c39` | **PTRSUB** | `(unique, 0x1000003c, 4)` | `(const, 0x0, 4), (const, 0x421078, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x1467c3e` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 4 | `0x1467c3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x1467c3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1467c42` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffd8, 4)` | Integer addition |
| | | | | | |
| 7 | `0x1467c49` | **CALL** | `` | `(ram, 0x145aeac, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 8 | `0x1467c53` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| | | | | | |
| 9 | `0x1467c57` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| 10 | `0x1467c57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 11 | `0x1467c57` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0x42104c, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x1467c57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1467c5e` | **CALL** | `` | `(ram, 0x1469094, 8), (unique, 0x6600, 4), (unique, 0x1000...` | Direct function call |
| 14 | `0x1467c5e` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 15 | `0x1467c5e` | **PTRSUB** | `(unique, 0x10000040, 4)` | `(const, 0x0, 4), (const, 0x4221c8, 4)` | Pointer subtraction or struct field offset access |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |