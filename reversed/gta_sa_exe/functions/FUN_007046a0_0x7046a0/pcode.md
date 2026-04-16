# P-code Listing: `FUN_007046a0`

> **Function:** `FUN_007046a0` | **Entry:** `0x7046a0` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007043d0` | `0x7043d0` | — | [method.md](../FUN_007043d0_0x7043d0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7046b5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (ram, 0xc81324, 4)` | Floating-point less-than |
| | | | | | |
| 1 | `0x7046c1` | **COPY** | `(ram, 0xc402d1, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7046c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc402d8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x7046c8` | **CBRANCH** | `` | `(ram, 0x7046cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7046ca` | **CALL** | `` | `(ram, 0x7043d0, 8)` | Direct function call |
| 5 | `0x7046ca` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x7046ca` | **INDIRECT** | `(ram, 0xc402d1, 1)` | `(register, 0x206, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7046ca` | **COPY** | `(ram, 0xc402d1, 1)` | `(ram, 0xc402d1, 1)` | Direct copy/assignment of a value |
| 8 | `0x7046ca` | **INDIRECT** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7046ca` | **COPY** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4)` | Direct copy/assignment of a value |
| 10 | `0x7046ca` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7046ca` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7046cf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 13 | `0x7046cf` | **COPY** | `(ram, 0xc402d1, 1)` | `(ram, 0xc402d1, 1)` | Direct copy/assignment of a value |
| 14 | `0x7046cf` | **COPY** | `(ram, 0xc402d8, 4)` | `(ram, 0xc402d8, 4)` | Direct copy/assignment of a value |
| 15 | `0x7046cf` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |