# P-code Listing: `FUN_00406370`

> **Function:** `FUN_00406370` | **Entry:** `0x406370` | **Total ops:** 71

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x85807c` | — | — | No |
| `?` | `0x858078` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x406375` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e3fe4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x40637e` | **CBRANCH** | `` | `(ram, 0x4063cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x406388` | **CALL** | `` | `(ram, 0x85807c, 8), (ram, 0x8e3fec, 4)` | Direct function call |
| 3 | `0x406388` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x406388` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x406388` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x406388` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x406388` | **INDIRECT** | `(ram, 0x8e4008, 4)` | `(ram, 0x8e4008, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x406388` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x406397` | **CALL** | `` | `(ram, 0x858078, 8), (ram, 0x8e4004, 4)` | Direct function call |
| 10 | `0x406397` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x406397` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x406397` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x406397` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x406397` | **INDIRECT** | `(ram, 0x8e4008, 4)` | `(ram, 0x8e4008, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x406397` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x4063a0` | **CALL** | `` | `(ram, 0x858078, 8), (ram, 0x8e4008, 4)` | Direct function call |
| 17 | `0x4063a0` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4063a0` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4063a0` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4063a0` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4063a0` | **INDIRECT** | `(ram, 0x8e4008, 4)` | `(ram, 0x8e4008, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4063a0` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x4063a7` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4063ab` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x8e4090, 4)` | Signed integer less-than (<) |
| 25 | `0x4063ab` | **CBRANCH** | `` | `(ram, 0x4063ca, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4063ae` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x4063b0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x4063b0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x4063b0` | **MULTIEQUAL** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (ram, 0x8e3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4063b0` | **MULTIEQUAL** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (ram, 0x8e3fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x4063b0` | **MULTIEQUAL** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (ram, 0x8e3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x4063b0` | **MULTIEQUAL** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (ram, 0x8e4004, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4063b0` | **MULTIEQUAL** | `(ram, 0x8e4008, 4)` | `(ram, 0x8e4008, 4), (ram, 0x8e4008, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x4063b0` | **MULTIEQUAL** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (ram, 0x8e4090, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x4063b5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 36 | `0x4063b5` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x7100, 4), (unique, 0x1000007f, 4)` | Integer addition |
| 37 | `0x4063b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 38 | `0x4063b5` | **CAST** | `(unique, 0x1000007f, 4)` | `(ram, 0x8e3ffc, 4)` | Type cast without changing bit representation |
| 39 | `0x4063b5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4063ba` | **CALL** | `` | `(ram, 0x858078, 8), (unique, 0x17200, 4)` | Direct function call |
| 41 | `0x4063ba` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4063ba` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4063ba` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4063ba` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4063ba` | **INDIRECT** | `(ram, 0x8e4008, 4)` | `(ram, 0x8e4008, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4063ba` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x4063c1` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 48 | `0x4063c2` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 49 | `0x4063c7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0x8e4090, 4)` | Signed integer less-than (<) |
| 50 | `0x4063c7` | **CBRANCH** | `` | `(ram, 0x4063b0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x4063cc` | **MULTIEQUAL** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (ram, 0x8e3fe4, 4), (ram, 0x8e3fe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x4063cc` | **MULTIEQUAL** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (ram, 0x8e3fec, 4), (ram, 0x8e3fec, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x4063cc` | **MULTIEQUAL** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (ram, 0x8e3ffc, 4), (ram, 0x8e3ffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x4063cc` | **MULTIEQUAL** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (ram, 0x8e4004, 4), (ram, 0x8e4004, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x4063cc` | **MULTIEQUAL** | `(ram, 0x8e4008, 4)` | `(ram, 0x8e4008, 4), (ram, 0x8e4008, 4), (ram, 0x8e4008, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x4063cc` | **MULTIEQUAL** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (ram, 0x8e4090, 4), (ram, 0x8e4090, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x4063d3` | **CALL** | `` | `(ram, 0x85807c, 8), (ram, 0x8e3ffc, 4)` | Direct function call |
| 58 | `0x4063d3` | **INDIRECT** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4063d3` | **INDIRECT** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4063d3` | **INDIRECT** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4063d3` | **INDIRECT** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4063d3` | **INDIRECT** | `(ram, 0x8e4008, 4)` | `(ram, 0x8e4008, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4063d3` | **INDIRECT** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x4063d6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 65 | `0x4063d6` | **COPY** | `(ram, 0x8e3fe4, 4)` | `(ram, 0x8e3fe4, 4)` | Direct copy/assignment of a value |
| 66 | `0x4063d6` | **COPY** | `(ram, 0x8e3fec, 4)` | `(ram, 0x8e3fec, 4)` | Direct copy/assignment of a value |
| 67 | `0x4063d6` | **COPY** | `(ram, 0x8e3ffc, 4)` | `(ram, 0x8e3ffc, 4)` | Direct copy/assignment of a value |
| 68 | `0x4063d6` | **COPY** | `(ram, 0x8e4004, 4)` | `(ram, 0x8e4004, 4)` | Direct copy/assignment of a value |
| 69 | `0x4063d6` | **COPY** | `(ram, 0x8e4008, 4)` | `(ram, 0x8e4008, 4)` | Direct copy/assignment of a value |
| 70 | `0x4063d6` | **COPY** | `(ram, 0x8e4090, 4)` | `(ram, 0x8e4090, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |