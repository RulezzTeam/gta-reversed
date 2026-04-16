# P-code Listing: `FUN_007d1870`

> **Function:** `FUN_007d1870` | **Entry:** `0x7d1870` | **Total ops:** 140

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| double | double | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d1875` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7d1877` | **CBRANCH** | `` | `(ram, 0x7d1ad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7d1881` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7d1883` | **CBRANCH** | `` | `(ram, 0x7d1ad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7d1889` | **FLOAT2FLOAT** | `(unique, 0x10000004, 4)` | `(unique, 0x1000009a, 8)` | P-code operation |
| 5 | `0x7d1889` | **PIECE** | `(unique, 0x10000078, 8)` | `(stack, 0x10, 4), (stack, 0xc, 4)` | Concatenate two values into a larger one |
| 6 | `0x7d1889` | **CAST** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7d188d` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(stack, 0x8, 4), (const, 0x80, 4)` | Integer addition |
| 8 | `0x7d188d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 9 | `0x7d188d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7d1893` | **FLOAT2FLOAT** | `(unique, 0x10000008, 4)` | `(unique, 0x100000a6, 8)` | P-code operation |
| 11 | `0x7d1893` | **PIECE** | `(unique, 0x10000088, 8)` | `(stack, 0x18, 4), (stack, 0x14, 4)` | Concatenate two values into a larger one |
| 12 | `0x7d1893` | **CAST** | `(unique, 0x100000a6, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7d1897` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(stack, 0x8, 4), (const, 0x84, 4)` | Integer addition |
| 14 | `0x7d1897` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 15 | `0x7d1897` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7d189d` | **FLOAT2FLOAT** | `(unique, 0x1000000c, 4)` | `(stack, 0x1c, 8)` | P-code operation |
| | | | | | |
| 17 | `0x7d18a1` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(stack, 0x8, 4), (const, 0x88, 4)` | Integer addition |
| 18 | `0x7d18a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 19 | `0x7d18a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7d18a7` | **FLOAT2FLOAT** | `(unique, 0x10000010, 4)` | `(stack, 0x24, 8)` | P-code operation |
| | | | | | |
| 21 | `0x7d18ab` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(stack, 0x8, 4), (const, 0x8c, 4)` | Integer addition |
| 22 | `0x7d18ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 23 | `0x7d18ab` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7d18b1` | **FLOAT2FLOAT** | `(unique, 0x10000014, 4)` | `(stack, 0x2c, 8)` | P-code operation |
| | | | | | |
| 25 | `0x7d18b5` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(stack, 0x8, 4), (const, 0x90, 4)` | Integer addition |
| 26 | `0x7d18b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 27 | `0x7d18b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7d18bb` | **FLOAT2FLOAT** | `(unique, 0x10000018, 4)` | `(stack, 0x34, 8)` | P-code operation |
| | | | | | |
| 29 | `0x7d18bf` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(stack, 0x8, 4), (const, 0x94, 4)` | Integer addition |
| 30 | `0x7d18bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 31 | `0x7d18bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7d18c5` | **FLOAT2FLOAT** | `(unique, 0x1000001c, 4)` | `(stack, 0x3c, 8)` | P-code operation |
| | | | | | |
| 33 | `0x7d18c9` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(stack, 0x8, 4), (const, 0x98, 4)` | Integer addition |
| 34 | `0x7d18c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 35 | `0x7d18c9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7d18cf` | **FLOAT2FLOAT** | `(unique, 0x10000020, 4)` | `(stack, 0x44, 8)` | P-code operation |
| | | | | | |
| 37 | `0x7d18d3` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(stack, 0x8, 4), (const, 0x9c, 4)` | Integer addition |
| 38 | `0x7d18d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 39 | `0x7d18d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7d18d9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100000ca, 8)` | P-code operation |
| 41 | `0x7d18d9` | **PIECE** | `(unique, 0x10000080, 8)` | `(stack, 0x10, 4), (stack, 0xc, 4)` | Concatenate two values into a larger one |
| 42 | `0x7d18d9` | **CAST** | `(unique, 0x100000ca, 8)` | `(unique, 0x10000080, 8)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7d18dd` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x40f86a0000000000, 8)` | P-code operation |
| 44 | `0x7d18dd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x7d18e3` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 46 | `0x7d18e3` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 47 | `0x7d18e9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 48 | `0x7d1906` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000028, 4)` | P-code operation |
| 49 | `0x7d1906` | **ROUND** | `(unique, 0x10000028, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 50 | `0x7d190e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100000d2, 8)` | P-code operation |
| 51 | `0x7d190e` | **PIECE** | `(unique, 0x10000090, 8)` | `(stack, 0x18, 4), (stack, 0x14, 4)` | Concatenate two values into a larger one |
| 52 | `0x7d190e` | **CAST** | `(unique, 0x100000d2, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x7d1912` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x40f86a0000000000, 8)` | P-code operation |
| 54 | `0x7d1912` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x7d191c` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(stack, 0x8, 4), (const, 0x100, 4)` | Integer addition |
| 56 | `0x7d191c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 57 | `0x7d191c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7d1922` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 59 | `0x7d1922` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 60 | `0x7d1928` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 61 | `0x7d1945` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000032, 4)` | P-code operation |
| 62 | `0x7d1945` | **ROUND** | `(unique, 0x10000032, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 63 | `0x7d194d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x1c, 8)` | P-code operation |
| | | | | | |
| 64 | `0x7d1951` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x40f86a0000000000, 8)` | P-code operation |
| 65 | `0x7d1951` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x7d195b` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(stack, 0x8, 4), (const, 0x104, 4)` | Integer addition |
| 67 | `0x7d195b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 68 | `0x7d195b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x7d1961` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 70 | `0x7d1961` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 71 | `0x7d1967` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 72 | `0x7d1984` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000003c, 4)` | P-code operation |
| 73 | `0x7d1984` | **ROUND** | `(unique, 0x1000003c, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 74 | `0x7d198c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x24, 8)` | P-code operation |
| | | | | | |
| 75 | `0x7d1990` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x40f86a0000000000, 8)` | P-code operation |
| 76 | `0x7d1990` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x7d199a` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(stack, 0x8, 4), (const, 0x108, 4)` | Integer addition |
| 78 | `0x7d199a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 79 | `0x7d199a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7d19a0` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 81 | `0x7d19a0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 82 | `0x7d19a6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 83 | `0x7d19c3` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000046, 4)` | P-code operation |
| 84 | `0x7d19c3` | **ROUND** | `(unique, 0x10000046, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 85 | `0x7d19cb` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x2c, 8)` | P-code operation |
| | | | | | |
| 86 | `0x7d19cf` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x40f86a0000000000, 8)` | P-code operation |
| 87 | `0x7d19cf` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x7d19d9` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(stack, 0x8, 4), (const, 0x10c, 4)` | Integer addition |
| 89 | `0x7d19d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 90 | `0x7d19d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7d19df` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 92 | `0x7d19df` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 93 | `0x7d19e5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 94 | `0x7d1a02` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000050, 4)` | P-code operation |
| 95 | `0x7d1a02` | **ROUND** | `(unique, 0x10000050, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 96 | `0x7d1a0a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x34, 8)` | P-code operation |
| | | | | | |
| 97 | `0x7d1a0e` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x40f86a0000000000, 8)` | P-code operation |
| 98 | `0x7d1a0e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x7d1a18` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(stack, 0x8, 4), (const, 0x110, 4)` | Integer addition |
| 100 | `0x7d1a18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 101 | `0x7d1a18` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x7d1a1e` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 103 | `0x7d1a1e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 104 | `0x7d1a24` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 105 | `0x7d1a41` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000005a, 4)` | P-code operation |
| 106 | `0x7d1a41` | **ROUND** | `(unique, 0x1000005a, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 107 | `0x7d1a49` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x3c, 8)` | P-code operation |
| | | | | | |
| 108 | `0x7d1a4d` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x40f86a0000000000, 8)` | P-code operation |
| 109 | `0x7d1a4d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x7d1a57` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(stack, 0x8, 4), (const, 0x114, 4)` | Integer addition |
| 111 | `0x7d1a57` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 112 | `0x7d1a57` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x7d1a5d` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 114 | `0x7d1a5d` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 115 | `0x7d1a63` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 116 | `0x7d1a80` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000064, 4)` | P-code operation |
| 117 | `0x7d1a80` | **ROUND** | `(unique, 0x10000064, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 118 | `0x7d1a88` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x44, 8)` | P-code operation |
| | | | | | |
| 119 | `0x7d1a8c` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x40f86a0000000000, 8)` | P-code operation |
| 120 | `0x7d1a8c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x7d1a96` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(stack, 0x8, 4), (const, 0x118, 4)` | Integer addition |
| 122 | `0x7d1a96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 123 | `0x7d1a96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7d1a9c` | **FLOAT2FLOAT** | `(unique, 0xb2700, 10)` | `(const, 0x3fe0000000000000, 8)` | P-code operation |
| 125 | `0x7d1a9c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2700, 10)` | Floating-point addition |
| | | | | | |
| 126 | `0x7d1aa2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 127 | `0x7d1abf` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x1000006e, 4)` | P-code operation |
| 128 | `0x7d1abf` | **ROUND** | `(unique, 0x1000006e, 4)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 129 | `0x7d1acb` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 130 | `0x7d1acb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x7d1acb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x7d1ace` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(stack, 0x8, 4), (const, 0x11c, 4)` | Integer addition |
| 133 | `0x7d1ace` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 134 | `0x7d1ace` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x7d1ad4` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 136 | `0x7d1ad6` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 137 | `0x7d1ad6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 138 | `0x7d1ad6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x7d1ada` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT2FLOAT** | P-code operation |
| **PIECE** | Concatenate two values into a larger one |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **TRUNC** | P-code operation |
| **ROUND** | P-code operation |
| **LOAD** | Load value from memory address |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |