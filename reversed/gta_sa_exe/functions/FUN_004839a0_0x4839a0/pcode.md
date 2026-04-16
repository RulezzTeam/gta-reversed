# P-code Listing: `FUN_004839a0`

> **Function:** `FUN_004839a0` | **Entry:** `0x4839a0` | **Total ops:** 151

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004684f0` | `0x4684f0` | — | [method.md](../FUN_004684f0_0x4684f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4839a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x4839a8` | **CBRANCH** | `` | `(ram, 0x4839ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4839aa` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4839ad` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 4 | `0x4839b6` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x4839bc` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 6 | `0x4839c8` | **BRANCHIND** | `` | `(stack, 0x8, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 7 | `0x4839d2` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer multiplication |
| | | | | | |
| 8 | `0x4839d5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x4839d5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100000fd, 2)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4839d5` | **PTRSUB** | `(unique, 0x10000089, 4)` | `(const, 0x0, 4), (const, 0xa9126a, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x4839d5` | **INT_MULT** | `(unique, 0x100000b5, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer multiplication |
| 12 | `0x4839d5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000089, 4), (unique, 0x100000b5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 13 | `0x4839d5` | **CAST** | `(unique, 0x100000fd, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4839dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x4839de` | **CBRANCH** | `` | `(ram, 0x483b00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4839e4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000085, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x4839e4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x4839e4` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(const, 0x0, 4), (const, 0xa91268, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x4839ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x4839ec` | **CBRANCH** | `` | `(ram, 0x483b00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4839f2` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4839f6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 23 | `0x4839f7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 24 | `0x4839f7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100000fb, 2)` | Zero-extend integer to a larger bit-width |
| 25 | `0x4839f7` | **PTRSUB** | `(unique, 0x10000081, 4)` | `(const, 0x0, 4), (const, 0xa44112, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x4839f7` | **INT_MULT** | `(unique, 0x100000bd, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 27 | `0x4839f7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000081, 4), (unique, 0x100000bd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 28 | `0x4839f7` | **CAST** | `(unique, 0x100000fb, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4839ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x483a01` | **CBRANCH** | `` | `(ram, 0x483b00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x483a07` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 32 | `0x483a07` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 33 | `0x483a07` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 34 | `0x483a07` | **PTRSUB** | `(unique, 0x1000007d, 4)` | `(const, 0x0, 4), (const, 0xa44110, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x483a0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x483a10` | **CBRANCH** | `` | `(ram, 0x483b00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x483a16` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x483a1a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 39 | `0x483a1d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x7c, 4)` | Integer multiplication |
| | | | | | |
| 40 | `0x483a20` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x483a20` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100000f9, 2)` | Zero-extend integer to a larger bit-width |
| 42 | `0x483a20` | **PTRSUB** | `(unique, 0x10000091, 4)` | `(const, 0x0, 4), (const, 0xa94d6c, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x483a20` | **INT_MULT** | `(unique, 0x100000c5, 4)` | `(register, 0x18, 4), (const, 0x3e, 4)` | Integer multiplication |
| 44 | `0x483a20` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000091, 4), (unique, 0x100000c5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 45 | `0x483a20` | **CAST** | `(unique, 0x100000f9, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x483a27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x483a29` | **CBRANCH** | `` | `(ram, 0x483b00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x483a2f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x483a2f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x483a2f` | **PTRSUB** | `(unique, 0x1000008d, 4)` | `(const, 0x0, 4), (const, 0xa94d68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x483a35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x483a37` | **CBRANCH** | `` | `(ram, 0x483b00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x483a3d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x483a41` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 55 | `0x483a42` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 56 | `0x483a42` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100000f7, 2)` | Zero-extend integer to a larger bit-width |
| 57 | `0x483a42` | **PTRSUB** | `(unique, 0x10000079, 4)` | `(const, 0x0, 4), (const, 0xa44072, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x483a42` | **INT_MULT** | `(unique, 0x100000cd, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 59 | `0x483a42` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000079, 4), (unique, 0x100000cd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 60 | `0x483a42` | **CAST** | `(unique, 0x100000f7, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x483a4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x483a4c` | **CBRANCH** | `` | `(ram, 0x483b00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x483a52` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 64 | `0x483a52` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000075, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 65 | `0x483a52` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 66 | `0x483a52` | **PTRSUB** | `(unique, 0x10000075, 4)` | `(const, 0x0, 4), (const, 0xa44070, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 67 | `0x483a59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x483a5b` | **CBRANCH** | `` | `(ram, 0x483b00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x483a61` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x483a65` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 71 | `0x483a66` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 72 | `0x483a66` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100000f5, 2)` | Zero-extend integer to a larger bit-width |
| 73 | `0x483a66` | **PTRSUB** | `(unique, 0x10000071, 4)` | `(const, 0x0, 4), (const, 0xa43f6a, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x483a66` | **INT_MULT** | `(unique, 0x100000d5, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 75 | `0x483a66` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000071, 4), (unique, 0x100000d5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 76 | `0x483a66` | **CAST** | `(unique, 0x100000f5, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x483a6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x483a70` | **CBRANCH** | `` | `(ram, 0x483b00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x483a76` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 80 | `0x483a76` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 81 | `0x483a76` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 82 | `0x483a76` | **PTRSUB** | `(unique, 0x1000006d, 4)` | `(const, 0x0, 4), (const, 0xa43f68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x483a7d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x483a7f` | **CBRANCH** | `` | `(ram, 0x483b00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x483a81` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x483a85` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 87 | `0x483a89` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 88 | `0x483a8c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000099, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x483a8c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000f1, 4)` | Load value from memory address |
| 90 | `0x483a8c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 91 | `0x483a8c` | **PTRSUB** | `(unique, 0x10000099, 4)` | `(const, 0x0, 4), (const, 0xb71f82, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x483a8c` | **CAST** | `(unique, 0x100000f1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x483a93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x483a95` | **CBRANCH** | `` | `(ram, 0x483b00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x483a97` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000095, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x483a97` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 97 | `0x483a97` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 98 | `0x483a97` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 99 | `0x483a97` | **PTRSUB** | `(unique, 0x10000095, 4)` | `(const, 0x0, 4), (const, 0xb71f80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x483a9e` | **CBRANCH** | `` | `(ram, 0x483b00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x483aa0` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x483aa4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 103 | `0x483aa5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 104 | `0x483aa5` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100000ef, 2)` | Zero-extend integer to a larger bit-width |
| 105 | `0x483aa5` | **PTRSUB** | `(unique, 0x100000ad, 4)` | `(const, 0x0, 4), (const, 0xc3a120, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x483aa5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ad, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| 107 | `0x483aa5` | **CAST** | `(unique, 0x100000ef, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x483aad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x483aaf` | **CBRANCH** | `` | `(ram, 0x483b00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x483ab1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b1, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 111 | `0x483ab1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 112 | `0x483ab1` | **PTRSUB** | `(unique, 0x100000b1, 4)` | `(const, 0x0, 4), (const, 0xc3a1a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x483ab7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 114 | `0x483ab9` | **CBRANCH** | `` | `(ram, 0x483b00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x483abb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x483abf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 117 | `0x483ac0` | **CALL** | `` | `(ram, 0x4684f0, 8)` | Direct function call |
| | | | | | |
| 118 | `0x483ac5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 119 | `0x483ac5` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(unique, 0x100000e7, 4), (unique, 0x6d00, 4)` | Integer addition |
| 120 | `0x483ac5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 121 | `0x483ac5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 122 | `0x483ac5` | **PTRSUB** | `(unique, 0x100000a5, 4)` | `(const, 0x0, 4), (const, 0xc0aff4, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x483ac5` | **CAST** | `(unique, 0x100000e7, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| 124 | `0x483ac5` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x483acd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x483acf` | **CBRANCH** | `` | `(ram, 0x483b00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x483ad1` | **CALL** | `` | `(ram, 0x4684f0, 8)` | Direct function call |
| | | | | | |
| 128 | `0x483ad6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a9, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 129 | `0x483ad6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 130 | `0x483ad6` | **PTRSUB** | `(unique, 0x100000a9, 4)` | `(const, 0x0, 4), (const, 0xc0b01c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x483adc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x483ade` | **CBRANCH** | `` | `(ram, 0x483b00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x483ae0` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x483ae4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 135 | `0x483ae5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 136 | `0x483ae5` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100000e5, 2)` | Zero-extend integer to a larger bit-width |
| 137 | `0x483ae5` | **PTRSUB** | `(unique, 0x1000009d, 4)` | `(const, 0x0, 4), (const, 0xc098d0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x483ae5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000009d, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| 139 | `0x483ae5` | **CAST** | `(unique, 0x100000e5, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x483aed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x483aef` | **CBRANCH** | `` | `(ram, 0x483b00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x483af1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a1, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 143 | `0x483af1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 144 | `0x483af1` | **PTRSUB** | `(unique, 0x100000a1, 4)` | `(const, 0x0, 4), (const, 0xc098e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 145 | `0x483af7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 146 | `0x483af9` | **CBRANCH** | `` | `(ram, 0x483b00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x483afb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x483aff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 149 | `0x483b01` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x483b05` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |