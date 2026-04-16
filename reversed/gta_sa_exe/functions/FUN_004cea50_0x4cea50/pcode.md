# P-code Listing: `FUN_004cea50`

> **Function:** `FUN_004cea50` | **Entry:** `0x4cea50` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d3fb0` | `0x4d3fb0` | — | [method.md](../FUN_004d3fb0_0x4d3fb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cea55` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(register, 0x4, 4), (const, 0x2e, 4)` | Integer addition |
| 1 | `0x4cea55` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4cea55` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4cea5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000020, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 4 | `0x4cea5c` | **INT_AND** | `(unique, 0x10000020, 2)` | `(unique, 0x17100, 2), (const, 0x4000, 2)` | Bitwise AND |
| | | | | | |
| 5 | `0x4cea5e` | **CBRANCH** | `` | `(ram, 0x4cea73, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4cea60` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x4cea60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4cea60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4cea63` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 10 | `0x4cea63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x4cea63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4cea67` | **CALL** | `` | `(ram, 0x4d3fb0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 13 | `0x4cea6f` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(register, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 14 | `0x4cea6f` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x4cea6f` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x40, 1)` | Bitwise OR |
| 16 | `0x4cea6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 17 | `0x4cea6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4cea74` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |