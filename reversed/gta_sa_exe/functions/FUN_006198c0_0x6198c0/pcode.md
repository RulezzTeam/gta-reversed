# P-code Listing: `FUN_006198c0`

> **Function:** `FUN_006198c0` | **Entry:** `0x6198c0` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_free` | `0x72f430` | — | [method.md](../free_0x72f430/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6198c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc1707c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x6198c9` | **CBRANCH** | `` | `(ram, 0x6198f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6198d0` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(unique, 0x10000029, 4), (const, 0x1c, 4)` | Integer addition |
| 3 | `0x6198d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x6198d0` | **CAST** | `(unique, 0x10000029, 4)` | `(ram, 0xc1707c, 4)` | Type cast without changing bit representation |
| 5 | `0x6198d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6198d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x6198d8` | **CBRANCH** | `` | `(ram, 0x6198e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6198db` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 9 | `0x6198db` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 10 | `0x6198db` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6198db` | **COPY** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4)` | Direct copy/assignment of a value |
| 12 | `0x6198db` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6198db` | **COPY** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x6198e4` | **CALL** | `` | `(ram, 0x72f430, 8), (ram, 0xc1707c, 4)` | Direct function call |
| 15 | `0x6198e4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 16 | `0x6198e4` | **INDIRECT** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6198e4` | **COPY** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4)` | Direct copy/assignment of a value |
| 18 | `0x6198e4` | **INDIRECT** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6198e4` | **COPY** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x6198f3` | **COPY** | `(ram, 0xc1707c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x6198fd` | **COPY** | `(ram, 0xc17080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x619907` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x61990d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 24 | `0x61990d` | **COPY** | `(ram, 0xc1707c, 4)` | `(ram, 0xc1707c, 4)` | Direct copy/assignment of a value |
| 25 | `0x61990d` | **COPY** | `(ram, 0xc17080, 4)` | `(ram, 0xc17080, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |