# P-code Listing: `FUN_005cc0f0`

> **Function:** `FUN_005cc0f0` | **Entry:** `0x5cc0f0` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00402224` | `0x402224` | — | [method.md](../FUN_00402224_0x402224/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cc0f6` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x5cc0f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5cc0f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5cc0fa` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x5cc0fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x5cc0fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5cc100` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x5cc102` | **CBRANCH** | `` | `(ram, 0x5cc114, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5cc105` | **INT_ADD** | `(unique, 0x10000033, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 9 | `0x5cc105` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5cc105` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x5cc105` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5cc10b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x5cc10b` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 14 | `0x5cc10d` | **CBRANCH** | `` | `(ram, 0x5cc18e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5cc119` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x402224, 8)` | Direct function call |
| 16 | `0x5cc119` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 17 | `0x5cc191` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x5cc194` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |