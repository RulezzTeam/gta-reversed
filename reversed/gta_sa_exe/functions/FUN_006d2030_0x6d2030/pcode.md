# P-code Listing: `FUN_006d2030`

> **Function:** `FUN_006d2030` | **Entry:** `0x6d2030` | **Total ops:** 289

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| float | float | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2033` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x6d2033` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x164, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x6d2039` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x6d203c` | **CBRANCH** | `` | `(ram, 0x6d2079, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6d203e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x6d203e` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x119, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x6d2044` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x6d2046` | **CBRANCH** | `` | `(ram, 0x6d2052, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6d2048` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x6d204c` | **CBRANCH** | `` | `(ram, 0x6d20e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x6d2052` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x6d2052` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x6d2055` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x6d2055` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x6d205a` | **FLOAT_MULT** | `(unique, 0x10000039, 4)` | `(unique, 0x10000307, 4), (unique, 0x1000030b, 4)` | Floating-point multiplication |
| 15 | `0x6d205a` | **CAST** | `(unique, 0x10000307, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 16 | `0x6d205a` | **CAST** | `(unique, 0x1000030b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x6d205e` | **FLOAT_MULT** | `(unique, 0x10000025, 4)` | `(unique, 0x1000030f, 4), (unique, 0x10000313, 4)` | Floating-point multiplication |
| 18 | `0x6d205e` | **CAST** | `(unique, 0x1000030f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 19 | `0x6d205e` | **CAST** | `(unique, 0x10000313, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6d2060` | **FLOAT_ADD** | `(unique, 0x10000029, 4)` | `(unique, 0x10000025, 4), (unique, 0x10000039, 4)` | Floating-point addition |
| | | | | | |
| 21 | `0x6d2062` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000029, 4)` | Test whether floating-point value is NaN |
| 22 | `0x6d2062` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000029, 4), (const, 0x3d8f5c29, 4)` | Floating-point less-than |
| 23 | `0x6d2062` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000029, 4), (const, 0x3d8f5c29, 4)` | Floating-point equality comparison |
| 24 | `0x6d2062` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x6d2062` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 26 | `0x6d2062` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x6d2062` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 28 | `0x6d2062` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 29 | `0x6d2062` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x6d2062` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 31 | `0x6d2062` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 32 | `0x6d2068` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000317, 2)` | Zero-extend integer to a larger bit-width |
| 33 | `0x6d2068` | **CAST** | `(unique, 0x10000317, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6d2071` | **CBRANCH** | `` | `(ram, 0x6d20e1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x6d2073` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x6d2076` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 37 | `0x6d2076` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 38 | `0x6d2076` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x6d2079` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x6d2079` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x6d207c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x6d207c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x165, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x6d2082` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x6d2085` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x6d2085` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x6d208a` | **FLOAT_MULT** | `(unique, 0x100000a5, 4)` | `(unique, 0x10000281, 4), (unique, 0x10000285, 4)` | Floating-point multiplication |
| 47 | `0x6d208a` | **CAST** | `(unique, 0x10000281, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 48 | `0x6d208a` | **CAST** | `(unique, 0x10000285, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x6d208e` | **FLOAT_MULT** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000289, 4), (unique, 0x1000028d, 4)` | Floating-point multiplication |
| 50 | `0x6d208e` | **CAST** | `(unique, 0x10000289, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 51 | `0x6d208e` | **CAST** | `(unique, 0x1000028d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x6d2090` | **FLOAT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x1000006d, 4), (unique, 0x100000a5, 4)` | Floating-point addition |
| | | | | | |
| 53 | `0x6d2096` | **CBRANCH** | `` | `(ram, 0x6d20ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x6d2098` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x6d209b` | **CBRANCH** | `` | `(ram, 0x6d20ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x6d209d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x6d209f` | **CBRANCH** | `` | `(ram, 0x6d20c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x6d20a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x6d20a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x6d20a4` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 61 | `0x6d20a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x6d20a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x6d20a7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point less-than |
| | | | | | |
| 64 | `0x6d20b2` | **CBRANCH** | `` | `(ram, 0x6d20c7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x6d20ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x6d20ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x6d20bd` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3e8, 4)` | Integer subtraction |
| | | | | | |
| 68 | `0x6d20c5` | **INT_LESS** | `(unique, 0x18100, 1)` | `(register, 0x4, 4), (unique, 0x10000295, 4)` | Unsigned integer less-than (<) |
| 69 | `0x6d20c5` | **CBRANCH** | `` | `(ram, 0x6d20ef, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| 70 | `0x6d20c5` | **CAST** | `(unique, 0x10000295, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x6d20c7` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000071, 4)` | Test whether floating-point value is NaN |
| 72 | `0x6d20c7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000071, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 73 | `0x6d20c7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000071, 4), (const, 0x3dcccccd, 4)` | Floating-point equality comparison |
| 74 | `0x6d20c7` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 75 | `0x6d20c7` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 76 | `0x6d20c7` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 77 | `0x6d20c7` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 78 | `0x6d20c7` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 79 | `0x6d20c7` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x6d20c7` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 81 | `0x6d20c7` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 82 | `0x6d20cd` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000299, 2)` | Zero-extend integer to a larger bit-width |
| 83 | `0x6d20cd` | **CAST** | `(unique, 0x10000299, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x6d20d2` | **CBRANCH** | `` | `(ram, 0x6d20e7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x6d20d4` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000071, 4)` | Test whether floating-point value is NaN |
| 86 | `0x6d20d4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000071, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 87 | `0x6d20d4` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000071, 4), (const, 0x3f000000, 4)` | Floating-point equality comparison |
| 88 | `0x6d20d4` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000167, 2), (const, 0x8, 4)` | Left bit shift |
| 89 | `0x6d20d4` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 90 | `0x6d20d4` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 91 | `0x6d20d4` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 92 | `0x6d20d4` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x6d20d4` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 94 | `0x6d20d4` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 95 | `0x6d20d4` | **INT_ZEXT** | `(unique, 0x10000167, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 96 | `0x6d20da` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000029b, 2)` | Zero-extend integer to a larger bit-width |
| 97 | `0x6d20da` | **CAST** | `(unique, 0x1000029b, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x6d20dc` | **INT_EQUAL** | `(unique, 0x10000152, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x6d20df` | **CBRANCH** | `` | `(ram, 0x6d20e9, 1), (unique, 0x1000027a, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6d20df` | **BOOL_AND** | `(unique, 0x1000027a, 1)` | `(unique, 0x1000027b, 1), (unique, 0x10000152, 1)` | Boolean AND |
| 101 | `0x6d20df` | **BOOL_NEGATE** | `(unique, 0x1000027b, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 102 | `0x6d20e1` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000027d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 103 | `0x6d20e1` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 104 | `0x6d20e1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x6d20e1` | **INT_RIGHT** | `(unique, 0x1000027d, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 106 | `0x6d20e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 107 | `0x6d20e4` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 108 | `0x6d20e4` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x6d20e9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 110 | `0x6d20e9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x6d20ec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 112 | `0x6d20ec` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 113 | `0x6d20ec` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x6d20ef` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000071, 4)` | Test whether floating-point value is NaN |
| 115 | `0x6d20ef` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000071, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than |
| 116 | `0x6d20ef` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000071, 4), (const, 0x3dcccccd, 4)` | Floating-point equality comparison |
| 117 | `0x6d20ef` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 118 | `0x6d20ef` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 119 | `0x6d20ef` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0x6d20ef` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 121 | `0x6d20ef` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 122 | `0x6d20ef` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 123 | `0x6d20ef` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 124 | `0x6d20ef` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 125 | `0x6d20f5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000029d, 2)` | Zero-extend integer to a larger bit-width |
| 126 | `0x6d20f5` | **CAST** | `(unique, 0x1000029d, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x6d20fa` | **CBRANCH** | `` | `(ram, 0x6d20e1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x6d20fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 129 | `0x6d2102` | **INT_ADD** | `(unique, 0x1000029f, 4)` | `(unique, 0x17200, 4), (const, 0xe4, 4)` | Integer addition |
| 130 | `0x6d2102` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 131 | `0x6d2102` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 132 | `0x6d2102` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6d2102` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6d2102` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x6d2108` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 136 | `0x6d2108` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 137 | `0x6d210a` | **CBRANCH** | `` | `(ram, 0x6d21e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x6d2110` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x6d2110` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x6d2113` | **FLOAT_MULT** | `(unique, 0x100000ef, 4)` | `(unique, 0x100002a3, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 141 | `0x6d2113` | **CAST** | `(unique, 0x100002a3, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x6d2119` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 143 | `0x6d2119` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6d2119` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6d2119` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x6d2119` | **CAST** | `(unique, 0x100002a7, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x6d211c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x6d211c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x6d211f` | **FLOAT_MULT** | `(unique, 0x100000fb, 4)` | `(unique, 0x100002ab, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 150 | `0x6d211f` | **CAST** | `(unique, 0x100002ab, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x6d2125` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 152 | `0x6d2125` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6d2125` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6d2125` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 155 | `0x6d2125` | **CAST** | `(unique, 0x100002af, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x6d2128` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x6d2128` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x6d212b` | **FLOAT_MULT** | `(unique, 0x10000107, 4)` | `(unique, 0x100002b3, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 159 | `0x6d212b` | **CAST** | `(unique, 0x100002b3, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x6d2131` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 161 | `0x6d2131` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6d2131` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6d2131` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x6d2131` | **CAST** | `(unique, 0x100002b7, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x6d2134` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x6d2134` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x6d2137` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x6d2137` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x6d213a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x6d213a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x6d213f` | **FLOAT_MULT** | `(unique, 0x100001e9, 4)` | `(unique, 0x100002bb, 4), (unique, 0x100002bf, 4)` | Floating-point multiplication |
| 172 | `0x6d213f` | **CAST** | `(unique, 0x100002bb, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 173 | `0x6d213f` | **CAST** | `(unique, 0x100002bf, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x6d2143` | **FLOAT_MULT** | `(unique, 0x100001f1, 4)` | `(unique, 0x100002c3, 4), (unique, 0x100002c7, 4)` | Floating-point multiplication |
| 175 | `0x6d2143` | **CAST** | `(unique, 0x100002c3, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 176 | `0x6d2143` | **CAST** | `(unique, 0x100002c7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x6d2145` | **FLOAT_ADD** | `(unique, 0x100001e5, 4)` | `(unique, 0x100001f1, 4), (unique, 0x100001e9, 4)` | Floating-point addition |
| | | | | | |
| 178 | `0x6d2149` | **FLOAT_MULT** | `(unique, 0x10000181, 4)` | `(unique, 0x100002cb, 4), (unique, 0x100002cf, 4)` | Floating-point multiplication |
| 179 | `0x6d2149` | **CAST** | `(unique, 0x100002cb, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| 180 | `0x6d2149` | **CAST** | `(unique, 0x100002cf, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x6d214b` | **FLOAT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x10000181, 4), (unique, 0x100001e5, 4)` | Floating-point addition |
| | | | | | |
| 182 | `0x6d2159` | **FLOAT_MULT** | `(unique, 0x10000189, 4)` | `(unique, 0x10000185, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 183 | `0x6d2161` | **FLOAT_MULT** | `(unique, 0x100001d5, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | Floating-point multiplication |
| | | | | | |
| 184 | `0x6d2167` | **FLOAT_MULT** | `(unique, 0x100001cd, 4)` | `(unique, 0x100001d5, 4), (const, 0x388637be, 4)` | Floating-point multiplication |
| | | | | | |
| 185 | `0x6d216d` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100001cd, 4)` | Test whether floating-point value is NaN |
| 186 | `0x6d216d` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x10000189, 4)` | Test whether floating-point value is NaN |
| 187 | `0x6d216d` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 188 | `0x6d216d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001cd, 4), (unique, 0x10000189, 4)` | Floating-point less-than |
| 189 | `0x6d216d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001cd, 4), (unique, 0x10000189, 4)` | Floating-point equality comparison |
| 190 | `0x6d216d` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 191 | `0x6d216d` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 192 | `0x6d216d` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 193 | `0x6d216d` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 194 | `0x6d216d` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 195 | `0x6d216d` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 196 | `0x6d216d` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 197 | `0x6d216d` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 198 | `0x6d216f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100002d3, 2)` | Zero-extend integer to a larger bit-width |
| 199 | `0x6d216f` | **CAST** | `(unique, 0x100002d3, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x6d2174` | **CBRANCH** | `` | `(ram, 0x6d21a2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x6d2178` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x6d217a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x6d217a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x6d217d` | **FLOAT_MULT** | `(unique, 0x1000011b, 4)` | `(unique, 0x100002d5, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 205 | `0x6d217d` | **CAST** | `(unique, 0x100002d5, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x6d2183` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 207 | `0x6d2183` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6d2183` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6d2183` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 210 | `0x6d2183` | **CAST** | `(unique, 0x100002d9, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x6d2186` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x6d2186` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x6d2189` | **FLOAT_MULT** | `(unique, 0x10000127, 4)` | `(unique, 0x100002dd, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 214 | `0x6d2189` | **CAST** | `(unique, 0x100002dd, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x6d218f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 216 | `0x6d218f` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6d218f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6d218f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 219 | `0x6d218f` | **CAST** | `(unique, 0x100002e1, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x6d2192` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x6d2192` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x6d2195` | **FLOAT_MULT** | `(unique, 0x10000133, 4)` | `(unique, 0x100002e5, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 223 | `0x6d2195` | **CAST** | `(unique, 0x100002e5, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x6d219b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 225 | `0x6d219b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6d219b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6d219b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 228 | `0x6d219b` | **CAST** | `(unique, 0x100002e9, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x6d219f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 230 | `0x6d219f` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 231 | `0x6d219f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x6d21a2` | **FLOAT_SQRT** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000185, 4)` | Floating-point square root |
| | | | | | |
| 233 | `0x6d21a4` | **FLOAT_DIV** | `(unique, 0x10000191, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0x1000018d, 4)` | Floating-point division |
| | | | | | |
| 234 | `0x6d21aa` | **FLOAT_MULT** | `(unique, 0x10000195, 4)` | `(unique, 0x10000191, 4), (const, 0x3c83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 235 | `0x6d21b0` | **FLOAT_SUB** | `(unique, 0x10000199, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000195, 4)` | Floating-point subtraction |
| | | | | | |
| 236 | `0x6d21bc` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x10000199, 4)` | Test whether floating-point value is NaN |
| 237 | `0x6d21bc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000199, 4)` | Floating-point less-than |
| 238 | `0x6d21bc` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000199, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 239 | `0x6d21bc` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000169, 2), (const, 0x8, 4)` | Left bit shift |
| 240 | `0x6d21bc` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52c00, 1)` | Zero-extend integer to a larger bit-width |
| 241 | `0x6d21bc` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 242 | `0x6d21bc` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 243 | `0x6d21bc` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 244 | `0x6d21bc` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 245 | `0x6d21bc` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 246 | `0x6d21bc` | **INT_ZEXT** | `(unique, 0x10000169, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 247 | `0x6d21be` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100002ed, 2)` | Zero-extend integer to a larger bit-width |
| 248 | `0x6d21be` | **CAST** | `(unique, 0x100002ed, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x6d21c0` | **INT_EQUAL** | `(unique, 0x1000015e, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 250 | `0x6d21c3` | **CBRANCH** | `` | `(ram, 0x6d21cd, 1), (unique, 0x100001fa, 1)` | Conditional branch based on boolean condition |
| 251 | `0x6d21c3` | **BOOL_AND** | `(unique, 0x100001fa, 1)` | `(unique, 0x100001fb, 1), (unique, 0x1000015e, 1)` | Boolean AND |
| 252 | `0x6d21c3` | **BOOL_NEGATE** | `(unique, 0x100001fb, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 253 | `0x6d21c7` | **COPY** | `(unique, 0x100001b9, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x6d21cd` | **MULTIEQUAL** | `(unique, 0x1000019d, 4)` | `(unique, 0x10000199, 4), (unique, 0x100001b9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 255 | `0x6d21cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x6d21cf` | **FLOAT_MULT** | `(unique, 0x100001a1, 4)` | `(unique, 0x1000019d, 4), (unique, 0x100002ef, 4)` | Floating-point multiplication |
| 257 | `0x6d21cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 258 | `0x6d21cf` | **CAST** | `(unique, 0x100002ef, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x6d21d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 260 | `0x6d21d2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6d21d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6d21d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 263 | `0x6d21d2` | **CAST** | `(unique, 0x100002f3, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x6d21d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x6d21d7` | **FLOAT_MULT** | `(unique, 0x100001a5, 4)` | `(unique, 0x1000019d, 4), (unique, 0x100002f7, 4)` | Floating-point multiplication |
| 266 | `0x6d21d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 267 | `0x6d21d7` | **CAST** | `(unique, 0x100002f7, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x6d21da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 269 | `0x6d21da` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6d21da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x6d21da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 272 | `0x6d21da` | **CAST** | `(unique, 0x100002fb, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x6d21dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x6d21dd` | **FLOAT_MULT** | `(unique, 0x100001a9, 4)` | `(unique, 0x1000019d, 4), (unique, 0x100002ff, 4)` | Floating-point multiplication |
| 275 | `0x6d21dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 276 | `0x6d21dd` | **CAST** | `(unique, 0x100002ff, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x6d21e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 278 | `0x6d21e0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6d21e0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6d21e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 281 | `0x6d21e0` | **CAST** | `(unique, 0x10000303, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x6d21e3` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 283 | `0x6d21e3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x6d21e3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x6d21e3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 286 | `0x6d21e6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 287 | `0x6d21e6` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 288 | `0x6d21e6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_MULT** | Floating-point multiplication |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **BOOL_OR** | Boolean OR |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_SUB** | Floating-point subtraction |