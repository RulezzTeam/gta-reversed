# P-code Listing: `FUN_00596890`

> **Function:** `FUN_00596890` | **Entry:** `0x596890` | **Total ops:** 42

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005965e0` | `0x5965e0` | — | [method.md](../FUN_005965e0_0x5965e0/method.md) | No |
| `FUN_00594c10` | `0x594c10` | — | [method.md](../FUN_00594c10_0x594c10/method.md) | No |
| `FUN_00594bf0` | `0x594bf0` | — | [method.md](../FUN_00594bf0_0x594bf0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x596893` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 1 | `0x596893` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x596893` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x596896` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x596898` | **CBRANCH** | `` | `(ram, 0x5968de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x59689f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbb3dc2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x5968a1` | **CBRANCH** | `` | `(ram, 0x5968de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5968a3` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 8 | `0x5968a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5968a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5968a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x5968a8` | **CBRANCH** | `` | `(ram, 0x5968b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5968aa` | **CALL** | `` | `(ram, 0x5965e0, 8)` | Direct function call |
| 13 | `0x5968aa` | **INDIRECT** | `(ram, 0xbb3dc2, 1)` | `(ram, 0xbb3dc2, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x5968af` | **INT_ADD** | `(unique, 0x10000036, 4)` | `(register, 0x4, 4), (const, 0xb9, 4)` | Integer addition |
| 15 | `0x5968af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 16 | `0x5968af` | **INDIRECT** | `(ram, 0xbb3dc2, 1)` | `(ram, 0xbb3dc2, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5968af` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000036, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5968b7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 19 | `0x5968b7` | **COPY** | `(ram, 0xbb3dc2, 1)` | `(ram, 0xbb3dc2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x5968b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x5968ba` | **CBRANCH** | `` | `(ram, 0x5968cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5968be` | **CALL** | `` | `(ram, 0x594c10, 8)` | Direct function call |
| 23 | `0x5968be` | **INDIRECT** | `(ram, 0xbb3dc2, 1)` | `(ram, 0xbb3dc2, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x5968c3` | **INT_ADD** | `(unique, 0x10000032, 4)` | `(register, 0x4, 4), (const, 0xb9, 4)` | Integer addition |
| 25 | `0x5968c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 26 | `0x5968c3` | **INDIRECT** | `(ram, 0xbb3dc2, 1)` | `(ram, 0xbb3dc2, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5968c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000032, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5968cb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 29 | `0x5968cb` | **COPY** | `(ram, 0xbb3dc2, 1)` | `(ram, 0xbb3dc2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5968cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x5968ce` | **CBRANCH** | `` | `(ram, 0x5968d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5968d2` | **CALL** | `` | `(ram, 0x594bf0, 8)` | Direct function call |
| 33 | `0x5968d2` | **INDIRECT** | `(ram, 0xbb3dc2, 1)` | `(ram, 0xbb3dc2, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x5968d7` | **INT_ADD** | `(unique, 0x1000002e, 4)` | `(register, 0x4, 4), (const, 0xb9, 4)` | Integer addition |
| 35 | `0x5968d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 36 | `0x5968d7` | **INDIRECT** | `(ram, 0xbb3dc2, 1)` | `(ram, 0xbb3dc2, 1), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5968d7` | **MULTIEQUAL** | `(ram, 0xbb3dc2, 1)` | `(ram, 0xbb3dc2, 1), (ram, 0xbb3dc2, 1)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5968d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5968de` | **MULTIEQUAL** | `(ram, 0xbb3dc2, 1)` | `(ram, 0xbb3dc2, 1), (ram, 0xbb3dc2, 1), (ram, 0xbb3dc2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x5968df` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 41 | `0x5968df` | **COPY** | `(ram, 0xbb3dc2, 1)` | `(ram, 0xbb3dc2, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |