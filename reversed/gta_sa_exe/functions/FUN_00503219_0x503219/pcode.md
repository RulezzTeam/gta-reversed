# P-code Listing: `FUN_00503219`

> **Function:** `FUN_00503219` | **Entry:** `0x503219` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00502f80` | `0x502f80` | — | [method.md](../FUN_00502f80_0x502f80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50321c` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c00000, 4)` | P-code operation |
| 1 | `0x50321c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 2 | `0x503224` | **INT_ADD** | `(unique, 0x10000029, 4)` | `(register, 0x18, 4), (const, 0x7d, 4)` | Integer addition |
| 3 | `0x503224` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x503224` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x503227` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 6 | `0x503231` | **FLOAT_MULT** | `(unique, 0x10000021, 4)` | `(ram, 0x8cc294, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x503243` | **CALL** | `` | `(ram, 0x502f80, 8), (unique, 0x17000, 1), (const, 0x3, 4)...` | Direct function call |
| 8 | `0x503243` | **INDIRECT** | `(ram, 0x8cc294, 4)` | `(ram, 0x8cc294, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x50324c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 10 | `0x50324c` | **COPY** | `(ram, 0x8cc294, 4)` | `(ram, 0x8cc294, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |