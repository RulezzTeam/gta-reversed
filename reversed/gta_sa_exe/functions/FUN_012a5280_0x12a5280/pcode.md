# P-code Listing: `FUN_012a5280`

> **Function:** `FUN_012a5280` | **Entry:** `0x12a5280` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FID_conflict:__time32` | `0x115d0de` | — | [method.md](../FID_conflict_time32_0x115d0de/method.md) | No |
| `FUN_0115d182` | `0x115d182` | — | [method.md](../FUN_0115d182_0x115d182/method.md) | No |
| `FUN_0115d18c` | `0x115d18c` | — | [method.md](../FUN_0115d18c_0x115d18c/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a5283` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422ccc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x12a528a` | **CBRANCH** | `` | `(ram, 0x12a52a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x12a528e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115d0de, 8), (const, 0x0, 4)` | Direct function call |
| 3 | `0x12a528e` | **INDIRECT** | `(ram, 0x1422ccc, 4)` | `(ram, 0x1422ccc, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x12a52a1` | **CALL** | `` | `(ram, 0x115d182, 8), (register, 0x0, 4)` | Direct function call |
| 5 | `0x12a52a1` | **INDIRECT** | `(ram, 0x1422ccc, 4)` | `(register, 0x0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x12a52a9` | **CALL** | `` | `(ram, 0x115d18c, 8)` | Direct function call |
| 7 | `0x12a52a9` | **INDIRECT** | `(ram, 0x1422ccc, 4)` | `(ram, 0x1422ccc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x12a52a9` | **MULTIEQUAL** | `(ram, 0x1422ccc, 4)` | `(ram, 0x1422ccc, 4), (ram, 0x1422ccc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x12a52af` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 10 | `0x12a52af` | **COPY** | `(ram, 0x1422ccc, 4)` | `(ram, 0x1422ccc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |