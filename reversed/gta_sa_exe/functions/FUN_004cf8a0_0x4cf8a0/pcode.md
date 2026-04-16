# P-code Listing: `FUN_004cf8a0`

> **Function:** `FUN_004cf8a0` | **Entry:** `0x4cf8a0` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d41c0` | `0x4d41c0` | — | [method.md](../FUN_004d41c0_0x4d41c0/method.md) | No |
| `FUN_004d1180` | `0x4d1180` | — | [method.md](../FUN_004d1180_0x4d1180/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cf8a5` | **CALL** | `` | `(ram, 0x4d41c0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x4cf8aa` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4cf8af` | **INT_ADD** | `(unique, 0x10000029, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 3 | `0x4cf8af` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x4cf8af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4cf8b3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 6 | `0x4cf8b3` | **CBRANCH** | `` | `(ram, 0x4cf8d7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4cf8c0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x4cf8c5` | **CALL** | `` | `(ram, 0x4d1180, 8)` | Direct function call |
| | | | | | |
| 9 | `0x4cf8ca` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 10 | `0x4cf8ca` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x4cf8ca` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x4cf8ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4cf8ce` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 14 | `0x4cf8d4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 15 | `0x4cf8d4` | **CBRANCH** | `` | `(ram, 0x4cf8c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4cf8d9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |