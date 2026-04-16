# P-code Listing: `FUN_0065e730`

> **Function:** `FUN_0065e730` | **Entry:** `0x65e730` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_0065e710` | `0x65e710` | — | [method.md](../FUN_0065e710_0x65e710/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65e734` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x65e736` | **CBRANCH** | `` | `(ram, 0x65e7bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x65e73c` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(stack, 0x8, 4), (const, 0x22, 4)` | Integer addition |
| 3 | `0x65e73c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x65e73c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 5 | `0x65e73c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x65e740` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd728, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 7 | `0x65e747` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x65e749` | **CBRANCH** | `` | `(ram, 0x65e786, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x65e74b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 10 | `0x65e74b` | **INDIRECT** | `(ram, 0x8cd728, 2)` | `(ram, 0x8cd728, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x65e74b` | **INDIRECT** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x65e755` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x3ffe, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 13 | `0x65e755` | **CBRANCH** | `` | `(ram, 0x65e774, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x65e75b` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 15 | `0x65e75b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x65e75b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x65e75f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x67, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x65e762` | **CBRANCH** | `` | `(ram, 0x65e76e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x65e764` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x69, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x65e76c` | **CBRANCH** | `` | `(ram, 0x65e7e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x65e76e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x12d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x65e773` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 23 | `0x65e773` | **COPY** | `(ram, 0x8cd728, 2)` | `(ram, 0x8cd728, 2)` | Direct copy/assignment of a value |
| 24 | `0x65e773` | **COPY** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x65e778` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x4, 4)` | Direct function call |
| 26 | `0x65e778` | **INDIRECT** | `(ram, 0x8cd728, 2)` | `(ram, 0x8cd728, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x65e778` | **INDIRECT** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x65e780` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x117, 4)` | Integer addition |
| | | | | | |
| 29 | `0x65e785` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 30 | `0x65e785` | **COPY** | `(ram, 0x8cd728, 2)` | `(ram, 0x8cd728, 2)` | Direct copy/assignment of a value |
| 31 | `0x65e785` | **COPY** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x65e786` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd72c, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x65e78d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x65e78f` | **CBRANCH** | `` | `(ram, 0x65e7bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x65e791` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 36 | `0x65e791` | **INDIRECT** | `(ram, 0x8cd728, 2)` | `(ram, 0x8cd728, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x65e791` | **INDIRECT** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x65e79b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x3ffe, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 39 | `0x65e79b` | **CBRANCH** | `` | `(ram, 0x65e7ab, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x65e7a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x65e710, 8), (stack, 0x4, 4)` | Direct function call |
| 41 | `0x65e7a2` | **INDIRECT** | `(ram, 0x8cd728, 2)` | `(ram, 0x8cd728, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x65e7a2` | **INDIRECT** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x65e7aa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 44 | `0x65e7aa` | **COPY** | `(ram, 0x8cd728, 2)` | `(ram, 0x8cd728, 2)` | Direct copy/assignment of a value |
| 45 | `0x65e7aa` | **COPY** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x65e7af` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x8, 4)` | Direct function call |
| 47 | `0x65e7af` | **INDIRECT** | `(ram, 0x8cd728, 2)` | `(ram, 0x8cd728, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x65e7af` | **INDIRECT** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x65e7b7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x117, 4)` | Integer addition |
| | | | | | |
| 50 | `0x65e7bc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 51 | `0x65e7bc` | **COPY** | `(ram, 0x8cd728, 2)` | `(ram, 0x8cd728, 2)` | Direct copy/assignment of a value |
| 52 | `0x65e7bc` | **COPY** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x65e7bd` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 54 | `0x65e7bd` | **INDIRECT** | `(ram, 0x8cd728, 2)` | `(ram, 0x8cd728, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x65e7bd` | **INDIRECT** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x65e7db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 57 | `0x65e7db` | **INDIRECT** | `(ram, 0x8cd728, 2)` | `(ram, 0x8cd728, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x65e7db` | **INDIRECT** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x65e7e5` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x117, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 60 | `0x65e7e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 61 | `0x65e7e9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 62 | `0x65e7e9` | **COPY** | `(ram, 0x8cd728, 2)` | `(ram, 0x8cd728, 2)` | Direct copy/assignment of a value |
| 63 | `0x65e7e9` | **COPY** | `(ram, 0x8cd728, 2)` | `(ram, 0x8cd728, 2)` | Direct copy/assignment of a value |
| 64 | `0x65e7e9` | **COPY** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2)` | Direct copy/assignment of a value |
| 65 | `0x65e7e9` | **COPY** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2)` | Direct copy/assignment of a value |
| 66 | `0x65e7e9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x12b, 4)` | Direct copy/assignment of a value |
| 67 | `0x65e7e9` | **COPY** | `(ram, 0x8cd728, 2)` | `(ram, 0x8cd728, 2)` | Direct copy/assignment of a value |
| 68 | `0x65e7e9` | **COPY** | `(ram, 0x8cd72c, 2)` | `(ram, 0x8cd72c, 2)` | Direct copy/assignment of a value |
| 69 | `0x65e7e9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_SUB** | Integer subtraction |