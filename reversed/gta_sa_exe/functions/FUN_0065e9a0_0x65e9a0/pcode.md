# P-code Listing: `FUN_0065e9a0`

> **Function:** `FUN_0065e9a0` | **Entry:** `0x65e9a0` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65e9a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x65e9a7` | **CBRANCH** | `` | `(ram, 0x65ea4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x65e9b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x65e9b4` | **CBRANCH** | `` | `(ram, 0x65ea49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x65e9ba` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 5 | `0x65e9ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x65e9ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x65e9c3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 8 | `0x65e9c3` | **CBRANCH** | `` | `(ram, 0x65ea49, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x65e9cc` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 10 | `0x65e9cc` | **CBRANCH** | `` | `(ram, 0x65ea49, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x65e9ce` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(stack, 0x8, 4), (const, 0x598, 4)` | Integer addition |
| 12 | `0x65e9ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x65e9ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x65e9d7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 15 | `0x65e9d7` | **CBRANCH** | `` | `(ram, 0x65e9de, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x65e9dc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Signed integer less-than (<) |
| 17 | `0x65e9dc` | **CBRANCH** | `` | `(ram, 0x65e9ec, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x65e9e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 19 | `0x65e9e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x65e9ea` | **CBRANCH** | `` | `(ram, 0x65ea49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x65e9ec` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(stack, 0x8, 4), (const, 0x598, 4)` | Integer addition |
| 22 | `0x65e9ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x65e9ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x65e9f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x65e9f5` | **CBRANCH** | `` | `(ram, 0x65ea10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x65ea08` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x11, 4), (const, 0x0, 4), (c...` | Direct function call |
| | | | | | |
| 27 | `0x65ea0f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 28 | `0x65ea10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x65ea13` | **CBRANCH** | `` | `(ram, 0x65ea2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x65ea26` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x12, 4), (const, 0x0, 4), (c...` | Direct function call |
| | | | | | |
| 31 | `0x65ea2d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 32 | `0x65ea2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x65ea31` | **CBRANCH** | `` | `(ram, 0x65ea49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x65ea44` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0x13, 4), (const, 0x0, 4), (c...` | Direct function call |
| | | | | | |
| 35 | `0x65ea4b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |