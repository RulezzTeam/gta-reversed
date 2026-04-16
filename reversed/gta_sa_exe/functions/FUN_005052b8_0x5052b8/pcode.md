# P-code Listing: `FUN_005052b8`

> **Function:** `FUN_005052b8` | **Entry:** `0x5052b8` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f2960` | `0x4f2960` | — | [method.md](../FUN_004f2960_0x4f2960/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5052b8` | **COPY** | `(ram, 0x8cc30c, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5052c2` | **CBRANCH** | `` | `(ram, 0x5052ce, 1), (unique, 0x10000010, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5052c2` | **BOOL_NEGATE** | `(unique, 0x10000010, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 3 | `0x5052c9` | **CALL** | `` | `(ram, 0x4f2960, 8)` | Direct function call |
| 4 | `0x5052c9` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5052c9` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x5052ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6bc48, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 7 | `0x5052ce` | **MULTIEQUAL** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (ram, 0x8cc30c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5052ce` | **MULTIEQUAL** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (ram, 0xb6bc48, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x5052d6` | **CBRANCH** | `` | `(ram, 0x5052e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5052dd` | **CALL** | `` | `(ram, 0x4f2960, 8)` | Direct function call |
| 11 | `0x5052dd` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x5052dd` | **INDIRECT** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5052dd` | **COPY** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4)` | Direct copy/assignment of a value |
| 14 | `0x5052dd` | **INDIRECT** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5052dd` | **COPY** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5052e2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 17 | `0x5052e2` | **COPY** | `(ram, 0x8cc30c, 4)` | `(ram, 0x8cc30c, 4)` | Direct copy/assignment of a value |
| 18 | `0x5052e2` | **COPY** | `(ram, 0xb6bc48, 2)` | `(ram, 0xb6bc48, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |