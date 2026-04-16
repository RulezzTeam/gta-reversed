# P-code Listing: `FUN_005d13e0`

> **Function:** `FUN_005d13e0` | **Entry:** `0x5d13e0` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d0dd0` | `0x5d0dd0` | — | [method.md](../FUN_005d0dd0_0x5d0dd0/method.md) | No |
| `FUN_005d13fd` | `0x5d13fd` | — | [method.md](../FUN_005d13fd_0x5d13fd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d13e6` | **COPY** | `(ram, 0xc16efc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5d13ed` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5d0dd0, 8)` | Direct function call |
| 2 | `0x5d13ed` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x5d13f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x5d13f4` | **CBRANCH** | `` | `(const, 0x3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5d13f4` | **CALL** | `` | `(ram, 0x5d13fd, 8)` | Direct function call |
| 6 | `0x5d13f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x5d13f4` | **INDIRECT** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5d13f4` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x5d13fc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 10 | `0x5d13fc` | **COPY** | `(ram, 0xc16efc, 1)` | `(ram, 0xc16efc, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |