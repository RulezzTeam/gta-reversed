# P-code Listing: `FUN_005e7ec0`

> **Function:** `FUN_005e7ec0` | **Entry:** `0x5e7ec0` | **Total ops:** 118

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_005e61f0` | `0x5e61f0` | — | [method.md](../FUN_005e61f0_0x5e61f0/method.md) | No |
| `FUN_00609c80` | `0x609c80` | — | [method.md](../FUN_00609c80_0x609c80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e7ec6` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(register, 0x4, 4), (const, 0x530, 4)` | Integer addition |
| 1 | `0x5e7ec6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5e7ec6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5e7ecc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x5e7ed0` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 5 | `0x5e7ed0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x5e7ed0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5e7ed6` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 8 | `0x5e7ed6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x5e7ed6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5e7ee0` | **CBRANCH** | `` | `(ram, 0x5e7f70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5e7ee6` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(register, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 12 | `0x5e7ee6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 13 | `0x5e7ee6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5e7eec` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 15 | `0x5e7eec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x5e7eec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5e7eef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x5e7ef1` | **CBRANCH** | `` | `(ram, 0x5e7f06, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5e7ef5` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| | | | | | |
| 20 | `0x5e7efa` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 21 | `0x5e7efa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5e7efa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5e7f01` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 24 | `0x5e7f06` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 25 | `0x5e7f06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5e7f06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5e7f09` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 28 | `0x5e7f09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x5e7f09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5e7f0f` | **FLOAT_MULT** | `(unique, 0x10000043, 4)` | `(unique, 0xa900, 4), (const, 0xc0800000, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x5e7f18` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 32 | `0x5e7f18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x5e7f18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5e7f1d` | **FLOAT_MULT** | `(unique, 0x10000063, 4)` | `(unique, 0xa900, 4), (const, 0xc0800000, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x5e7f23` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 36 | `0x5e7f23` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x5e7f23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5e7f26` | **FLOAT_MULT** | `(unique, 0x10000083, 4)` | `(unique, 0xa900, 4), (const, 0xc0800000, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x5e7f48` | **FLOAT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x10000083, 4), (const, 0x40800000, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x5e7f5e` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x10000043, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 41 | `0x5e7f63` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 42 | `0x5e7f63` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x5e7f63` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 44 | `0x5e7f63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 45 | `0x5e7f63` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5e7f6f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 47 | `0x5e7f75` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x5e7f77` | **CBRANCH** | `` | `(ram, 0x5e7f6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x5e7f79` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(register, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 50 | `0x5e7f79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x5e7f79` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5e7f7f` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 53 | `0x5e7f7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x5e7f7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5e7f8b` | **CALL** | `` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 56 | `0x5e7f90` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 57 | `0x5e7f90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x5e7f90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x5e7f93` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(register, 0x4, 4), (const, 0x70c, 4)` | Integer addition |
| 60 | `0x5e7f93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x5e7f93` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5e7f99` | **INT_OR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 63 | `0x5e7f9f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x5e7fa1` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 65 | `0x5e7fa1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 66 | `0x5e7fa1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5e7fa4` | **CBRANCH** | `` | `(ram, 0x5e8009, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x5e7fa6` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 69 | `0x5e7fa6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x5e7fa6` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 71 | `0x5e7fa6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x5e7fad` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 73 | `0x5e7fb0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a8, 4)` | Integer addition |
| 74 | `0x5e7fb0` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 75 | `0x5e7fb0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x5e7fb0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x5e7fbb` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 78 | `0x5e7fbb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x5e7fbb` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 80 | `0x5e7fbb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x5e7fc2` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 82 | `0x5e7fc5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5ac, 4)` | Integer addition |
| 83 | `0x5e7fc5` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 84 | `0x5e7fc5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x5e7fc5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x5e7fd0` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(register, 0x4, 4), (const, 0x70c, 4)` | Integer addition |
| 87 | `0x5e7fd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 88 | `0x5e7fd0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x5e7fd9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 90 | `0x5e7fde` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 91 | `0x5e7fde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x5e7fde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x5e7fe7` | **CALL** | `` | `(ram, 0x5e61f0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 94 | `0x5e7fec` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 95 | `0x5e7fec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 96 | `0x5e7fec` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 97 | `0x5e7fec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x5e7ff3` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(register, 0x4, 4), (const, 0x784, 4)` | Integer addition |
| 99 | `0x5e7ff3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 100 | `0x5e7ff3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x5e7ff9` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 102 | `0x5e7ffc` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x5ac, 4)` | Integer addition |
| 103 | `0x5e7ffc` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 104 | `0x5e7ffc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 105 | `0x5e7ffc` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x5e8003` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(register, 0x4, 4), (const, 0x70c, 4)` | Integer addition |
| 107 | `0x5e8003` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x37, 4)` | Store value to memory address |
| 108 | `0x5e8003` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x5e8009` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(register, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 110 | `0x5e8009` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x5e8009` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x5e800f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x5e8011` | **CBRANCH** | `` | `(ram, 0x5e801c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x5e8013` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x5e8016` | **CBRANCH** | `` | `(ram, 0x5e7f6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x5e8023` | **CALL** | `` | `(ram, 0x609c80, 8)` | Direct function call |
| 117 | `0x5e8023` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_OR** | Bitwise OR |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |