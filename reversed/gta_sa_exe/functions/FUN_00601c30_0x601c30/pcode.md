# P-code Listing: `FUN_00601c30`

> **Function:** `FUN_00601c30` | **Entry:** `0x601c30` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00608970` | `0x608970` | — | [method.md](../FUN_00608970_0x608970/method.md) | No |
| `FUN_00608830` | `0x608830` | — | [method.md](../FUN_00608830_0x608830/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x601c3e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608970, 8), (const, 0x3, 4)` | Direct function call |
| | | | | | |
| 1 | `0x601c4f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608970, 8), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 2 | `0x601c5a` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 3 | `0x601c5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x601c5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x601c61` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608830, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 6 | `0x601c69` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| 7 | `0x601c69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x601c6b` | **CBRANCH** | `` | `(ram, 0x601c78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x601c6d` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| 10 | `0x601c6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x601c6f` | **CBRANCH** | `` | `(ram, 0x601c78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x601c72` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x601c75` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x601c79` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x601c7f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |