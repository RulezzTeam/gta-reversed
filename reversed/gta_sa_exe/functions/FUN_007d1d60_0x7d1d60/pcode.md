# P-code Listing: `FUN_007d1d60`

> **Function:** `FUN_007d1d60` | **Entry:** `0x7d1d60` | **Total ops:** 147

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `0x7d34f0` | — | [method.md](../FUN_007d34f0_0x7d34f0/method.md) | No |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d1d67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7d1d69` | **CBRANCH** | `` | `(ram, 0x7d1f2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7d1d73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x7d1d75` | **CBRANCH** | `` | `(ram, 0x7d1f2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7d1d84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x7d1d86` | **CBRANCH** | `` | `(ram, 0x7d1d8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7d1d88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x7d1d8a` | **CBRANCH** | `` | `(ram, 0x7d1d9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7d1d92` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x10000131, 4)` | Direct function call |
| 9 | `0x7d1d92` | **PTRSUB** | `(unique, 0x10000131, 4)` | `(const, 0x0, 4), (const, 0x8df5e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x7d1da0` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x7fffffff, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| 11 | `0x7d1da0` | **CBRANCH** | `` | `(ram, 0x7d1daa, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7d1da8` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x7fffffff, 4), (stack, 0x10, 4)` | Unsigned integer less-than (<) |
| 13 | `0x7d1da8` | **CBRANCH** | `` | `(ram, 0x7d1db8, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7d1db0` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x1000012d, 4)` | Direct function call |
| 15 | `0x7d1db0` | **PTRSUB** | `(unique, 0x1000012d, 4)` | `(const, 0x0, 4), (const, 0x8df5c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x7d1dbc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x7d1dbf` | **CBRANCH** | `` | `(ram, 0x7d1de7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7d1dc1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x7d1dc4` | **CBRANCH** | `` | `(ram, 0x7d1de7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7d1dc6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x7d1dc9` | **CBRANCH** | `` | `(ram, 0x7d1de7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x7d1dcb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x7d1dce` | **CBRANCH** | `` | `(ram, 0x7d1de7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7d1dd0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x10, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x7d1dd3` | **CBRANCH** | `` | `(ram, 0x7d1de7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x7d1ddb` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x10000129, 4)` | Direct function call |
| 27 | `0x7d1ddb` | **PTRSUB** | `(unique, 0x10000129, 4)` | `(const, 0x0, 4), (const, 0x8df5ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x7d1deb` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000014f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 29 | `0x7d1deb` | **CAST** | `(unique, 0x1000014f, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7d1ded` | **CBRANCH** | `` | `(ram, 0x7d1dfe, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x7d1def` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x7d1df2` | **CBRANCH** | `` | `(ram, 0x7d1dfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7d1df4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x7d1df7` | **CBRANCH** | `` | `(ram, 0x7d1dfe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x7d1dfc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x6, 4), (unique, 0x10000153, 4)` | Signed integer less-than (<) |
| 36 | `0x7d1dfc` | **CBRANCH** | `` | `(ram, 0x7d1e14, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7d1dfc` | **CAST** | `(unique, 0x10000153, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7d1e08` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x10000125, 4)` | Direct function call |
| 39 | `0x7d1e08` | **PTRSUB** | `(unique, 0x10000125, 4)` | `(const, 0x0, 4), (const, 0x8df590, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x7d1e14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x7d1e17` | **CBRANCH** | `` | `(ram, 0x7d1e20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x7d1e1c` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x14, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 43 | `0x7d1e1c` | **CBRANCH** | `` | `(ram, 0x7d1e34, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x7d1e20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x7d1e23` | **CBRANCH** | `` | `(ram, 0x7d1e2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x7d1e25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x7d1e28` | **CBRANCH** | `` | `(ram, 0x7d1e2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x7d1e2a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x7d1e2d` | **CBRANCH** | `` | `(ram, 0x7d1e4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x7d1e32` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x7, 4), (stack, 0x14, 4)` | Signed integer less-than (<) |
| 51 | `0x7d1e32` | **CBRANCH** | `` | `(ram, 0x7d1e4a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x7d1e3e` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x10000121, 4)` | Direct function call |
| 53 | `0x7d1e3e` | **PTRSUB** | `(unique, 0x10000121, 4)` | `(const, 0x0, 4), (const, 0x8df55c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x7d1e4f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 4), (stack, 0x1c, 4)` | Signed integer less-than (<) |
| 55 | `0x7d1e4f` | **CBRANCH** | `` | `(ram, 0x7d1e67, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x7d1e5b` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x1000011d, 4)` | Direct function call |
| 57 | `0x7d1e5b` | **PTRSUB** | `(unique, 0x1000011d, 4)` | `(const, 0x0, 4), (const, 0x8df538, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x7d1e6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 59 | `0x7d1e6d` | **CBRANCH** | `` | `(ram, 0x7d1e85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x7d1e79` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x10000119, 4)` | Direct function call |
| 61 | `0x7d1e79` | **PTRSUB** | `(unique, 0x10000119, 4)` | `(const, 0x0, 4), (const, 0x8df514, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x7d1e89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x7d1e8b` | **CBRANCH** | `` | `(ram, 0x7d1ea3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7d1e8b` | **SUBPIECE** | `(unique, 0x17200, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 65 | `0x7d1e97` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x10000115, 4)` | Direct function call |
| 66 | `0x7d1e97` | **PTRSUB** | `(unique, 0x10000115, 4)` | `(const, 0x0, 4), (const, 0x8df4f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x7d1ea3` | **SUBPIECE** | `(stack, 0x20, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 68 | `0x7d1ea7` | **SUBPIECE** | `(stack, 0x24, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 69 | `0x7d1eab` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(unique, 0x10000157, 4), (const, 0x1a, 4)` | Integer addition |
| 70 | `0x7d1eab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x20, 1)` | Store value to memory address |
| 71 | `0x7d1eab` | **CAST** | `(unique, 0x10000157, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 72 | `0x7d1eab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x7d1eae` | **SUBPIECE** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 74 | `0x7d1eb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 75 | `0x7d1eb2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x7d1eb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 77 | `0x7d1eb5` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 78 | `0x7d1eb8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 79 | `0x7d1eba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015f, 4), (unique, 0x17...` | Store value to memory address |
| 80 | `0x7d1eba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x7d1eba` | **CAST** | `(unique, 0x1000015f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7d1ebd` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0x10000163, 4), (const, 0x19, 4)` | Integer addition |
| 83 | `0x7d1ebd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 84 | `0x7d1ebd` | **CAST** | `(unique, 0x10000163, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 85 | `0x7d1ebd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7d1ec0` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(unique, 0x1000016b, 4), (const, 0x1b, 4)` | Integer addition |
| 87 | `0x7d1ec0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x24, 1)` | Store value to memory address |
| 88 | `0x7d1ec0` | **CAST** | `(unique, 0x1000016b, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 89 | `0x7d1ec0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x7d1ec3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000173, 4), (stack, 0x1c, 1)` | Store value to memory address |
| 91 | `0x7d1ec3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x7d1ec3` | **CAST** | `(unique, 0x10000173, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7d1ec7` | **CBRANCH** | `` | `(ram, 0x7d1ed4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x7d1ec9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e2, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 95 | `0x7d1ec9` | **INT_AND** | `(unique, 0x100000e2, 4)` | `(stack, 0x18, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 96 | `0x7d1ecc` | **CBRANCH** | `` | `(ram, 0x7d1ed4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x7d1ece` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(unique, 0x1000017f, 4), (const, 0x1d, 4)` | Integer addition |
| 98 | `0x7d1ece` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 1)` | Store value to memory address |
| 99 | `0x7d1ece` | **CAST** | `(unique, 0x1000017f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 100 | `0x7d1ece` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x7d1ed2` | **BRANCH** | `` | `(ram, 0x7d1ed8, 1)` | Unconditional jump to target address |
| | | | | | |
| 102 | `0x7d1ed4` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(unique, 0x10000177, 4), (const, 0x1d, 4)` | Integer addition |
| 103 | `0x7d1ed4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 104 | `0x7d1ed4` | **CAST** | `(unique, 0x10000177, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 105 | `0x7d1ed4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x7d1ed8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 107 | `0x7d1ed8` | **INT_AND** | `(unique, 0x100000e6, 4)` | `(stack, 0x18, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 108 | `0x7d1edb` | **CBRANCH** | `` | `(ram, 0x7d1ee0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x7d1edd` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(unique, 0x10000187, 4), (const, 0x1d, 4)` | Integer addition |
| 110 | `0x7d1edd` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x7d1edd` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Integer addition |
| 112 | `0x7d1edd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 113 | `0x7d1edd` | **CAST** | `(unique, 0x10000187, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 114 | `0x7d1edd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x7d1ee0` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(unique, 0x1000018f, 4), (const, 0x1d, 4)` | Integer addition |
| 116 | `0x7d1ee0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x7d1ee0` | **CAST** | `(unique, 0x1000018f, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 118 | `0x7d1ee0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7d1ee5` | **INT_MULT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17200, 1)` | Integer multiplication |
| | | | | | |
| 120 | `0x7d1ee9` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(unique, 0x10000197, 4), (const, 0x1e, 4)` | Integer addition |
| 121 | `0x7d1ee9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 122 | `0x7d1ee9` | **CAST** | `(unique, 0x10000197, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 123 | `0x7d1ee9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7d1eec` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 125 | `0x7d1ef7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 126 | `0x7d1efa` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(unique, 0x1000019f, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 127 | `0x7d1efa` | **CAST** | `(unique, 0x1000019f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7d1efd` | **INT_ZEXT** | `(unique, 0x6f300, 8)` | `(unique, 0x100001a3, 4)` | Zero-extend integer to a larger bit-width |
| 129 | `0x7d1efd` | **INT_DIV** | `(unique, 0x6fa00, 8)` | `(const, 0x7fffffff, 8), (unique, 0x6f300, 8)` | Unsigned integer division |
| 130 | `0x7d1efd` | **SUBPIECE** | `(register, 0x0, 4)` | `(unique, 0x6fa00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 131 | `0x7d1efd` | **CAST** | `(unique, 0x100001a3, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x7d1f01` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xc, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 133 | `0x7d1f01` | **CBRANCH** | `` | `(ram, 0x7d1f20, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x7d1f0d` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000111, 4)` | Direct function call |
| 135 | `0x7d1f0d` | **PTRSUB** | `(unique, 0x10000111, 4)` | `(const, 0x0, 4), (const, 0x8df4b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x7d1f15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 137 | `0x7d1f15` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x7d1f1f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 139 | `0x7d1f20` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 140 | `0x7d1f23` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 141 | `0x7d1f26` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 142 | `0x7d1f29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 143 | `0x7d1f29` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x7d1f2f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 145 | `0x7d1f2f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 146 | `0x7d1f2f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_DIV** | Unsigned integer division |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |
| **INT_RIGHT** | Unsigned (logical) right bit shift |