# P-code Listing: `FUN_004d5d00`

> **Function:** `FUN_004d5d00` | **Entry:** `0x4d5d00` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005b1720` | `0x5b1720` | — | [method.md](../FUN_005b1720_0x5b1720/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d5d05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb5f84c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4d5d07` | **CBRANCH** | `` | `(ram, 0x4d5d0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4d5d09` | **CALL** | `` | `(ram, 0x5b1720, 8)` | Direct function call |
| 3 | `0x4d5d09` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x4d5d09` | **INDIRECT** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4d5d09` | **COPY** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4d5d0e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 7 | `0x4d5d0e` | **COPY** | `(ram, 0xb5f84c, 4)` | `(ram, 0xb5f84c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |