# P-code Listing: `FUN_004d1490`

> **Function:** `FUN_004d1490` | **Entry:** `0x4d1490` | **Total ops:** 117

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
| `FUN_004cebc0` | `0x4cebc0` | — | [method.md](../FUN_004cebc0_0x4cebc0/method.md) | No |
| `FUN_004cebe0` | `0x4cebe0` | — | [method.md](../FUN_004cebe0_0x4cebe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| uint | uint | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d1497` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x4d1497` | **FLOAT_MULT** | `(unique, 0x1000001d, 4)` | `(stack, 0x4, 4), (unique, 0x10000132, 4)` | Floating-point multiplication |
| 2 | `0x4d1497` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4d1497` | **CAST** | `(unique, 0x10000132, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4d149a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x4d149a` | **FLOAT_ADD** | `(unique, 0x10000021, 4)` | `(unique, 0x1000001d, 4), (unique, 0x10000136, 4)` | Floating-point addition |
| 6 | `0x4d149a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4d149a` | **CAST** | `(unique, 0x10000136, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4d149d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 9 | `0x4d149d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x4d14a0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000021, 4), (const, 0x0, 4)` | Floating-point less-than |
| 11 | `0x4d14a0` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000021, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 12 | `0x4d14a6` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000012a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 13 | `0x4d14a6` | **INT_RIGHT** | `(unique, 0x1000012a, 4)` | `(unique, 0x1000013a, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x4d14a6` | **CAST** | `(unique, 0x1000013a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4d14a8` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x4d14ab` | **CBRANCH** | `` | `(ram, 0x4d1538, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4d14b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x4d14b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x4d14b4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000013e, 4), (const, 0x0, 4)` | Floating-point less-than |
| 20 | `0x4d14b4` | **CAST** | `(unique, 0x1000013e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4d14bf` | **CBRANCH** | `` | `(ram, 0x4d1538, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4d14c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x4d14c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x4d14c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x4d14c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x4d14cb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000142, 4), (const, 0x0, 4)` | Floating-point less-than |
| 27 | `0x4d14cb` | **CAST** | `(unique, 0x10000142, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4d14d6` | **CBRANCH** | `` | `(ram, 0x4d14df, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4d14d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x4d14d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x4d14df` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x10000146, 4), (const, 0x2e, 4)` | Integer addition |
| 32 | `0x4d14df` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x4d14df` | **CAST** | `(unique, 0x10000146, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 34 | `0x4d14df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4d14e2` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 36 | `0x4d14e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x4d14e5` | **INT_AND** | `(unique, 0x100000b5, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 38 | `0x4d14e7` | **CBRANCH** | `` | `(ram, 0x4d1538, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x4d14e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x4d14e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x4d14ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x4d14ef` | **CBRANCH** | `` | `(ram, 0x4d14f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x4d14f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x4d14f4` | **CBRANCH** | `` | `(ram, 0x4d152a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x4d14fb` | **LOAD** | `(unique, 0x1000015a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x4d14fb` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 47 | `0x4d14fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x4d14fb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4d14fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x4d14fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x4d1504` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x4d1510` | **CBRANCH** | `` | `(ram, 0x4d1525, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4d1512` | **CALL** | `` | `(ram, 0x4cebc0, 8), (unique, 0x100000ea, 4), (const, 0x0, 4)` | Direct function call |
| 54 | `0x4d1512` | **PTRSUB** | `(unique, 0x100000ea, 4)` | `(const, 0x0, 4), (const, 0x4d1390, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x4d1517` | **LOAD** | `(unique, 0x10000162, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 56 | `0x4d1517` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4d151d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 58 | `0x4d151d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 59 | `0x4d151f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 60 | `0x4d1522` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 61 | `0x4d1525` | **CALL** | `` | `(ram, 0x4cebe0, 8), (unique, 0x100000ee, 4), (const, 0x0, 4)` | Direct function call |
| 62 | `0x4d1525` | **PTRSUB** | `(unique, 0x100000ee, 4)` | `(const, 0x0, 4), (const, 0x4d1390, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x4d152a` | **LOAD** | `(unique, 0x1000015e, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 64 | `0x4d152a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4d1530` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 66 | `0x4d1530` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 67 | `0x4d1532` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 68 | `0x4d1535` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 69 | `0x4d1538` | **LOAD** | `(unique, 0x1000014e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x4d1538` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 71 | `0x4d1538` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4d153b` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 73 | `0x4d153b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 74 | `0x4d153b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| 75 | `0x4d153b` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 76 | `0x4d153b` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 77 | `0x4d153b` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 78 | `0x4d153b` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 79 | `0x4d153b` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 80 | `0x4d153b` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 81 | `0x4d153b` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 82 | `0x4d153b` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 83 | `0x4d1541` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 84 | `0x4d1543` | **INT_EQUAL** | `(unique, 0x100000bd, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 85 | `0x4d1543` | **INT_EQUAL** | `(unique, 0x100000ce, 1)` | `(unique, 0x53200, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x4d1546` | **CBRANCH** | `` | `(ram, 0x4d1566, 1), (unique, 0x100000e4, 1)` | Conditional branch based on boolean condition |
| 87 | `0x4d1546` | **BOOL_AND** | `(unique, 0x100000e4, 1)` | `(unique, 0x100000ce, 1), (unique, 0x100000bd, 1)` | Boolean AND |
| | | | | | |
| 88 | `0x4d1548` | **LOAD** | `(unique, 0x10000152, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x4d1548` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x4d1548` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x4d154b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 92 | `0x4d154b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x4d1552` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 94 | `0x4d1552` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 95 | `0x4d1552` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 96 | `0x4d1552` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 97 | `0x4d1552` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 98 | `0x4d1552` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x4d1552` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 100 | `0x4d1552` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 101 | `0x4d1552` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 102 | `0x4d1552` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 103 | `0x4d1552` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 104 | `0x4d1558` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 105 | `0x4d155a` | **INT_EQUAL** | `(unique, 0x100000c9, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 106 | `0x4d155a` | **INT_EQUAL** | `(unique, 0x100000d0, 1)` | `(unique, 0x53200, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x4d155d` | **CBRANCH** | `` | `(ram, 0x4d1566, 1), (unique, 0x100000e7, 1)` | Conditional branch based on boolean condition |
| 108 | `0x4d155d` | **BOOL_AND** | `(unique, 0x100000e7, 1)` | `(unique, 0x100000d0, 1), (unique, 0x100000c9, 1)` | Boolean AND |
| | | | | | |
| 109 | `0x4d155f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 110 | `0x4d155f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x4d1566` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000012e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 112 | `0x4d1566` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 113 | `0x4d1566` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x4d1566` | **INT_RIGHT** | `(unique, 0x1000012e, 4)` | `(unique, 0x10000156, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 115 | `0x4d1566` | **CAST** | `(unique, 0x10000156, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x4d1569` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **BOOL_AND** | Boolean AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |