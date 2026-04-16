# P-code Listing: `FUN_007012e0`

> **Function:** `FUN_007012e0` | **Entry:** `0x7012e0` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00735f70` | `0x735f70` | — | [method.md](../FUN_00735f70_0x735f70/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7012e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc402b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7012e7` | **CBRANCH** | `` | `(ram, 0x7012f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7012ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc402b7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x7012f0` | **CBRANCH** | `` | `(ram, 0x7012f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7012f2` | **CALL** | `` | `(ram, 0x735f70, 8)` | Direct function call |
| 5 | `0x7012f2` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x7012f2` | **INDIRECT** | `(ram, 0xc402b7, 1)` | `(ram, 0xc402b7, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7012f2` | **COPY** | `(ram, 0xc402b7, 1)` | `(ram, 0xc402b7, 1)` | Direct copy/assignment of a value |
| 8 | `0x7012f2` | **INDIRECT** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7012f2` | **COPY** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7012f7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 11 | `0x7012f7` | **COPY** | `(ram, 0xc402b7, 1)` | `(ram, 0xc402b7, 1)` | Direct copy/assignment of a value |
| 12 | `0x7012f7` | **COPY** | `(ram, 0xc402b8, 1)` | `(ram, 0xc402b8, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |