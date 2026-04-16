# P-code Listing: `FUN_004e6dc0`

> **Function:** `FUN_004e6dc0` | **Entry:** `0x4e6dc0` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ef850` | `0x4ef850` | — | [method.md](../FUN_004ef850_0x4ef850/method.md) | No |
| `FUN_004e6c30` | `0x4e6c30` | — | [method.md](../FUN_004e6c30_0x4e6c30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e6dc0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb61d4c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4e6dc8` | **CBRANCH** | `` | `(ram, 0x4e6df7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4e6dce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x4e6dd0` | **COPY** | `(ram, 0xb61cfc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4e6dd7` | **CBRANCH** | `` | `(ram, 0x4e6df7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4e6ddf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb61d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x4e6de1` | **CBRANCH** | `` | `(ram, 0x4e6df2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4e6de3` | **CALL** | `` | `(ram, 0x4ef850, 8)` | Direct function call |
| 8 | `0x4e6de3` | **INDIRECT** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4e6de3` | **INDIRECT** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4e6de3` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x4e6de8` | **COPY** | `(ram, 0xb61d00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4e6df2` | **CALL** | `` | `(ram, 0x4e6c30, 8)` | Direct function call |
| 13 | `0x4e6df2` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x4e6df2` | **INDIRECT** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4e6df2` | **COPY** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1)` | Direct copy/assignment of a value |
| 16 | `0x4e6df2` | **MULTIEQUAL** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (ram, 0xb61cfc, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x4e6df2` | **INDIRECT** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4e6df2` | **COPY** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4)` | Direct copy/assignment of a value |
| 19 | `0x4e6df2` | **MULTIEQUAL** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4), (ram, 0xb61d00, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x4e6df2` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4e6df2` | **COPY** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2)` | Direct copy/assignment of a value |
| 22 | `0x4e6df2` | **MULTIEQUAL** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (ram, 0xb61d4c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x4e6df7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 24 | `0x4e6df7` | **COPY** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1)` | Direct copy/assignment of a value |
| 25 | `0x4e6df7` | **MULTIEQUAL** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (ram, 0xb61cfc, 1)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x4e6df7` | **COPY** | `(ram, 0xb61d00, 4)` | `(ram, 0xb61d00, 4)` | Direct copy/assignment of a value |
| 27 | `0x4e6df7` | **COPY** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |