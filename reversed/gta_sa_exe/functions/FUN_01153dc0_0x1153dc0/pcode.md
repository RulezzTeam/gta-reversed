# P-code Listing: `FUN_01153dc0`

> **Function:** `FUN_01153dc0` | **Entry:** `0x1153dc0` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x15579a2, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1153dc3` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x15579a2, 4)` | Indirect (virtual/computed) function call |
| 1 | `0x1153dc3` | **INDIRECT** | `(ram, 0x141c708, 4)` | `(ram, 0x141c708, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1153dc3` | **INDIRECT** | `(ram, 0x15579a2, 4)` | `(ram, 0x15579a2, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x1153dc9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x1153dcb` | **CBRANCH** | `` | `(ram, 0x1153ddb, 1), (unique, 0x1000000d, 1)` | Conditional branch based on boolean condition |
| 5 | `0x1153dcb` | **BOOL_NEGATE** | `(unique, 0x1000000d, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 6 | `0x1153dcd` | **COPY** | `(ram, 0x141c708, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1153dd9` | **BRANCH** | `` | `(ram, 0x1153de0, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x1153de0` | **MULTIEQUAL** | `(ram, 0x141c708, 4)` | `(ram, 0x141c708, 4), (ram, 0x141c708, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1153de0` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1153de1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 11 | `0x1153de1` | **COPY** | `(ram, 0x141c708, 4)` | `(ram, 0x141c708, 4)` | Direct copy/assignment of a value |
| 12 | `0x1153de1` | **COPY** | `(ram, 0x15579a2, 4)` | `(ram, 0x15579a2, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |