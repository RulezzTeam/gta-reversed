# P-code Listing: `FUN_0064f6e0`

> **Function:** `FUN_0064f6e0` | **Entry:** `0x64f6e0` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d6a70` | `0x4d6a70` | — | [method.md](../FUN_004d6a70_0x4d6a70/method.md) | No |
| `FUN_004d6ad0` | `0x4d6ad0` | — | [method.md](../FUN_004d6ad0_0x4d6ad0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64f6e4` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x64f6e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x64f6e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x64f6ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d6a70, 8), (unique, 0x17200, 4), (const, 0x10, 4)` | Direct function call |
| | | | | | |
| 4 | `0x64f6f2` | **INT_NOTEQUAL** | `(unique, 0x10000023, 1)` | `(unique, 0x10000024, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x64f6f4` | **CBRANCH** | `` | `(ram, 0x64f710, 1), (unique, 0x10000023, 1)` | Conditional branch based on boolean condition |
| 6 | `0x64f6f4` | **MULTIEQUAL** | `(unique, 0x10000024, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x64f6f6` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000024, 4), (const, 0x2e, 4)` | Integer addition |
| 8 | `0x64f6f6` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x64f6f6` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x4, 1)` | Bitwise OR |
| 10 | `0x64f6f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 11 | `0x64f6f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x64f6fd` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(unique, 0x10000024, 4), (const, 0x1c, 4)` | Integer addition |
| 13 | `0x64f6fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc47a000...` | Store value to memory address |
| 14 | `0x64f6fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x64f704` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d6ad0, 8), (unique, 0x10000024, 4), (const, 0x10...` | Direct function call |
| | | | | | |
| 16 | `0x64f710` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |