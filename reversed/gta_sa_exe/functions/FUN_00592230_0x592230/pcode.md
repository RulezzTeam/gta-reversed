# P-code Listing: `FUN_00592230`

> **Function:** `FUN_00592230` | **Entry:** `0x592230` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00456d30` | `0x456d30` | — | [method.md](../FUN_00456d30_0x456d30/method.md) | No |
| `FUN_005915d0` | `0x5915d0` | — | [method.md](../FUN_005915d0_0x5915d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x592236` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 1 | `0x592236` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x592239` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x59223b` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 4 | `0x59223b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x59223b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x59223e` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 7 | `0x59223e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x59223e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x592249` | **FLOAT_ADD** | `(unique, 0x10000016, 4)` | `(unique, 0x17200, 4), (const, 0x42480000, 4)` | Floating-point addition |
| | | | | | |
| 10 | `0x592262` | **FLOAT_SUB** | `(unique, 0x10000026, 4)` | `(unique, 0x17200, 4), (const, 0x42480000, 4)` | Floating-point subtraction |
| | | | | | |
| 11 | `0x592270` | **FLOAT_ADD** | `(unique, 0x10000032, 4)` | `(unique, 0x17200, 4), (const, 0x42480000, 4)` | Floating-point addition |
| | | | | | |
| 12 | `0x59227e` | **FLOAT_SUB** | `(unique, 0x1000003e, 4)` | `(unique, 0x17200, 4), (const, 0x42480000, 4)` | Floating-point subtraction |
| | | | | | |
| 13 | `0x59228c` | **FLOAT_ADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x17200, 4), (const, 0x42480000, 4)` | Floating-point addition |
| | | | | | |
| 14 | `0x59229a` | **FLOAT_SUB** | `(unique, 0x10000056, 4)` | `(unique, 0x17200, 4), (const, 0x42480000, 4)` | Floating-point subtraction |
| | | | | | |
| 15 | `0x5922a3` | **CALL** | `` | `(ram, 0x456d30, 8), (unique, 0x10000056, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 16 | `0x5922b1` | **CALL** | `` | `(ram, 0x5915d0, 8)` | Direct function call |
| 17 | `0x5922b1` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |