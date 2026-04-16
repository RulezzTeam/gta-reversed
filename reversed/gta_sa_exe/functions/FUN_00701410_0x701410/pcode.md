# P-code Listing: `FUN_00701410`

> **Function:** `FUN_00701410` | **Entry:** `0x701410` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00735ef0` | `0x735ef0` | — | [method.md](../FUN_00735ef0_0x735ef0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x701415` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc402b9, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x701417` | **CBRANCH** | `` | `(ram, 0x701427, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x70141e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc402b7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x701420` | **CBRANCH** | `` | `(ram, 0x701427, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x701422` | **CALL** | `` | `(ram, 0x735ef0, 8)` | Direct function call |
| 5 | `0x701422` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x701422` | **INDIRECT** | `(ram, 0xc402b7, 1)` | `(ram, 0xc402b7, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x701422` | **COPY** | `(ram, 0xc402b7, 1)` | `(ram, 0xc402b7, 1)` | Direct copy/assignment of a value |
| 8 | `0x701422` | **INDIRECT** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x701422` | **COPY** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x701427` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 11 | `0x701427` | **COPY** | `(ram, 0xc402b7, 1)` | `(ram, 0xc402b7, 1)` | Direct copy/assignment of a value |
| 12 | `0x701427` | **COPY** | `(ram, 0xc402b9, 1)` | `(ram, 0xc402b9, 1)` | Direct copy/assignment of a value |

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