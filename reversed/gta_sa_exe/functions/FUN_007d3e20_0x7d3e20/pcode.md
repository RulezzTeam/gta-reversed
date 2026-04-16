# P-code Listing: `FUN_007d3e20`

> **Function:** `FUN_007d3e20` | **Entry:** `0x7d3e20` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007e7530` | `0x7e7530` | — | [method.md](../FUN_007e7530_0x7e7530/method.md) | No |
| `FUN_007d6e70` | `0x7d6e70` | — | [method.md](../FUN_007d6e70_0x7d6e70/method.md) | No |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d3e25` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 1 | `0x7d3e25` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7d3e25` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 3 | `0x7d3e25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x7d3e25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7d3e29` | **CBRANCH** | `` | `(ram, 0x7d3e44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7d3e2c` | **CALL** | `` | `(ram, 0x7e7530, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 7 | `0x7d3e3a` | **CALL** | `` | `(ram, 0x7d6e70, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 8 | `0x7d3e43` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 9 | `0x7d3e4a` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x1000005b, 4)` | Direct function call |
| 10 | `0x7d3e4a` | **PTRSUB** | `(unique, 0x1000005b, 4)` | `(const, 0x0, 4), (const, 0x8df9a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x7d3e58` | **CALL** | `` | `(ram, 0x7d6e70, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 12 | `0x7d3e61` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |