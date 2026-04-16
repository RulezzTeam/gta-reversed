# P-code Listing: `FUN_004e7c70`

> **Function:** `FUN_004e7c70` | **Entry:** `0x4e7c70` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008195c0` | `0x8195c0` | — | [method.md](../FUN_008195c0_0x8195c0/method.md) | No |
| `FUN_00819820` | `0x819820` | — | [method.md](../FUN_00819820_0x819820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e7c75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb61d70, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x4e7c77` | **CBRANCH** | `` | `(ram, 0x4e7c92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4e7c7b` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x8195c0, 8), (const, 0x0, 4)` | Direct function call |
| 3 | `0x4e7c7b` | **INDIRECT** | `(ram, 0xb61d70, 1)` | `(ram, 0xb61d70, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x4e7c83` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x4e7c86` | **CBRANCH** | `` | `(ram, 0x4e7c9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4e7c88` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x819820, 8)` | Direct function call |
| 7 | `0x4e7c88` | **INDIRECT** | `(ram, 0xb61d70, 1)` | `(ram, 0xb61d70, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x4e7c8d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x4e7c90` | **CBRANCH** | `` | `(ram, 0x4e7c9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4e7c92` | **COPY** | `(ram, 0xb61d70, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4e7c99` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4e7c9b` | **MULTIEQUAL** | `(ram, 0xb61d70, 1)` | `(ram, 0xb61d70, 1), (ram, 0xb61d70, 1), (ram, 0xb61d70, 1)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x4e7c9b` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x4e7c9d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x4e7ca3` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4e7ca5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 17 | `0x4e7ca5` | **COPY** | `(ram, 0xb61d70, 1)` | `(ram, 0xb61d70, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |