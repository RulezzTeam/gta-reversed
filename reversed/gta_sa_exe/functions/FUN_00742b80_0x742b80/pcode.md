# P-code Listing: `FUN_00742b80`

> **Function:** `FUN_00742b80` | **Entry:** `0x742b80` | **Total ops:** 19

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
| 0 | `0x742b86` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xc8a814, 4)` | Direct function call |
| 1 | `0x742b86` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x742b86` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x742b86` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x742b92` | **COPY** | `(ram, 0xc8a814, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x742b9c` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xc8a810, 4)` | Direct function call |
| 6 | `0x742b9c` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x742b9c` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x742b9c` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x742ba8` | **COPY** | `(ram, 0xc8a810, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x742bb2` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xc8a818, 4)` | Direct function call |
| 11 | `0x742bb2` | **INDIRECT** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x742bb2` | **INDIRECT** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x742bb2` | **INDIRECT** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x742bba` | **COPY** | `(ram, 0xc8a818, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x742bc4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 16 | `0x742bc4` | **COPY** | `(ram, 0xc8a810, 4)` | `(ram, 0xc8a810, 4)` | Direct copy/assignment of a value |
| 17 | `0x742bc4` | **COPY** | `(ram, 0xc8a814, 4)` | `(ram, 0xc8a814, 4)` | Direct copy/assignment of a value |
| 18 | `0x742bc4` | **COPY** | `(ram, 0xc8a818, 4)` | `(ram, 0xc8a818, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |