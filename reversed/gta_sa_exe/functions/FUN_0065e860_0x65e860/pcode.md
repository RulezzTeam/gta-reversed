# P-code Listing: `FUN_0065e860`

> **Function:** `FUN_0065e860` | **Entry:** `0x65e860` | **Total ops:** 54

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
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65e865` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 1 | `0x65e865` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x65e865` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x65e86e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 4 | `0x65e86e` | **CBRANCH** | `` | `(ram, 0x65e990, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x65e877` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 6 | `0x65e877` | **CBRANCH** | `` | `(ram, 0x65e990, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x65e882` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(stack, 0x8, 4), (const, 0x598, 4)` | Integer addition |
| 8 | `0x65e882` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x65e882` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x65e88b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 11 | `0x65e88b` | **CBRANCH** | `` | `(ram, 0x65e892, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x65e890` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 13 | `0x65e890` | **CBRANCH** | `` | `(ram, 0x65e8a1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x65e894` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 15 | `0x65e899` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x65e89b` | **CBRANCH** | `` | `(ram, 0x65e98f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x65e8a1` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(stack, 0x8, 4), (const, 0x598, 4)` | Integer addition |
| 18 | `0x65e8a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x65e8a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x65e8a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x65e8aa` | **CBRANCH** | `` | `(ram, 0x65e8c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x65e8bd` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x1, 4), (const, 0x0, 4), (co...` | Direct function call |
| | | | | | |
| 23 | `0x65e8c4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 24 | `0x65e8c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x65e8c8` | **CBRANCH** | `` | `(ram, 0x65e979, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x65e8d0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 27 | `0x65e8d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x65e8d7` | **CBRANCH** | `` | `(ram, 0x65e979, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x65e8dd` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(stack, 0x8, 4), (const, 0x598, 4)` | Integer addition |
| 30 | `0x65e8dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 31 | `0x65e8dd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x65e8e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x65e8e6` | **CBRANCH** | `` | `(ram, 0x65e901, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x65e8f9` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x7, 4), (const, 0x0, 4), (co...` | Direct function call |
| | | | | | |
| 35 | `0x65e900` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 36 | `0x65e901` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x65e904` | **CBRANCH** | `` | `(ram, 0x65e91f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x65e917` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x8, 4), (const, 0x0, 4), (co...` | Direct function call |
| | | | | | |
| 39 | `0x65e91e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 40 | `0x65e91f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x65e922` | **CBRANCH** | `` | `(ram, 0x65e93d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x65e935` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x6, 4), (const, 0x0, 4), (co...` | Direct function call |
| | | | | | |
| 43 | `0x65e93c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 44 | `0x65e93d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x65e940` | **CBRANCH** | `` | `(ram, 0x65e95b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x65e953` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x5, 4), (const, 0x0, 4), (co...` | Direct function call |
| | | | | | |
| 47 | `0x65e95a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 48 | `0x65e95b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x65e95e` | **CBRANCH** | `` | `(ram, 0x65e98f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x65e971` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x3, 4), (const, 0x0, 4), (co...` | Direct function call |
| | | | | | |
| 51 | `0x65e978` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 52 | `0x65e98a` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x4, 4), (const, 0x0, 4), (co...` | Direct function call |
| | | | | | |
| 53 | `0x65e991` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |