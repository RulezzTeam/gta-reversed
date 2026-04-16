# P-code Listing: `FUN_00422090`

> **Function:** `FUN_00422090` | **Entry:** `0x422090` | **Total ops:** 172

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00420a10` | `0x420a10` | — | [method.md](../FUN_00420a10_0x420a10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| ushort | ushort | — |
| undefined1 * | undefined1 | — |
| undefined2 | undefined2 | — |
| int | int | — |
| undefined3 | undefined3 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x422097` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 1 | `0x422097` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x4220a0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 3 | `0x4220a4` | **CBRANCH** | `` | `(ram, 0x4220ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4220a6` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x4220ac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 6 | `0x4220b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x4220b6` | **CBRANCH** | `` | `(ram, 0x4220a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4220bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x4220c1` | **CBRANCH** | `` | `(ram, 0x4220a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4220c3` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x4220c8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 12 | `0x4220c8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000021e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 13 | `0x4220c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000259, 4)` | Load value from memory address |
| 14 | `0x4220c8` | **PTRSUB** | `(unique, 0x1000021e, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x4220c8` | **CAST** | `(unique, 0x10000259, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4220cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x4220d1` | **CBRANCH** | `` | `(ram, 0x42221b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4220d7` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0x8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 19 | `0x4220da` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 20 | `0x4220da` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000222, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 21 | `0x4220da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000025d, 4)` | Load value from memory address |
| 22 | `0x4220da` | **PTRSUB** | `(unique, 0x10000222, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x4220da` | **CAST** | `(unique, 0x1000025d, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4220e1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x4220e3` | **CBRANCH** | `` | `(ram, 0x42221b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4220e9` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0xc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 27 | `0x4220ec` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 28 | `0x4220ec` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000226, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 29 | `0x4220ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000261, 4)` | Load value from memory address |
| 30 | `0x4220ec` | **PTRSUB** | `(unique, 0x10000226, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x4220ec` | **CAST** | `(unique, 0x10000261, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4220f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x4220f5` | **CBRANCH** | `` | `(ram, 0x42221b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x422107` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x42210e` | **CALL** | `(unique, 0x10000265, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 36 | `0x42210e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x422118` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x42211f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x42212a` | **CALL** | `(unique, 0x10000269, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 40 | `0x42212a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x422135` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 42 | `0x422135` | **FLOAT_SUB** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 43 | `0x422137` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x422140` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 45 | `0x422145` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 46 | `0x422145` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x422145` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x422148` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x422153` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 50 | `0x42215c` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 51 | `0x42215c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x42215c` | **FLOAT_SUB** | `(unique, 0x1000007a, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 53 | `0x42215c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x42216b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x422175` | **CALL** | `(unique, 0x10000275, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 56 | `0x422175` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x42217a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x42217c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x422187` | **CALL** | `(unique, 0x10000279, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 60 | `0x422187` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x422190` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x422194` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 63 | `0x422194` | **FLOAT_SUB** | `(unique, 0x10000096, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 64 | `0x42219d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 65 | `0x4221a2` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 66 | `0x4221a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x4221a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4221a5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x4221b0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| | | | | | |
| 70 | `0x4221b9` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 71 | `0x4221b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x4221b9` | **FLOAT_SUB** | `(unique, 0x100000b2, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 73 | `0x4221b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x4221c5` | **FLOAT_MULT** | `(unique, 0x100000be, 4)` | `(unique, 0x1000007a, 4), (unique, 0x1000007a, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x4221cd` | **FLOAT_MULT** | `(unique, 0x100001ce, 4)` | `(unique, 0x1000005e, 4), (unique, 0x1000005e, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x4221d1` | **FLOAT_ADD** | `(unique, 0x100000c6, 4)` | `(unique, 0x100001ce, 4), (unique, 0x100000be, 4)` | Floating-point addition |
| | | | | | |
| 77 | `0x4221d3` | **FLOAT_SQRT** | `(unique, 0x100000ce, 4)` | `(unique, 0x100000c6, 4)` | Floating-point square root |
| | | | | | |
| 78 | `0x4221d5` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100000ce, 4)` | Test whether floating-point value is NaN |
| 79 | `0x4221d5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000ce, 4), (const, 0x0, 4)` | Floating-point less-than |
| 80 | `0x4221d5` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000ce, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 81 | `0x4221d5` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0x4221d5` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 83 | `0x4221d5` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x4221d5` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 85 | `0x4221d5` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 86 | `0x4221d5` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x4221d5` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 88 | `0x4221d5` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 89 | `0x4221db` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000024d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 90 | `0x4221db` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 91 | `0x4221db` | **INT_RIGHT** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000285, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x4221db` | **CAST** | `(unique, 0x10000285, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x4221e0` | **CBRANCH** | `` | `(ram, 0x422219, 1), (unique, 0x10000210, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4221e0` | **BOOL_NEGATE** | `(unique, 0x10000210, 1)` | `(unique, 0x53000, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 95 | `0x4221e2` | **FLOAT_DIV** | `(unique, 0x100000d2, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000ce, 4)` | Floating-point division |
| | | | | | |
| 96 | `0x4221ec` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(unique, 0x1000005e, 4), (unique, 0x100000d2, 4)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x4221f2` | **FLOAT_MULT** | `(unique, 0x100000e2, 4)` | `(unique, 0x100000d2, 4), (unique, 0x1000007a, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x4221fa` | **FLOAT_MULT** | `(unique, 0x1000019a, 4)` | `(unique, 0x100000b2, 4), (unique, 0x100000b2, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x422202` | **FLOAT_MULT** | `(unique, 0x100001a6, 4)` | `(unique, 0x10000096, 4), (unique, 0x10000096, 4)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x422206` | **FLOAT_ADD** | `(unique, 0x10000192, 4)` | `(unique, 0x100001a6, 4), (unique, 0x1000019a, 4)` | Floating-point addition |
| | | | | | |
| 101 | `0x422208` | **FLOAT_SQRT** | `(unique, 0x10000186, 4)` | `(unique, 0x10000192, 4)` | Floating-point square root |
| | | | | | |
| 102 | `0x42220a` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000186, 4)` | Test whether floating-point value is NaN |
| 103 | `0x42220a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000186, 4), (const, 0x0, 4)` | Floating-point less-than |
| 104 | `0x42220a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000186, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 105 | `0x42220a` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x42220a` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 107 | `0x42220a` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 108 | `0x42220a` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 109 | `0x42220a` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 110 | `0x42220a` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 111 | `0x42220a` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 112 | `0x42220a` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 113 | `0x422212` | **BOOL_NEGATE** | `(unique, 0x49a00, 1)` | `(unique, 0x53000, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 114 | `0x422215` | **CBRANCH** | `` | `(ram, 0x422224, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x422219` | **MULTIEQUAL** | `(register, 0x10a2, 2)` | `(register, 0x10a2, 2), (register, 0x10a2, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x42221b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x42221d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 118 | `0x422223` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 119 | `0x422224` | **FLOAT_DIV** | `(unique, 0x10000182, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000186, 4)` | Floating-point division |
| | | | | | |
| 120 | `0x42222e` | **FLOAT_MULT** | `(unique, 0x1000014e, 4)` | `(unique, 0x10000096, 4), (unique, 0x10000182, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x422232` | **FLOAT_MULT** | `(unique, 0x1000015a, 4)` | `(unique, 0x10000182, 4), (unique, 0x100000b2, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x42223a` | **FLOAT_MULT** | `(unique, 0x10000162, 4)` | `(unique, 0x100000da, 4), (unique, 0x1000015a, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x42223e` | **FLOAT_MULT** | `(unique, 0x100000fe, 4)` | `(unique, 0x1000014e, 4), (unique, 0x100000e2, 4)` | Floating-point multiplication |
| | | | | | |
| 124 | `0x422240` | **FLOAT_SUB** | `(unique, 0x10000172, 4)` | `(unique, 0x10000162, 4), (unique, 0x100000fe, 4)` | Floating-point subtraction |
| | | | | | |
| 125 | `0x422246` | **FLOAT_MULT** | `(unique, 0x1000010a, 4)` | `(unique, 0x1000015a, 4), (unique, 0x100000e2, 4)` | Floating-point multiplication |
| | | | | | |
| 126 | `0x422248` | **FLOAT_MULT** | `(unique, 0x10000122, 4)` | `(unique, 0x1000014e, 4), (unique, 0x100000da, 4)` | Floating-point multiplication |
| | | | | | |
| 127 | `0x42224c` | **FLOAT_ADD** | `(unique, 0x10000112, 4)` | `(unique, 0x10000122, 4), (unique, 0x1000010a, 4)` | Floating-point addition |
| | | | | | |
| 128 | `0x42224e` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000112, 4)` | Test whether floating-point value is NaN |
| 129 | `0x42224e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000112, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than |
| 130 | `0x42224e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000112, 4), (const, 0x3ecccccd, 4)` | Floating-point equality comparison |
| 131 | `0x42224e` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 132 | `0x42224e` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 133 | `0x42224e` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 134 | `0x42224e` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 135 | `0x42224e` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 136 | `0x42224e` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 137 | `0x42224e` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 138 | `0x42224e` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 139 | `0x422254` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 140 | `0x422256` | **INT_NOTEQUAL** | `(unique, 0x10000201, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 141 | `0x422256` | **INT_NOTEQUAL** | `(unique, 0x10000206, 1)` | `(unique, 0x53200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x422259` | **CBRANCH** | `` | `(ram, 0x422266, 1), (unique, 0x1000024a, 1)` | Conditional branch based on boolean condition |
| 143 | `0x422259` | **BOOL_OR** | `(unique, 0x1000024a, 1)` | `(unique, 0x10000206, 1), (unique, 0x10000201, 1)` | Boolean OR |
| | | | | | |
| 144 | `0x42225f` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000251, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 145 | `0x42225f` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 146 | `0x42225f` | **INT_RIGHT** | `(unique, 0x10000251, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 147 | `0x422265` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 148 | `0x422266` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000112, 4), (const, 0xbe99999a, 4)` | Floating-point less-than |
| | | | | | |
| 149 | `0x422271` | **CBRANCH** | `` | `(ram, 0x422277, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x422273` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x1, 1)` | Store value to memory address |
| | | | | | |
| 151 | `0x42227b` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000172, 4)` | Test whether floating-point value is NaN |
| 152 | `0x42227b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000172, 4), (const, 0x0, 4)` | Floating-point less-than |
| 153 | `0x42227b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000172, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 154 | `0x42227b` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 155 | `0x42227b` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 156 | `0x42227b` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 157 | `0x42227b` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 158 | `0x42227b` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 159 | `0x42227b` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 160 | `0x42227b` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 161 | `0x42227b` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 162 | `0x422281` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 163 | `0x422283` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000255, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 164 | `0x422283` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x4, 1)` | Concatenate two values into a larger one |
| 165 | `0x422283` | **INT_RIGHT** | `(unique, 0x10000255, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 166 | `0x422285` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001f6, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 167 | `0x422285` | **INT_AND** | `(unique, 0x100001f6, 4)` | `(register, 0x0, 4), (const, 0x4100, 4)` | Bitwise AND |
| | | | | | |
| 168 | `0x422288` | **CBRANCH** | `` | `(ram, 0x42228c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x42228a` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x2, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 170 | `0x42228c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x422292` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_ADD** | Integer addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_DIV** | Floating-point division |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BOOL_OR** | Boolean OR |