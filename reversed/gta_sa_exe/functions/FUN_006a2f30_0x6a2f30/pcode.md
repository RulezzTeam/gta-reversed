# P-code Listing: `FUN_006a2f30`

> **Function:** `FUN_006a2f30` | **Entry:** `0x6a2f30` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074dbc0` | `0x74dbc0` | — | [method.md](../FUN_0074dbc0_0x74dbc0/method.md) | No |
| `FUN_007f3820` | `0x7f3820` | — | [method.md](../FUN_007f3820_0x7f3820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a2f34` | **INT_ADD** | `(unique, 0x1000001f, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 1 | `0x6a2f34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6a2f34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6a2f37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x6a2f39` | **CBRANCH** | `` | `(ram, 0x6a2f61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x6a2f43` | **CALL** | `` | `(ram, 0x74dbc0, 8), (unique, 0x17200, 4), (ram, 0xc1bfd8, 4)` | Direct function call |
| 6 | `0x6a2f43` | **INDIRECT** | `(ram, 0xc1bfd8, 4)` | `(ram, 0xc1bfd8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x6a2f4f` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xc1bfd8, 4)` | Direct function call |
| 8 | `0x6a2f4f` | **INDIRECT** | `(ram, 0xc1bfd8, 4)` | `(ram, 0xc1bfd8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x6a2f57` | **COPY** | `(ram, 0xc1bfd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x6a2f61` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 11 | `0x6a2f61` | **COPY** | `(ram, 0xc1bfd8, 4)` | `(ram, 0xc1bfd8, 4)` | Direct copy/assignment of a value |
| 12 | `0x6a2f61` | **MULTIEQUAL** | `(ram, 0xc1bfd8, 4)` | `(ram, 0xc1bfd8, 4), (ram, 0xc1bfd8, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |