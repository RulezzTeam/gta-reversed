# P-code Listing: `FUN_004c87d0`

> **Function:** `FUN_004c87d0` | **Entry:** `0x4c87d0` | **Total ops:** 19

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
| `FUN_007f05a0` | `0x7f05a0` | — | [method.md](../FUN_007f05a0_0x7f05a0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c87d9` | **COPY** | `(ram, 0xb4e6bc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4c87df` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xb4e3ec, 4)` | Direct function call |
| 2 | `0x4c87df` | **INDIRECT** | `(ram, 0xb4e3ec, 4)` | `(ram, 0xb4e3ec, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4c87df` | **INDIRECT** | `(ram, 0xb4e6b8, 4)` | `(ram, 0xb4e6b8, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4c87df` | **INDIRECT** | `(ram, 0xb4e6bc, 1)` | `(ram, 0xb4e6bc, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x4c87ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb4e6b8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x4c87ee` | **COPY** | `(ram, 0xb4e3ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4c87f4` | **CBRANCH** | `` | `(ram, 0x4c87ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4c87f7` | **CALL** | `` | `(ram, 0x7f05a0, 8), (ram, 0xb4e6b8, 4)` | Direct function call |
| 9 | `0x4c87f7` | **INDIRECT** | `(ram, 0xb4e3ec, 4)` | `(ram, 0xb4e3ec, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4c87f7` | **INDIRECT** | `(ram, 0xb4e6b8, 4)` | `(ram, 0xb4e6b8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4c87f7` | **INDIRECT** | `(ram, 0xb4e6bc, 1)` | `(ram, 0xb4e6bc, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x4c87ff` | **COPY** | `(ram, 0xb4e6b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x4c87ff` | **MULTIEQUAL** | `(ram, 0xb4e3ec, 4)` | `(ram, 0xb4e3ec, 4), (ram, 0xb4e3ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4c87ff` | **MULTIEQUAL** | `(ram, 0xb4e6bc, 1)` | `(ram, 0xb4e6bc, 1), (ram, 0xb4e6bc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x4c8806` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 16 | `0x4c8806` | **COPY** | `(ram, 0xb4e3ec, 4)` | `(ram, 0xb4e3ec, 4)` | Direct copy/assignment of a value |
| 17 | `0x4c8806` | **COPY** | `(ram, 0xb4e6b8, 4)` | `(ram, 0xb4e6b8, 4)` | Direct copy/assignment of a value |
| 18 | `0x4c8806` | **COPY** | `(ram, 0xb4e6bc, 1)` | `(ram, 0xb4e6bc, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |