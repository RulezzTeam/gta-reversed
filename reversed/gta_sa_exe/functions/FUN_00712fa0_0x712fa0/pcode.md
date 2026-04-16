# P-code Listing: `FUN_00712fa0`

> **Function:** `FUN_00712fa0` | **Entry:** `0x712fa0` | **Total ops:** 19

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
| 0 | `0x712fa6` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xc6aa78, 4)` | Direct function call |
| 1 | `0x712fa6` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x712fa6` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x712fa6` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x712fb2` | **COPY** | `(ram, 0xc6aa78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x712fbc` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xc6aa7c, 4)` | Direct function call |
| 6 | `0x712fbc` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x712fbc` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x712fbc` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x712fc8` | **COPY** | `(ram, 0xc6aa7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x712fd2` | **CALL** | `` | `(ram, 0x7f3820, 8), (ram, 0xc6bfc8, 4)` | Direct function call |
| 11 | `0x712fd2` | **INDIRECT** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x712fd2` | **INDIRECT** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x712fd2` | **INDIRECT** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x712fda` | **COPY** | `(ram, 0xc6bfc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x712fe4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 16 | `0x712fe4` | **COPY** | `(ram, 0xc6aa78, 4)` | `(ram, 0xc6aa78, 4)` | Direct copy/assignment of a value |
| 17 | `0x712fe4` | **COPY** | `(ram, 0xc6aa7c, 4)` | `(ram, 0xc6aa7c, 4)` | Direct copy/assignment of a value |
| 18 | `0x712fe4` | **COPY** | `(ram, 0xc6bfc8, 4)` | `(ram, 0xc6bfc8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |