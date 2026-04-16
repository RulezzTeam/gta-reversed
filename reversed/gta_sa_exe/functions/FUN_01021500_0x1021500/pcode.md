# P-code Listing: `FUN_01021500`

> **Function:** `FUN_01021500` | **Entry:** `0x1021500` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01021550` | `0x1021550` | — | [method.md](../FUN_01021550_0x1021550/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1021506` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x13945c4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x102150d` | **CBRANCH** | `` | `(ram, 0x1021543, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x102151d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x13945c4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x1021521` | **CBRANCH** | `` | `(ram, 0x1021532, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1021528` | **CALL** | `` | `(ram, 0x1021550, 8), (const, 0x1, 4)` | Direct function call |
| 5 | `0x1021528` | **INDIRECT** | `(ram, 0x13945c4, 4)` | `(ram, 0x13945c4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x1021530` | **BRANCH** | `` | `(ram, 0x1021539, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x1021539` | **COPY** | `(ram, 0x13945c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1021543` | **MULTIEQUAL** | `(ram, 0x13945c4, 4)` | `(ram, 0x13945c4, 4), (ram, 0x13945c4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x1021546` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 10 | `0x1021546` | **COPY** | `(ram, 0x13945c4, 4)` | `(ram, 0x13945c4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |