# P-code Listing: `FUN_00515bd0`

> **Function:** `FUN_00515bd0` | **Entry:** `0x515bd0` | **Total ops:** 152

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x515bd6` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 1 | `0x515bd6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x515bd6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x515bd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x515bda` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x515be0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x180, 4)` | Integer addition |
| 6 | `0x515be0` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 7 | `0x515be0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 8 | `0x515be0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x515be8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x515bed` | **CBRANCH** | `` | `(ram, 0x515c37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x515bef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x515bf3` | **CBRANCH** | `` | `(ram, 0x515c37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x515bf5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x27, 2)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x515bf9` | **CBRANCH** | `` | `(ram, 0x515c37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x515bfb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x28, 2)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x515bff` | **CBRANCH** | `` | `(ram, 0x515c37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x515c01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x34, 2)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x515c05` | **CBRANCH** | `` | `(ram, 0x515c37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x515c07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2a, 2)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x515c0b` | **CBRANCH** | `` | `(ram, 0x515c37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x515c0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2b, 2)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x515c11` | **CBRANCH** | `` | `(ram, 0x515c37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x515c13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x29, 2)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x515c17` | **CBRANCH** | `` | `(ram, 0x515c37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x515c19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2d, 2)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x515c1d` | **CBRANCH** | `` | `(ram, 0x515c37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x515c1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2e, 2)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x515c23` | **CBRANCH** | `` | `(ram, 0x515c37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x515c25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x22, 2)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x515c29` | **CBRANCH** | `` | `(ram, 0x515c37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x515c2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x8, 2)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x515c2f` | **CBRANCH** | `` | `(ram, 0x515c37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x515c31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x33, 2)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x515c35` | **CBRANCH** | `` | `(ram, 0x515c7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x515c37` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 36 | `0x515c37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x515c37` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x515c3d` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 39 | `0x515c3d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x515c3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x515c40` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 42 | `0x515c43` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x515c46` | **CBRANCH** | `` | `(ram, 0x515c7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x515c48` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(register, 0x4, 4), (const, 0x984, 4)` | Integer addition |
| 45 | `0x515c48` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x515c48` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x515c4e` | **FLOAT_MULT** | `(unique, 0x10000038, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x515c54` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(register, 0x4, 4), (const, 0x988, 4)` | Integer addition |
| 49 | `0x515c54` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x515c54` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x515c5a` | **FLOAT_MULT** | `(unique, 0x10000074, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x515c60` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(register, 0x4, 4), (const, 0x98c, 4)` | Integer addition |
| 53 | `0x515c60` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x515c60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x515c66` | **FLOAT_MULT** | `(unique, 0x100000b0, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x515c6c` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 57 | `0x515c6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x515c6c` | **MULTIEQUAL** | `(unique, 0x10000044, 4)` | `(unique, 0x10000038, 4), (unique, 0x10000060, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x515c6c` | **MULTIEQUAL** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000074, 4), (unique, 0x1000009c, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x515c6c` | **MULTIEQUAL** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000b0, 4), (unique, 0x100000b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x515c6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x515c6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x515c75` | **CBRANCH** | `` | `(ram, 0x515ca2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x515c77` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 65 | `0x515c77` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x515c7a` | **BRANCH** | `` | `(ram, 0x515ca5, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x515c7c` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(register, 0x4, 4), (const, 0x984, 4)` | Integer addition |
| 68 | `0x515c7c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x515c7c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x515c82` | **FLOAT_MULT** | `(unique, 0x10000060, 4)` | `(unique, 0xa900, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x515c88` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(register, 0x4, 4), (const, 0x988, 4)` | Integer addition |
| 72 | `0x515c88` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x515c88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x515c8e` | **FLOAT_MULT** | `(unique, 0x1000009c, 4)` | `(unique, 0xa900, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x515c94` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(register, 0x4, 4), (const, 0x98c, 4)` | Integer addition |
| 76 | `0x515c94` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x515c94` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x515c9a` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0xa900, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x515ca0` | **BRANCH** | `` | `(ram, 0x515c6c, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x515ca2` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 81 | `0x515ca2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x515ca5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x515ca7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 84 | `0x515ca7` | **FLOAT_ADD** | `(unique, 0x10000050, 4)` | `(unique, 0x10000044, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x515cad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x515cad` | **FLOAT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x1000007c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 87 | `0x515cad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x515cbc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x515cbc` | **FLOAT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000b4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 90 | `0x515cbc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x515ce3` | **INT_ZEXT** | `(unique, 0x6f600, 8)` | `(ram, 0xb7cb4c, 4)` | Zero-extend integer to a larger bit-width |
| 92 | `0x515ce3` | **INT_REM** | `(unique, 0x6fd00, 8)` | `(unique, 0x6f600, 8), (const, 0xc, 8)` | Unsigned integer remainder / modulo |
| | | | | | |
| 93 | `0x515ce7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 94 | `0x515ce7` | **SUBPIECE** | `(register, 0x1c, 2)` | `(unique, 0x6fd00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 95 | `0x515cea` | **CBRANCH** | `` | `(ram, 0x515d49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x515cf0` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(register, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 97 | `0x515cf0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 98 | `0x515cf0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x515cf6` | **FLOAT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000cc, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| | | | | | |
| 100 | `0x515d0a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x515d0f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 102 | `0x515d15` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(register, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 103 | `0x515d15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 104 | `0x515d15` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x515d15` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x515d1e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x515d23` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 108 | `0x515d23` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x515d23` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x10000050, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x515d23` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000090, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x515d23` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100000cc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x515d23` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000179, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x515d23` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000017d, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x515d23` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000181, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x515d23` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x515d23` | **COPY** | `(unique, 0x10000179, 4)` | `(unique, 0x10000050, 4)` | Direct copy/assignment of a value |
| 117 | `0x515d23` | **COPY** | `(unique, 0x1000017d, 4)` | `(unique, 0x10000090, 4)` | Direct copy/assignment of a value |
| 118 | `0x515d23` | **COPY** | `(unique, 0x10000181, 4)` | `(unique, 0x100000cc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x515d2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x515d2d` | **CBRANCH** | `` | `(ram, 0x515d3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x515d33` | **FLOAT_SUB** | `(unique, 0x10000114, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 122 | `0x515d37` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(register, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 123 | `0x515d37` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 124 | `0x515d37` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x515d37` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x515d3d` | **BRANCH** | `` | `(ram, 0x515d49, 1)` | Unconditional jump to target address |
| | | | | | |
| 127 | `0x515d3f` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(register, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 128 | `0x515d3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x41a0000...` | Store value to memory address |
| 129 | `0x515d3f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x515d3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x515d49` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x1c, 2)` | Sign-extend integer to a larger bit-width |
| 132 | `0x515d49` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x515d4c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 134 | `0x515d52` | **INT2FLOAT** | `(unique, 0x10000154, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 135 | `0x515d56` | **FLOAT_MULT** | `(unique, 0x10000120, 4)` | `(unique, 0x10000154, 4), (const, 0x3e2aaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x515d62` | **FLOAT_SUB** | `(unique, 0x10000128, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000120, 4)` | Floating-point subtraction |
| | | | | | |
| 137 | `0x515d64` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(register, 0x4, 4), (const, 0x160, 4)` | Integer addition |
| 138 | `0x515d64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 139 | `0x515d64` | **FLOAT_MULT** | `(unique, 0x10000144, 4)` | `(unique, 0x10000128, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 140 | `0x515d64` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x515d6c` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(register, 0x4, 4), (const, 0x15c, 4)` | Integer addition |
| 142 | `0x515d6c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 143 | `0x515d6c` | **FLOAT_MULT** | `(unique, 0x10000130, 4)` | `(unique, 0x10000120, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 144 | `0x515d6c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x515d72` | **FLOAT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x10000130, 4), (unique, 0x10000144, 4)` | Floating-point addition |
| | | | | | |
| 146 | `0x515d74` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(register, 0x4, 4), (const, 0x158, 4)` | Integer addition |
| 147 | `0x515d74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 148 | `0x515d74` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x515d74` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x515d7e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 151 | `0x515d7e` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **FLOAT_MULT** | Floating-point multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_REM** | Unsigned integer remainder / modulo |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |