# P-code Listing: `FUN_007efac0`

> **Function:** `FUN_007efac0` | **Entry:** `0x7efac0` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7efac4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7efac6` | **CBRANCH** | `` | `(ram, 0x7efae6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7efad4` | **INT_ADD** | `(unique, 0x1000000d, 4)` | `(ram, 0xc9c078, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 3 | `0x7efad4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 4 | `0x7efad4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7efad4` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7efad4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7efae2` | **INT_ADD** | `(unique, 0x10000011, 4)` | `(ram, 0xc9c078, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 8 | `0x7efae2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 9 | `0x7efae2` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 10 | `0x7efae2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000011, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7efae5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x7efae5` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 13 | `0x7efae5` | **COPY** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7efaf1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9c078, 4), (const, 0x1c, 4)` | Integer addition |
| 15 | `0x7efaf1` | **INT_ADD** | `(unique, 0x10000001, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 16 | `0x7efaf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 17 | `0x7efaf1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000001, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7efaf5` | **INT_ADD** | `(unique, 0x10000005, 4)` | `(ram, 0xc9c078, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 19 | `0x7efaf5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 20 | `0x7efaf5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7efaf5` | **INDIRECT** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7efaf5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000005, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7efb03` | **INT_ADD** | `(unique, 0x10000009, 4)` | `(ram, 0xc9c078, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 24 | `0x7efb03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 25 | `0x7efb03` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 26 | `0x7efb03` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000009, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7efb06` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 28 | `0x7efb06` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 29 | `0x7efb06` | **COPY** | `(ram, 0xc9c078, 4)` | `(ram, 0xc9c078, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |