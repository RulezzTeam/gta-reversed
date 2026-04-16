# P-code Listing: `FUN_007af471`

> **Function:** `FUN_007af471` | **Entry:** `0x7af471` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007af471` | `0x7af471` | — | [method.md](../FUN_007af471_0x7af471/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7af476` | **BRANCH** | `` | `(ram, 0x7af496, 1)` | Unconditional jump to target address |
| | | | | | |
| 1 | `0x7af478` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 2 | `0x7af478` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7af478` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7af47b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x7af47c` | **CBRANCH** | `` | `(ram, 0x7af4b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7af47e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x7af481` | **CBRANCH** | `` | `(ram, 0x7af493, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7af484` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x7af485` | **CBRANCH** | `` | `(ram, 0x7af4a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7af487` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x7af488` | **CBRANCH** | `` | `(ram, 0x7af49e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7af48b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x7af48c` | **CBRANCH** | `` | `(ram, 0x7af49a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7af48e` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 15 | `0x7af48e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x7af48e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7af491` | **BRANCH** | `` | `(ram, 0x7af496, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x7af493` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 19 | `0x7af493` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x7af493` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7af496` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x7af496` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x7af498` | **CBRANCH** | `` | `(ram, 0x7af478, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7af49e` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 25 | `0x7af49e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x7af49e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7af4a1` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 28 | `0x7af4a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x7af4a1` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 30 | `0x7af4a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7af4a7` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 32 | `0x7af4a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7af4a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7af4aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7af471, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 35 | `0x7af4af` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 36 | `0x7af4af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x7af4af` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 38 | `0x7af4af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7af4b6` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 40 | `0x7af4b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x7af4b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7af4b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7af471, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 43 | `0x7af4be` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 44 | `0x7af4be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x7af4be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7af4c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7af471, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 47 | `0x7af4c8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 48 | `0x7af4cb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x7af4cb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x7af4cb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 51 | `0x7af4cb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x7af4cb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x7af4cc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 54 | `0x7af4cc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 55 | `0x7af4cc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 56 | `0x7af4cc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x7af4cc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |