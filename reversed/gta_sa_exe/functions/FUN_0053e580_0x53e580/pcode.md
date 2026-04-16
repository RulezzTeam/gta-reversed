# P-code Listing: `FUN_0053e580`

> **Function:** `FUN_0053e580` | **Entry:** `0x53e580` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053bc80` | `0x53bc80` | — | [method.md](../FUN_0053bc80_0x53bc80/method.md) | No |
| `FUN_00506db0` | `0x506db0` | — | [method.md](../FUN_00506db0_0x506db0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53e585` | **COPY** | `(ram, 0xb72c68, 2)` | `(const, 0x4e, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x53e58e` | **CALL** | `` | `(ram, 0x53bc80, 8), (unique, 0x10000017, 4)` | Direct function call |
| 2 | `0x53e58e` | **INDIRECT** | `(ram, 0xb72c68, 2)` | `(ram, 0xb72c68, 2), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x53e58e` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x53e58e` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x53e58e` | **COPY** | `(unique, 0x10000017, 4)` | `(const, 0x863b10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x53e59b` | **CALL** | `` | `(ram, 0x506db0, 8)` | Direct function call |
| 7 | `0x53e59b` | **INDIRECT** | `(ram, 0xb72c68, 2)` | `(ram, 0xb72c68, 2), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x53e59b` | **INDIRECT** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x53e59b` | **INDIRECT** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x53e5a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x53e5a7` | **CBRANCH** | `` | `(ram, 0x53e5b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x53e5a9` | **COPY** | `(ram, 0xba67a5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x53e5b0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 14 | `0x53e5b0` | **COPY** | `(ram, 0xb72c68, 2)` | `(ram, 0xb72c68, 2)` | Direct copy/assignment of a value |
| 15 | `0x53e5b0` | **COPY** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1)` | Direct copy/assignment of a value |
| 16 | `0x53e5b0` | **MULTIEQUAL** | `(ram, 0xba67a5, 1)` | `(ram, 0xba67a5, 1), (ram, 0xba67a5, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x53e5b0` | **COPY** | `(ram, 0xba67a8, 1)` | `(ram, 0xba67a8, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |