# P-code Listing: `FUN_004ad070`

> **Function:** `FUN_004ad070` | **Entry:** `0x4ad070` | **Total ops:** 97

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_005e0170` | `0x5e0170` | — | [method.md](../FUN_005e0170_0x5e0170/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_004b8cc0` | `0x4b8cc0` | — | [method.md](../FUN_004b8cc0_0x4b8cc0/method.md) | No |
| `FUN_004b8ca0` | `0x4b8ca0` | — | [method.md](../FUN_004b8ca0_0x4b8ca0/method.md) | No |
| `FUN_00681740` | `0x681740` | — | [method.md](../FUN_00681740_0x681740/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ad07d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x4ad082` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x4ad084` | **CBRANCH** | `` | `(ram, 0x4ad090, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4ad087` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x4ad087` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x4ad087` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4ad08d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 7 | `0x4ad08d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 8 | `0x4ad08d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 9 | `0x4ad092` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5e0170, 8)` | Direct function call |
| | | | | | |
| 10 | `0x4ad097` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x4ad099` | **CBRANCH** | `` | `(ram, 0x4ad086, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4ad09b` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 13 | `0x4ad09b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x4ad09b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| 15 | `0x4ad09b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4ad0a0` | **CBRANCH** | `` | `(ram, 0x4ad086, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4ad0a2` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 18 | `0x4ad0a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x4ad0a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4ad0ad` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3f34fdf4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 21 | `0x4ad0b0` | **CBRANCH** | `` | `(ram, 0x4ad0be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4ad0b2` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 23 | `0x4ad0b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x4ad0b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x4ad0b5` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 26 | `0x4ad0b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x4ad0b5` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x400000, 4)` | Bitwise AND |
| 28 | `0x4ad0b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 29 | `0x4ad0b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4ad0bc` | **CBRANCH** | `` | `(ram, 0x4ad086, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4ad0be` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 32 | `0x4ad0be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x4ad0be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4ad0c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x4ad0c6` | **CBRANCH** | `` | `(ram, 0x4ad086, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x4ad0c8` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 37 | `0x4ad0c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4ad0cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x4ad0cd` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 40 | `0x4ad0cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x4ad0cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4ad0eb` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| | | | | | |
| 43 | `0x4ad0f4` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 44 | `0x4ad0f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x4ad0f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4ad0f7` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 47 | `0x4ad0f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x4ad0f7` | **FLOAT_MULT** | `(unique, 0x1000005f, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 49 | `0x4ad0f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4ad0fa` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 51 | `0x4ad0fa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4ad101` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 53 | `0x4ad101` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x4ad101` | **FLOAT_MULT** | `(unique, 0x1000008b, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 55 | `0x4ad101` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4ad104` | **FLOAT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x1000008b, 4), (unique, 0x1000005f, 4)` | Floating-point addition |
| | | | | | |
| 57 | `0x4ad10a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 58 | `0x4ad10a` | **FLOAT_MULT** | `(unique, 0x1000007f, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x4ad10c` | **FLOAT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0x1000007f, 4), (unique, 0x10000067, 4)` | Floating-point addition |
| | | | | | |
| 60 | `0x4ad11d` | **CBRANCH** | `` | `(ram, 0x4ad086, 1), (unique, 0x10000132, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4ad11d` | **FLOAT_LESSEQUAL** | `(unique, 0x10000132, 1)` | `(unique, 0x10000073, 4), (const, 0xbed81062, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 62 | `0x4ad12c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8cc0, 8)` | Direct function call |
| | | | | | |
| 63 | `0x4ad131` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x4ad134` | **CBRANCH** | `` | `(ram, 0x4ad161, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x4ad13f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8ca0, 8)` | Direct function call |
| | | | | | |
| 66 | `0x4ad144` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 67 | `0x4ad144` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x4ad144` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x4ad147` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 70 | `0x4ad147` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x4ad147` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 72 | `0x4ad147` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x4ad14a` | **CBRANCH** | `` | `(ram, 0x4ad161, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x4ad158` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xbf000000, 4), (unique, 0x10000073, 4)` | Floating-point less-than |
| | | | | | |
| 75 | `0x4ad15b` | **CBRANCH** | `` | `(ram, 0x4ad086, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x4ad16a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8cc0, 8)` | Direct function call |
| | | | | | |
| 77 | `0x4ad16f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x4ad172` | **CBRANCH** | `` | `(ram, 0x4ad19f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x4ad17d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8ca0, 8)` | Direct function call |
| | | | | | |
| 80 | `0x4ad182` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 81 | `0x4ad182` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x4ad182` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x4ad185` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 84 | `0x4ad185` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x4ad185` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 86 | `0x4ad185` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x4ad188` | **CBRANCH** | `` | `(ram, 0x4ad19f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x4ad196` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xbf000000, 4), (unique, 0x10000073, 4)` | Floating-point less-than |
| | | | | | |
| 89 | `0x4ad199` | **CBRANCH** | `` | `(ram, 0x4ad086, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x4ad1ad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681740, 8), (const, 0x10b, 4)` | Direct function call |
| | | | | | |
| 91 | `0x4ad1b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 92 | `0x4ad1b4` | **CBRANCH** | `` | `(ram, 0x4ad086, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x4ad1c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4b8cc0, 8)` | Direct function call |
| | | | | | |
| 94 | `0x4ad1c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x4ad1cc` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x4ad1d3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_AND** | Bitwise AND |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |