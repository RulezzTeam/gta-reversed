# P-code Listing: `FUN_01156ba0`

> **Function:** `FUN_01156ba0` | **Entry:** `0x1156ba0` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01159b90` | `0x1159b90` | — | [method.md](../FUN_01159b90_0x1159b90/method.md) | No |
| `FUN_01159460` | `0x1159460` | — | [method.md](../FUN_01159460_0x1159460/method.md) | No |
| `FUN_011584f0` | `0x11584f0` | — | [method.md](../FUN_011584f0_0x11584f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1156ba4` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x1156ba4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x1156ba4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1156ba7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x1156baa` | **CBRANCH** | `` | `(ram, 0x1156bb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1156bb0` | **CALL** | `` | `(ram, 0x1159b90, 8)` | Direct function call |
| 6 | `0x1156bb0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 7 | `0x1156bb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x1156bb8` | **CBRANCH** | `` | `(ram, 0x1156bc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1156bbe` | **CALL** | `` | `(ram, 0x1159460, 8)` | Direct function call |
| 10 | `0x1156bbe` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 11 | `0x1156bc7` | **CALL** | `` | `(ram, 0x11584f0, 8)` | Direct function call |
| 12 | `0x1156bc7` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |