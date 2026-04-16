# P-code Listing: `FUN_0068bad0`

> **Function:** `FUN_0068bad0` | **Entry:** `0x68bad0` | **Total ops:** 75

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e230` | `0x56e230` | — | [method.md](../FUN_0056e230_0x56e230/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005df300` | `0x5df300` | — | [method.md](../FUN_005df300_0x5df300/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_005e6280` | `0x5e6280` | — | [method.md](../FUN_005e6280_0x5e6280/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x68bad3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| | | | | | |
| 1 | `0x68bad8` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 2 | `0x68bad8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x68bad8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x68bae5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 5 | `0x68bae5` | **CBRANCH** | `` | `(ram, 0x68bb03, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x68bae7` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 7 | `0x68bae7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x68bae7` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 9 | `0x68bae7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x68baee` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x68baf1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 12 | `0x68baf1` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 13 | `0x68baf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 14 | `0x68baf1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x68baf8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x68bafa` | **CBRANCH** | `` | `(ram, 0x68bb9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x68bb03` | **CBRANCH** | `` | `(ram, 0x68bbbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 18 | `0x68bb03` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x68bb0b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| | | | | | |
| 20 | `0x68bb10` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(register, 0x0, 4), (const, 0x568, 4)` | Integer addition |
| 21 | `0x68bb10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x68bb10` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x68bb19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x68bb1b` | **CBRANCH** | `` | `(ram, 0x68bbbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x68bb21` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(stack, 0x4, 4), (const, 0x530, 4)` | Integer addition |
| 26 | `0x68bb21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x68bb21` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x31, 4)` | Integer equality comparison (==) |
| 28 | `0x68bb21` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x68bb28` | **CBRANCH** | `` | `(ram, 0x68bbbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x68bb32` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df300, 8), (const, 0x3, 4)` | Direct function call |
| | | | | | |
| 31 | `0x68bb37` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x68bb39` | **CBRANCH** | `` | `(ram, 0x68bb9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x68bb3d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| | | | | | |
| 34 | `0x68bb42` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(register, 0x0, 4), (const, 0x718, 4)` | Integer addition |
| 35 | `0x68bb42` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x68bb42` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 37 | `0x68bb42` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x68bb49` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 39 | `0x68bb4c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 40 | `0x68bb4c` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 41 | `0x68bb4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 42 | `0x68bb4c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x68bb56` | **CALL** | `(unique, 0x100000e9, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 44 | `0x68bb56` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x68bb5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 46 | `0x68bb60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x68bb63` | **CBRANCH** | `` | `(ram, 0x68bb9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x68bb67` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| | | | | | |
| 49 | `0x68bb6c` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(register, 0x0, 4), (const, 0x718, 4)` | Integer addition |
| 50 | `0x68bb6c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x68bb6c` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 52 | `0x68bb6c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x68bb73` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 54 | `0x68bb76` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5a0, 4)` | Integer addition |
| 55 | `0x68bb76` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x7a00, 4), (register, 0x0, 4)` | Integer addition |
| 56 | `0x68bb76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 57 | `0x68bb76` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x68bb80` | **CALL** | `(unique, 0x100000f5, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 59 | `0x68bb80` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x68bb85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x68bb8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x68bb8d` | **CBRANCH** | `` | `(ram, 0x68bb9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x68bb93` | **CALL** | `` | `(ram, 0x5e6280, 8), (const, 0x3, 4)` | Direct function call |
| | | | | | |
| 64 | `0x68bb99` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 65 | `0x68bba0` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df300, 8), (const, 0x19, 4)` | Direct function call |
| | | | | | |
| 66 | `0x68bba5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x68bba9` | **CBRANCH** | `` | `(ram, 0x68bbb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x68bbad` | **CALL** | `` | `(ram, 0x5e6280, 8), (const, 0x19, 4)` | Direct function call |
| | | | | | |
| 69 | `0x68bbb3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 70 | `0x68bbb8` | **CALL** | `` | `(ram, 0x5e6280, 8), (const, 0x16, 4)` | Direct function call |
| | | | | | |
| 71 | `0x68bbbe` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 72 | `0x68bbbe` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 73 | `0x68bbbe` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 74 | `0x68bbbe` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |