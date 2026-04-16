# P-code Listing: `FUN_0059f180`

> **Function:** `FUN_0059f180` | **Entry:** `0x59f180` | **Total ops:** 43

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c84b0` | `0x4c84b0` | — | [method.md](../FUN_004c84b0_0x4c84b0/method.md) | No |
| `FUN_00534310` | `0x534310` | — | [method.md](../FUN_00534310_0x534310/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59f183` | **INT_ADD** | `(unique, 0x10000029, 4)` | `(register, 0x4, 4), (const, 0x140, 4)` | Integer addition |
| 1 | `0x59f183` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x59f183` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x59f189` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x2000000, 4)` | Bitwise AND |
| 4 | `0x59f189` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x59f18f` | **CBRANCH** | `` | `(ram, 0x59f1f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x59f191` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(register, 0x4, 4), (const, 0x14a, 4)` | Integer addition |
| 7 | `0x59f191` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x59f191` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x59f198` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x59f19c` | **CBRANCH** | `` | `(ram, 0x59f1ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x59f19e` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(register, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 12 | `0x59f19e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x59f19e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 14 | `0x59f19e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x59f1a5` | **CBRANCH** | `` | `(ram, 0x59f1ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x59f1a7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 17 | `0x59f1a7` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 18 | `0x59f1a9` | **CBRANCH** | `` | `(ram, 0x59f1ea, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x59f1ab` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(register, 0x4, 4), (const, 0x16c, 4)` | Integer addition |
| 20 | `0x59f1ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x59f1ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x59f1c3` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4), (const, 0x14f, 4)` | Integer addition |
| 23 | `0x59f1c3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x59f1c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x59f1cb` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(register, 0x4, 4), (const, 0x14e, 4)` | Integer addition |
| 26 | `0x59f1cb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x59f1cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x59f1d4` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(register, 0x4, 4), (const, 0x14d, 4)` | Integer addition |
| 29 | `0x59f1d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x59f1d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x59f1dd` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(register, 0x4, 4), (const, 0x14c, 4)` | Integer addition |
| 32 | `0x59f1dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x59f1dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x59f1e5` | **CALL** | `` | `(ram, 0x4c84b0, 8), (unique, 0x17000, 1), (unique, 0x1700...` | Direct function call |
| 35 | `0x59f1e5` | **INDIRECT** | `(ram, 0xb4e47c, 4)` | `(unique, 0x17200, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x59f1ea` | **MULTIEQUAL** | `(ram, 0xb4e47c, 4)` | `(ram, 0xb4e47c, 4), (ram, 0xb4e47c, 4), (ram, 0xb4e47c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x59f1ed` | **CALL** | `` | `(ram, 0x534310, 8)` | Direct function call |
| 38 | `0x59f1ed` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x59f1ed` | **INDIRECT** | `(ram, 0xb4e47c, 4)` | `(ram, 0xb4e47c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x59f1ed` | **COPY** | `(ram, 0xb4e47c, 4)` | `(ram, 0xb4e47c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x59f1f3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 42 | `0x59f1f3` | **COPY** | `(ram, 0xb4e47c, 4)` | `(ram, 0xb4e47c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |