# P-code Listing: `FUN_00827b0c`

> **Function:** `FUN_00827b0c` | **Entry:** `0x827b0c` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0082acbd` | `0x82acbd` | — | [method.md](../FUN_0082acbd_0x82acbd/method.md) | No |
| `?` | `0x8581ec` | — | — | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x827b0c` | **CALL** | `` | `(ram, 0x82acbd, 8)` | Direct function call |
| 1 | `0x827b0c` | **INDIRECT** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x827b16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e3110, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x827b19` | **CBRANCH** | `` | `(ram, 0x827b29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x827b1c` | **CALL** | `` | `(ram, 0x8581ec, 8), (ram, 0x8e3110, 4)` | Direct function call |
| 5 | `0x827b1c` | **INDIRECT** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x827b22` | **COPY** | `(ram, 0x8e3110, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x827b29` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 8 | `0x827b29` | **COPY** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4)` | Direct copy/assignment of a value |
| 9 | `0x827b29` | **MULTIEQUAL** | `(ram, 0x8e3110, 4)` | `(ram, 0x8e3110, 4), (ram, 0x8e3110, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |