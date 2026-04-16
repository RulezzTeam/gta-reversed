# P-code Listing: `FUN_005485f8`

> **Function:** `FUN_005485f8` | **Entry:** `0x5485f8` | **Total ops:** 49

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
| `FUN_005483d0` | `0x5483d0` | — | [method.md](../FUN_005483d0_0x5483d0/method.md) | No |
| `FUN_00542fe0` | `0x542fe0` | — | [method.md](../FUN_00542fe0_0x542fe0/method.md) | No |
| `FUN_00544c40` | `0x544c40` | — | [method.md](../FUN_00544c40_0x544c40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5485f8` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 1 | `0x5485f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5485f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5485fb` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xffffef97, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x548601` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 5 | `0x548603` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x10, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x548605` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 7 | `0x548605` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 4)` | Store value to memory address |
| 8 | `0x548605` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x548608` | **CBRANCH** | `` | `(ram, 0x54866f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x54860a` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(register, 0x18, 4), (const, 0x40, 4)` | Integer addition |
| 11 | `0x54860a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x54860a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x54860d` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xbffffdff, 4)` | Bitwise AND |
| | | | | | |
| 14 | `0x548613` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(register, 0x18, 4), (const, 0xdc, 4)` | Integer addition |
| 15 | `0x548613` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x548619` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(register, 0x18, 4), (const, 0x40, 4)` | Integer addition |
| 17 | `0x548619` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 18 | `0x548619` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x54861c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x54861e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x548620` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(register, 0x18, 4), (const, 0xb9, 4)` | Integer addition |
| 22 | `0x548620` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 23 | `0x548620` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x548627` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(register, 0x18, 4), (const, 0xf8, 4)` | Integer addition |
| 25 | `0x548627` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 26 | `0x548627` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x548630` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(register, 0x18, 4), (const, 0xd8, 4)` | Integer addition |
| 28 | `0x548630` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 29 | `0x548630` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x54863a` | **CBRANCH** | `` | `(ram, 0x548642, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x54863d` | **CALL** | `` | `(ram, 0x571a00, 8), (unique, 0x6800, 4)` | Direct function call |
| | | | | | |
| 32 | `0x548644` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 33 | `0x54864a` | **CALL** | `` | `(ram, 0x5483d0, 8)` | Direct function call |
| | | | | | |
| 34 | `0x54864f` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(register, 0x18, 4), (const, 0xfc, 4)` | Integer addition |
| 35 | `0x54864f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x54864f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x548655` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x548657` | **CBRANCH** | `` | `(ram, 0x54865f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x548659` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(register, 0x18, 4), (const, 0x40, 4)` | Integer addition |
| 40 | `0x548659` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x548659` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 42 | `0x548659` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x548659` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x54865d` | **CBRANCH** | `` | `(ram, 0x54866f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x548661` | **CALL** | `` | `(ram, 0x542fe0, 8)` | Direct function call |
| | | | | | |
| 46 | `0x54866a` | **CALL** | `` | `(ram, 0x544c40, 8)` | Direct function call |
| 47 | `0x54866a` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 48 | `0x548671` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |