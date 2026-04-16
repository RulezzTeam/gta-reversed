# P-code Listing: `FUN_006348a0`

> **Function:** `FUN_006348a0` | **Entry:** `0x6348a0` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `0x61a3b0` | — | [method.md](../FUN_0061a3b0_0x61a3b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6348a3` | **CALL** | `` | `(ram, 0x61a3b0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x6348ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 2 | `0x6348ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x6348b1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000000...` | Store value to memory address |
| 4 | `0x6348b1` | **PTRSUB** | `(unique, 0x1000000d, 4)` | `(const, 0x0, 4), (const, 0x86e454, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x6348b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x6348b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x6348ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x6348ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x6348bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000025, 4), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x6348bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6348bd` | **CAST** | `(unique, 0x10000025, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6348c0` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(unique, 0x10000029, 4), (const, 0x19, 4)` | Integer addition |
| 13 | `0x6348c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x6348c0` | **CAST** | `(unique, 0x10000029, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 15 | `0x6348c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6348c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000031, 4), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x6348c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6348c3` | **CAST** | `(unique, 0x10000031, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6348c6` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(unique, 0x10000035, 4), (const, 0x1d, 4)` | Integer addition |
| 20 | `0x6348c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x6348c6` | **CAST** | `(unique, 0x10000035, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 22 | `0x6348c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6348cc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |