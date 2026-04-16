# P-code Listing: `FUN_005e6490`

> **Function:** `FUN_005e6490` | **Entry:** `0x5e6490` | **Total ops:** 61

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_005e61f0` | `0x5e61f0` | — | [method.md](../FUN_005e61f0_0x5e61f0/method.md) | No |
| `FUN_005e5ed0` | `0x5e5ed0` | — | [method.md](../FUN_005e5ed0_0x5e5ed0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e6493` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 1 | `0x5e6493` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5e6493` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5e6499` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x5e649b` | **CBRANCH** | `` | `(ram, 0x5e64a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5e649d` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 6 | `0x5e649d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x5e649d` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffff7ff, 4)` | Bitwise AND |
| 8 | `0x5e649d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 9 | `0x5e649d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5e64a4` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 11 | `0x5e64a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x5e64a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5e64aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x5e64ac` | **CBRANCH** | `` | `(ram, 0x5e64b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5e64ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x5e64b1` | **CBRANCH** | `` | `(ram, 0x5e6507, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5e64b3` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(register, 0x4, 4), (const, 0x70c, 4)` | Integer addition |
| 18 | `0x5e64b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x5e64b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5e64b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x5e64be` | **CBRANCH** | `` | `(ram, 0x5e64e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5e64c1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 23 | `0x5e64c6` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 24 | `0x5e64c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x5e64c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5e64cf` | **CALL** | `` | `(ram, 0x5e61f0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 27 | `0x5e64d4` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(register, 0x4, 4), (const, 0x70c, 4)` | Integer addition |
| 28 | `0x5e64d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x37, 4)` | Store value to memory address |
| 29 | `0x5e64d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5e64df` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 31 | `0x5e64e0` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 32 | `0x5e64e0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x5e64e0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 34 | `0x5e64e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5e64e7` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 36 | `0x5e64ea` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 37 | `0x5e64ea` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 38 | `0x5e64ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 39 | `0x5e64ea` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5e64f2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 41 | `0x5e64f7` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 42 | `0x5e64f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x5e64f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x5e6500` | **CALL** | `` | `(ram, 0x5e5ed0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 45 | `0x5e6506` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 46 | `0x5e6507` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 47 | `0x5e6507` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x5e6507` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 49 | `0x5e6507` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5e650e` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 51 | `0x5e6511` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 52 | `0x5e6511` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 53 | `0x5e6511` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 54 | `0x5e6511` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5e651b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 56 | `0x5e6520` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 57 | `0x5e6520` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x5e6520` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5e6529` | **CALL** | `` | `(ram, 0x5e5ed0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 60 | `0x5e652f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |