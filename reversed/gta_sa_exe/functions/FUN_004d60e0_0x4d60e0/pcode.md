# P-code Listing: `FUN_004d60e0`

> **Function:** `FUN_004d60e0` | **Entry:** `0x4d60e0` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007cce40` | `0x7cce40` | — | [method.md](../FUN_007cce40_0x7cce40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d60e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x4d60e6` | **CBRANCH** | `` | `(ram, 0x4d60e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4d60e8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 3 | `0x4d60ea` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x4d60ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x4d60ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4d60f8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7cce40, 8), (const, 0x253f2fb, 4), (const, 0x0, 4...` | Direct function call |
| | | | | | |
| 7 | `0x4d6100` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x4d6102` | **CBRANCH** | `` | `(ram, 0x4d6106, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4d6105` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x4d6106` | **INT_MULT** | `(unique, 0x1000001d, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x4d6109` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x4d6109` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 13 | `0x4d6109` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4d610d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |