# P-code Listing: `FUN_004ada90`

> **Function:** `FUN_004ada90` | **Entry:** `0x4ada90` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ada93` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x4ada93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4ada93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4ada96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4ada98` | **CBRANCH** | `` | `(ram, 0x4adad5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4ada9a` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 6 | `0x4ada9a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4ada9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4ada9d` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 9 | `0x4ada9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x4adaa1` | **CBRANCH** | `` | `(ram, 0x4adaac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4adaa3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 12 | `0x4adaa8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x4adaaa` | **CBRANCH** | `` | `(ram, 0x4adad1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4adaac` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 15 | `0x4adaac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x4adaac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4adaaf` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 18 | `0x4adaaf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x4adaaf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4adab2` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 21 | `0x4adab5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x4adab8` | **CBRANCH** | `` | `(ram, 0x4adad5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4adabc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| | | | | | |
| 24 | `0x4adac1` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 25 | `0x4adac1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x4adac1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4adac4` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 28 | `0x4adac4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x4adac4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4adacd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x4adacf` | **CBRANCH** | `` | `(ram, 0x4adad5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4adad1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 33 | `0x4adad1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x4adad4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 35 | `0x4adad4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 36 | `0x4adad5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x4adad8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |