# P-code Listing: `FUN_004c7470`

> **Function:** `FUN_004c7470` | **Entry:** `0x4c7470` | **Total ops:** 19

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
| 0 | `0x4c7475` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb4e68c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4c7477` | **CBRANCH** | `` | `(ram, 0x4c748c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4c747a` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xb4e68c, 4)` | Direct function call |
| 3 | `0x4c747a` | **INDIRECT** | `(ram, 0xb4e68c, 4)` | `(ram, 0xb4e68c, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4c747a` | **INDIRECT** | `(ram, 0xb4e690, 4)` | `(ram, 0xb4e690, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x4c7482` | **COPY** | `(ram, 0xb4e68c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4c748c` | **MULTIEQUAL** | `(ram, 0xb4e68c, 4)` | `(ram, 0xb4e68c, 4), (ram, 0xb4e68c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x4c748c` | **MULTIEQUAL** | `(ram, 0xb4e690, 4)` | `(ram, 0xb4e690, 4), (ram, 0xb4e690, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x4c7491` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb4e690, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x4c7493` | **CBRANCH** | `` | `(ram, 0x4c74a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4c7496` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xb4e690, 4)` | Direct function call |
| 11 | `0x4c7496` | **INDIRECT** | `(ram, 0xb4e68c, 4)` | `(ram, 0xb4e68c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4c7496` | **INDIRECT** | `(ram, 0xb4e690, 4)` | `(ram, 0xb4e690, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x4c749e` | **COPY** | `(ram, 0xb4e690, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4c74a8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 15 | `0x4c74a8` | **COPY** | `(ram, 0xb4e68c, 4)` | `(ram, 0xb4e68c, 4)` | Direct copy/assignment of a value |
| 16 | `0x4c74a8` | **MULTIEQUAL** | `(ram, 0xb4e68c, 4)` | `(ram, 0xb4e68c, 4), (ram, 0xb4e68c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x4c74a8` | **COPY** | `(ram, 0xb4e690, 4)` | `(ram, 0xb4e690, 4)` | Direct copy/assignment of a value |
| 18 | `0x4c74a8` | **MULTIEQUAL** | `(ram, 0xb4e690, 4)` | `(ram, 0xb4e690, 4), (ram, 0xb4e690, 4)` | SSA phi-node: merge values from multiple contro... |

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