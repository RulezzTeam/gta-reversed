# P-code Listing: `FUN_00681970`

> **Function:** `FUN_00681970` | **Entry:** `0x681970` | **Total ops:** 17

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x681974` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x681976` | **INT_NOTEQUAL** | `(unique, 0x10000012, 1)` | `(unique, 0x10000013, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x681978` | **CBRANCH** | `` | `(ram, 0x681990, 1), (unique, 0x10000012, 1)` | Conditional branch based on boolean condition |
| 3 | `0x681978` | **MULTIEQUAL** | `(unique, 0x1000000e, 4)` | `(unique, 0x10000017, 4), (unique, 0x1000001b, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x681978` | **MULTIEQUAL** | `(unique, 0x10000013, 4)` | `(unique, 0x1000001f, 4), (unique, 0x10000023, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x681978` | **COPY** | `(unique, 0x10000017, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x681978` | **COPY** | `(unique, 0x1000001f, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x681980` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000013, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x681984` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 9 | `0x681984` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x681984` | **CALLIND** | `(unique, 0x1000002b, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x681984` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| 12 | `0x681984` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x68198b` | **COPY** | `(unique, 0x1000001b, 4)` | `(unique, 0x10000013, 4)` | Direct copy/assignment of a value |
| 14 | `0x68198b` | **COPY** | `(unique, 0x10000023, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x681990` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 16 | `0x681990` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x1000000e, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |