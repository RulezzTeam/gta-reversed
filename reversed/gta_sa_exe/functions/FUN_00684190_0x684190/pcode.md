# P-code Listing: `FUN_00684190`

> **Function:** `FUN_00684190` | **Entry:** `0x684190` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00681e70` | `0x681e70` | — | [method.md](../FUN_00681e70_0x681e70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6841c6` | **CALL** | `` | `(ram, 0x681e70, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| | | | | | |
| 1 | `0x6841cb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000002...` | Store value to memory address |
| 2 | `0x6841cb` | **PTRSUB** | `(unique, 0x10000029, 4)` | `(const, 0x0, 4), (const, 0x870754, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x6841d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4b2, 4)` | Store value to memory address |
| 4 | `0x6841d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x6841de` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(unique, 0x10000031, 4), (const, 0x5e, 4)` | Integer addition |
| 6 | `0x6841de` | **CAST** | `(unique, 0x10000031, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 7 | `0x6841de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6841e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x676e616...` | Store value to memory address |
| | | | | | |
| 9 | `0x6841ea` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000039, 4), (const, 0x62, 4)` | Integer addition |
| 10 | `0x6841ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x73, 2)` | Store value to memory address |
| 11 | `0x6841ea` | **CAST** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 12 | `0x6841ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6841f1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |