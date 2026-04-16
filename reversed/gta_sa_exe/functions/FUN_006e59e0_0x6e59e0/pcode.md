# P-code Listing: `FUN_006e59e0`

> **Function:** `FUN_006e59e0` | **Entry:** `0x6e59e0` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f3820` | `0x7f3820` | — | [method.md](../FUN_007f3820_0x7f3820/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e59e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc228ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x6e59e7` | **CBRANCH** | `` | `(ram, 0x6e59fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6e59ea` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xc228ac, 4)` | Direct function call |
| 3 | `0x6e59ea` | **INDIRECT** | `(ram, 0xc228ac, 4)` | `(ram, 0xc228ac, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6e59ea` | **INDIRECT** | `(ram, 0xc228b4, 4)` | `(ram, 0xc228b4, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6e59ea` | **INDIRECT** | `(ram, 0xc228bc, 4)` | `(ram, 0xc228bc, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x6e59f2` | **COPY** | `(ram, 0xc228ac, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x6e59fc` | **MULTIEQUAL** | `(ram, 0xc228ac, 4)` | `(ram, 0xc228ac, 4), (ram, 0xc228ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x6e59fc` | **MULTIEQUAL** | `(ram, 0xc228b4, 4)` | `(ram, 0xc228b4, 4), (ram, 0xc228b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x6e59fc` | **MULTIEQUAL** | `(ram, 0xc228bc, 4)` | `(ram, 0xc228bc, 4), (ram, 0xc228bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x6e5a01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc228b4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x6e5a03` | **CBRANCH** | `` | `(ram, 0x6e5a18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6e5a06` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xc228b4, 4)` | Direct function call |
| 13 | `0x6e5a06` | **INDIRECT** | `(ram, 0xc228ac, 4)` | `(ram, 0xc228ac, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6e5a06` | **INDIRECT** | `(ram, 0xc228b4, 4)` | `(ram, 0xc228b4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6e5a06` | **INDIRECT** | `(ram, 0xc228bc, 4)` | `(ram, 0xc228bc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x6e5a0e` | **COPY** | `(ram, 0xc228b4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x6e5a18` | **MULTIEQUAL** | `(ram, 0xc228ac, 4)` | `(ram, 0xc228ac, 4), (ram, 0xc228ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x6e5a18` | **MULTIEQUAL** | `(ram, 0xc228b4, 4)` | `(ram, 0xc228b4, 4), (ram, 0xc228b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x6e5a18` | **MULTIEQUAL** | `(ram, 0xc228bc, 4)` | `(ram, 0xc228bc, 4), (ram, 0xc228bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x6e5a1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc228bc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x6e5a1f` | **CBRANCH** | `` | `(ram, 0x6e5a34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x6e5a22` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xc228bc, 4)` | Direct function call |
| 23 | `0x6e5a22` | **INDIRECT** | `(ram, 0xc228ac, 4)` | `(ram, 0xc228ac, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6e5a22` | **INDIRECT** | `(ram, 0xc228b4, 4)` | `(ram, 0xc228b4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6e5a22` | **INDIRECT** | `(ram, 0xc228bc, 4)` | `(ram, 0xc228bc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x6e5a2a` | **COPY** | `(ram, 0xc228bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x6e5a34` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 28 | `0x6e5a34` | **COPY** | `(ram, 0xc228ac, 4)` | `(ram, 0xc228ac, 4)` | Direct copy/assignment of a value |
| 29 | `0x6e5a34` | **MULTIEQUAL** | `(ram, 0xc228ac, 4)` | `(ram, 0xc228ac, 4), (ram, 0xc228ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x6e5a34` | **COPY** | `(ram, 0xc228b4, 4)` | `(ram, 0xc228b4, 4)` | Direct copy/assignment of a value |
| 31 | `0x6e5a34` | **MULTIEQUAL** | `(ram, 0xc228b4, 4)` | `(ram, 0xc228b4, 4), (ram, 0xc228b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x6e5a34` | **COPY** | `(ram, 0xc228bc, 4)` | `(ram, 0xc228bc, 4)` | Direct copy/assignment of a value |
| 33 | `0x6e5a34` | **MULTIEQUAL** | `(ram, 0xc228bc, 4)` | `(ram, 0xc228bc, 4), (ram, 0xc228bc, 4)` | SSA phi-node: merge values from multiple contro... |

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