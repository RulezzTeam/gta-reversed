# P-code Listing: `FUN_004f4f70`

> **Function:** `FUN_004f4f70` | **Entry:** `0x4f4f70` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f4f72` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4), (const, 0xde, 4)` | Integer addition |
| 1 | `0x4f4f72` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4f4f72` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4f4f81` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2)` | Direct function call |
| 4 | `0x4f4f81` | **INDIRECT** | `(ram, 0x4a, 2)` | `(ram, 0x4a, 2), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4f4f81` | **INDIRECT** | `(ram, 0x61, 1)` | `(ram, 0x61, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4f4f81` | **INDIRECT** | `(ram, 0x68, 4)` | `(ram, 0x68, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4f4f81` | **INDIRECT** | `(ram, 0x6e, 1)` | `(ram, 0x6e, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x4f4f86` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x4f4f88` | **CBRANCH** | `` | `(ram, 0x4f4fb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4f4f93` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(ram, 0x4a, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 11 | `0x4f4f93` | **CBRANCH** | `` | `(ram, 0x4f4fb8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4f4f98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x61, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x4f4f9a` | **CBRANCH** | `` | `(ram, 0x4f4fb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4f4faa` | **CBRANCH** | `` | `(ram, 0x4f4fb8, 1), (unique, 0x10000038, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4f4faa` | **FLOAT_LESSEQUAL** | `(unique, 0x10000038, 1)` | `(ram, 0x68, 4), (const, 0x40a00000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 16 | `0x4f4faf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x6e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x4f4fb1` | **CBRANCH** | `` | `(ram, 0x4f4fb8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4f4fb3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4f4fb5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 20 | `0x4f4fb5` | **COPY** | `(ram, 0x4a, 2)` | `(ram, 0x4a, 2)` | Direct copy/assignment of a value |
| 21 | `0x4f4fb5` | **COPY** | `(ram, 0x61, 1)` | `(ram, 0x61, 1)` | Direct copy/assignment of a value |
| 22 | `0x4f4fb5` | **COPY** | `(ram, 0x68, 4)` | `(ram, 0x68, 4)` | Direct copy/assignment of a value |
| 23 | `0x4f4fb5` | **COPY** | `(ram, 0x6e, 1)` | `(ram, 0x6e, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4f4fb8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x4f4fba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 26 | `0x4f4fba` | **COPY** | `(ram, 0x4a, 2)` | `(ram, 0x4a, 2)` | Direct copy/assignment of a value |
| 27 | `0x4f4fba` | **COPY** | `(ram, 0x61, 1)` | `(ram, 0x61, 1)` | Direct copy/assignment of a value |
| 28 | `0x4f4fba` | **COPY** | `(ram, 0x68, 4)` | `(ram, 0x68, 4)` | Direct copy/assignment of a value |
| 29 | `0x4f4fba` | **COPY** | `(ram, 0x6e, 1)` | `(ram, 0x6e, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |