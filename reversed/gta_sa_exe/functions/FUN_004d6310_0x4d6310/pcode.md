# P-code Listing: `FUN_004d6310`

> **Function:** `FUN_004d6310` | **Entry:** `0x4d6310` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d56f0` | `0x4d56f0` | — | [method.md](../FUN_004d56f0_0x4d56f0/method.md) | No |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d6315` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x4d6315` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4d6315` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4d6319` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d56f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 4 | `0x4d6319` | **INDIRECT** | `(ram, 0xb5f87c, 4)` | `(ram, 0xb5f87c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x4d6321` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x4d6323` | **CBRANCH** | `` | `(ram, 0x4d633c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4d6326` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (register, 0x0, 4)` | Direct function call |
| 8 | `0x4d6326` | **INDIRECT** | `(ram, 0xb5f87c, 4)` | `(ram, 0xb5f87c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x4d6332` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x4d6334` | **CBRANCH** | `` | `(ram, 0x4d633c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4d6336` | **COPY** | `(ram, 0xb5f87c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4d633c` | **MULTIEQUAL** | `(ram, 0xb5f87c, 4)` | `(ram, 0xb5f87c, 4), (ram, 0xb5f87c, 4), (ram, 0xb5f87c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x4d633d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 14 | `0x4d633d` | **COPY** | `(ram, 0xb5f87c, 4)` | `(ram, 0xb5f87c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |