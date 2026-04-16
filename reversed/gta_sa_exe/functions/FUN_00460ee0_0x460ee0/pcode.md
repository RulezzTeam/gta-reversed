# P-code Listing: `FUN_00460ee0`

> **Function:** `FUN_00460ee0` | **Entry:** `0x460ee0` | **Total ops:** 116

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short * | short | — |
| byte | byte | — |
| ushort | ushort | — |
| uint | uint | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x460ee4` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x460ee9` | **INT_RIGHT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2 | `0x460eec` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 3 | `0x460eef` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 4 | `0x460ef2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b0, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x460ef2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000de, 4)` | Load value from memory address |
| 6 | `0x460ef2` | **PTRSUB** | `(unique, 0x100000b0, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x460ef2` | **CAST** | `(unique, 0x100000de, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x460ef8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c4, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x460ef8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000e2, 4)` | Load value from memory address |
| 10 | `0x460ef8` | **PTRSUB** | `(unique, 0x100000c4, 4)` | `(const, 0x0, 4), (const, 0x96fdf4, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x460ef8` | **CAST** | `(unique, 0x100000e2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x460efe` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 13 | `0x460f00` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 14 | `0x460f00` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x460f00` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x460f00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x460f04` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 18 | `0x460f04` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 19 | `0x460f04` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x460f07` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x460f0b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x460f0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x460f0f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 24 | `0x460f14` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000011, 2)` | Zero-extend integer to a larger bit-width |
| 25 | `0x460f14` | **INT_RIGHT** | `(unique, 0x10000011, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 26 | `0x460f17` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 27 | `0x460f1a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b4, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x460f1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ee, 4)` | Load value from memory address |
| 29 | `0x460f1a` | **PTRSUB** | `(unique, 0x100000b4, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x460f1a` | **CAST** | `(unique, 0x100000ee, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x460f20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x460f23` | **CBRANCH** | `` | `(ram, 0x46100d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x460f29` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 34 | `0x460f2e` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x10000017, 2)` | Zero-extend integer to a larger bit-width |
| 35 | `0x460f2e` | **INT_RIGHT** | `(unique, 0x10000017, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 36 | `0x460f31` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 37 | `0x460f34` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b8, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 38 | `0x460f34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f2, 4)` | Load value from memory address |
| 39 | `0x460f34` | **PTRSUB** | `(unique, 0x100000b8, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x460f34` | **CAST** | `(unique, 0x100000f2, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x460f3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x460f3c` | **CBRANCH** | `` | `(ram, 0x46100d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x460f42` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000bc, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x460f42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f6, 4)` | Load value from memory address |
| 45 | `0x460f42` | **PTRSUB** | `(unique, 0x100000bc, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x460f42` | **CAST** | `(unique, 0x100000f6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x460f48` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c0, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 48 | `0x460f48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000fa, 4)` | Load value from memory address |
| 49 | `0x460f48` | **PTRSUB** | `(unique, 0x100000c0, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x460f48` | **CAST** | `(unique, 0x100000fa, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x460f4e` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 52 | `0x460f54` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 53 | `0x460f57` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 54 | `0x460f57` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x460f59` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(unique, 0x10000102, 4), (const, 0xb, 4)` | Integer addition |
| 56 | `0x460f59` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x460f59` | **CAST** | `(unique, 0x10000102, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 58 | `0x460f59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x460f5d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 60 | `0x460f62` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 61 | `0x460f67` | **INT_RIGHT** | `(unique, 0x10000029, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 62 | `0x460f6a` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 63 | `0x460f6d` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 64 | `0x460f6d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x460f6f` | **INT_AND** | `(register, 0x18, 1)` | `(unique, 0x10000029, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 66 | `0x460f72` | **INT_ADD** | `(register, 0x18, 1)` | `(register, 0x18, 1), (register, 0x8, 1)` | Integer addition |
| | | | | | |
| 67 | `0x460f74` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(unique, 0x1000010e, 4), (const, 0xb, 4)` | Integer addition |
| 68 | `0x460f74` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x460f74` | **CAST** | `(unique, 0x1000010e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 70 | `0x460f74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x460f7a` | **INT_RIGHT** | `(unique, 0x1000002a, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 72 | `0x460f7d` | **INT_AND** | `(register, 0x1c, 1)` | `(unique, 0x1000002a, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 73 | `0x460f80` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 74 | `0x460f83` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x1c, 1)` | Integer addition |
| | | | | | |
| 75 | `0x460f8b` | **INT_LESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x8, 1), (register, 0x18, 1)` | Unsigned integer less-than-or-equal (<=) |
| 76 | `0x460f8b` | **CBRANCH** | `` | `(ram, 0x460f91, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 77 | `0x460f8b` | **COPY** | `(unique, 0x100000dc, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x460f8d` | **COPY** | `(unique, 0x100000dd, 1)` | `(register, 0x18, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x460f91` | **INT2FLOAT** | `(unique, 0x1000003f, 4)` | `(unique, 0x100000ac, 4)` | P-code operation |
| 80 | `0x460f91` | **MULTIEQUAL** | `(unique, 0x100000ab, 1)` | `(unique, 0x100000dc, 1), (unique, 0x100000dd, 1)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x460f91` | **INT_ZEXT** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000ab, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 82 | `0x460f99` | **FLOAT_ADD** | `(unique, 0x10000033, 4)` | `(unique, 0x1000003f, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 83 | `0x460f9f` | **FLOAT_MULT** | `(unique, 0x10000037, 4)` | `(unique, 0x10000033, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x460fa5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000037, 4)` | Store value to memory address |
| | | | | | |
| 85 | `0x460fa7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 86 | `0x460fa7` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 87 | `0x460faa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x460faa` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 89 | `0x460faa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x460fb2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 91 | `0x460fb2` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 92 | `0x460fb5` | **INT2FLOAT** | `(unique, 0x10000077, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 93 | `0x460fbd` | **FLOAT_MULT** | `(unique, 0x10000047, 4)` | `(unique, 0x10000077, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x460fc3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x460fc3` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 96 | `0x460fc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x460fc7` | **INT2FLOAT** | `(unique, 0x10000073, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 98 | `0x460fcf` | **FLOAT_MULT** | `(unique, 0x1000006b, 4)` | `(unique, 0x10000073, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x460fd9` | **FLOAT_SUB** | `(unique, 0x1000004f, 4)` | `(unique, 0x10000047, 4), (unique, 0x1000006b, 4)` | Floating-point subtraction |
| | | | | | |
| 100 | `0x460fdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 101 | `0x460fdb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x460fe2` | **INT2FLOAT** | `(unique, 0x1000009b, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 103 | `0x460fea` | **FLOAT_MULT** | `(unique, 0x1000007f, 4)` | `(unique, 0x1000009b, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x460ff0` | **INT2FLOAT** | `(unique, 0x10000097, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 105 | `0x460ff4` | **FLOAT_MULT** | `(unique, 0x1000008f, 4)` | `(unique, 0x10000097, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 106 | `0x460ffa` | **FLOAT_SUB** | `(unique, 0x10000087, 4)` | `(unique, 0x1000007f, 4), (unique, 0x1000008f, 4)` | Floating-point subtraction |
| | | | | | |
| 107 | `0x460ffc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000087, 4)` | Store value to memory address |
| | | | | | |
| 108 | `0x460ffe` | **FLOAT_NEG** | `(unique, 0x10000067, 4)` | `(unique, 0x1000004f, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 109 | `0x461000` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 110 | `0x461000` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x461003` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| | | | | | |
| 112 | `0x461009` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x46100c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 114 | `0x46100e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x461011` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **COPY** | Direct copy/assignment of a value |
| **INT2FLOAT** | P-code operation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |