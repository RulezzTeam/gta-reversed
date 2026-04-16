# P-code Listing: `FUN_004cef60`

> **Function:** `FUN_004cef60` | **Entry:** `0x4cef60` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004cec20` | `0x4cec20` | — | [method.md](../FUN_004cec20_0x4cec20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cef6a` | **INT_ADD** | `(unique, 0x10000025, 4)` | `(unique, 0x10000021, 4), (const, 0x6, 4)` | Integer addition |
| 1 | `0x4cef6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 2 | `0x4cef6a` | **CAST** | `(unique, 0x10000021, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x4cef6a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4cef6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000029, 4), (const, 0xfff...` | Store value to memory address |
| 5 | `0x4cef6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4cef6e` | **CAST** | `(unique, 0x10000029, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4cef74` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(unique, 0x1000002d, 4), (const, 0xa, 4)` | Integer addition |
| 8 | `0x4cef74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 9 | `0x4cef74` | **CAST** | `(unique, 0x1000002d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 10 | `0x4cef74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4cef78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x4cef78` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x4cef83` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000001...` | Store value to memory address |
| 14 | `0x4cef83` | **PTRSUB** | `(unique, 0x10000015, 4)` | `(const, 0x0, 4), (const, 0x85c6cc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x4cef89` | **CALL** | `` | `(ram, 0x4cec20, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 16 | `0x4cef91` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |