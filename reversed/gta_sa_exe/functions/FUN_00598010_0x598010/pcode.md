# P-code Listing: `FUN_00598010`

> **Function:** `FUN_00598010` | **Entry:** `0x598010` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00595290` | `0x595290` | — | [method.md](../FUN_00595290_0x595290/method.md) | No |
| `FUN_004a8eb0` | `0x4a8eb0` | — | [method.md](../FUN_004a8eb0_0x4a8eb0/method.md) | No |
| `FUN_005911a0` | `0x5911a0` | — | [method.md](../FUN_005911a0_0x5911a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x598015` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(register, 0x4, 4), (const, 0x428c, 4)` | Integer addition |
| 1 | `0x598015` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x598015` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x59801b` | **INT_NOTEQUAL** | `(unique, 0x1000003a, 1)` | `(unique, 0x10000036, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x598023` | **CBRANCH** | `` | `(ram, 0x598033, 1), (unique, 0x1000003a, 1)` | Conditional branch based on boolean condition |
| 5 | `0x598023` | **MULTIEQUAL** | `(unique, 0x10000036, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x598027` | **CALL** | `` | `(ram, 0x595290, 8)` | Direct function call |
| | | | | | |
| 7 | `0x59802c` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(unique, 0x10000036, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x59802c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x59802c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x598035` | **CALL** | `` | `(ram, 0x4a8eb0, 8)` | Direct function call |
| | | | | | |
| 11 | `0x598040` | **CALL** | `` | `(ram, 0x4a8eb0, 8)` | Direct function call |
| | | | | | |
| 12 | `0x59804b` | **CALL** | `` | `(ram, 0x4a8eb0, 8)` | Direct function call |
| | | | | | |
| 13 | `0x598058` | **CALL** | `` | `(ram, 0x5911a0, 8)` | Direct function call |
| 14 | `0x598058` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |