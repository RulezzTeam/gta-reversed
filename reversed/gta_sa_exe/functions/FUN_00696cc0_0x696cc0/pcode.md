# P-code Listing: `FUN_00696cc0`

> **Function:** `FUN_00696cc0` | **Entry:** `0x696cc0` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00696680` | `0x696680` | — | [method.md](../FUN_00696680_0x696680/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x696cc3` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x696cc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x696cc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x696cc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x696ccb` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 5 | `0x696ccb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x696ccb` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 7 | `0x696ccb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x696cce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x391, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x696cd3` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x392, 4)` | Signed integer less-than (<) |
| 10 | `0x696cd3` | **CBRANCH** | `` | `(ram, 0x696d37, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x696cd5` | **CBRANCH** | `` | `(ram, 0x696d21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x696cd7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x696cdc` | **CBRANCH** | `` | `(ram, 0x696ce9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x696cde` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2cf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x696ce3` | **CBRANCH** | `` | `(ram, 0x696d6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x696ce9` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 17 | `0x696ce9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x696ce9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x696cec` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 20 | `0x696cec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x696cec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x696cf2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000036, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x696cf2` | **INT_AND** | `(unique, 0x10000036, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 24 | `0x696cf7` | **CBRANCH** | `` | `(ram, 0x696d0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x696d03` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x696680, 8), (const, 0x39a, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 26 | `0x696d0a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 27 | `0x696d17` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x696680, 8), (const, 0x391, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 28 | `0x696d1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 29 | `0x696d2d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x696680, 8), (const, 0x516, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 30 | `0x696d34` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 31 | `0x696d37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x39a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x696d3c` | **CBRANCH** | `` | `(ram, 0x696d6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x696d42` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 34 | `0x696d42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x696d42` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x696d48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000062, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x696d48` | **INT_AND** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 38 | `0x696d4e` | **CBRANCH** | `` | `(ram, 0x696d5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x696d55` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x696680, 8), (const, 0x2cf, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 40 | `0x696d5c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 41 | `0x696d64` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x696680, 8), (const, 0xcb, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 42 | `0x696d6b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 43 | `0x696d6e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x696d72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |