# P-code Listing: `FUN_005a2d00`

> **Function:** `FUN_005a2d00` | **Entry:** `0x5a2d00` | **Total ops:** 162

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005a2cb0` | `0x5a2cb0` | — | [method.md](../FUN_005a2cb0_0x5a2cb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| float * | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a2d06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1 | `0x5a2d06` | **PTRSUB** | `(unique, 0x10000059, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x5a2d06` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000059, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x5a2d0d` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 4 | `0x5a2d0d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x5a2d0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5a2d11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x5a2d15` | **CBRANCH** | `` | `(ram, 0x5a2e23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5a2d1f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 9 | `0x5a2d25` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer multiplication |
| | | | | | |
| 10 | `0x5a2d28` | **PTRSUB** | `(unique, 0x10000061, 4)` | `(const, 0x0, 4), (const, 0xbb4a90, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x5a2d28` | **INT_MULT** | `(unique, 0x10000089, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 12 | `0x5a2d28` | **PTRADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x10000061, 4), (unique, 0x10000089, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 13 | `0x5a2d28` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5a2d2e` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(stack, 0x8, 4), (const, 0x160, 4)` | Integer addition |
| 15 | `0x5a2d2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 16 | `0x5a2d2e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5a2d34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x5a2d36` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(stack, 0x8, 4), (const, 0x8c, 4)` | Integer addition |
| 19 | `0x5a2d36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 20 | `0x5a2d36` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5a2d3c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5a2d3c` | **PTRSUB** | `(unique, 0x10000069, 4)` | `(const, 0x0, 4), (const, 0xbb4a94, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x5a2d3c` | **INT_MULT** | `(unique, 0x10000091, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 24 | `0x5a2d3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4), (unique, 0x10000091, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x5a2d3f` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(stack, 0x8, 4), (const, 0x90, 4)` | Integer addition |
| 26 | `0x5a2d3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 27 | `0x5a2d3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5a2d45` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x5a2d45` | **PTRSUB** | `(unique, 0x1000006d, 4)` | `(const, 0x0, 4), (const, 0xbb4a98, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x5a2d45` | **INT_MULT** | `(unique, 0x10000099, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 31 | `0x5a2d45` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4), (unique, 0x10000099, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x5a2d48` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(stack, 0x8, 4), (const, 0x98, 4)` | Integer addition |
| 33 | `0x5a2d48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 34 | `0x5a2d48` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5a2d4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x5a2d4e` | **PTRSUB** | `(unique, 0x10000071, 4)` | `(const, 0x0, 4), (const, 0xbb4a9c, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x5a2d4e` | **INT_MULT** | `(unique, 0x100000a1, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 38 | `0x5a2d4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4), (unique, 0x100000a1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x5a2d51` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(stack, 0x8, 4), (const, 0x9c, 4)` | Integer addition |
| 40 | `0x5a2d51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 41 | `0x5a2d51` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x5a2d57` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x5a2d57` | **PTRSUB** | `(unique, 0x10000075, 4)` | `(const, 0x0, 4), (const, 0xbb4aa0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x5a2d57` | **INT_MULT** | `(unique, 0x100000a9, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 45 | `0x5a2d57` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4), (unique, 0x100000a9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x5a2d5a` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(stack, 0x8, 4), (const, 0xa0, 4)` | Integer addition |
| 47 | `0x5a2d5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 48 | `0x5a2d5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x5a2d60` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x5a2d60` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x5a2d60` | **PTRSUB** | `(unique, 0x10000079, 4)` | `(const, 0x0, 4), (const, 0xbb4aac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x5a2d63` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(stack, 0x8, 4), (const, 0x144, 4)` | Integer addition |
| 53 | `0x5a2d63` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 54 | `0x5a2d63` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5a2d69` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x5a2d6b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x47c34f00, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 57 | `0x5a2d76` | **CBRANCH** | `` | `(ram, 0x5a2d93, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x5a2d78` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(stack, 0x8, 4), (const, 0x40, 4)` | Integer addition |
| 59 | `0x5a2d78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x5a2d78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x5a2d7b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| | | | | | |
| 62 | `0x5a2d7e` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 63 | `0x5a2d81` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(stack, 0x8, 4), (const, 0x40, 4)` | Integer addition |
| 64 | `0x5a2d81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 65 | `0x5a2d81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x5a2d84` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x5a2d84` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x5a2d84` | **PTRSUB** | `(unique, 0x1000007d, 4)` | `(const, 0x0, 4), (const, 0xbb4aac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x5a2d87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x5a2d89` | **CBRANCH** | `` | `(ram, 0x5a2d93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x5a2d8b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80000c, 4)` | Bitwise OR |
| | | | | | |
| 72 | `0x5a2d90` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(stack, 0x8, 4), (const, 0x40, 4)` | Integer addition |
| 73 | `0x5a2d90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 74 | `0x5a2d90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5a2d93` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x5a2d93` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x5a2d93` | **PTRSUB** | `(unique, 0x10000081, 4)` | `(const, 0x0, 4), (const, 0xbb4aad, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x5a2d96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x5a2d99` | **CBRANCH** | `` | `(ram, 0x5a2db8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x5a2d9b` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(stack, 0x8, 4), (const, 0x40, 4)` | Integer addition |
| 81 | `0x5a2d9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x5a2d9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x5a2d9e` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(stack, 0x8, 4), (const, 0x140, 4)` | Integer addition |
| 84 | `0x5a2d9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x5a2d9e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x5a2da4` | **INT_OR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 87 | `0x5a2da7` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff3fff, 4)` | Bitwise AND |
| | | | | | |
| 88 | `0x5a2dad` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(stack, 0x8, 4), (const, 0x40, 4)` | Integer addition |
| 89 | `0x5a2dad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 90 | `0x5a2dad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x5a2db0` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(stack, 0x8, 4), (const, 0x140, 4)` | Integer addition |
| 92 | `0x5a2db0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 93 | `0x5a2db0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x5a2db7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 95 | `0x5a2db8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x5a2dbb` | **CBRANCH** | `` | `(ram, 0x5a2de1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x5a2dbd` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(stack, 0x8, 4), (const, 0x140, 4)` | Integer addition |
| 98 | `0x5a2dbd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x5a2dbd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5a2dc3` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(stack, 0x8, 4), (const, 0x40, 4)` | Integer addition |
| 101 | `0x5a2dc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x5a2dc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x5a2dc6` | **INT_OR** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Bitwise OR |
| | | | | | |
| 104 | `0x5a2dc9` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffff7fff, 4)` | Bitwise AND |
| | | | | | |
| 105 | `0x5a2dcf` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4000, 4)` | Bitwise OR |
| | | | | | |
| 106 | `0x5a2dd6` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(stack, 0x8, 4), (const, 0x40, 4)` | Integer addition |
| 107 | `0x5a2dd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 108 | `0x5a2dd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x5a2dd9` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(stack, 0x8, 4), (const, 0x140, 4)` | Integer addition |
| 110 | `0x5a2dd9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 111 | `0x5a2dd9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x5a2de0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 113 | `0x5a2de1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x5a2de4` | **CBRANCH** | `` | `(ram, 0x5a2e0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x5a2de6` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(stack, 0x8, 4), (const, 0x40, 4)` | Integer addition |
| 116 | `0x5a2de6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x5a2de6` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x40, 4)` | Bitwise OR |
| 118 | `0x5a2de6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 119 | `0x5a2de6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x5a2dea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 121 | `0x5a2dea` | **PTRSUB** | `(unique, 0x1000005d, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x5a2dea` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005d, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x5a2df1` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 124 | `0x5a2df1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x5a2df1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x5a2df4` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 127 | `0x5a2df4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x5a2df4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x5a2df8` | **FLOAT_MULT** | `(unique, 0x1000003a, 4)` | `(unique, 0xa900, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 130 | `0x5a2e05` | **CALL** | `` | `(ram, 0x5a2cb0, 8), (const, 0x0, 4), (const, 0x0, 4), (un...` | Direct function call |
| | | | | | |
| 131 | `0x5a2e0c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 132 | `0x5a2e0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x5a2e10` | **CBRANCH** | `` | `(ram, 0x5a2e51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x5a2e12` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(stack, 0x8, 4), (const, 0x40, 4)` | Integer addition |
| 135 | `0x5a2e12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x5a2e12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x5a2e15` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| | | | | | |
| 138 | `0x5a2e18` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Bitwise OR |
| | | | | | |
| 139 | `0x5a2e1e` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(stack, 0x8, 4), (const, 0x40, 4)` | Integer addition |
| 140 | `0x5a2e1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 141 | `0x5a2e1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x5a2e22` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 143 | `0x5a2e2c` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(stack, 0x8, 4), (const, 0x8c, 4)` | Integer addition |
| 144 | `0x5a2e2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x47c34f8...` | Store value to memory address |
| 145 | `0x5a2e2c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x5a2e32` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(stack, 0x8, 4), (const, 0x90, 4)` | Integer addition |
| 147 | `0x5a2e32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x47c34f8...` | Store value to memory address |
| 148 | `0x5a2e32` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x5a2e38` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(stack, 0x8, 4), (const, 0x40, 4)` | Integer addition |
| 150 | `0x5a2e38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x5a2e38` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x5a2e3b` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| | | | | | |
| 153 | `0x5a2e3e` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x80000c, 4)` | Bitwise OR |
| | | | | | |
| 154 | `0x5a2e44` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(stack, 0x8, 4), (const, 0x160, 4)` | Integer addition |
| 155 | `0x5a2e44` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 156 | `0x5a2e44` | **PTRSUB** | `(unique, 0x10000065, 4)` | `(const, 0x0, 4), (const, 0xbb4a90, 4)` | Pointer subtraction or struct field offset access |
| 157 | `0x5a2e44` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x5a2e4e` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(stack, 0x8, 4), (const, 0x40, 4)` | Integer addition |
| 159 | `0x5a2e4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 160 | `0x5a2e4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x5a2e53` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALL** | Direct function call |