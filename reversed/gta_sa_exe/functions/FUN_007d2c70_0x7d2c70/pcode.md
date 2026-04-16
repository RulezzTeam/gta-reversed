# P-code Listing: `FUN_007d2c70`

> **Function:** `FUN_007d2c70` | **Entry:** `0x7d2c70` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `0x7d34f0` | — | [method.md](../FUN_007d34f0_0x7d34f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d2c7d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x8, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 1 | `0x7d2c7d` | **CBRANCH** | `` | `(ram, 0x7d2c8d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7d2c85` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x10000021, 4)` | Direct function call |
| 3 | `0x7d2c85` | **PTRSUB** | `(unique, 0x10000021, 4)` | `(const, 0x0, 4), (const, 0x8df6b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x7d2c8d` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 5 | `0x7d2c92` | **INT_SUB** | `(register, 0x0, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 6 | `0x7d2c94` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x1000001f, 1)` | Bitwise AND |
| | | | | | |
| 7 | `0x7d2c96` | **INT_ADD** | `(unique, 0x10000025, 4)` | `(stack, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 8 | `0x7d2c96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 9 | `0x7d2c96` | **SUBPIECE** | `(unique, 0x1000001f, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 10 | `0x7d2c96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7d2c9e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |