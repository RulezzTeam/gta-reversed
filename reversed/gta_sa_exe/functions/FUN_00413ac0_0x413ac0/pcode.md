# P-code Listing: `FUN_00413ac0`

> **Function:** `FUN_00413ac0` | **Entry:** `0x413ac0` | **Total ops:** 543

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| ushort * | ushort | — |
| int | int | — |
| short | short | — |
| undefined2 | undefined2 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x413ac7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 1 | `0x413ac7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x413aca` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x413aca` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x413aca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x413ad2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x413ad2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x413ad2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x413ad6` | **INT2FLOAT** | `(unique, 0x10000228, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 9 | `0x413ade` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x413ade` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x413ade` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x413ae2` | **FLOAT_MULT** | `(unique, 0x10000008, 4)` | `(unique, 0x10000228, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x413ae8` | **INT2FLOAT** | `(unique, 0x10000234, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 14 | `0x413af0` | **FLOAT_MULT** | `(unique, 0x10000230, 4)` | `(unique, 0x10000234, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x413afa` | **INT2FLOAT** | `(unique, 0x10000240, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 16 | `0x413b06` | **FLOAT_MULT** | `(unique, 0x1000023c, 4)` | `(unique, 0x10000240, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x413b10` | **INT2FLOAT** | `(unique, 0x1000024c, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 18 | `0x413b14` | **FLOAT_MULT** | `(unique, 0x10000248, 4)` | `(unique, 0x1000024c, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x413b22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x413b22` | **FLOAT_MULT** | `(unique, 0x10000254, 4)` | `(unique, 0x1000023c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 21 | `0x413b22` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x413b2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x413b2d` | **FLOAT_MULT** | `(unique, 0x10000260, 4)` | `(unique, 0x10000230, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 24 | `0x413b2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x413b36` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 26 | `0x413b36` | **FLOAT_MULT** | `(unique, 0x10000220, 4)` | `(unique, 0x10000008, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x413b40` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x413b40` | **FLOAT_MULT** | `(unique, 0x10000200, 4)` | `(unique, 0x1000023c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 29 | `0x413b40` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x413b47` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x413b47` | **FLOAT_MULT** | `(unique, 0x1000020c, 4)` | `(unique, 0x10000230, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 32 | `0x413b47` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x413b4a` | **FLOAT_ADD** | `(unique, 0x100001f8, 4)` | `(unique, 0x1000020c, 4), (unique, 0x10000200, 4)` | Floating-point addition |
| | | | | | |
| 34 | `0x413b4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x413b4e` | **FLOAT_MULT** | `(unique, 0x100001b0, 4)` | `(unique, 0x10000008, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 36 | `0x413b4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x413b51` | **FLOAT_ADD** | `(unique, 0x100001b4, 4)` | `(unique, 0x100001b0, 4), (unique, 0x100001f8, 4)` | Floating-point addition |
| | | | | | |
| 38 | `0x413b53` | **FLOAT_SUB** | `(unique, 0x100001bc, 4)` | `(unique, 0x100001b4, 4), (unique, 0x10000248, 4)` | Floating-point subtraction |
| | | | | | |
| 39 | `0x413b5b` | **FLOAT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x10000220, 4), (unique, 0x10000260, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x413b5f` | **FLOAT_ADD** | `(unique, 0x100001d8, 4)` | `(unique, 0x100001e0, 4), (unique, 0x10000254, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x413b63` | **FLOAT_SUB** | `(unique, 0x100001d0, 4)` | `(unique, 0x100001d8, 4), (unique, 0x10000248, 4)` | Floating-point subtraction |
| | | | | | |
| 42 | `0x413b67` | **FLOAT_MULT** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001d0, 4), (unique, 0x100001bc, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x413b69` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100001c4, 4)` | Test whether floating-point value is NaN |
| 44 | `0x413b69` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001c4, 4), (const, 0x0, 4)` | Floating-point less-than |
| 45 | `0x413b69` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001c4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 46 | `0x413b69` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x413b69` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 48 | `0x413b69` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x413b69` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 50 | `0x413b69` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 51 | `0x413b69` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 52 | `0x413b69` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 53 | `0x413b69` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 54 | `0x413b6f` | **INT_SRIGHT** | `(register, 0x2, 2)` | `(unique, 0x17100, 2), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 55 | `0x413b6f` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 56 | `0x413b71` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x413b74` | **CBRANCH** | `` | `(ram, 0x414070, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x413b7a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x413b7a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x413b7d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100008e8, 4)` | Load value from memory address |
| 61 | `0x413b7d` | **INT_ZEXT** | `(unique, 0x100008ec, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0x413b7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x413b7d` | **CAST** | `(unique, 0x100008e8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 64 | `0x413b7d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x413b84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 66 | `0x413b84` | **FLOAT_SUB** | `(unique, 0x100001a0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 67 | `0x413b86` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x413b86` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x413b8a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x413b8a` | **FLOAT_SUB** | `(unique, 0x10000154, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 71 | `0x413b8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x413b8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x413b8d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x413b90` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x413b90` | **FLOAT_SUB** | `(unique, 0x10000274, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 76 | `0x413b90` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x413b9b` | **FLOAT_SUB** | `(unique, 0x100000c0, 4)` | `(unique, 0x10000248, 4), (unique, 0x10000220, 4)` | Floating-point subtraction |
| | | | | | |
| 78 | `0x413b9f` | **FLOAT_SUB** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000c0, 4), (unique, 0x10000260, 4)` | Floating-point subtraction |
| | | | | | |
| 79 | `0x413ba3` | **FLOAT_SUB** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000b8, 4), (unique, 0x10000254, 4)` | Floating-point subtraction |
| | | | | | |
| 80 | `0x413bab` | **FLOAT_MULT** | `(unique, 0x100000dc, 4)` | `(unique, 0x10000274, 4), (unique, 0x1000023c, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x413bb1` | **FLOAT_MULT** | `(unique, 0x100000e8, 4)` | `(unique, 0x10000154, 4), (unique, 0x10000230, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x413bb5` | **FLOAT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000e8, 4), (unique, 0x100000dc, 4)` | Floating-point addition |
| | | | | | |
| 83 | `0x413bb9` | **FLOAT_MULT** | `(unique, 0x10000088, 4)` | `(unique, 0x100001a0, 4), (unique, 0x10000008, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x413bbb` | **FLOAT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000088, 4), (unique, 0x100000d4, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x413bbd` | **FLOAT_DIV** | `(unique, 0x10000094, 4)` | `(unique, 0x100000b0, 4), (unique, 0x1000008c, 4)` | Floating-point division |
| | | | | | |
| 86 | `0x413bc5` | **FLOAT_MULT** | `(unique, 0x10000180, 4)` | `(unique, 0x100001a0, 4), (unique, 0x10000094, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x413bcd` | **FLOAT_MULT** | `(unique, 0x10000120, 4)` | `(unique, 0x10000154, 4), (unique, 0x10000094, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x413bd7` | **FLOAT_MULT** | `(unique, 0x10000280, 4)` | `(unique, 0x10000274, 4), (unique, 0x10000094, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x413bdf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 90 | `0x413bdf` | **FLOAT_ADD** | `(unique, 0x100002a8, 4)` | `(unique, 0x10000180, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 91 | `0x413be7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x413be7` | **FLOAT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x10000120, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 93 | `0x413be7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x413bee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x413bee` | **FLOAT_ADD** | `(unique, 0x10000298, 4)` | `(unique, 0x10000280, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 96 | `0x413bee` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x413bfb` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| 98 | `0x413bfb` | **COPY** | `(unique, 0x10000874, 4)` | `(unique, 0x10000094, 4)` | Direct copy/assignment of a value |
| 99 | `0x413bfb` | **COPY** | `(unique, 0x1000088c, 4)` | `(unique, 0x100008f0, 4)` | Direct copy/assignment of a value |
| 100 | `0x413bfb` | **COPY** | `(unique, 0x100008a4, 4)` | `(unique, 0x100008f4, 4)` | Direct copy/assignment of a value |
| 101 | `0x413bfb` | **CAST** | `(unique, 0x100008f0, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| 102 | `0x413bfb` | **CAST** | `(unique, 0x100008f4, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x413c06` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 104 | `0x413c06` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 105 | `0x413c10` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer addition |
| 106 | `0x413c10` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer multiplication |
| 107 | `0x413c10` | **INT_ADD** | `(unique, 0x10000988, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 108 | `0x413c10` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 109 | `0x413c10` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 110 | `0x413c10` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000988, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x413c15` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer multiplication |
| 112 | `0x413c15` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 113 | `0x413c18` | **INT_ADD** | `(unique, 0x1000098c, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 114 | `0x413c18` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x413c18` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 116 | `0x413c18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000098c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x413c20` | **INT2FLOAT** | `(unique, 0x100005c0, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 118 | `0x413c28` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x413c28` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 120 | `0x413c28` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x413c2c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x413c2c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 123 | `0x413c2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x413c30` | **FLOAT_MULT** | `(unique, 0x100002b8, 4)` | `(unique, 0x100005c0, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 125 | `0x413c36` | **INT2FLOAT** | `(unique, 0x100003b4, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 126 | `0x413c3d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer addition |
| 127 | `0x413c3d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 128 | `0x413c3d` | **INT_ADD** | `(unique, 0x10000990, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 129 | `0x413c3d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 130 | `0x413c3d` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 131 | `0x413c3d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000990, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x413c42` | **FLOAT_MULT** | `(unique, 0x100003ac, 4)` | `(unique, 0x100003b4, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x413c48` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 134 | `0x413c48` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 135 | `0x413c4b` | **INT_ADD** | `(unique, 0x10000994, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 136 | `0x413c4b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x413c4b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 138 | `0x413c4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000994, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x413c56` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 140 | `0x413c56` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 141 | `0x413c59` | **INT2FLOAT** | `(unique, 0x100005d4, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 142 | `0x413c5d` | **INT_ADD** | `(unique, 0x10000998, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 143 | `0x413c5d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x413c5d` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 145 | `0x413c5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000998, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x413c61` | **FLOAT_MULT** | `(unique, 0x100005d0, 4)` | `(unique, 0x100005d4, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 147 | `0x413c6b` | **INT_ADD** | `(unique, 0x1000099c, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 148 | `0x413c6b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x413c6b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 150 | `0x413c6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000099c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x413c7b` | **INT2FLOAT** | `(unique, 0x100005e0, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 152 | `0x413c87` | **FLOAT_MULT** | `(unique, 0x100005dc, 4)` | `(unique, 0x100005e0, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 153 | `0x413c99` | **INT2FLOAT** | `(unique, 0x100005ec, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 154 | `0x413c9d` | **FLOAT_MULT** | `(unique, 0x100005e8, 4)` | `(unique, 0x100005ec, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 155 | `0x413ca7` | **INT2FLOAT** | `(unique, 0x100005f8, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 156 | `0x413cab` | **FLOAT_MULT** | `(unique, 0x100005f4, 4)` | `(unique, 0x100005f8, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 157 | `0x413cb5` | **BRANCH** | `` | `(ram, 0x41403e, 1)` | Unconditional jump to target address |
| 158 | `0x413cb5` | **COPY** | `(unique, 0x1000085c, 4)` | `(unique, 0x1000013c, 4)` | Direct copy/assignment of a value |
| 159 | `0x413cb5` | **COPY** | `(unique, 0x10000870, 4)` | `(unique, 0x100003ac, 4)` | Direct copy/assignment of a value |
| 160 | `0x413cb5` | **COPY** | `(unique, 0x10000888, 4)` | `(unique, 0x100009a0, 4)` | Direct copy/assignment of a value |
| 161 | `0x413cb5` | **COPY** | `(unique, 0x100008a0, 4)` | `(unique, 0x100009a4, 4)` | Direct copy/assignment of a value |
| 162 | `0x413cb5` | **COPY** | `(unique, 0x100008b8, 4)` | `(unique, 0x10000298, 4)` | Direct copy/assignment of a value |
| 163 | `0x413cb5` | **COPY** | `(unique, 0x100008cc, 4)` | `(unique, 0x1000013c, 4)` | Direct copy/assignment of a value |
| 164 | `0x413cb5` | **CAST** | `(unique, 0x100009a0, 4)` | `(unique, 0x100005f4, 4)` | Type cast without changing bit representation |
| 165 | `0x413cb5` | **CAST** | `(unique, 0x100009a4, 4)` | `(unique, 0x100005e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x413cbe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 167 | `0x413cbe` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 168 | `0x413cc8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer addition |
| 169 | `0x413cc8` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer multiplication |
| 170 | `0x413cc8` | **INT_ADD** | `(unique, 0x10000968, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 171 | `0x413cc8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 172 | `0x413cc8` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 173 | `0x413cc8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000968, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x413ccd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer multiplication |
| 175 | `0x413ccd` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 176 | `0x413cd0` | **INT_ADD** | `(unique, 0x1000096c, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 177 | `0x413cd0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x413cd0` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 179 | `0x413cd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000096c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x413cd8` | **INT2FLOAT** | `(unique, 0x100004f0, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 181 | `0x413ce0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x413ce0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 183 | `0x413ce0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x413ce4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x413ce4` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 186 | `0x413ce4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x413ce8` | **FLOAT_MULT** | `(unique, 0x100004e8, 4)` | `(unique, 0x100004f0, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x413cee` | **INT2FLOAT** | `(unique, 0x100003e0, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 189 | `0x413cf5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer addition |
| 190 | `0x413cf5` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 191 | `0x413cf5` | **INT_ADD** | `(unique, 0x10000970, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 192 | `0x413cf5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 193 | `0x413cf5` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 194 | `0x413cf5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000970, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x413cfa` | **FLOAT_MULT** | `(unique, 0x100003d8, 4)` | `(unique, 0x100003e0, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 196 | `0x413d00` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 197 | `0x413d00` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 198 | `0x413d03` | **INT_ADD** | `(unique, 0x10000974, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 199 | `0x413d03` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x413d03` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 201 | `0x413d03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000974, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x413d12` | **INT2FLOAT** | `(unique, 0x10000610, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 203 | `0x413d16` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 204 | `0x413d16` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 205 | `0x413d16` | **INT_ADD** | `(unique, 0x10000978, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 206 | `0x413d16` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 207 | `0x413d16` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 208 | `0x413d16` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000978, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x413d1b` | **FLOAT_MULT** | `(unique, 0x1000060c, 4)` | `(unique, 0x10000610, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 210 | `0x413d21` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 211 | `0x413d21` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 212 | `0x413d24` | **INT_ADD** | `(unique, 0x1000097c, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 213 | `0x413d24` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x413d24` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 215 | `0x413d24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000097c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x413d38` | **INT2FLOAT** | `(unique, 0x1000061c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 217 | `0x413d40` | **FLOAT_MULT** | `(unique, 0x10000618, 4)` | `(unique, 0x1000061c, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 218 | `0x413d4e` | **INT2FLOAT** | `(unique, 0x10000628, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 219 | `0x413d56` | **FLOAT_MULT** | `(unique, 0x10000624, 4)` | `(unique, 0x10000628, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 220 | `0x413d60` | **INT2FLOAT** | `(unique, 0x10000634, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 221 | `0x413d64` | **FLOAT_MULT** | `(unique, 0x10000630, 4)` | `(unique, 0x10000634, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 222 | `0x413d6e` | **BRANCH** | `` | `(ram, 0x41403e, 1)` | Unconditional jump to target address |
| 223 | `0x413d6e` | **COPY** | `(unique, 0x10000858, 4)` | `(unique, 0x1000013c, 4)` | Direct copy/assignment of a value |
| 224 | `0x413d6e` | **COPY** | `(unique, 0x1000086c, 4)` | `(unique, 0x100003d8, 4)` | Direct copy/assignment of a value |
| 225 | `0x413d6e` | **COPY** | `(unique, 0x10000884, 4)` | `(unique, 0x10000980, 4)` | Direct copy/assignment of a value |
| 226 | `0x413d6e` | **COPY** | `(unique, 0x1000089c, 4)` | `(unique, 0x10000984, 4)` | Direct copy/assignment of a value |
| 227 | `0x413d6e` | **COPY** | `(unique, 0x100008b4, 4)` | `(unique, 0x10000298, 4)` | Direct copy/assignment of a value |
| 228 | `0x413d6e` | **COPY** | `(unique, 0x100008c8, 4)` | `(unique, 0x1000013c, 4)` | Direct copy/assignment of a value |
| 229 | `0x413d6e` | **CAST** | `(unique, 0x10000980, 4)` | `(unique, 0x10000618, 4)` | Type cast without changing bit representation |
| 230 | `0x413d6e` | **CAST** | `(unique, 0x10000984, 4)` | `(unique, 0x1000060c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x413d77` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 232 | `0x413d77` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 233 | `0x413d81` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 234 | `0x413d81` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer multiplication |
| 235 | `0x413d81` | **INT_ADD** | `(unique, 0x1000094c, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 236 | `0x413d81` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 237 | `0x413d81` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 238 | `0x413d81` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000094c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x413d86` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer multiplication |
| 240 | `0x413d86` | **INT_ADD** | `(unique, 0x10000950, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 241 | `0x413d86` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000950, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x413d89` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 243 | `0x413d89` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 244 | `0x413d90` | **INT2FLOAT** | `(unique, 0x10000520, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 245 | `0x413d98` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x413d98` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 247 | `0x413d98` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x413d9c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x413d9c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 250 | `0x413d9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x413da0` | **FLOAT_MULT** | `(unique, 0x10000518, 4)` | `(unique, 0x10000520, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 252 | `0x413da6` | **INT2FLOAT** | `(unique, 0x1000040c, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 253 | `0x413dad` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 254 | `0x413dad` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 255 | `0x413dad` | **INT_ADD** | `(unique, 0x10000954, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 256 | `0x413dad` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 257 | `0x413dad` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 258 | `0x413dad` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000954, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x413db2` | **FLOAT_MULT** | `(unique, 0x10000404, 4)` | `(unique, 0x1000040c, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 260 | `0x413db8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 261 | `0x413db8` | **INT_ADD** | `(unique, 0x10000958, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 262 | `0x413db8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000958, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x413dbb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 264 | `0x413dbb` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 265 | `0x413dc5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 266 | `0x413dc5` | **INT_ADD** | `(unique, 0x1000095c, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 267 | `0x413dc5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000095c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x413dc8` | **INT2FLOAT** | `(unique, 0x1000064c, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 269 | `0x413dcc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x413dcc` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 271 | `0x413dcc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 272 | `0x413dd0` | **FLOAT_MULT** | `(unique, 0x10000648, 4)` | `(unique, 0x1000064c, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 273 | `0x413dda` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 274 | `0x413dda` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 275 | `0x413de9` | **INT2FLOAT** | `(unique, 0x10000658, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 276 | `0x413df5` | **FLOAT_MULT** | `(unique, 0x10000654, 4)` | `(unique, 0x10000658, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 277 | `0x413e07` | **INT2FLOAT** | `(unique, 0x10000664, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 278 | `0x413e0b` | **FLOAT_MULT** | `(unique, 0x10000660, 4)` | `(unique, 0x10000664, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 279 | `0x413e15` | **INT2FLOAT** | `(unique, 0x10000670, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 280 | `0x413e19` | **FLOAT_MULT** | `(unique, 0x1000066c, 4)` | `(unique, 0x10000670, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 281 | `0x413e23` | **BRANCH** | `` | `(ram, 0x41403e, 1)` | Unconditional jump to target address |
| 282 | `0x413e23` | **COPY** | `(unique, 0x10000854, 4)` | `(unique, 0x10000298, 4)` | Direct copy/assignment of a value |
| 283 | `0x413e23` | **COPY** | `(unique, 0x10000868, 4)` | `(unique, 0x10000404, 4)` | Direct copy/assignment of a value |
| 284 | `0x413e23` | **COPY** | `(unique, 0x10000880, 4)` | `(unique, 0x10000960, 4)` | Direct copy/assignment of a value |
| 285 | `0x413e23` | **COPY** | `(unique, 0x10000898, 4)` | `(unique, 0x10000964, 4)` | Direct copy/assignment of a value |
| 286 | `0x413e23` | **COPY** | `(unique, 0x100008b0, 4)` | `(unique, 0x100002a8, 4)` | Direct copy/assignment of a value |
| 287 | `0x413e23` | **COPY** | `(unique, 0x100008c4, 4)` | `(unique, 0x10000298, 4)` | Direct copy/assignment of a value |
| 288 | `0x413e23` | **CAST** | `(unique, 0x10000960, 4)` | `(unique, 0x1000066c, 4)` | Type cast without changing bit representation |
| 289 | `0x413e23` | **CAST** | `(unique, 0x10000964, 4)` | `(unique, 0x10000660, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x413e2c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 291 | `0x413e2c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 292 | `0x413e36` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 293 | `0x413e36` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer multiplication |
| 294 | `0x413e36` | **INT_ADD** | `(unique, 0x1000092c, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 295 | `0x413e36` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 296 | `0x413e36` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 297 | `0x413e36` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000092c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x413e3b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer multiplication |
| 299 | `0x413e3b` | **INT_ADD** | `(unique, 0x10000930, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 300 | `0x413e3b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000930, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x413e3e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 302 | `0x413e3e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 303 | `0x413e45` | **INT2FLOAT** | `(unique, 0x10000550, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 304 | `0x413e4d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x413e4d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 306 | `0x413e4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 307 | `0x413e51` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x413e51` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 309 | `0x413e51` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 310 | `0x413e55` | **FLOAT_MULT** | `(unique, 0x10000548, 4)` | `(unique, 0x10000550, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 311 | `0x413e5b` | **INT2FLOAT** | `(unique, 0x10000438, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 312 | `0x413e62` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 313 | `0x413e62` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 314 | `0x413e62` | **INT_ADD** | `(unique, 0x10000934, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 315 | `0x413e62` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 316 | `0x413e62` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 317 | `0x413e62` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000934, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x413e67` | **FLOAT_MULT** | `(unique, 0x10000430, 4)` | `(unique, 0x10000438, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 319 | `0x413e6d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 320 | `0x413e6d` | **INT_ADD** | `(unique, 0x10000938, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 321 | `0x413e6d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000938, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x413e70` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 323 | `0x413e70` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 324 | `0x413e7e` | **INT2FLOAT** | `(unique, 0x10000688, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 325 | `0x413e82` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 326 | `0x413e82` | **INT_ADD** | `(unique, 0x1000093c, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 327 | `0x413e82` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 328 | `0x413e82` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 329 | `0x413e82` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000093c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x413e86` | **FLOAT_MULT** | `(unique, 0x10000684, 4)` | `(unique, 0x10000688, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 331 | `0x413e8c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 332 | `0x413e8c` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 333 | `0x413e8f` | **INT_ADD** | `(unique, 0x10000940, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 334 | `0x413e8f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 335 | `0x413e8f` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 336 | `0x413e8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000940, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x413ea3` | **INT2FLOAT** | `(unique, 0x10000694, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 338 | `0x413eab` | **FLOAT_MULT** | `(unique, 0x10000690, 4)` | `(unique, 0x10000694, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 339 | `0x413eb9` | **INT2FLOAT** | `(unique, 0x100006a0, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 340 | `0x413ec1` | **FLOAT_MULT** | `(unique, 0x1000069c, 4)` | `(unique, 0x100006a0, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 341 | `0x413ecb` | **INT2FLOAT** | `(unique, 0x100006ac, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 342 | `0x413ecf` | **FLOAT_MULT** | `(unique, 0x100006a8, 4)` | `(unique, 0x100006ac, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 343 | `0x413ed9` | **BRANCH** | `` | `(ram, 0x41403e, 1)` | Unconditional jump to target address |
| 344 | `0x413ed9` | **COPY** | `(unique, 0x10000850, 4)` | `(unique, 0x10000298, 4)` | Direct copy/assignment of a value |
| 345 | `0x413ed9` | **COPY** | `(unique, 0x10000864, 4)` | `(unique, 0x10000430, 4)` | Direct copy/assignment of a value |
| 346 | `0x413ed9` | **COPY** | `(unique, 0x1000087c, 4)` | `(unique, 0x10000944, 4)` | Direct copy/assignment of a value |
| 347 | `0x413ed9` | **COPY** | `(unique, 0x10000894, 4)` | `(unique, 0x10000948, 4)` | Direct copy/assignment of a value |
| 348 | `0x413ed9` | **COPY** | `(unique, 0x100008ac, 4)` | `(unique, 0x100002a8, 4)` | Direct copy/assignment of a value |
| 349 | `0x413ed9` | **COPY** | `(unique, 0x100008c0, 4)` | `(unique, 0x10000298, 4)` | Direct copy/assignment of a value |
| 350 | `0x413ed9` | **CAST** | `(unique, 0x10000944, 4)` | `(unique, 0x10000690, 4)` | Type cast without changing bit representation |
| 351 | `0x413ed9` | **CAST** | `(unique, 0x10000948, 4)` | `(unique, 0x10000684, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x413ee2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 353 | `0x413ee2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 354 | `0x413eec` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer multiplication |
| 355 | `0x413eec` | **INT_ADD** | `(unique, 0x10000910, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 356 | `0x413eec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 357 | `0x413eec` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000910, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x413ef0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer multiplication |
| 359 | `0x413ef0` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 360 | `0x413ef3` | **INT_ADD** | `(unique, 0x10000914, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 361 | `0x413ef3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 362 | `0x413ef3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000914, 4)` | Type cast without changing bit representation |
| | | | | | |
| 363 | `0x413f03` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x413f03` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 365 | `0x413f03` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 366 | `0x413f07` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 367 | `0x413f07` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 368 | `0x413f07` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 369 | `0x413f18` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 370 | `0x413f18` | **INT_ADD** | `(unique, 0x10000918, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 371 | `0x413f18` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 372 | `0x413f18` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000918, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x413f22` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 374 | `0x413f22` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 375 | `0x413f25` | **INT_ADD** | `(unique, 0x1000091c, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 376 | `0x413f25` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 377 | `0x413f25` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x413f30` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 379 | `0x413f30` | **INT_ADD** | `(unique, 0x10000920, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 380 | `0x413f30` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000920, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x413f37` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 382 | `0x413f44` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x413f44` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 384 | `0x413f7e` | **BRANCH** | `` | `(ram, 0x414024, 1)` | Unconditional jump to target address |
| | | | | | |
| 385 | `0x413f87` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 386 | `0x413f87` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 387 | `0x413f91` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer multiplication |
| 388 | `0x413f91` | **INT_ADD** | `(unique, 0x100008f8, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 389 | `0x413f91` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 390 | `0x413f91` | **INT_SEXT** | `(unique, 0xa300, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 391 | `0x413f91` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100008f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x413f95` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer multiplication |
| 393 | `0x413f95` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 394 | `0x413f98` | **INT_ADD** | `(unique, 0x100008fc, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 395 | `0x413f98` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 396 | `0x413f98` | **INT_SEXT** | `(unique, 0xa300, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 397 | `0x413f98` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x413fa0` | **INT2FLOAT** | `(unique, 0x100007a8, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 399 | `0x413fa8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x413fa8` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 401 | `0x413fa8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 402 | `0x413fac` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x413fac` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 404 | `0x413fac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x413fb0` | **FLOAT_MULT** | `(unique, 0x10000554, 4)` | `(unique, 0x100007a8, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 406 | `0x413fb6` | **INT2FLOAT** | `(unique, 0x100007a4, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 407 | `0x413fbd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 408 | `0x413fbd` | **INT_ADD** | `(unique, 0x10000900, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 409 | `0x413fbd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 410 | `0x413fbd` | **INT_SEXT** | `(unique, 0x100007c4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 411 | `0x413fbd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x413fc1` | **FLOAT_MULT** | `(unique, 0x1000043c, 4)` | `(unique, 0x100007a4, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 413 | `0x413fc7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 414 | `0x413fc7` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 415 | `0x413fca` | **INT_ADD** | `(unique, 0x10000904, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 416 | `0x413fca` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 417 | `0x413fca` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 418 | `0x413fca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000904, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x413fd9` | **INT2FLOAT** | `(unique, 0x100007b8, 4)` | `(unique, 0x100007c4, 4)` | P-code operation |
| | | | | | |
| 420 | `0x413fdd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer addition |
| 421 | `0x413fdd` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 422 | `0x413fdd` | **INT_ADD** | `(unique, 0x10000908, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 423 | `0x413fdd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 424 | `0x413fdd` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 425 | `0x413fdd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000908, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x413fe2` | **FLOAT_MULT** | `(unique, 0x10000924, 4)` | `(unique, 0x100007b8, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 427 | `0x413fe2` | **CAST** | `(stack, 0x10, 4)` | `(unique, 0x10000924, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x413fe8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 429 | `0x413fe8` | **INT_ADD** | `(unique, 0x1000090c, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 430 | `0x413fe8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000090c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x413feb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 432 | `0x413feb` | **INT_SEXT** | `(unique, 0x100007c8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 433 | `0x413ff6` | **INT2FLOAT** | `(unique, 0x100007b4, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 434 | `0x413ffa` | **FLOAT_MULT** | `(unique, 0x10000928, 4)` | `(unique, 0x100007b4, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 435 | `0x413ffa` | **CAST** | `(stack, 0x4, 4)` | `(unique, 0x10000928, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x414004` | **INT2FLOAT** | `(unique, 0x100007bc, 4)` | `(unique, 0x100007c8, 4)` | P-code operation |
| | | | | | |
| 437 | `0x41400c` | **FLOAT_MULT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100007bc, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 438 | `0x414016` | **INT2FLOAT** | `(unique, 0x100007c0, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 439 | `0x41401a` | **FLOAT_MULT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100007c0, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 440 | `0x414024` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x414024` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x414024` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x414024` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x414024` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x414024` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 446 | `0x414034` | **BRANCH** | `` | `(ram, 0x41403e, 1)` | Unconditional jump to target address |
| 447 | `0x414034` | **COPY** | `(unique, 0x1000084c, 4)` | `(unique, 0x100002a8, 4)` | Direct copy/assignment of a value |
| 448 | `0x414034` | **COPY** | `(unique, 0x10000860, 4)` | `(unique, 0x1000043c, 4)` | Direct copy/assignment of a value |
| 449 | `0x414034` | **COPY** | `(unique, 0x10000878, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 450 | `0x414034` | **COPY** | `(unique, 0x10000890, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 451 | `0x414034` | **COPY** | `(unique, 0x100008a8, 4)` | `(unique, 0x1000013c, 4)` | Direct copy/assignment of a value |
| 452 | `0x414034` | **COPY** | `(unique, 0x100008bc, 4)` | `(unique, 0x100002a8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x41403e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000084c, 4), (unique, 0x10000850, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x41403e` | **MULTIEQUAL** | `(unique, 0x100002e0, 4)` | `(unique, 0x10000554, 4), (unique, 0x10000548, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x41403e` | **MULTIEQUAL** | `(unique, 0x10000388, 4)` | `(unique, 0x10000860, 4), (unique, 0x10000864, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x41403e` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000878, 4), (unique, 0x1000087c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x41403e` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x10000890, 4), (unique, 0x10000894, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x41403e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100008a8, 4), (unique, 0x100008ac, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x41403e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x1000069c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x41403e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100008bc, 4), (unique, 0x100008c0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x41403e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x100006a8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 462 | `0x414043` | **FLOAT_SUB** | `(unique, 0x10000364, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x10000388, 4)` | Floating-point subtraction |
| | | | | | |
| 463 | `0x414049` | **FLOAT_SUB** | `(unique, 0x100002ec, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x100002e0, 4)` | Floating-point subtraction |
| | | | | | |
| 464 | `0x41404f` | **FLOAT_SUB** | `(unique, 0x100002f4, 4)` | `(unique, 0x100009a8, 4), (unique, 0x100002e0, 4)` | Floating-point subtraction |
| 465 | `0x41404f` | **CAST** | `(unique, 0x100009a8, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x414051` | **FLOAT_MULT** | `(unique, 0x1000034c, 4)` | `(unique, 0x100002f4, 4), (unique, 0x10000364, 4)` | Floating-point multiplication |
| | | | | | |
| 467 | `0x414057` | **FLOAT_SUB** | `(unique, 0x100004a0, 4)` | `(unique, 0x100009ac, 4), (unique, 0x10000388, 4)` | Floating-point subtraction |
| 468 | `0x414057` | **CAST** | `(unique, 0x100009ac, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 469 | `0x414059` | **FLOAT_MULT** | `(unique, 0x10000338, 4)` | `(unique, 0x100004a0, 4), (unique, 0x100002ec, 4)` | Floating-point multiplication |
| | | | | | |
| 470 | `0x41405b` | **FLOAT_SUB** | `(unique, 0x1000033c, 4)` | `(unique, 0x1000034c, 4), (unique, 0x10000338, 4)` | Floating-point subtraction |
| | | | | | |
| 471 | `0x41405d` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000033c, 4)` | Test whether floating-point value is NaN |
| 472 | `0x41405d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000033c, 4), (const, 0x0, 4)` | Floating-point less-than |
| 473 | `0x41405d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000033c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 474 | `0x41405d` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 475 | `0x41405d` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 476 | `0x41405d` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 477 | `0x41405d` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 478 | `0x41405d` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 479 | `0x41405d` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 480 | `0x41405d` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 481 | `0x41405d` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 482 | `0x414063` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000844, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 483 | `0x414063` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 484 | `0x414063` | **INT_RIGHT** | `(unique, 0x10000844, 4)` | `(unique, 0x100009b0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 485 | `0x414063` | **CAST** | `(unique, 0x100009b0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x414065` | **BOOL_NEGATE** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 487 | `0x414068` | **CBRANCH** | `` | `(ram, 0x414078, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 488 | `0x414072` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 489 | `0x414072` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x414072` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 491 | `0x414077` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 492 | `0x414077` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 493 | `0x41407c` | **FLOAT_SUB** | `(unique, 0x10000308, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x100002e0, 4)` | Floating-point subtraction |
| | | | | | |
| 494 | `0x41407e` | **FLOAT_MULT** | `(unique, 0x1000030c, 4)` | `(unique, 0x10000308, 4), (unique, 0x10000364, 4)` | Floating-point multiplication |
| | | | | | |
| 495 | `0x414084` | **FLOAT_SUB** | `(unique, 0x100004ac, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x10000388, 4)` | Floating-point subtraction |
| | | | | | |
| 496 | `0x414086` | **FLOAT_MULT** | `(unique, 0x10000320, 4)` | `(unique, 0x100004ac, 4), (unique, 0x100002ec, 4)` | Floating-point multiplication |
| | | | | | |
| 497 | `0x414088` | **FLOAT_SUB** | `(unique, 0x10000314, 4)` | `(unique, 0x1000030c, 4), (unique, 0x10000320, 4)` | Floating-point subtraction |
| | | | | | |
| 498 | `0x41408a` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000314, 4)` | Test whether floating-point value is NaN |
| 499 | `0x41408a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000314, 4), (const, 0x0, 4)` | Floating-point less-than |
| 500 | `0x41408a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000314, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 501 | `0x41408a` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100007ae, 2), (const, 0x8, 4)` | Left bit shift |
| 502 | `0x41408a` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 503 | `0x41408a` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 504 | `0x41408a` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 505 | `0x41408a` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 506 | `0x41408a` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 507 | `0x41408a` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 508 | `0x41408a` | **INT_ZEXT** | `(unique, 0x100007ae, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 509 | `0x414094` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 510 | `0x414098` | **INT_NOTEQUAL** | `(unique, 0x1000079f, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 511 | `0x41409d` | **CBRANCH** | `` | `(ram, 0x414072, 1), (unique, 0x100007b0, 1)` | Conditional branch based on boolean condition |
| 512 | `0x41409d` | **BOOL_OR** | `(unique, 0x100007b0, 1)` | `(unique, 0x52e00, 1), (unique, 0x1000079f, 1)` | Boolean OR |
| | | | | | |
| 513 | `0x4140a3` | **FLOAT_SUB** | `(unique, 0x1000073c, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0x100009b4, 4)` | Floating-point subtraction |
| 514 | `0x4140a3` | **CAST** | `(unique, 0x100009b4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x4140ab` | **FLOAT_SUB** | `(unique, 0x10000788, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0x100009b8, 4)` | Floating-point subtraction |
| 516 | `0x4140ab` | **CAST** | `(unique, 0x100009b8, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 517 | `0x4140af` | **FLOAT_MULT** | `(unique, 0x10000744, 4)` | `(unique, 0x10000788, 4), (unique, 0x1000073c, 4)` | Floating-point multiplication |
| | | | | | |
| 518 | `0x4140b5` | **FLOAT_SUB** | `(unique, 0x10000770, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x100009bc, 4)` | Floating-point subtraction |
| 519 | `0x4140b5` | **CAST** | `(unique, 0x100009bc, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x4140bd` | **FLOAT_SUB** | `(unique, 0x1000077c, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x100009c0, 4)` | Floating-point subtraction |
| 521 | `0x4140bd` | **CAST** | `(unique, 0x100009c0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 522 | `0x4140c1` | **FLOAT_MULT** | `(unique, 0x10000768, 4)` | `(unique, 0x1000077c, 4), (unique, 0x10000770, 4)` | Floating-point multiplication |
| | | | | | |
| 523 | `0x4140c3` | **FLOAT_SUB** | `(unique, 0x10000758, 4)` | `(unique, 0x10000744, 4), (unique, 0x10000768, 4)` | Floating-point subtraction |
| | | | | | |
| 524 | `0x4140c5` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000758, 4)` | Test whether floating-point value is NaN |
| 525 | `0x4140c5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000758, 4), (const, 0x0, 4)` | Floating-point less-than |
| 526 | `0x4140c5` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000758, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 527 | `0x4140c5` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 528 | `0x4140c5` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 529 | `0x4140c5` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 530 | `0x4140c5` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 531 | `0x4140c5` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 532 | `0x4140c5` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 533 | `0x4140c5` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 534 | `0x4140c5` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 535 | `0x4140cb` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 536 | `0x4140d0` | **CBRANCH** | `` | `(ram, 0x414072, 1), (unique, 0x100007b3, 1)` | Conditional branch based on boolean condition |
| 537 | `0x4140d0` | **BOOL_NEGATE** | `(unique, 0x100007b3, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 538 | `0x4140d2` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000848, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 539 | `0x4140d2` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 540 | `0x4140d2` | **INT_RIGHT** | `(unique, 0x10000848, 4)` | `(unique, 0x100009c4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 541 | `0x4140d2` | **CAST** | `(unique, 0x100009c4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 542 | `0x4140d7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_DIV** | Floating-point division |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_OR** | Boolean OR |