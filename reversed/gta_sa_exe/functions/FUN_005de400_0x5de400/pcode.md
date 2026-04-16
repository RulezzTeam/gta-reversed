# P-code Listing: `FUN_005de400`

> **Function:** `FUN_005de400` | **Entry:** `0x5de400` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e8cd0` | `0x5e8cd0` | — | [method.md](../FUN_005e8cd0_0x5e8cd0/method.md) | No |
| `FUN_0073db40` | `0x73db40` | — | [method.md](../FUN_0073db40_0x73db40/method.md) | No |
| `thunk_FUN_004012d0` | `0x5e3960` | — | [method.md](../thunk_FUN_004012d0_0x5e3960/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5de403` | **CALL** | `` | `(ram, 0x5e8cd0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x5de408` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 2 | `0x5de408` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x5de408` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5de40b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 5 | `0x5de40e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000001c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x5de40e` | **INT_AND** | `(unique, 0x1000001c, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x5de410` | **CBRANCH** | `` | `(ram, 0x5de46a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5de412` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(register, 0x4, 4), (const, 0x530, 4)` | Integer addition |
| 9 | `0x5de412` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x5de412` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 11 | `0x5de412` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5de419` | **CBRANCH** | `` | `(ram, 0x5de46a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5de42e` | **CALL** | `` | `(ram, 0x73db40, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 14 | `0x5de433` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(register, 0x4, 4), (const, 0x530, 4)` | Integer addition |
| 15 | `0x5de433` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x5de433` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| 17 | `0x5de433` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5de43a` | **CBRANCH** | `` | `(ram, 0x5de46a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5de44f` | **CALL** | `` | `(ram, 0x73db40, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 20 | `0x5de454` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 21 | `0x5de454` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x5de454` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5de45a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x5de45d` | **CBRANCH** | `` | `(ram, 0x5de46a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5de45f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x13, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x5de460` | **CBRANCH** | `` | `(ram, 0x5de46a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5de465` | **CALL** | `` | `(ram, 0x5e3960, 8)` | Direct function call |
| 28 | `0x5de465` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 29 | `0x5de46b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |