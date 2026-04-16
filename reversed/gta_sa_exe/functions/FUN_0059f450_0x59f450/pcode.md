# P-code Listing: `FUN_0059f450`

> **Function:** `FUN_0059f450` | **Entry:** `0x59f450` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005523d0` | `0x5523d0` | — | [method.md](../FUN_005523d0_0x5523d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59f453` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 1 | `0x59f453` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x59f453` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x59f459` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x59f45b` | **CBRANCH** | `` | `(ram, 0x59f4a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x59f45d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb9accc, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x59f463` | **CBRANCH** | `` | `(ram, 0x59f46e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x59f465` | **INT_ADD** | `(unique, 0x1000001d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x59f465` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x59f465` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x59f46e` | **INT_ADD** | `(unique, 0x10000021, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 11 | `0x59f46e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x59f46e` | **MULTIEQUAL** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x59f46e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x59f471` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x59f473` | **CBRANCH** | `` | `(ram, 0x59f47b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x59f475` | **INT_ADD** | `(unique, 0x10000025, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 17 | `0x59f475` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x59f475` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x59f478` | **INT_ADD** | `(unique, 0x10000029, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 20 | `0x59f478` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 21 | `0x59f478` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x59f478` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x59f47b` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 24 | `0x59f47b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x59f47b` | **MULTIEQUAL** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (ram, 0xb9accc, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x59f47b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x59f47e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x59f480` | **CBRANCH** | `` | `(ram, 0x59f488, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x59f482` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 30 | `0x59f482` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x59f482` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x59f485` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 33 | `0x59f485` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 34 | `0x59f485` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x59f485` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x59f488` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 37 | `0x59f488` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x59f488` | **MULTIEQUAL** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (ram, 0xb9accc, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x59f488` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x59f48f` | **CALL** | `` | `(ram, 0x5523d0, 8), (unique, 0x17200, 4)` | Direct function call |
| 41 | `0x59f48f` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x59f497` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 43 | `0x59f497` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 44 | `0x59f497` | **INDIRECT** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x59f497` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x59f4a1` | **MULTIEQUAL** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4), (ram, 0xb9accc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x59f4a2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 48 | `0x59f4a2` | **COPY** | `(ram, 0xb9accc, 4)` | `(ram, 0xb9accc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |