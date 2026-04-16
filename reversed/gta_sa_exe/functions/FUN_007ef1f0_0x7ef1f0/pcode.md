# P-code Listing: `FUN_007ef1f0`

> **Function:** `FUN_007ef1f0` | **Entry:** `0x7ef1f0` | **Total ops:** 178

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f17e0` | `0x7f17e0` | — | [method.md](../FUN_007f17e0_0x7f17e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ef1f8` | **INT_ADD** | `(unique, 0x100002fd, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 1 | `0x7ef1f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7ef1f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7ef1fb` | **INT_ADD** | `(unique, 0x10000301, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x7ef1fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7ef1fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000301, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7ef1fe` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 7 | `0x7ef1fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7ef201` | **FLOAT_MULT** | `(unique, 0x10000011, 4)` | `(unique, 0xa900, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x7ef207` | **INT_ADD** | `(unique, 0x10000309, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 10 | `0x7ef207` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7ef20c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 12 | `0x7ef20c` | **FLOAT_MULT** | `(unique, 0x10000051, 4)` | `(unique, 0x10000011, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x7ef20e` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 14 | `0x7ef20e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x7ef20e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7ef211` | **FLOAT_MULT** | `(unique, 0x10000021, 4)` | `(unique, 0xa900, 4), (unique, 0x10000011, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x7ef217` | **INT_ADD** | `(unique, 0x10000311, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 18 | `0x7ef217` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x7ef217` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000311, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7ef21a` | **FLOAT_MULT** | `(unique, 0x1000002d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000011, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x7ef220` | **INT_ADD** | `(unique, 0x10000315, 4)` | `(stack, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 22 | `0x7ef220` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x7ef220` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000315, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7ef223` | **FLOAT_MULT** | `(unique, 0x10000039, 4)` | `(unique, 0xa900, 4), (unique, 0x10000011, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x7ef225` | **FLOAT_NEG** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000039, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 26 | `0x7ef22b` | **INT_ADD** | `(unique, 0x10000319, 4)` | `(unique, 0x17200, 4), (const, 0x70, 4)` | Integer addition |
| 27 | `0x7ef22b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x7ef22b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000319, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7ef22e` | **FLOAT_MULT** | `(unique, 0x10000151, 4)` | `(unique, 0xa900, 4), (unique, 0x1000003d, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x7ef232` | **FLOAT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x10000151, 4), (unique, 0x10000051, 4)` | Floating-point addition |
| | | | | | |
| 31 | `0x7ef238` | **INT_ADD** | `(unique, 0x1000031d, 4)` | `(unique, 0x17200, 4), (const, 0x74, 4)` | Integer addition |
| 32 | `0x7ef238` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7ef238` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7ef23b` | **FLOAT_MULT** | `(unique, 0x10000139, 4)` | `(unique, 0xa900, 4), (unique, 0x1000003d, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x7ef23f` | **FLOAT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x10000139, 4), (unique, 0x10000021, 4)` | Floating-point addition |
| | | | | | |
| 36 | `0x7ef243` | **INT_ADD** | `(unique, 0x10000321, 4)` | `(unique, 0x17200, 4), (const, 0x78, 4)` | Integer addition |
| 37 | `0x7ef243` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x7ef243` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000321, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7ef246` | **FLOAT_MULT** | `(unique, 0x100000f9, 4)` | `(unique, 0xa900, 4), (unique, 0x1000003d, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x7ef24a` | **FLOAT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x100000f9, 4), (unique, 0x1000002d, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x7ef250` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| | | | | | |
| 42 | `0x7ef254` | **INT_ADD** | `(unique, 0x10000325, 4)` | `(stack, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 43 | `0x7ef254` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 44 | `0x7ef254` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000325, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7ef257` | **INT_ADD** | `(unique, 0x10000329, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 46 | `0x7ef257` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 47 | `0x7ef257` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000329, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7ef25a` | **INT_ADD** | `(unique, 0x1000032d, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Integer addition |
| 49 | `0x7ef25a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x7ef25a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7ef25d` | **FLOAT_MULT** | `(unique, 0x100000a1, 4)` | `(unique, 0xa900, 4), (unique, 0x10000071, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x7ef25f` | **INT_ADD** | `(unique, 0x10000331, 4)` | `(unique, 0x17200, 4), (const, 0x84, 4)` | Integer addition |
| 53 | `0x7ef25f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x7ef25f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000331, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7ef262` | **FLOAT_MULT** | `(unique, 0x10000109, 4)` | `(unique, 0xa900, 4), (unique, 0x10000131, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x7ef264` | **FLOAT_ADD** | `(unique, 0x100000a9, 4)` | `(unique, 0x10000109, 4), (unique, 0x100000a1, 4)` | Floating-point addition |
| | | | | | |
| 57 | `0x7ef266` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(unique, 0x17200, 4), (const, 0x88, 4)` | Integer addition |
| 58 | `0x7ef266` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x7ef266` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7ef269` | **FLOAT_MULT** | `(unique, 0x100000cd, 4)` | `(unique, 0xa900, 4), (unique, 0x100000f1, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x7ef26b` | **FLOAT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000cd, 4), (unique, 0x100000a9, 4)` | Floating-point addition |
| | | | | | |
| 62 | `0x7ef26d` | **FLOAT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000b5, 4), (unique, 0x1000003d, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x7ef271` | **FLOAT_SUB** | `(unique, 0x100000c1, 4)` | `(const, 0x3f000000, 4), (unique, 0x100000bd, 4)` | Floating-point subtraction |
| | | | | | |
| 64 | `0x7ef277` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(stack, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 65 | `0x7ef277` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 66 | `0x7ef277` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7ef280` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(stack, 0x4, 4), (const, 0x74, 4)` | Integer addition |
| 68 | `0x7ef280` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x7ef280` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7ef283` | **FLOAT_MULT** | `(unique, 0x10000169, 4)` | `(unique, 0xa900, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x7ef289` | **INT_ADD** | `(unique, 0x10000341, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 72 | `0x7ef289` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x7ef289` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x7ef28c` | **FLOAT_MULT** | `(unique, 0x10000171, 4)` | `(unique, 0xa900, 4), (unique, 0x10000169, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x7ef28e` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 76 | `0x7ef28e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x7ef28e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x7ef291` | **FLOAT_MULT** | `(unique, 0x10000179, 4)` | `(unique, 0xa900, 4), (unique, 0x10000169, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x7ef297` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 80 | `0x7ef297` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x7ef297` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7ef29a` | **FLOAT_MULT** | `(unique, 0x10000185, 4)` | `(unique, 0xa900, 4), (unique, 0x10000169, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x7ef2a0` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(stack, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 84 | `0x7ef2a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x7ef2a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7ef2a3` | **FLOAT_MULT** | `(unique, 0x10000191, 4)` | `(unique, 0xa900, 4), (unique, 0x10000169, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x7ef2a9` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(unique, 0x17200, 4), (const, 0x70, 4)` | Integer addition |
| 88 | `0x7ef2a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x7ef2a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x7ef2ac` | **FLOAT_MULT** | `(unique, 0x1000029d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000191, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x7ef2b0` | **FLOAT_ADD** | `(unique, 0x100001bd, 4)` | `(unique, 0x1000029d, 4), (unique, 0x10000171, 4)` | Floating-point addition |
| | | | | | |
| 92 | `0x7ef2b6` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(unique, 0x17200, 4), (const, 0x74, 4)` | Integer addition |
| 93 | `0x7ef2b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x7ef2b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x7ef2b9` | **FLOAT_MULT** | `(unique, 0x10000285, 4)` | `(unique, 0xa900, 4), (unique, 0x10000191, 4)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x7ef2bd` | **FLOAT_ADD** | `(unique, 0x1000027d, 4)` | `(unique, 0x10000285, 4), (unique, 0x10000179, 4)` | Floating-point addition |
| | | | | | |
| 97 | `0x7ef2c1` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(unique, 0x17200, 4), (const, 0x78, 4)` | Integer addition |
| 98 | `0x7ef2c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x7ef2c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x7ef2c4` | **FLOAT_MULT** | `(unique, 0x10000245, 4)` | `(unique, 0xa900, 4), (unique, 0x10000191, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x7ef2c8` | **FLOAT_ADD** | `(unique, 0x1000023d, 4)` | `(unique, 0x10000245, 4), (unique, 0x10000185, 4)` | Floating-point addition |
| | | | | | |
| 102 | `0x7ef2ce` | **INT_ADD** | `(unique, 0x1000035d, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 103 | `0x7ef2ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 104 | `0x7ef2ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x7ef2d3` | **INT_ADD** | `(unique, 0x10000361, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 106 | `0x7ef2d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 107 | `0x7ef2d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x7ef2d6` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 109 | `0x7ef2d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 110 | `0x7ef2d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7ef2d9` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Integer addition |
| 112 | `0x7ef2d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x7ef2d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7ef2dc` | **FLOAT_MULT** | `(unique, 0x100001ed, 4)` | `(unique, 0xa900, 4), (unique, 0x100001bd, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x7ef2de` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(unique, 0x17200, 4), (const, 0x84, 4)` | Integer addition |
| 116 | `0x7ef2de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x7ef2de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x7ef2e1` | **FLOAT_MULT** | `(unique, 0x10000255, 4)` | `(unique, 0xa900, 4), (unique, 0x1000027d, 4)` | Floating-point multiplication |
| | | | | | |
| 119 | `0x7ef2e3` | **FLOAT_ADD** | `(unique, 0x100001f5, 4)` | `(unique, 0x10000255, 4), (unique, 0x100001ed, 4)` | Floating-point addition |
| | | | | | |
| 120 | `0x7ef2e5` | **INT_ADD** | `(unique, 0x10000371, 4)` | `(unique, 0x17200, 4), (const, 0x88, 4)` | Integer addition |
| 121 | `0x7ef2e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x7ef2e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000371, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x7ef2e8` | **FLOAT_MULT** | `(unique, 0x10000219, 4)` | `(unique, 0xa900, 4), (unique, 0x1000023d, 4)` | Floating-point multiplication |
| | | | | | |
| 124 | `0x7ef2ea` | **FLOAT_ADD** | `(unique, 0x10000201, 4)` | `(unique, 0x10000219, 4), (unique, 0x100001f5, 4)` | Floating-point addition |
| | | | | | |
| 125 | `0x7ef2ec` | **FLOAT_ADD** | `(unique, 0x10000209, 4)` | `(unique, 0x10000201, 4), (unique, 0x10000191, 4)` | Floating-point addition |
| | | | | | |
| 126 | `0x7ef2f0` | **FLOAT_SUB** | `(unique, 0x1000020d, 4)` | `(const, 0x3f000000, 4), (unique, 0x10000209, 4)` | Floating-point subtraction |
| | | | | | |
| 127 | `0x7ef2f6` | **INT_ADD** | `(unique, 0x10000375, 4)` | `(stack, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 128 | `0x7ef2f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 129 | `0x7ef2f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000375, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x7ef2f9` | **INT_ADD** | `(unique, 0x10000379, 4)` | `(unique, 0x17200, 4), (const, 0x70, 4)` | Integer addition |
| 131 | `0x7ef2f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x7ef2f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000379, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x7ef2fe` | **INT_ADD** | `(unique, 0x1000037d, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 134 | `0x7ef2fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 135 | `0x7ef2fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x7ef301` | **INT_ADD** | `(unique, 0x10000381, 4)` | `(unique, 0x17200, 4), (const, 0x74, 4)` | Integer addition |
| 137 | `0x7ef301` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x7ef301` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000381, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x7ef306` | **INT_ADD** | `(unique, 0x10000385, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 140 | `0x7ef306` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 141 | `0x7ef306` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000385, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x7ef309` | **INT_ADD** | `(unique, 0x10000389, 4)` | `(unique, 0x17200, 4), (const, 0x78, 4)` | Integer addition |
| 143 | `0x7ef309` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x7ef309` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000389, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x7ef30e` | **INT_ADD** | `(unique, 0x1000038d, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 146 | `0x7ef30e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 147 | `0x7ef30e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x7ef313` | **INT_ADD** | `(unique, 0x10000391, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Integer addition |
| 149 | `0x7ef313` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x7ef313` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000391, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x7ef316` | **INT_ADD** | `(unique, 0x10000395, 4)` | `(unique, 0x17200, 4), (const, 0x70, 4)` | Integer addition |
| 152 | `0x7ef316` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x7ef316` | **FLOAT_MULT** | `(unique, 0x100002b9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 154 | `0x7ef316` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000395, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x7ef31a` | **INT_ADD** | `(unique, 0x10000399, 4)` | `(unique, 0x17200, 4), (const, 0x74, 4)` | Integer addition |
| 156 | `0x7ef31a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x7ef31a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000399, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x7ef31d` | **INT_ADD** | `(unique, 0x1000039d, 4)` | `(unique, 0x17200, 4), (const, 0x84, 4)` | Integer addition |
| 159 | `0x7ef31d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x7ef31d` | **FLOAT_MULT** | `(unique, 0x100002e5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 161 | `0x7ef31d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000039d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x7ef320` | **FLOAT_ADD** | `(unique, 0x100002c1, 4)` | `(unique, 0x100002e5, 4), (unique, 0x100002b9, 4)` | Floating-point addition |
| | | | | | |
| 163 | `0x7ef322` | **INT_ADD** | `(unique, 0x100003a1, 4)` | `(unique, 0x17200, 4), (const, 0x88, 4)` | Integer addition |
| 164 | `0x7ef322` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x7ef322` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x7ef325` | **INT_ADD** | `(unique, 0x100003a5, 4)` | `(unique, 0x17200, 4), (const, 0x78, 4)` | Integer addition |
| 167 | `0x7ef325` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x7ef325` | **FLOAT_MULT** | `(unique, 0x100002d9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 169 | `0x7ef325` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x7ef328` | **FLOAT_ADD** | `(unique, 0x100002cd, 4)` | `(unique, 0x100002d9, 4), (unique, 0x100002c1, 4)` | Floating-point addition |
| | | | | | |
| 171 | `0x7ef32a` | **FLOAT_NEG** | `(unique, 0x100002d5, 4)` | `(unique, 0x100002cd, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 172 | `0x7ef32c` | **INT_ADD** | `(unique, 0x100003a9, 4)` | `(stack, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 173 | `0x7ef32c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 174 | `0x7ef32c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x7ef32f` | **CALL** | `` | `(ram, 0x7f17e0, 8), (unique, 0x6600, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 176 | `0x7ef337` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x7ef33d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |