# P-code Listing: `FUN_006aa200`

> **Function:** `FUN_006aa200` | **Entry:** `0x6aa200` | **Total ops:** 33

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006c2230` | `0x6c2230` | — | [method.md](../FUN_006c2230_0x6c2230/method.md) | No |
| `FUN_006a8580` | `0x6a8580` | — | [method.md](../FUN_006a8580_0x6a8580/method.md) | No |
| `FUN_004f7580` | `0x4f7580` | — | [method.md](../FUN_004f7580_0x4f7580/method.md) | No |
| `FUN_006d2700` | `0x6d2700` | — | [method.md](../FUN_006d2700_0x6d2700/method.md) | No |
| `FUN_006c21c0` | `0x6c21c0` | — | [method.md](../FUN_006c21c0_0x6c21c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6aa204` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(register, 0x4, 4), (const, 0x688, 4)` | Integer addition |
| 1 | `0x6aa204` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6aa204` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6aa20a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x6aa20c` | **CBRANCH** | `` | `(ram, 0x6aa288, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6aa218` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c2230, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 6 | `0x6aa21d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x6aa220` | **CBRANCH** | `` | `(ram, 0x6aa230, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6aa226` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c2230, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 9 | `0x6aa22b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x6aa22e` | **CBRANCH** | `` | `(ram, 0x6aa288, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x6aa230` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(register, 0x4, 4), (const, 0x5c4, 4)` | Integer addition |
| 12 | `0x6aa230` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x6aa230` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x6aa236` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(register, 0x4, 4), (const, 0x5b8, 4)` | Integer addition |
| 15 | `0x6aa236` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x6aa236` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x6aa23c` | **FLOAT_MULT** | `(unique, 0x10000046, 4)` | `(unique, 0xa900, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x6aa242` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000046, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 19 | `0x6aa249` | **CBRANCH** | `` | `(ram, 0x6aa288, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x6aa252` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a8580, 8), (const, 0x10, 4), (const, 0x2, 4)` | Direct function call |
| | | | | | |
| 21 | `0x6aa262` | **CALL** | `` | `(ram, 0x4f7580, 8), (const, 0x5d, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 22 | `0x6aa267` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(register, 0x4, 4), (const, 0x688, 4)` | Integer addition |
| 23 | `0x6aa267` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x6aa267` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6aa272` | **CALL** | `` | `(ram, 0x6d2700, 8), (unique, 0x17200, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 26 | `0x6aa27d` | **CALL** | `` | `(ram, 0x6c21c0, 8), (const, 0x0, 4), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 27 | `0x6aa282` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x6aa287` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 29 | `0x6aa289` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x6aa289` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x6aa28c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 32 | `0x6aa28c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |