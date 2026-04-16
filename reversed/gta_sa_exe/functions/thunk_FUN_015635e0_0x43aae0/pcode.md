# P-code Listing: `thunk_FUN_015635e0`

> **Function:** `thunk_FUN_015635e0` | **Entry:** `0x43aae0` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004e3960` | `0x4e3960` | — | [method.md](../FUN_004e3960_0x4e3960/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15635e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969a20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x15635ea` | **CBRANCH** | `` | `(ram, 0x15635f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x15635ec` | **CALL** | `` | `(ram, 0x4e3960, 8)` | Direct function call |
| 3 | `0x15635ec` | **INDIRECT** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x15635ec` | **INDIRECT** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x15635ec` | **INDIRECT** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x15635f1` | **COPY** | `(ram, 0x969a20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x15635f7` | **COPY** | `(ram, 0x9691c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x15635f7` | **MULTIEQUAL** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4), (ram, 0x969a20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x15635fd` | **COPY** | `(ram, 0x9691b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1563604` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 11 | `0x1563604` | **COPY** | `(ram, 0x9691b4, 4)` | `(ram, 0x9691b4, 4)` | Direct copy/assignment of a value |
| 12 | `0x1563604` | **COPY** | `(ram, 0x9691c0, 4)` | `(ram, 0x9691c0, 4)` | Direct copy/assignment of a value |
| 13 | `0x1563604` | **COPY** | `(ram, 0x969a20, 4)` | `(ram, 0x969a20, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |