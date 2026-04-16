# P-code Listing: `FUN_00d58370`

> **Function:** `FUN_00d58370` | **Entry:** `0xd58370` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01139838` | `0x1139820` | — | [method.md](../thunk_FUN_01139838_0x1139820/method.md) | No |
| `thunk_FUN_01139098` | `0x1139080` | — | [method.md](../thunk_FUN_01139098_0x1139080/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd58373` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1393bfc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0xd5837a` | **CBRANCH** | `` | `(ram, 0xd58380, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0xd5837c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0xd58386` | **CALL** | `` | `(ram, 0x1139820, 8), (ram, 0x1393bfc, 4)` | Direct function call |
| 4 | `0xd58386` | **INDIRECT** | `(ram, 0x1393bfc, 4)` | `(ram, 0x1393bfc, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0xd58392` | **CALL** | `` | `(ram, 0x1139080, 8), (ram, 0x1393bfc, 4)` | Direct function call |
| 6 | `0xd58392` | **INDIRECT** | `(ram, 0x1393bfc, 4)` | `(ram, 0x1393bfc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0xd58397` | **COPY** | `(ram, 0x1393bfc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0xd583a3` | **MULTIEQUAL** | `(ram, 0x1393bfc, 4)` | `(ram, 0x1393bfc, 4), (ram, 0x1393bfc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0xd583a4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 10 | `0xd583a4` | **COPY** | `(ram, 0x1393bfc, 4)` | `(ram, 0x1393bfc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |