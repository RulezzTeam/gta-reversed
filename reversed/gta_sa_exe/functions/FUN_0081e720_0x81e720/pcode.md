# P-code Listing: `FUN_0081e720`

> **Function:** `FUN_0081e720` | **Entry:** `0x81e720` | **Total ops:** 272

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x81e72a` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 1 | `0x81e72b` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x81e72e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 3 | `0x81e736` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 4 | `0x81e737` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x81e73a` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 6 | `0x81e73e` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100001e0, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 7 | `0x81e73e` | **CAST** | `(unique, 0x100001e0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x81e741` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100001e4, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 9 | `0x81e741` | **CAST** | `(unique, 0x100001e4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x81e74a` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x81e74e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 12 | `0x81e74e` | **CBRANCH** | `` | `(ram, 0x81ea49, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x81e768` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x81e770` | **COPY** | `(unique, 0x100001d8, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x81e774` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001d8, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x81e774` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x81e774` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x81e774` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x81e77a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 20 | `0x81e77a` | **CBRANCH** | `` | `(ram, 0x81ea13, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x81e78e` | **COPY** | `(stack, 0xc, 4)` | `(const, 0xff000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x81e793` | **COPY** | `(stack, 0x10, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x81e797` | **COPY** | `(unique, 0x100001d4, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 24 | `0x81e797` | **COPY** | `(unique, 0x100001dc, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x81e79b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 26 | `0x81e79b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001d4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x81e79b` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x81e79b` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x81e79b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x81e79b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100001dc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x81e79d` | **LOAD** | `(unique, 0x10000194, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 32 | `0x81e79d` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000194, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 33 | `0x81e7a1` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 34 | `0x81e7a4` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 35 | `0x81e7a7` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x2, 4)` | Left bit shift |
| 36 | `0x81e7a7` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 37 | `0x81e7aa` | **INT_LEFT** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x3, 4)` | Left bit shift |
| 38 | `0x81e7aa` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 39 | `0x81e7b1` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(unique, 0x100001e8, 4), (const, 0x2, 4)` | Integer addition |
| 40 | `0x81e7b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x81e7b1` | **CAST** | `(unique, 0x100001e8, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 42 | `0x81e7b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x81e7ba` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 44 | `0x81e7bd` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 45 | `0x81e7c0` | **INT_LEFT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 46 | `0x81e7c3` | **INT_LEFT** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x3, 4)` | Left bit shift |
| 47 | `0x81e7c3` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 48 | `0x81e7c6` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x2, 4)` | Left bit shift |
| 49 | `0x81e7c6` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 50 | `0x81e7cd` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x100001f0, 4), (const, 0x2, 4)` | Integer addition |
| 51 | `0x81e7cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x81e7cd` | **CAST** | `(unique, 0x100001f0, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 53 | `0x81e7cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x81e7d4` | **PIECE** | `(unique, 0x10000096, 2)` | `(register, 0x0, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 55 | `0x81e7d4` | **PIECE** | `(unique, 0x10000098, 3)` | `(register, 0x8, 1), (unique, 0x10000096, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 56 | `0x81e7dc` | **LOAD** | `(unique, 0x10000198, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 57 | `0x81e7dc` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x10000198, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 58 | `0x81e7df` | **INT_LEFT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 59 | `0x81e7e2` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000012e, 4), (const, 0xff, 4)` | Bitwise AND |
| 60 | `0x81e7e2` | **INT_ZEXT** | `(unique, 0x1000012e, 4)` | `(unique, 0x10000098, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 61 | `0x81e7e8` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(unique, 0x100001f8, 4), (const, 0x2, 4)` | Integer addition |
| 62 | `0x81e7e8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x81e7e8` | **CAST** | `(unique, 0x100001f8, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 64 | `0x81e7e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x81e7f0` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Unsigned integer less-than (<) |
| 66 | `0x81e7f0` | **CBRANCH** | `` | `(ram, 0x81e8e5, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x81e7f0` | **SUBPIECE** | `(stack, 0xf, 1)` | `(stack, 0xc, 4), (const, 0x3, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 68 | `0x81e7f6` | **PIECE** | `(unique, 0x100000d5, 2)` | `(register, 0x0, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 69 | `0x81e7f6` | **PIECE** | `(unique, 0x100000d7, 3)` | `(register, 0x8, 1), (unique, 0x100000d5, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 70 | `0x81e7ff` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x10000132, 4), (const, 0xff, 4)` | Bitwise AND |
| 71 | `0x81e7ff` | **INT_ZEXT** | `(unique, 0x10000132, 4)` | `(unique, 0x100000d7, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 72 | `0x81e805` | **PIECE** | `(unique, 0x100000b1, 2)` | `(register, 0x8, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 73 | `0x81e805` | **PIECE** | `(unique, 0x100000b3, 3)` | `(const, 0xff, 1), (unique, 0x100000b1, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 74 | `0x81e809` | **PIECE** | `(unique, 0x100000f9, 2)` | `(register, 0x8, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 75 | `0x81e809` | **PIECE** | `(unique, 0x100000fb, 3)` | `(const, 0xff, 1), (unique, 0x100000f9, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 76 | `0x81e80d` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x10000136, 4), (const, 0xff, 4)` | Bitwise AND |
| 77 | `0x81e80d` | **INT_ZEXT** | `(unique, 0x10000136, 4)` | `(unique, 0x100000b3, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 78 | `0x81e813` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 79 | `0x81e813` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 80 | `0x81e816` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0x1000013a, 4), (const, 0xff, 4)` | Bitwise AND |
| 81 | `0x81e816` | **INT_ZEXT** | `(unique, 0x1000013a, 4)` | `(unique, 0x100000fb, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 82 | `0x81e81c` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(unique, 0x10000208, 4)` | Sign-extend integer to a larger bit-width |
| 83 | `0x81e81c` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x55555556, 8)` | Integer multiplication |
| 84 | `0x81e81c` | **CAST** | `(unique, 0x10000208, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x81e820` | **PIECE** | `(unique, 0x100000c3, 2)` | `(const, 0xff, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 86 | `0x81e82e` | **SUBPIECE** | `(unique, 0x10000016, 1)` | `(unique, 0x1000019c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 87 | `0x81e82e` | **INT_RIGHT** | `(unique, 0x1000019c, 8)` | `(unique, 0x1000020c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 88 | `0x81e82e` | **CAST** | `(unique, 0x1000020c, 8)` | `(unique, 0x78500, 8)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x81e832` | **INT_MULT** | `(unique, 0x7700, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer multiplication |
| 90 | `0x81e832` | **INT_ADD** | `(unique, 0x7900, 4)` | `(register, 0x14, 4), (unique, 0x7700, 4)` | Integer addition |
| | | | | | |
| 91 | `0x81e836` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(unique, 0x10000214, 4)` | Sign-extend integer to a larger bit-width |
| 92 | `0x81e836` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x55555556, 8)` | Integer multiplication |
| 93 | `0x81e836` | **CAST** | `(unique, 0x10000214, 4)` | `(unique, 0x7900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x81e83a` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x1000013e, 4), (const, 0xff, 4)` | Bitwise AND |
| 95 | `0x81e83a` | **INT_ZEXT** | `(unique, 0x1000013e, 4)` | `(unique, 0x100000c3, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 96 | `0x81e845` | **PIECE** | `(unique, 0x1000010b, 2)` | `(const, 0xff, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 97 | `0x81e849` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000142, 4), (const, 0xff, 4)` | Bitwise AND |
| 98 | `0x81e849` | **INT_ZEXT** | `(unique, 0x10000142, 4)` | `(unique, 0x1000010b, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 99 | `0x81e84e` | **SUBPIECE** | `(unique, 0x10000018, 1)` | `(unique, 0x100001a4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 100 | `0x81e84e` | **PIECE** | `(stack, 0xc, 2)` | `(unique, 0x10000018, 1), (unique, 0x10000016, 1)` | Concatenate two values into a larger one |
| 101 | `0x81e84e` | **INT_RIGHT** | `(unique, 0x100001a4, 8)` | `(unique, 0x10000218, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 102 | `0x81e84e` | **CAST** | `(unique, 0x10000218, 8)` | `(unique, 0x78500, 8)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x81e856` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 104 | `0x81e856` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 105 | `0x81e859` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer multiplication |
| 106 | `0x81e859` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 107 | `0x81e861` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(unique, 0x10000220, 4)` | Sign-extend integer to a larger bit-width |
| 108 | `0x81e861` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x55555556, 8)` | Integer multiplication |
| 109 | `0x81e861` | **CAST** | `(unique, 0x10000220, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x81e865` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x2, 4)` | Integer multiplication |
| 111 | `0x81e865` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 112 | `0x81e872` | **SUBPIECE** | `(unique, 0x1000001a, 1)` | `(unique, 0x100001ac, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 113 | `0x81e872` | **PIECE** | `(stack, 0xc, 3)` | `(unique, 0x1000001a, 1), (stack, 0xc, 2)` | Concatenate two values into a larger one |
| 114 | `0x81e872` | **PIECE** | `(stack, 0xc, 4)` | `(stack, 0xf, 1), (stack, 0xc, 3)` | Concatenate two values into a larger one |
| 115 | `0x81e872` | **INT_RIGHT** | `(unique, 0x100001ac, 8)` | `(unique, 0x10000224, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 116 | `0x81e872` | **CAST** | `(unique, 0x10000224, 8)` | `(unique, 0x78500, 8)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x81e876` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(unique, 0x1000022c, 4)` | Sign-extend integer to a larger bit-width |
| 118 | `0x81e876` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x55555556, 8)` | Integer multiplication |
| 119 | `0x81e876` | **CAST** | `(unique, 0x1000022c, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x81e888` | **SUBPIECE** | `(unique, 0x1000001c, 1)` | `(unique, 0x100001b4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 121 | `0x81e888` | **INT_RIGHT** | `(unique, 0x100001b4, 8)` | `(unique, 0x10000230, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 122 | `0x81e888` | **CAST** | `(unique, 0x10000230, 8)` | `(unique, 0x78500, 8)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x81e88c` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(unique, 0x10000238, 4)` | Sign-extend integer to a larger bit-width |
| 124 | `0x81e88c` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x55555556, 8)` | Integer multiplication |
| 125 | `0x81e88c` | **CAST** | `(unique, 0x10000238, 4)` | `(unique, 0x6c00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x81e890` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 127 | `0x81e890` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 128 | `0x81e89d` | **SUBPIECE** | `(unique, 0x1000001e, 1)` | `(unique, 0x100001bc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 129 | `0x81e89d` | **PIECE** | `(stack, 0x8, 2)` | `(unique, 0x1000001e, 1), (unique, 0x1000001c, 1)` | Concatenate two values into a larger one |
| 130 | `0x81e89d` | **INT_RIGHT** | `(unique, 0x100001bc, 8)` | `(unique, 0x1000023c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 131 | `0x81e89d` | **CAST** | `(unique, 0x1000023c, 8)` | `(unique, 0x78500, 8)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x81e8a1` | **INT_DIV** | `(unique, 0x1000007e, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4)` | Unsigned integer division |
| | | | | | |
| 133 | `0x81e8b2` | **SUBPIECE** | `(unique, 0x1000008c, 1)` | `(unique, 0x1000007e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 134 | `0x81e8b2` | **PIECE** | `(stack, 0x8, 3)` | `(unique, 0x1000008c, 1), (stack, 0x8, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 135 | `0x81e8b6` | **PIECE** | `(stack, 0x8, 4)` | `(const, 0xff, 1), (stack, 0x8, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 136 | `0x81e8bf` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x81e8bf` | **COPY** | `(unique, 0x100001c4, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x81e8c1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001c4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x81e8c1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x81e8c7` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x81e8cc` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x10000244, 4), (unique, 0x1000015a, 4)` | Integer addition |
| 142 | `0x81e8cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 143 | `0x81e8cc` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 144 | `0x81e8cc` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 145 | `0x81e8cc` | **CAST** | `(unique, 0x10000244, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 146 | `0x81e8cc` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x81e8d0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x81e8d0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x81e8d0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x81e8d2` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 151 | `0x81e8de` | **BRANCHIND** | `` | `(register, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 152 | `0x81e8e5` | **PIECE** | `(unique, 0x100000de, 2)` | `(register, 0x0, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 153 | `0x81e8e5` | **PIECE** | `(unique, 0x100000e0, 3)` | `(register, 0x8, 1), (unique, 0x100000de, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 154 | `0x81e8e9` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x81e8eb` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000146, 4), (const, 0xff, 4)` | Bitwise AND |
| 156 | `0x81e8eb` | **INT_ZEXT** | `(unique, 0x10000146, 4)` | `(unique, 0x100000e0, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 157 | `0x81e8f5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 158 | `0x81e8f7` | **PIECE** | `(unique, 0x100000cc, 2)` | `(const, 0xff, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 159 | `0x81e8fe` | **PIECE** | `(unique, 0x100000ba, 2)` | `(register, 0x8, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 160 | `0x81e8fe` | **PIECE** | `(unique, 0x100000bc, 3)` | `(const, 0xff, 1), (unique, 0x100000ba, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 161 | `0x81e902` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned integer division |
| | | | | | |
| 162 | `0x81e904` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 163 | `0x81e908` | **PIECE** | `(unique, 0x10000102, 2)` | `(register, 0x8, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 164 | `0x81e908` | **PIECE** | `(unique, 0x10000104, 3)` | `(const, 0xff, 1), (unique, 0x10000102, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 165 | `0x81e90c` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000014a, 4), (const, 0xff, 4)` | Bitwise AND |
| 166 | `0x81e90c` | **INT_ZEXT** | `(unique, 0x1000014a, 4)` | `(unique, 0x10000104, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 167 | `0x81e911` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000014e, 4), (const, 0xff, 4)` | Bitwise AND |
| 168 | `0x81e911` | **INT_ZEXT** | `(unique, 0x1000014e, 4)` | `(unique, 0x100000bc, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 169 | `0x81e917` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 170 | `0x81e919` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000152, 4), (const, 0xff, 4)` | Bitwise AND |
| 171 | `0x81e919` | **INT_ZEXT** | `(unique, 0x10000152, 4)` | `(unique, 0x100000cc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 172 | `0x81e927` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned integer division |
| | | | | | |
| 173 | `0x81e929` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 174 | `0x81e929` | **PIECE** | `(stack, 0xc, 2)` | `(register, 0x0, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 175 | `0x81e92d` | **PIECE** | `(unique, 0x10000114, 2)` | `(const, 0xff, 1), (register, 0x8, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 176 | `0x81e931` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000156, 4), (const, 0xff, 4)` | Bitwise AND |
| 177 | `0x81e931` | **INT_ZEXT** | `(unique, 0x10000156, 4)` | `(unique, 0x10000114, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 178 | `0x81e93b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 179 | `0x81e93d` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 180 | `0x81e945` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned integer division |
| | | | | | |
| 181 | `0x81e947` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 182 | `0x81e947` | **PIECE** | `(stack, 0xc, 3)` | `(register, 0x0, 1), (stack, 0xc, 2)` | Concatenate two values into a larger one |
| 183 | `0x81e947` | **PIECE** | `(stack, 0xc, 4)` | `(stack, 0xf, 1), (stack, 0xc, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 184 | `0x81e94f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 185 | `0x81e94f` | **COPY** | `(unique, 0x100001c8, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 186 | `0x81e951` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100001c8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x81e951` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x81e951` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x81e953` | **COPY** | `(register, 0x14, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x81e958` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(unique, 0x10000200, 4), (unique, 0x1000015e, 4)` | Integer addition |
| 191 | `0x81e958` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 192 | `0x81e958` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 193 | `0x81e958` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 194 | `0x81e958` | **CAST** | `(unique, 0x10000200, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| 195 | `0x81e958` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x81e95c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x81e95c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x81e95c` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x81e95c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x81e95e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 201 | `0x81e966` | **BRANCHIND** | `` | `(register, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 202 | `0x81e96d` | **PIECE** | `(unique, 0x1000009f, 2)` | `(register, 0x0, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 203 | `0x81e96d` | **PIECE** | `(unique, 0x100000a1, 3)` | `(register, 0x8, 1), (unique, 0x1000009f, 2)` | Concatenate two values into a larger one |
| 204 | `0x81e96d` | **PIECE** | `(unique, 0x1000009b, 4)` | `(const, 0xff, 1), (unique, 0x100000a1, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 205 | `0x81e971` | **BRANCH** | `` | `(ram, 0x81e988, 1)` | Unconditional jump to target address |
| | | | | | |
| 206 | `0x81e973` | **PIECE** | `(unique, 0x100000e7, 2)` | `(register, 0x0, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 207 | `0x81e973` | **PIECE** | `(unique, 0x100000e9, 3)` | `(register, 0x8, 1), (unique, 0x100000e7, 2)` | Concatenate two values into a larger one |
| 208 | `0x81e973` | **PIECE** | `(unique, 0x100000e3, 4)` | `(const, 0xff, 1), (unique, 0x100000e9, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 209 | `0x81e977` | **BRANCH** | `` | `(ram, 0x81e988, 1)` | Unconditional jump to target address |
| | | | | | |
| 210 | `0x81e97d` | **BRANCH** | `` | `(ram, 0x81e988, 1)` | Unconditional jump to target address |
| 211 | `0x81e97d` | **COPY** | `(unique, 0x100001cc, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x81e983` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 213 | `0x81e983` | **COPY** | `(unique, 0x100001d0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x81e988` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 4)` | Store value to memory address |
| 215 | `0x81e988` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100001d0, 4), (unique, 0x100001cc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x81e988` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 217 | `0x81e98a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x81e98a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x81e98d` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 220 | `0x81e990` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 221 | `0x81e990` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 222 | `0x81e991` | **CBRANCH** | `` | `(ram, 0x81e95c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x81e997` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 224 | `0x81e99f` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(stack, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 225 | `0x81e99f` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000166, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x81e9a4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 227 | `0x81e9a4` | **CBRANCH** | `` | `(ram, 0x81e951, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x81e9a6` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x1c, 4)` | Bitwise OR |
| | | | | | |
| 229 | `0x81e9aa` | **BRANCH** | `` | `(ram, 0x81e9ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 230 | `0x81e9ac` | **PIECE** | `(unique, 0x100000a8, 2)` | `(register, 0x0, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 231 | `0x81e9ac` | **PIECE** | `(unique, 0x100000aa, 3)` | `(register, 0x8, 1), (unique, 0x100000a8, 2)` | Concatenate two values into a larger one |
| 232 | `0x81e9ac` | **PIECE** | `(unique, 0x100000a4, 4)` | `(const, 0xff, 1), (unique, 0x100000aa, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 233 | `0x81e9b0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100000a...` | Store value to memory address |
| | | | | | |
| 234 | `0x81e9b2` | **BRANCH** | `` | `(ram, 0x81e9c2, 1)` | Unconditional jump to target address |
| | | | | | |
| 235 | `0x81e9b4` | **PIECE** | `(unique, 0x100000f0, 2)` | `(register, 0x0, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 236 | `0x81e9b4` | **PIECE** | `(unique, 0x100000f2, 3)` | `(register, 0x8, 1), (unique, 0x100000f0, 2)` | Concatenate two values into a larger one |
| 237 | `0x81e9b4` | **PIECE** | `(unique, 0x100000ec, 4)` | `(const, 0xff, 1), (unique, 0x100000f2, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 238 | `0x81e9b8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x100000e...` | Store value to memory address |
| | | | | | |
| 239 | `0x81e9ba` | **BRANCH** | `` | `(ram, 0x81e9c2, 1)` | Unconditional jump to target address |
| | | | | | |
| 240 | `0x81e9bc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 241 | `0x81e9be` | **BRANCH** | `` | `(ram, 0x81e9c2, 1)` | Unconditional jump to target address |
| | | | | | |
| 242 | `0x81e9c0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 243 | `0x81e9c2` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x81e9c5` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 245 | `0x81e9c8` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 246 | `0x81e9c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 247 | `0x81e9c9` | **CBRANCH** | `` | `(ram, 0x81e8d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x81e9d3` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 249 | `0x81e9db` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(stack, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 250 | `0x81e9db` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000172, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x81e9e0` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 252 | `0x81e9e0` | **CBRANCH** | `` | `(ram, 0x81e8c1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x81e9ea` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x81e9ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 255 | `0x81e9f2` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x81e9f5` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x81e9f8` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 258 | `0x81e9f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 259 | `0x81ea05` | **CBRANCH** | `` | `(ram, 0x81e79b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x81ea13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 261 | `0x81ea22` | **INT_MULT** | `(unique, 0x10000182, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 262 | `0x81ea22` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x10000182, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x81ea24` | **INT_MULT** | `(unique, 0x1000018a, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 264 | `0x81ea24` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x1000018a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x81ea2a` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 266 | `0x81ea2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 267 | `0x81ea37` | **CBRANCH** | `` | `(ram, 0x81e774, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x81ea3d` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x81ea48` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 270 | `0x81ea49` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x81ea4f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LEFT** | Left bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_DIV** | Unsigned integer division |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_OR** | Bitwise OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |