# P-code Listing: `FUN_005a8390`

> **Function:** `FUN_005a8390` | **Entry:** `0x5a8390` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |
| `FUN_005a82c0` | `0x5a82c0` | — | [method.md](../FUN_005a82c0_0x5a82c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a8395` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 1 | `0x5a8395` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5a8395` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5a839b` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x5a839b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x5a839b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5a839e` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(unique, 0x17200, 4), (const, 0x70, 4)` | Integer addition |
| 7 | `0x5a839e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x5a839e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5a83a7` | **CALL** | `(unique, 0x10000040, 10)` | `(ram, 0x558e40, 8), (const, 0x15, 4)` | Direct function call |
| 10 | `0x5a83a7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000040, 10)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5a83ac` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 12 | `0x5a83ac` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 13 | `0x5a83b8` | **CBRANCH** | `` | `(ram, 0x5a83df, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5a83ba` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 15 | `0x5a83ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x5a83ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5a83c0` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 18 | `0x5a83c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x5a83c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5a83c3` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x17200, 4), (const, 0x74, 4)` | Integer addition |
| 21 | `0x5a83c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5a83c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5a83cc` | **CALL** | `(unique, 0x10000056, 10)` | `(ram, 0x558e40, 8), (const, 0x17, 4)` | Direct function call |
| 24 | `0x5a83cc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000056, 10)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5a83d1` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 26 | `0x5a83d1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 27 | `0x5a83dd` | **CBRANCH** | `` | `(ram, 0x5a83ea, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5a83e2` | **CALL** | `` | `(ram, 0x5a82c0, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 29 | `0x5a83eb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 30 | `0x5a83eb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |