# P-code Listing: `FUN_00554fa0`

> **Function:** `FUN_00554fa0` | **Entry:** `0x554fa0` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007357e0` | `0x7357e0` | — | [method.md](../FUN_007357e0_0x7357e0/method.md) | No |
| `FUN_00735c80` | `0x735c80` | — | [method.md](../FUN_00735c80_0x735c80/method.md) | No |
| `FUN_00553e40` | `0x553e40` | — | [method.md](../FUN_00553e40_0x553e40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x554fa3` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 1 | `0x554fa3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x554fa3` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000000, 4)` | Bitwise AND |
| 3 | `0x554fa3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x554fa3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x554faa` | **CBRANCH** | `` | `(ram, 0x554fc3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x554fb7` | **CALL** | `` | `(ram, 0x7357e0, 8), (ram, 0xc17038, 4), (const, 0x3e3851e...` | Direct function call |
| 7 | `0x554fb7` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x554fbf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x554fc2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 10 | `0x554fc2` | **COPY** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x554fc3` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 12 | `0x554fc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x554fc3` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x10000000, 4)` | Bitwise AND |
| 14 | `0x554fc3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x554fc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x554fca` | **CBRANCH** | `` | `(ram, 0x554fdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x554fcc` | **CALL** | `` | `(ram, 0x735c80, 8)` | Direct function call |
| 18 | `0x554fcc` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x554fd2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x553e40, 8)` | Direct function call |
| 20 | `0x554fd2` | **INDIRECT** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x554fdb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 22 | `0x554fdb` | **COPY** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x554fdc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x554fdf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 25 | `0x554fdf` | **COPY** | `(ram, 0xc17038, 4)` | `(ram, 0xc17038, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |