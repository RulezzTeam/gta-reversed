# P-code Listing: `FUN_014c119b`

> **Function:** `FUN_014c119b` | **Entry:** `0x14c119b` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014c1d4a` | `0x14c1d4a` | — | [method.md](../FUN_014c1d4a_0x14c1d4a/method.md) | No |
| `?` | `(ram, 0x10006048, 4)` | — | — | Yes |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c119b` | **CALL** | `` | `(ram, 0x14c1d4a, 8)` | Direct function call |
| 1 | `0x14c119b` | **INDIRECT** | `(ram, 0x10006048, 4)` | `(ram, 0x10006048, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x14c119b` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x14c11a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10007068, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x14c11a8` | **CBRANCH** | `` | `(ram, 0x14c11b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x14c11ab` | **CALLIND** | `` | `(ram, 0x10006048, 4), (ram, 0x10007068, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x14c11ab` | **INDIRECT** | `(ram, 0x10006048, 4)` | `(ram, 0x10006048, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14c11ab` | **INDIRECT** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x14c11b1` | **COPY** | `(ram, 0x10007068, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x14c11b8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 10 | `0x14c11b8` | **COPY** | `(ram, 0x10006048, 4)` | `(ram, 0x10006048, 4)` | Direct copy/assignment of a value |
| 11 | `0x14c11b8` | **MULTIEQUAL** | `(ram, 0x10006048, 4)` | `(ram, 0x10006048, 4), (ram, 0x10006048, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x14c11b8` | **COPY** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4)` | Direct copy/assignment of a value |
| 13 | `0x14c11b8` | **MULTIEQUAL** | `(ram, 0x10007068, 4)` | `(ram, 0x10007068, 4), (ram, 0x10007068, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |