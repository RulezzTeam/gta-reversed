# P-code Listing: `FUN_0062e0a0`

> **Function:** `FUN_0062e0a0` | **Entry:** `0x62e0a0` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005e6580` | `0x5e6580` | — | [method.md](../FUN_005e6580_0x5e6580/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_00628c80` | `0x628c80` | — | [method.md](../FUN_00628c80_0x628c80/method.md) | No |
| `FUN_00628da0` | `0x628da0` | — | [method.md](../FUN_00628da0_0x628da0/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62e0a3` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x62e0a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x62e0a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x62e0a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x62e0a8` | **CBRANCH** | `` | `(ram, 0x62e0b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x62e0aa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x62e0ad` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x62e0b6` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 8 | `0x62e0b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x62e0b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x62e0ba` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 11 | `0x62e0ba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x62e0ba` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 13 | `0x62e0ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x62e0c1` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 15 | `0x62e0c4` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 16 | `0x62e0c4` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 17 | `0x62e0c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 18 | `0x62e0c4` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x62e0cd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e6580, 8)` | Direct function call |
| | | | | | |
| 20 | `0x62e0d4` | **CALL** | `` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 21 | `0x62e0df` | **CALL** | `` | `(ram, 0x628c80, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 22 | `0x62e0e4` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 23 | `0x62e0e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x62e0e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x62e0e7` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 26 | `0x62e0e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x62e0e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x62e0ec` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 29 | `0x62e0ef` | **CBRANCH** | `` | `(ram, 0x62e137, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x62e0f1` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 31 | `0x62e0f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x62e0f1` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise AND |
| 33 | `0x62e0f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x62e0f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x62e0fe` | **CBRANCH** | `` | `(ram, 0x62e127, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x62e100` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 37 | `0x62e100` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x62e100` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x62e103` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x62e105` | **CBRANCH** | `` | `(ram, 0x62e117, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x62e10c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x628da0, 8), (const, 0x387, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 42 | `0x62e114` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 43 | `0x62e11c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x628da0, 8), (const, 0x38b, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 44 | `0x62e124` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 45 | `0x62e12c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x628da0, 8), (const, 0xca, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 46 | `0x62e134` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 47 | `0x62e137` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 48 | `0x62e137` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x62e137` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x62e13a` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 51 | `0x62e13a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x62e13a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x62e13d` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 54 | `0x62e13d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x62e13d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x62e141` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 57 | `0x62e141` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x62e141` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x62e147` | **CALL** | `(unique, 0x100000d1, 10)` | `(ram, 0x53cbe0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 60 | `0x62e147` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000d1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x62e14c` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(stack, 0x4, 4), (const, 0x55c, 4)` | Integer addition |
| 62 | `0x62e14c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 63 | `0x62e14c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 64 | `0x62e14c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x62e15d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x628da0, 8), (const, 0x3fc, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 66 | `0x62e165` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT2FLOAT** | P-code operation |