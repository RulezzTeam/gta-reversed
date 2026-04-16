# P-code Listing: `FUN_00654290`

> **Function:** `FUN_00654290` | **Entry:** `0x654290` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x654293` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 1 | `0x654293` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x654293` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x654296` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x654299` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 5 | `0x654299` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x65429c` | **CBRANCH** | `` | `(ram, 0x6542a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x65429f` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 8 | `0x6542a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 9 | `0x6542ab` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 10 | `0x6542b0` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 11 | `0x6542b0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x6542b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6542b7` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Integer addition |
| 14 | `0x6542b7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x6542b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6542ba` | **INT_XOR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (stack, 0x8, 1)` | Bitwise exclusive OR |
| | | | | | |
| 17 | `0x6542bc` | **INT_ADD** | `(unique, 0x10000033, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 18 | `0x6542bc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x6542bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6542bf` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 21 | `0x6542c1` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| | | | | | |
| 22 | `0x6542c3` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 23 | `0x6542c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 24 | `0x6542c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6542c6` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 26 | `0x6542c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x6542c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6542c9` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise OR |
| | | | | | |
| 29 | `0x6542cc` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Integer addition |
| 30 | `0x6542cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 31 | `0x6542cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x6542d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 33 | `0x6542d7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |