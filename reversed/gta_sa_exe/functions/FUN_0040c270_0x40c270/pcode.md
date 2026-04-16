# P-code Listing: `FUN_0040c270`

> **Function:** `FUN_0040c270` | **Entry:** `0x40c270` | **Total ops:** 214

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
| `FUN_0052cee0` | `0x52cee0` | — | [method.md](../FUN_0052cee0_0x52cee0/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| float | float | — |
| int * | int | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40c279` | **FLOAT_MULT** | `(unique, 0x1000001c, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x40c27d` | **LOAD** | `(unique, 0x100001b5, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 2 | `0x40c27d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x40c27f` | **INT_NOTEQUAL** | `(unique, 0x100001a2, 1)` | `(unique, 0x1000019e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x40c285` | **CBRANCH** | `` | `(ram, 0x40c441, 1), (unique, 0x100001a2, 1)` | Conditional branch based on boolean condition |
| 5 | `0x40c285` | **MULTIEQUAL** | `(unique, 0x1000019e, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x40c285` | **MULTIEQUAL** | `(unique, 0x100001a3, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x100001a3, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x40c285` | **MULTIEQUAL** | `(unique, 0x100001a5, 4)` | `(ram, 0xb72914, 4), (unique, 0x100001a5, 4), (ram, 0xb729...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x40c285` | **MULTIEQUAL** | `(unique, 0x100001a9, 4)` | `(ram, 0xb6f118, 4), (unique, 0x100001a9, 4), (ram, 0xb6f1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x40c295` | **LOAD** | `(unique, 0x100001b9, 4)` | `(const, 0x1a1, 4), (unique, 0x1000019e, 4)` | Load value from memory address |
| 10 | `0x40c295` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x40c297` | **LOAD** | `(unique, 0x100001bd, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x40c297` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000019e, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x40c297` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x40c2a0` | **LOAD** | `(unique, 0x100001ad, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x40c2a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x100001a3, 2)` | Integer inequality comparison (!=) |
| 16 | `0x40c2a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x40c2a0` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x100001ad, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 18 | `0x40c2a8` | **CBRANCH** | `` | `(ram, 0x40c431, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x40c2ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001c1, 4), (unique, 0x10...` | Store value to memory address |
| 20 | `0x40c2ae` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(unique, 0x100001a9, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x40c2ae` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(unique, 0x100001a5, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x40c2ae` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100001a3, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x40c2ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x40c2ae` | **CAST** | `(unique, 0x100001c1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x40c2b2` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001c5, 4), (const, 0x22, 4)` | Integer addition |
| 26 | `0x40c2b2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x40c2b2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 28 | `0x40c2b2` | **CAST** | `(unique, 0x100001c5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 29 | `0x40c2b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x40c2b9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 31 | `0x40c2b9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000013e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 32 | `0x40c2b9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 33 | `0x40c2b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 34 | `0x40c2b9` | **PTRSUB** | `(unique, 0x1000013e, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x40c2c1` | **CBRANCH** | `` | `(ram, 0x40c431, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x40c2c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x40c2c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x40c2ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 39 | `0x40c2ca` | **INT_AND** | `(unique, 0x1000003b, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 40 | `0x40c2cd` | **CBRANCH** | `` | `(ram, 0x40c431, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x40c2d3` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(unique, 0x100001cd, 4), (const, 0x2f, 4)` | Integer addition |
| 42 | `0x40c2d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x40c2d3` | **CAST** | `(unique, 0x100001cd, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 44 | `0x40c2d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x40c2dc` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 46 | `0x40c2df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (ram, 0xb72914, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x40c2e1` | **CBRANCH** | `` | `(ram, 0x40c2ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x40c2e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x40c2e6` | **CBRANCH** | `` | `(ram, 0x40c431, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x40c2ec` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Bitwise AND |
| 51 | `0x40c2ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x40c2f2` | **CBRANCH** | `` | `(ram, 0x40c431, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x40c2f8` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 54 | `0x40c2f8` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 55 | `0x40c2fa` | **CBRANCH** | `` | `(ram, 0x40c431, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x40c300` | **LOAD** | `(unique, 0x100001d5, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 57 | `0x40c300` | **PTRSUB** | `(unique, 0x10000142, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x40c300` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000142, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x40c300` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x40c307` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x40c30b` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 62 | `0x40c30b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x40c30b` | **CALLIND** | `(unique, 0x100001dd, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 64 | `0x40c30b` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x40c30b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x40c30b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x40c30b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| 68 | `0x40c30b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x40c30e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x40c310` | **CBRANCH** | `` | `(ram, 0x40c32d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x40c314` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x40c314` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 73 | `0x40c319` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 74 | `0x40c31d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x52cee0, 8), (unique, 0x17000, 1), (unique, 0x1700...` | Direct function call |
| 75 | `0x40c31d` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x40c31d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x40c31d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x40c325` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x40c327` | **CBRANCH** | `` | `(ram, 0x40c431, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x40c32d` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x40c32d` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x40c32d` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x40c333` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x40c333` | **FLOAT_MULT** | `(unique, 0x10000122, 4)` | `(ram, 0xb6f118, 4), (unique, 0x100001e1, 4)` | Floating-point multiplication |
| 85 | `0x40c333` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x40c333` | **CAST** | `(unique, 0x100001e1, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x40c338` | **FLOAT_MULT** | `(unique, 0x100001e5, 4)` | `(unique, 0x10000122, 4), (unique, 0x10000122, 4)` | Floating-point multiplication |
| 88 | `0x40c338` | **CAST** | `(unique, 0x10000126, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x40c33e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000001c, 4), (unique, 0x100001e9, 4)` | Floating-point less-than |
| 90 | `0x40c33e` | **CAST** | `(unique, 0x100001e9, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x40c345` | **CBRANCH** | `` | `(ram, 0x40c353, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x40c351` | **BRANCH** | `` | `(ram, 0x40c357, 1)` | Unconditional jump to target address |
| 93 | `0x40c351` | **COPY** | `(unique, 0x100001b1, 4)` | `(unique, 0x100001ed, 4)` | Direct copy/assignment of a value |
| 94 | `0x40c351` | **CAST** | `(unique, 0x100001ed, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x40c357` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x40c357` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x100001b1, 4), (unique, 0x10000126, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x40c357` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x40c35a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x40c35c` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 100 | `0x40c35c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x40c35f` | **CBRANCH** | `` | `(ram, 0x40c364, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x40c361` | **PTRADD** | `(unique, 0x100001f5, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x40c361` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x40c364` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 105 | `0x40c364` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x40c36c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 107 | `0x40c36f` | **CBRANCH** | `` | `(ram, 0x40c431, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x40c375` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x40c377` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 110 | `0x40c377` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x40c37a` | **CBRANCH** | `` | `(ram, 0x40c37f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x40c37c` | **PTRADD** | `(unique, 0x100001fd, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x40c37c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x40c37f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 115 | `0x40c37f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x40c381` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (stack, 0x18, 4)` | Floating-point less-than |
| | | | | | |
| 117 | `0x40c38a` | **CBRANCH** | `` | `(ram, 0x40c431, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x40c390` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x40c392` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 120 | `0x40c392` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x40c395` | **CBRANCH** | `` | `(ram, 0x40c39a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x40c397` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x40c39a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x40c39a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x40c39a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x40c3a3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (unique, 0x10000205, 4)` | Floating-point less-than |
| 127 | `0x40c3a3` | **CAST** | `(unique, 0x10000205, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x40c3a6` | **CBRANCH** | `` | `(ram, 0x40c431, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x40c3ac` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x40c3ae` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 131 | `0x40c3ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x40c3b1` | **CBRANCH** | `` | `(ram, 0x40c3b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x40c3b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x40c3b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x40c3b6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x40c3b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x40c3b9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000020d, 4), (stack, 0x1c, 4)` | Floating-point less-than |
| 138 | `0x40c3b9` | **CAST** | `(unique, 0x1000020d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x40c3c2` | **CBRANCH** | `` | `(ram, 0x40c431, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x40c3c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x40c3c6` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 142 | `0x40c3c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x40c3c9` | **CBRANCH** | `` | `(ram, 0x40c443, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x40c3cb` | **PTRADD** | `(unique, 0x10000221, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 145 | `0x40c3cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x40c3ce` | **PTRADD** | `(unique, 0x10000225, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 147 | `0x40c3ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x40c3d3` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 149 | `0x40c3d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x40c3d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 151 | `0x40c3db` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x40c3de` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x40c3de` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x40c3de` | **MULTIEQUAL** | `(unique, 0x1000010e, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x40c3de` | **MULTIEQUAL** | `(unique, 0x10000112, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x40c3e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x40c3e2` | **FLOAT_SUB** | `(unique, 0x10000080, 4)` | `(stack, 0xc, 4), (unique, 0x10000229, 4)` | Floating-point subtraction |
| 158 | `0x40c3e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 159 | `0x40c3e2` | **CAST** | `(unique, 0x10000229, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x40c3e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x40c3e9` | **FLOAT_SUB** | `(unique, 0x100000cc, 4)` | `(stack, 0xc, 4), (unique, 0x1000022d, 4)` | Floating-point subtraction |
| 162 | `0x40c3e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 163 | `0x40c3e9` | **CAST** | `(unique, 0x1000022d, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x40c3ec` | **FLOAT_MULT** | `(unique, 0x10000088, 4)` | `(unique, 0x100000cc, 4), (unique, 0x10000080, 4)` | Floating-point multiplication |
| | | | | | |
| 165 | `0x40c3f2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000112, 4)` | Load value from memory address |
| 166 | `0x40c3f2` | **FLOAT_SUB** | `(unique, 0x100000b4, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 167 | `0x40c3f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000010e, 4)` | Load value from memory address |
| 168 | `0x40c3f8` | **FLOAT_SUB** | `(unique, 0x100000c0, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 169 | `0x40c3fb` | **FLOAT_MULT** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000c0, 4), (unique, 0x100000b4, 4)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x40c3fd` | **FLOAT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x100000ac, 4), (unique, 0x10000088, 4)` | Floating-point addition |
| | | | | | |
| 171 | `0x40c3ff` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000009c, 4), (unique, 0x10000231, 4)` | Floating-point less-than |
| 172 | `0x40c3ff` | **CAST** | `(unique, 0x10000231, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x40c408` | **CBRANCH** | `` | `(ram, 0x40c431, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x40c40a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x40c40a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x40c40d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 177 | `0x40c40f` | **CBRANCH** | `` | `(ram, 0x40c41f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x40c411` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x40c411` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x40c414` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x40c416` | **CBRANCH** | `` | `(ram, 0x40c41f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x40c418` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 183 | `0x40c41c` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 184 | `0x40c41c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x40c41c` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 186 | `0x40c41c` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x40c41c` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x40c41c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x33e, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x40c41c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x40c41f` | **MULTIEQUAL** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (ram, 0xb6f118, 4), (ram, 0xb6f118, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x40c41f` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x40c41f` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x40c423` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(unique, 0x10000239, 4), (const, 0x22, 4)` | Integer addition |
| 194 | `0x40c423` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x40c423` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 196 | `0x40c423` | **CAST** | `(unique, 0x10000239, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 197 | `0x40c423` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x40c429` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x4, 4), (stack, 0x24, 4)` | Direct function call |
| 199 | `0x40c429` | **INDIRECT** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x40c429` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x40c429` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x40c441` | **COPY** | `(ram, 0xb6f118, 4)` | `(unique, 0x100001a9, 4)` | Direct copy/assignment of a value |
| 203 | `0x40c441` | **COPY** | `(ram, 0xb72914, 4)` | `(unique, 0x100001a5, 4)` | Direct copy/assignment of a value |
| 204 | `0x40c441` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100001a3, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x40c442` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 206 | `0x40c442` | **COPY** | `(ram, 0xb6f118, 4)` | `(ram, 0xb6f118, 4)` | Direct copy/assignment of a value |
| 207 | `0x40c442` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 208 | `0x40c442` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x40c443` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 210 | `0x40c443` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x40c448` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 212 | `0x40c448` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x40c44b` | **BRANCH** | `` | `(ram, 0x40c3de, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALL** | Direct function call |
| **FLOAT_LESS** | Floating-point less-than |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |