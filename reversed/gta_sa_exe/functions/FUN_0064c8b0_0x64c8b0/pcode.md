# P-code Listing: `FUN_0064c8b0`

> **Function:** `FUN_0064c8b0` | **Entry:** `0x64c8b0` | **Total ops:** 29

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006485a0` | `0x6485a0` | — | [method.md](../FUN_006485a0_0x6485a0/method.md) | No |
| `FUN_00439a80` | `0x439a80` | — | [method.md](../FUN_00439a80_0x439a80/method.md) | No |
| `FUN_005e4500` | `0x5e4500` | — | [method.md](../FUN_005e4500_0x5e4500/method.md) | No |
| `FUN_00648520` | `0x648520` | — | [method.md](../FUN_00648520_0x648520/method.md) | No |
| `thunk_FUN_0040375d` | `0x64c6a0` | — | [method.md](../thunk_FUN_0040375d_0x64c6a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64c8b5` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 1 | `0x64c8b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x64c8b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x64c8bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000022, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x64c8bb` | **INT_AND** | `(unique, 0x10000022, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x64c8c1` | **CBRANCH** | `` | `(ram, 0x64c91d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x64c8c3` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 7 | `0x64c8c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x64c8c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x64c8c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x64c8cb` | **CBRANCH** | `` | `(ram, 0x64c91d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x64c8ce` | **CALL** | `` | `(ram, 0x6485a0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 12 | `0x64c8d3` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(stack, 0x4, 4), (const, 0x558, 4)` | Integer addition |
| 13 | `0x64c8d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x64c8d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x64c8e0` | **CALL** | `` | `(ram, 0x439a80, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| | | | | | |
| 16 | `0x64c8e9` | **CALL** | `` | `(ram, 0x5e4500, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 17 | `0x64c8f1` | **CALL** | `` | `(ram, 0x648520, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 18 | `0x64c8f6` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 19 | `0x64c8f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x64c8f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x64c8f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x64c8fd` | **CBRANCH** | `` | `(ram, 0x64c90e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x64c904` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x64c6a0, 8), (const, 0x342, 4)` | Direct function call |
| | | | | | |
| 24 | `0x64c90b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 25 | `0x64c913` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x64c6a0, 8), (const, 0x335, 4)` | Direct function call |
| | | | | | |
| 26 | `0x64c91a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 27 | `0x64c91e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x64c921` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |