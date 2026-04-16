# P-code Listing: `FUN_0148bcdc`

> **Function:** `FUN_0148bcdc` | **Entry:** `0x148bcdc` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0148bf1c` | `0x148bf1c` | — | [method.md](../FUN_0148bf1c_0x148bf1c/method.md) | No |
| `?` | `(ram, 0x10011188, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148bcec` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x148bcec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x148bcec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x148bcef` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x148bcfb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x148bcff` | **CBRANCH** | `` | `(ram, 0x148bd03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x148bd12` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x148bf1c, 8), (const, 0x100117ec, 4), (const, 0x0,...` | Direct function call |
| 7 | `0x148bd12` | **INDIRECT** | `(ram, 0x10011188, 4)` | `(ram, 0x10011188, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x148bd1c` | **CALLIND** | `` | `(ram, 0x10011188, 4), (const, 0x0, 4), (const, 0x0, 4), (...` | Indirect (virtual/computed) function call |
| 9 | `0x148bd1c` | **INDIRECT** | `(ram, 0x10011188, 4)` | `(ram, 0x10011188, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x148bd25` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x148bd25` | **MULTIEQUAL** | `(ram, 0x10011188, 4)` | `(ram, 0x10011188, 4), (ram, 0x10011188, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x148bd2a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 13 | `0x148bd2a` | **COPY** | `(ram, 0x10011188, 4)` | `(ram, 0x10011188, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |