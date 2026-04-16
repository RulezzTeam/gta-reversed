# P-code Listing: `FUN_00573a00`

> **Function:** `FUN_00573a00` | **Entry:** `0x573a00` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00507150` | `0x507150` | — | [method.md](../FUN_00507150_0x507150/method.md) | No |
| `FUN_00507e10` | `0x507e10` | — | [method.md](../FUN_00507e10_0x507e10/method.md) | No |
| `FUN_0057c660` | `0x57c660` | — | [method.md](../FUN_0057c660_0x57c660/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x573a03` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(register, 0x4, 4), (const, 0x52, 4)` | Integer addition |
| 1 | `0x573a03` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x573a03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x573a06` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x573a08` | **CBRANCH** | `` | `(ram, 0x573a4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x573a0f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x507150, 8)` | Direct function call |
| | | | | | |
| 6 | `0x573a14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x573a16` | **CBRANCH** | `` | `(ram, 0x573a4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x573a1c` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(register, 0x4, 4), (const, 0x52, 4)` | Integer addition |
| 9 | `0x573a1c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x573a1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x573a1f` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (stack, 0x4, 1)` | Integer addition |
| | | | | | |
| 12 | `0x573a25` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(register, 0x4, 4), (const, 0x52, 4)` | Integer addition |
| 13 | `0x573a25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 14 | `0x573a25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x573a28` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Signed integer less-than (<) |
| 16 | `0x573a28` | **CBRANCH** | `` | `(ram, 0x573a2e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x573a2a` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(register, 0x4, 4), (const, 0x52, 4)` | Integer addition |
| 18 | `0x573a2a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xd, 1)` | Store value to memory address |
| 19 | `0x573a2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x573a2e` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(register, 0x4, 4), (const, 0x52, 4)` | Integer addition |
| 21 | `0x573a2e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x573a2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x573a32` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xd, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 24 | `0x573a32` | **CBRANCH** | `` | `(ram, 0x573a38, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x573a34` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4), (const, 0x52, 4)` | Integer addition |
| 26 | `0x573a34` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 27 | `0x573a34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x573a3a` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(register, 0x4, 4), (const, 0x52, 4)` | Integer addition |
| 29 | `0x573a3a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x573a3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x573a43` | **CALL** | `` | `(ram, 0x507e10, 8), (unique, 0x17000, 1)` | Direct function call |
| | | | | | |
| 32 | `0x573a4a` | **CALL** | `` | `(ram, 0x57c660, 8)` | Direct function call |
| | | | | | |
| 33 | `0x573a50` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |