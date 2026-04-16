# P-code Listing: `FUN_0044d830`

> **Function:** `FUN_0044d830` | **Entry:** `0x44d830` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44d841` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 1 | `0x44d84a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000028, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 2 | `0x44d84a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x44d84a` | **CAST** | `(unique, 0x10000028, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x44d84d` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 5 | `0x44d84e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x44d855` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (unique, 0x1000002c, 4)` | Signed integer less-than (<) |
| 7 | `0x44d855` | **CBRANCH** | `` | `(ram, 0x44d85c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 8 | `0x44d855` | **CAST** | `(unique, 0x1000002c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x44d857` | **COPY** | `(register, 0x18, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x44d85c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x44d86c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 12 | `0x44d875` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000030, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 13 | `0x44d875` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x44d875` | **CAST** | `(unique, 0x10000030, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x44d878` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 16 | `0x44d879` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x44d87e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (unique, 0x10000034, 4)` | Signed integer less-than (<) |
| 18 | `0x44d87e` | **CBRANCH** | `` | `(ram, 0x44d885, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 19 | `0x44d87e` | **CAST** | `(unique, 0x10000034, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x44d880` | **COPY** | `(register, 0x0, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x44d885` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 22 | `0x44d885` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x6a00, 4)` | Integer addition |
| 23 | `0x44d885` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 24 | `0x44d885` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x44d889` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |