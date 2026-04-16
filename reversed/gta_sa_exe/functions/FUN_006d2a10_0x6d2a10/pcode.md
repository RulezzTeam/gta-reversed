# P-code Listing: `FUN_006d2a10`

> **Function:** `FUN_006d2a10` | **Entry:** `0x6d2a10` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2a15` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| | | | | | |
| 1 | `0x6d2a33` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 2 | `0x6d2a38` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6d2a40` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| 4 | `0x6d2a40` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x6d2a43` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (const, 0x80000007, 4)` | Bitwise AND |
| 6 | `0x6d2a43` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000028, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 7 | `0x6d2a43` | **CAST** | `(unique, 0x10000028, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6d2a49` | **CBRANCH** | `` | `(ram, 0x6d2a50, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x6d2a4b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 10 | `0x6d2a4c` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffff8, 4)` | Bitwise OR |
| | | | | | |
| 11 | `0x6d2a4f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 12 | `0x6d2a50` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x464, 4)` | Integer addition |
| 13 | `0x6d2a50` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 14 | `0x6d2a50` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 15 | `0x6d2a50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 16 | `0x6d2a50` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x6d2a50` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x6d2a57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x6d2a59` | **CBRANCH** | `` | `(ram, 0x6d2a67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x6d2a5b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 21 | `0x6d2a5f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x7, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 22 | `0x6d2a5f` | **CBRANCH** | `` | `(ram, 0x6d2a40, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x6d2a62` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x6d2a66` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 25 | `0x6d2a67` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x464, 4)` | Integer addition |
| 26 | `0x6d2a67` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 27 | `0x6d2a67` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 28 | `0x6d2a67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 29 | `0x6d2a67` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 30 | `0x6d2a67` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x6d2a71` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |