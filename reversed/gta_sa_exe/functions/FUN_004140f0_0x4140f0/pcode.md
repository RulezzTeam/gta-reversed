# P-code Listing: `FUN_004140f0`

> **Function:** `FUN_004140f0` | **Entry:** `0x4140f0` | **Total ops:** 644

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_0040fe30` | `0x40fe30` | — | [method.md](../FUN_0040fe30_0x40fe30/method.md) | No |
| `FUN_00411590` | `0x411590` | — | [method.md](../FUN_00411590_0x411590/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort * | ushort | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| short * | short | — |
| float * | float | — |
| undefined2 | undefined2 | — |
| float[3] | float[3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4140f0` | **COPY** | `(unique, 0x1000090e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4140f7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 2 | `0x4140f7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x4140fa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x4140fa` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 5 | `0x4140fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x414102` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x414102` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x414102` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x414106` | **INT2FLOAT** | `(unique, 0x1000002a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 10 | `0x41410e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x41410e` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x41410e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x414112` | **FLOAT_MULT** | `(unique, 0x10000026, 4)` | `(unique, 0x1000002a, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x414121` | **INT2FLOAT** | `(unique, 0x10000042, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 15 | `0x41412b` | **FLOAT_MULT** | `(unique, 0x1000003e, 4)` | `(unique, 0x10000042, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x414136` | **INT2FLOAT** | `(unique, 0x10000052, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 17 | `0x41413e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x414141` | **FLOAT_MULT** | `(unique, 0x1000004e, 4)` | `(unique, 0x10000052, 4), (const, 0x39800000, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x41414b` | **INT2FLOAT** | `(unique, 0x1000023e, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 20 | `0x41414f` | **FLOAT_MULT** | `(unique, 0x1000005a, 4)` | `(unique, 0x1000023e, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x414159` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x414159` | **FLOAT_MULT** | `(unique, 0x10000246, 4)` | `(unique, 0x1000004e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 23 | `0x414159` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x414164` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x414164` | **FLOAT_MULT** | `(unique, 0x10000252, 4)` | `(unique, 0x1000003e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 26 | `0x414164` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x41416f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 28 | `0x41416f` | **FLOAT_MULT** | `(unique, 0x1000025e, 4)` | `(unique, 0x10000026, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x414179` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x414179` | **FLOAT_MULT** | `(unique, 0x1000021a, 4)` | `(unique, 0x1000004e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 31 | `0x414179` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x414180` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x414180` | **FLOAT_MULT** | `(unique, 0x10000226, 4)` | `(unique, 0x1000003e, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 34 | `0x414180` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x414183` | **FLOAT_ADD** | `(unique, 0x10000212, 4)` | `(unique, 0x10000226, 4), (unique, 0x1000021a, 4)` | Floating-point addition |
| | | | | | |
| 36 | `0x414189` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x414189` | **FLOAT_MULT** | `(unique, 0x10000232, 4)` | `(unique, 0x10000026, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x41418b` | **FLOAT_ADD** | `(unique, 0x10000206, 4)` | `(unique, 0x10000232, 4), (unique, 0x10000212, 4)` | Floating-point addition |
| | | | | | |
| 39 | `0x41418d` | **FLOAT_SUB** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000206, 4), (unique, 0x1000005a, 4)` | Floating-point subtraction |
| | | | | | |
| 40 | `0x414193` | **FLOAT_ADD** | `(unique, 0x100001f6, 4)` | `(unique, 0x1000025e, 4), (unique, 0x10000252, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x414197` | **FLOAT_ADD** | `(unique, 0x100001ee, 4)` | `(unique, 0x100001f6, 4), (unique, 0x10000246, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x41419b` | **FLOAT_SUB** | `(unique, 0x10000092, 4)` | `(unique, 0x100001ee, 4), (unique, 0x1000005a, 4)` | Floating-point subtraction |
| | | | | | |
| 43 | `0x41419d` | **FLOAT_MULT** | `(unique, 0x100001de, 4)` | `(unique, 0x10000092, 4), (unique, 0x1000008a, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x41419f` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100001de, 4)` | Test whether floating-point value is NaN |
| 45 | `0x41419f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001de, 4), (const, 0x0, 4)` | Floating-point less-than |
| 46 | `0x41419f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001de, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 47 | `0x41419f` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x41419f` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 49 | `0x41419f` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x41419f` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 51 | `0x41419f` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 52 | `0x41419f` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x41419f` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 54 | `0x41419f` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 55 | `0x4141a5` | **INT_SRIGHT** | `(register, 0x2, 2)` | `(unique, 0x17100, 2), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 56 | `0x4141a5` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 57 | `0x4141a7` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x4141aa` | **CBRANCH** | `` | `(ram, 0x414671, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x4141b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 60 | `0x4141b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100009ae, 4)` | Load value from memory address |
| 61 | `0x4141b2` | **INT_ZEXT** | `(unique, 0x100009b2, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 62 | `0x4141b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4141b2` | **CAST** | `(unique, 0x100009ae, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 64 | `0x4141b2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100009b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4141b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 66 | `0x4141b9` | **FLOAT_SUB** | `(unique, 0x100001c6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 67 | `0x4141bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x4141bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x4141c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x4141c2` | **FLOAT_SUB** | `(unique, 0x10000172, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 71 | `0x4141c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x4141c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x4141c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x4141cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x4141cc` | **FLOAT_SUB** | `(unique, 0x1000026e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 76 | `0x4141cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x4141d5` | **FLOAT_SUB** | `(unique, 0x100000b2, 4)` | `(unique, 0x1000005a, 4), (unique, 0x1000025e, 4)` | Floating-point subtraction |
| | | | | | |
| 78 | `0x4141d9` | **FLOAT_SUB** | `(unique, 0x100000b6, 4)` | `(unique, 0x100000b2, 4), (unique, 0x10000252, 4)` | Floating-point subtraction |
| | | | | | |
| 79 | `0x4141dd` | **FLOAT_SUB** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000b6, 4), (unique, 0x10000246, 4)` | Floating-point subtraction |
| | | | | | |
| 80 | `0x4141e5` | **FLOAT_MULT** | `(unique, 0x100000f2, 4)` | `(unique, 0x1000026e, 4), (unique, 0x1000004e, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x4141eb` | **FLOAT_MULT** | `(unique, 0x100000fe, 4)` | `(unique, 0x10000172, 4), (unique, 0x1000003e, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x4141ef` | **FLOAT_ADD** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000fe, 4), (unique, 0x100000f2, 4)` | Floating-point addition |
| | | | | | |
| 83 | `0x4141f3` | **FLOAT_MULT** | `(unique, 0x1000017e, 4)` | `(unique, 0x100001c6, 4), (unique, 0x10000026, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x4141f7` | **FLOAT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x1000017e, 4), (unique, 0x100000ea, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x4141f9` | **FLOAT_DIV** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000ba, 4), (unique, 0x100000de, 4)` | Floating-point division |
| | | | | | |
| 86 | `0x414201` | **FLOAT_MULT** | `(unique, 0x100001aa, 4)` | `(unique, 0x100001c6, 4), (unique, 0x100000d2, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x41420b` | **FLOAT_MULT** | `(unique, 0x10000136, 4)` | `(unique, 0x10000172, 4), (unique, 0x100000d2, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x414217` | **FLOAT_MULT** | `(unique, 0x1000027a, 4)` | `(unique, 0x1000026e, 4), (unique, 0x100000d2, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x41421f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 90 | `0x41421f` | **FLOAT_ADD** | `(unique, 0x100002a2, 4)` | `(unique, 0x100001aa, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 91 | `0x414227` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x414227` | **FLOAT_ADD** | `(unique, 0x10000156, 4)` | `(unique, 0x10000136, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 93 | `0x414227` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x41422e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x41422e` | **FLOAT_ADD** | `(unique, 0x10000292, 4)` | `(unique, 0x1000027a, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 96 | `0x41422e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x41423b` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| 98 | `0x41423b` | **COPY** | `(unique, 0x1000093a, 4)` | `(unique, 0x1000025e, 4)` | Direct copy/assignment of a value |
| 99 | `0x41423b` | **COPY** | `(unique, 0x10000952, 4)` | `(unique, 0x100009b6, 4)` | Direct copy/assignment of a value |
| 100 | `0x41423b` | **COPY** | `(unique, 0x1000096a, 4)` | `(unique, 0x100009ba, 4)` | Direct copy/assignment of a value |
| 101 | `0x41423b` | **CAST** | `(unique, 0x100009b6, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| 102 | `0x41423b` | **CAST** | `(unique, 0x100009ba, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x414242` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 104 | `0x414242` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 105 | `0x414248` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer addition |
| 106 | `0x414248` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 107 | `0x414248` | **INT_ADD** | `(unique, 0x10000a26, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 108 | `0x414248` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 109 | `0x414248` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 110 | `0x414248` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a26, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x41424d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 112 | `0x41424d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 113 | `0x414250` | **INT_ADD** | `(unique, 0x10000a2a, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 114 | `0x414250` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x414250` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 116 | `0x414250` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a2a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x414258` | **INT2FLOAT** | `(unique, 0x100005be, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 118 | `0x414260` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x414260` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 120 | `0x414260` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x414267` | **FLOAT_MULT** | `(unique, 0x100002b6, 4)` | `(unique, 0x100005be, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x41426d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 123 | `0x41426d` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 124 | `0x414270` | **INT_ADD** | `(unique, 0x10000a2e, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 125 | `0x414270` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x414270` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 127 | `0x414270` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a2e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x414274` | **INT2FLOAT** | `(unique, 0x100003b2, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 129 | `0x414278` | **FLOAT_MULT** | `(unique, 0x100003aa, 4)` | `(unique, 0x100003b2, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 130 | `0x41427e` | **INT_ADD** | `(unique, 0x10000a32, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 131 | `0x41427e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x41427e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 133 | `0x41427e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a32, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x414286` | **INT2FLOAT** | `(unique, 0x100005ce, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 135 | `0x41428e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x41428e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 137 | `0x41428e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x414295` | **FLOAT_MULT** | `(unique, 0x100005ca, 4)` | `(unique, 0x100005ce, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 139 | `0x41429b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 140 | `0x41429b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 141 | `0x41429e` | **INT_ADD** | `(unique, 0x10000a36, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 142 | `0x41429e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x41429e` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 144 | `0x41429e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a36, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x4142a2` | **INT_ADD** | `(unique, 0x10000a3a, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 146 | `0x4142a2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x4142a2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 148 | `0x4142a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a3a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x4142b2` | **INT2FLOAT** | `(unique, 0x100005da, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 150 | `0x4142c2` | **FLOAT_MULT** | `(unique, 0x100005d6, 4)` | `(unique, 0x100005da, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 151 | `0x4142d0` | **INT2FLOAT** | `(unique, 0x100005e6, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 152 | `0x4142d4` | **FLOAT_MULT** | `(unique, 0x100005e2, 4)` | `(unique, 0x100005e6, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 153 | `0x4142de` | **INT2FLOAT** | `(unique, 0x100005f2, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 154 | `0x4142e2` | **FLOAT_MULT** | `(unique, 0x100005ee, 4)` | `(unique, 0x100005f2, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 155 | `0x4142ec` | **BRANCH** | `` | `(ram, 0x414640, 1)` | Unconditional jump to target address |
| 156 | `0x4142ec` | **COPY** | `(unique, 0x10000922, 4)` | `(unique, 0x10000292, 4)` | Direct copy/assignment of a value |
| 157 | `0x4142ec` | **COPY** | `(unique, 0x10000936, 4)` | `(unique, 0x100003aa, 4)` | Direct copy/assignment of a value |
| 158 | `0x4142ec` | **COPY** | `(unique, 0x1000094e, 4)` | `(unique, 0x10000a3e, 4)` | Direct copy/assignment of a value |
| 159 | `0x4142ec` | **COPY** | `(unique, 0x10000966, 4)` | `(unique, 0x10000a42, 4)` | Direct copy/assignment of a value |
| 160 | `0x4142ec` | **COPY** | `(unique, 0x1000097e, 4)` | `(unique, 0x10000292, 4)` | Direct copy/assignment of a value |
| 161 | `0x4142ec` | **COPY** | `(unique, 0x10000992, 4)` | `(unique, 0x10000156, 4)` | Direct copy/assignment of a value |
| 162 | `0x4142ec` | **CAST** | `(unique, 0x10000a3e, 4)` | `(unique, 0x100005ee, 4)` | Type cast without changing bit representation |
| 163 | `0x4142ec` | **CAST** | `(unique, 0x10000a42, 4)` | `(unique, 0x100005e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x4142f1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 165 | `0x4142f1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 166 | `0x4142f7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 167 | `0x4142f7` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 168 | `0x4142fa` | **INT_ADD** | `(unique, 0x10000a06, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 169 | `0x4142fa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x4142fa` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 171 | `0x4142fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a06, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x4142fe` | **INT_ADD** | `(unique, 0x10000a0a, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 173 | `0x4142fe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x4142fe` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 175 | `0x4142fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x414306` | **INT2FLOAT** | `(unique, 0x100004ee, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 177 | `0x41430e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x41430e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 179 | `0x41430e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x414315` | **FLOAT_MULT** | `(unique, 0x100004e6, 4)` | `(unique, 0x100004ee, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 181 | `0x41431b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 182 | `0x41431b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 183 | `0x41431e` | **INT_ADD** | `(unique, 0x10000a0e, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 184 | `0x41431e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x41431e` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 186 | `0x41431e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a0e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x414322` | **INT2FLOAT** | `(unique, 0x100003de, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 188 | `0x414326` | **FLOAT_MULT** | `(unique, 0x100003d6, 4)` | `(unique, 0x100003de, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 189 | `0x41432c` | **INT_ADD** | `(unique, 0x10000a12, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 190 | `0x41432c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x41432c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 192 | `0x41432c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a12, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x414338` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x414338` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 195 | `0x414338` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x41433c` | **INT2FLOAT** | `(unique, 0x1000060a, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 197 | `0x414343` | **FLOAT_MULT** | `(unique, 0x10000606, 4)` | `(unique, 0x1000060a, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 198 | `0x414349` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 199 | `0x414349` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 200 | `0x41434c` | **INT_ADD** | `(unique, 0x10000a16, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 201 | `0x41434c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x41434c` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 203 | `0x41434c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x414350` | **INT_ADD** | `(unique, 0x10000a1a, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer addition |
| 205 | `0x414350` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x414350` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 207 | `0x414350` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a1a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x414360` | **INT2FLOAT** | `(unique, 0x10000616, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 209 | `0x414368` | **FLOAT_MULT** | `(unique, 0x10000612, 4)` | `(unique, 0x10000616, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 210 | `0x414372` | **INT2FLOAT** | `(unique, 0x10000622, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 211 | `0x414382` | **FLOAT_MULT** | `(unique, 0x1000061e, 4)` | `(unique, 0x10000622, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 212 | `0x41438c` | **INT2FLOAT** | `(unique, 0x1000062e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 213 | `0x414390` | **FLOAT_MULT** | `(unique, 0x1000062a, 4)` | `(unique, 0x1000062e, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 214 | `0x41439a` | **BRANCH** | `` | `(ram, 0x414640, 1)` | Unconditional jump to target address |
| 215 | `0x41439a` | **COPY** | `(unique, 0x1000091e, 4)` | `(unique, 0x10000292, 4)` | Direct copy/assignment of a value |
| 216 | `0x41439a` | **COPY** | `(unique, 0x10000932, 4)` | `(unique, 0x100003d6, 4)` | Direct copy/assignment of a value |
| 217 | `0x41439a` | **COPY** | `(unique, 0x1000094a, 4)` | `(unique, 0x10000a1e, 4)` | Direct copy/assignment of a value |
| 218 | `0x41439a` | **COPY** | `(unique, 0x10000962, 4)` | `(unique, 0x10000a22, 4)` | Direct copy/assignment of a value |
| 219 | `0x41439a` | **COPY** | `(unique, 0x1000097a, 4)` | `(unique, 0x10000292, 4)` | Direct copy/assignment of a value |
| 220 | `0x41439a` | **COPY** | `(unique, 0x1000098e, 4)` | `(unique, 0x10000156, 4)` | Direct copy/assignment of a value |
| 221 | `0x41439a` | **CAST** | `(unique, 0x10000a1e, 4)` | `(unique, 0x10000612, 4)` | Type cast without changing bit representation |
| 222 | `0x41439a` | **CAST** | `(unique, 0x10000a22, 4)` | `(unique, 0x10000606, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x41439f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 224 | `0x41439f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 225 | `0x4143a5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 226 | `0x4143a5` | **INT_ADD** | `(unique, 0x100009f2, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 227 | `0x4143a5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x4143a8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x4143a8` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 230 | `0x4143a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x4143ac` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 232 | `0x4143ac` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 233 | `0x4143b3` | **INT2FLOAT** | `(unique, 0x1000051e, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 234 | `0x4143bb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x4143bb` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 236 | `0x4143bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x4143c2` | **FLOAT_MULT** | `(unique, 0x10000516, 4)` | `(unique, 0x1000051e, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 238 | `0x4143c8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 239 | `0x4143c8` | **INT_ADD** | `(unique, 0x100009f6, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 240 | `0x4143c8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x4143cb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 242 | `0x4143cb` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 243 | `0x4143cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x4143cf` | **INT2FLOAT** | `(unique, 0x1000040a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 245 | `0x4143d3` | **FLOAT_MULT** | `(unique, 0x10000402, 4)` | `(unique, 0x1000040a, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 246 | `0x4143d9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 247 | `0x4143d9` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 248 | `0x4143e0` | **INT2FLOAT** | `(unique, 0x10000646, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 249 | `0x4143e8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x4143e8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 251 | `0x4143e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x4143ef` | **FLOAT_MULT** | `(unique, 0x10000642, 4)` | `(unique, 0x10000646, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 253 | `0x4143f5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 254 | `0x4143f5` | **INT_ADD** | `(unique, 0x100009fa, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 255 | `0x4143f5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x4143f8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x4143f8` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 258 | `0x4143f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x4143fc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 260 | `0x4143fc` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 261 | `0x41440b` | **INT2FLOAT** | `(unique, 0x10000652, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 262 | `0x41441b` | **FLOAT_MULT** | `(unique, 0x1000064e, 4)` | `(unique, 0x10000652, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 263 | `0x414429` | **INT2FLOAT** | `(unique, 0x1000065e, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 264 | `0x41442d` | **FLOAT_MULT** | `(unique, 0x1000065a, 4)` | `(unique, 0x1000065e, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 265 | `0x414437` | **INT2FLOAT** | `(unique, 0x1000066a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 266 | `0x41443b` | **FLOAT_MULT** | `(unique, 0x10000666, 4)` | `(unique, 0x1000066a, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 267 | `0x414445` | **BRANCH** | `` | `(ram, 0x414640, 1)` | Unconditional jump to target address |
| 268 | `0x414445` | **COPY** | `(unique, 0x1000091a, 4)` | `(unique, 0x100002a2, 4)` | Direct copy/assignment of a value |
| 269 | `0x414445` | **COPY** | `(unique, 0x1000092e, 4)` | `(unique, 0x10000402, 4)` | Direct copy/assignment of a value |
| 270 | `0x414445` | **COPY** | `(unique, 0x10000946, 4)` | `(unique, 0x100009fe, 4)` | Direct copy/assignment of a value |
| 271 | `0x414445` | **COPY** | `(unique, 0x1000095e, 4)` | `(unique, 0x10000a02, 4)` | Direct copy/assignment of a value |
| 272 | `0x414445` | **COPY** | `(unique, 0x10000976, 4)` | `(unique, 0x100002a2, 4)` | Direct copy/assignment of a value |
| 273 | `0x414445` | **COPY** | `(unique, 0x1000098a, 4)` | `(unique, 0x10000292, 4)` | Direct copy/assignment of a value |
| 274 | `0x414445` | **CAST** | `(unique, 0x100009fe, 4)` | `(unique, 0x10000666, 4)` | Type cast without changing bit representation |
| 275 | `0x414445` | **CAST** | `(unique, 0x10000a02, 4)` | `(unique, 0x1000065a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x41444a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 277 | `0x41444a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 278 | `0x414450` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 279 | `0x414450` | **INT_ADD** | `(unique, 0x100009de, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 280 | `0x414450` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x414453` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 282 | `0x414453` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 283 | `0x414453` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x414457` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 285 | `0x414457` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 286 | `0x41445e` | **INT2FLOAT** | `(unique, 0x1000054e, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 287 | `0x414466` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x414466` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 289 | `0x414466` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x41446d` | **FLOAT_MULT** | `(unique, 0x10000546, 4)` | `(unique, 0x1000054e, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 291 | `0x414473` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 292 | `0x414473` | **INT_ADD** | `(unique, 0x100009e2, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 293 | `0x414473` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x414476` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 295 | `0x414476` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 296 | `0x414476` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x41447a` | **INT2FLOAT** | `(unique, 0x10000436, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 298 | `0x41447e` | **FLOAT_MULT** | `(unique, 0x1000042e, 4)` | `(unique, 0x10000436, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 299 | `0x414484` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 300 | `0x414484` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 301 | `0x41448f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x41448f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 303 | `0x41448f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x414493` | **INT2FLOAT** | `(unique, 0x10000682, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 305 | `0x41449a` | **FLOAT_MULT** | `(unique, 0x1000067e, 4)` | `(unique, 0x10000682, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 306 | `0x4144a0` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 307 | `0x4144a0` | **INT_ADD** | `(unique, 0x100009e6, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 308 | `0x4144a0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x4144a3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x4144a3` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 311 | `0x4144a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x4144a7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 313 | `0x4144a7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 314 | `0x4144b6` | **INT2FLOAT** | `(unique, 0x1000068e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 315 | `0x4144be` | **FLOAT_MULT** | `(unique, 0x1000068a, 4)` | `(unique, 0x1000068e, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 316 | `0x4144c8` | **INT2FLOAT** | `(unique, 0x1000069a, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 317 | `0x4144d8` | **FLOAT_MULT** | `(unique, 0x10000696, 4)` | `(unique, 0x1000069a, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 318 | `0x4144e2` | **INT2FLOAT** | `(unique, 0x100006a6, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 319 | `0x4144e6` | **FLOAT_MULT** | `(unique, 0x100006a2, 4)` | `(unique, 0x100006a6, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 320 | `0x4144f0` | **BRANCH** | `` | `(ram, 0x414640, 1)` | Unconditional jump to target address |
| 321 | `0x4144f0` | **COPY** | `(unique, 0x10000916, 4)` | `(unique, 0x100002a2, 4)` | Direct copy/assignment of a value |
| 322 | `0x4144f0` | **COPY** | `(unique, 0x1000092a, 4)` | `(unique, 0x1000042e, 4)` | Direct copy/assignment of a value |
| 323 | `0x4144f0` | **COPY** | `(unique, 0x10000942, 4)` | `(unique, 0x100009ea, 4)` | Direct copy/assignment of a value |
| 324 | `0x4144f0` | **COPY** | `(unique, 0x1000095a, 4)` | `(unique, 0x100009ee, 4)` | Direct copy/assignment of a value |
| 325 | `0x4144f0` | **COPY** | `(unique, 0x10000972, 4)` | `(unique, 0x100002a2, 4)` | Direct copy/assignment of a value |
| 326 | `0x4144f0` | **COPY** | `(unique, 0x10000986, 4)` | `(unique, 0x10000292, 4)` | Direct copy/assignment of a value |
| 327 | `0x4144f0` | **CAST** | `(unique, 0x100009ea, 4)` | `(unique, 0x1000068a, 4)` | Type cast without changing bit representation |
| 328 | `0x4144f0` | **CAST** | `(unique, 0x100009ee, 4)` | `(unique, 0x1000067e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x4144f5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 330 | `0x4144f5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 331 | `0x4144fb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 332 | `0x4144fb` | **INT_ADD** | `(unique, 0x100009ca, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 333 | `0x4144fb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x4144fe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 335 | `0x414501` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 336 | `0x414501` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 337 | `0x414511` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x414511` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 339 | `0x414511` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 340 | `0x41451e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 341 | `0x41451e` | **INT_ADD** | `(unique, 0x100009ce, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 342 | `0x41451e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x414521` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 344 | `0x41452e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 345 | `0x41452e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 346 | `0x41453e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 347 | `0x41453e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 348 | `0x41453e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 349 | `0x41454b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 350 | `0x41454b` | **INT_ADD** | `(unique, 0x100009d2, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 351 | `0x41454b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 352 | `0x41454e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 353 | `0x414551` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x414551` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0x41458b` | **BRANCH** | `` | `(ram, 0x414626, 1)` | Unconditional jump to target address |
| | | | | | |
| 356 | `0x414590` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 357 | `0x414590` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 358 | `0x414596` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 359 | `0x414596` | **INT_ADD** | `(unique, 0x100009be, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 360 | `0x414596` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x414599` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 362 | `0x414599` | **INT_SEXT** | `(unique, 0xa300, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 363 | `0x41459c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x41459c` | **INT_SEXT** | `(unique, 0xa300, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 365 | `0x41459c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 366 | `0x4145a4` | **INT2FLOAT** | `(unique, 0x1000080e, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 367 | `0x4145ac` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 368 | `0x4145ac` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 369 | `0x4145ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x4145b3` | **FLOAT_MULT** | `(unique, 0x10000552, 4)` | `(unique, 0x1000080e, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 371 | `0x4145b9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 372 | `0x4145b9` | **INT_ADD** | `(unique, 0x100009c2, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 373 | `0x4145b9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x4145bc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 375 | `0x4145bc` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 376 | `0x4145bf` | **INT2FLOAT** | `(unique, 0x1000080a, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 377 | `0x4145c3` | **FLOAT_MULT** | `(unique, 0x1000043a, 4)` | `(unique, 0x1000080a, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 378 | `0x4145c9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x4145c9` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 380 | `0x4145c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 381 | `0x4145d5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x4145d5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 383 | `0x4145d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 384 | `0x4145d9` | **INT2FLOAT** | `(unique, 0x10000820, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 385 | `0x4145e0` | **FLOAT_MULT** | `(unique, 0x100009d6, 4)` | `(unique, 0x10000820, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 386 | `0x4145e0` | **CAST** | `(stack, 0x10, 4)` | `(unique, 0x100009d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x4145e6` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 388 | `0x4145e6` | **INT_ADD** | `(unique, 0x100009c6, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 389 | `0x4145e6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100009c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x4145e9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 391 | `0x4145e9` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 392 | `0x4145ec` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 393 | `0x4145ec` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 394 | `0x4145ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 395 | `0x4145f8` | **INT2FLOAT** | `(unique, 0x1000081c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 396 | `0x4145fc` | **FLOAT_MULT** | `(unique, 0x100009da, 4)` | `(unique, 0x1000081c, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 397 | `0x4145fc` | **CAST** | `(stack, 0x4, 4)` | `(unique, 0x100009da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x414606` | **INT2FLOAT** | `(unique, 0x10000824, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 399 | `0x41460e` | **FLOAT_MULT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000824, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 400 | `0x414618` | **INT2FLOAT** | `(unique, 0x10000828, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 401 | `0x41461c` | **FLOAT_MULT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000828, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| | | | | | |
| 402 | `0x414626` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x414626` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x414626` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x414626` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x414626` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x414626` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 408 | `0x414636` | **BRANCH** | `` | `(ram, 0x414640, 1)` | Unconditional jump to target address |
| 409 | `0x414636` | **COPY** | `(unique, 0x10000912, 4)` | `(unique, 0x10000156, 4)` | Direct copy/assignment of a value |
| 410 | `0x414636` | **COPY** | `(unique, 0x10000926, 4)` | `(unique, 0x1000043a, 4)` | Direct copy/assignment of a value |
| 411 | `0x414636` | **COPY** | `(unique, 0x1000093e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 412 | `0x414636` | **COPY** | `(unique, 0x10000956, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 413 | `0x414636` | **COPY** | `(unique, 0x1000096e, 4)` | `(unique, 0x10000156, 4)` | Direct copy/assignment of a value |
| 414 | `0x414636` | **COPY** | `(unique, 0x10000982, 4)` | `(unique, 0x100002a2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 415 | `0x414640` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000912, 4), (unique, 0x10000916, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x414640` | **MULTIEQUAL** | `(unique, 0x100002de, 4)` | `(unique, 0x10000552, 4), (unique, 0x10000546, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x414640` | **MULTIEQUAL** | `(unique, 0x10000386, 4)` | `(unique, 0x10000926, 4), (unique, 0x1000092a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x414640` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000093e, 4), (unique, 0x10000942, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x414640` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x10000956, 4), (unique, 0x1000095a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x414640` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000096e, 4), (unique, 0x10000972, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x414640` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x10000696, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x414640` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000982, 4), (unique, 0x10000986, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x414640` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x100006a2, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 424 | `0x414644` | **FLOAT_SUB** | `(unique, 0x10000362, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x10000386, 4)` | Floating-point subtraction |
| | | | | | |
| 425 | `0x41464a` | **FLOAT_SUB** | `(unique, 0x100002ea, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x100002de, 4)` | Floating-point subtraction |
| | | | | | |
| 426 | `0x414650` | **FLOAT_SUB** | `(unique, 0x100002f2, 4)` | `(unique, 0x10000a46, 4), (unique, 0x100002de, 4)` | Floating-point subtraction |
| 427 | `0x414650` | **CAST** | `(unique, 0x10000a46, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x414652` | **FLOAT_MULT** | `(unique, 0x1000034a, 4)` | `(unique, 0x100002f2, 4), (unique, 0x10000362, 4)` | Floating-point multiplication |
| | | | | | |
| 429 | `0x414658` | **FLOAT_SUB** | `(unique, 0x1000049e, 4)` | `(unique, 0x10000a4a, 4), (unique, 0x10000386, 4)` | Floating-point subtraction |
| 430 | `0x414658` | **CAST** | `(unique, 0x10000a4a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 431 | `0x41465a` | **FLOAT_MULT** | `(unique, 0x10000336, 4)` | `(unique, 0x1000049e, 4), (unique, 0x100002ea, 4)` | Floating-point multiplication |
| | | | | | |
| 432 | `0x41465c` | **FLOAT_SUB** | `(unique, 0x1000033a, 4)` | `(unique, 0x1000034a, 4), (unique, 0x10000336, 4)` | Floating-point subtraction |
| | | | | | |
| 433 | `0x41465e` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000033a, 4)` | Test whether floating-point value is NaN |
| 434 | `0x41465e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000033a, 4), (const, 0x0, 4)` | Floating-point less-than |
| 435 | `0x41465e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000033a, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 436 | `0x41465e` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 437 | `0x41465e` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 438 | `0x41465e` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 439 | `0x41465e` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 440 | `0x41465e` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 441 | `0x41465e` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 442 | `0x41465e` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 443 | `0x41465e` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 444 | `0x414664` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000904, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 445 | `0x414664` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 446 | `0x414664` | **INT_RIGHT** | `(unique, 0x10000904, 4)` | `(unique, 0x10000a4e, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 447 | `0x414664` | **CAST** | `(unique, 0x10000a4e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x414666` | **BOOL_NEGATE** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 449 | `0x414669` | **CBRANCH** | `` | `(ram, 0x41467d, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x414673` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 451 | `0x414676` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 452 | `0x414676` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x41467c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 454 | `0x41467c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 455 | `0x414681` | **FLOAT_SUB** | `(unique, 0x10000306, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x100002de, 4)` | Floating-point subtraction |
| | | | | | |
| 456 | `0x414683` | **FLOAT_MULT** | `(unique, 0x1000030a, 4)` | `(unique, 0x10000306, 4), (unique, 0x10000362, 4)` | Floating-point multiplication |
| | | | | | |
| 457 | `0x414689` | **FLOAT_SUB** | `(unique, 0x100004aa, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x10000386, 4)` | Floating-point subtraction |
| | | | | | |
| 458 | `0x41468b` | **FLOAT_MULT** | `(unique, 0x1000031e, 4)` | `(unique, 0x100004aa, 4), (unique, 0x100002ea, 4)` | Floating-point multiplication |
| | | | | | |
| 459 | `0x41468d` | **FLOAT_SUB** | `(unique, 0x10000312, 4)` | `(unique, 0x1000030a, 4), (unique, 0x1000031e, 4)` | Floating-point subtraction |
| | | | | | |
| 460 | `0x41468f` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000312, 4)` | Test whether floating-point value is NaN |
| 461 | `0x41468f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000312, 4), (const, 0x0, 4)` | Floating-point less-than |
| 462 | `0x41468f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000312, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 463 | `0x41468f` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000814, 2), (const, 0x8, 4)` | Left bit shift |
| 464 | `0x41468f` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 465 | `0x41468f` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 466 | `0x41468f` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 467 | `0x41468f` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 468 | `0x41468f` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 469 | `0x41468f` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 470 | `0x41468f` | **INT_ZEXT** | `(unique, 0x10000814, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 471 | `0x414699` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 472 | `0x41469d` | **INT_NOTEQUAL** | `(unique, 0x10000805, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 473 | `0x4146a2` | **CBRANCH** | `` | `(ram, 0x414673, 1), (unique, 0x10000816, 1)` | Conditional branch based on boolean condition |
| 474 | `0x4146a2` | **BOOL_OR** | `(unique, 0x10000816, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000805, 1)` | Boolean OR |
| | | | | | |
| 475 | `0x4146a8` | **FLOAT_SUB** | `(unique, 0x10000736, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x10000a52, 4)` | Floating-point subtraction |
| 476 | `0x4146a8` | **CAST** | `(unique, 0x10000a52, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 477 | `0x4146b0` | **FLOAT_SUB** | `(unique, 0x10000782, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x10000a56, 4)` | Floating-point subtraction |
| 478 | `0x4146b0` | **CAST** | `(unique, 0x10000a56, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x4146b4` | **FLOAT_MULT** | `(unique, 0x1000073e, 4)` | `(unique, 0x10000782, 4), (unique, 0x10000736, 4)` | Floating-point multiplication |
| | | | | | |
| 480 | `0x4146ba` | **FLOAT_SUB** | `(unique, 0x1000076a, 4)` | `(stack, 0xffffffffffffffc4, 4), (unique, 0x10000a5a, 4)` | Floating-point subtraction |
| 481 | `0x4146ba` | **CAST** | `(unique, 0x10000a5a, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x4146c2` | **FLOAT_SUB** | `(unique, 0x10000776, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x10000a5e, 4)` | Floating-point subtraction |
| 483 | `0x4146c2` | **CAST** | `(unique, 0x10000a5e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x4146c6` | **FLOAT_MULT** | `(unique, 0x10000762, 4)` | `(unique, 0x10000776, 4), (unique, 0x1000076a, 4)` | Floating-point multiplication |
| | | | | | |
| 485 | `0x4146c8` | **FLOAT_SUB** | `(unique, 0x10000752, 4)` | `(unique, 0x1000073e, 4), (unique, 0x10000762, 4)` | Floating-point subtraction |
| | | | | | |
| 486 | `0x4146ca` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000752, 4)` | Test whether floating-point value is NaN |
| 487 | `0x4146ca` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000752, 4), (const, 0x0, 4)` | Floating-point less-than |
| 488 | `0x4146ca` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000752, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 489 | `0x4146ca` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 490 | `0x4146ca` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 491 | `0x4146ca` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 492 | `0x4146ca` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 493 | `0x4146ca` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 494 | `0x4146ca` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 495 | `0x4146ca` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 496 | `0x4146ca` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 497 | `0x4146d0` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 498 | `0x4146d5` | **CBRANCH** | `` | `(ram, 0x414673, 1), (unique, 0x10000819, 1)` | Conditional branch based on boolean condition |
| 499 | `0x4146d5` | **BOOL_NEGATE** | `(unique, 0x10000819, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 500 | `0x4146df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 501 | `0x4146df` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100000d2, 4)` | Test whether floating-point value is NaN |
| 502 | `0x4146df` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 503 | `0x4146df` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 504 | `0x4146df` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000d2, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 505 | `0x4146df` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000d2, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 506 | `0x4146df` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 507 | `0x4146df` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 508 | `0x4146df` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 509 | `0x4146df` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 510 | `0x4146df` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 511 | `0x4146df` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 512 | `0x4146df` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 513 | `0x4146df` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 514 | `0x4146e2` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 515 | `0x4146e7` | **CBRANCH** | `` | `(ram, 0x414673, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 516 | `0x4146f0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 517 | `0x4146f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (unique, 0x6600,...` | Direct function call |
| 518 | `0x4146f5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100002a2, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x4146f5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000156, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x4146f5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000292, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x4146f5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000026, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x4146f5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000003e, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x4146f5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000004e, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x4146f5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100001aa, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 525 | `0x4146fe` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 526 | `0x414703` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 527 | `0x414703` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x414703` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x414703` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x414703` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x414703` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x414703` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x414703` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 534 | `0x414709` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 535 | `0x41470f` | **CALL** | `(unique, 0x10000a62, 4)` | `(ram, 0x40fe30, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 536 | `0x41470f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x41470f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x41470f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x41470f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x41470f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x41470f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x41470f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x41470f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000a62, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x414714` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 545 | `0x41471f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 546 | `0x414721` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 547 | `0x414721` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 548 | `0x414724` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 549 | `0x414724` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 550 | `0x414727` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 551 | `0x414727` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 552 | `0x414731` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 553 | `0x414731` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 554 | `0x414738` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 555 | `0x41473b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| | | | | | |
| 556 | `0x414741` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 557 | `0x414741` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 558 | `0x414748` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 559 | `0x414748` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 560 | `0x41474b` | **LOAD** | `(unique, 0x10000908, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 561 | `0x41474b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 562 | `0x41474b` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000908, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 563 | `0x414750` | **INT_ADD** | `(unique, 0x10000a6a, 4)` | `(unique, 0x10000a66, 4), (const, 0x23, 4)` | Integer addition |
| 564 | `0x414750` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 565 | `0x414750` | **CAST** | `(unique, 0x10000a66, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| 566 | `0x414750` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a6a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 567 | `0x414753` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a6e, 4), (const, 0x0, 1)` | Store value to memory address |
| 568 | `0x414753` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 569 | `0x414753` | **CAST** | `(unique, 0x10000a6e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 570 | `0x414756` | **INT_ADD** | `(unique, 0x10000a76, 4)` | `(unique, 0x10000a72, 4), (const, 0x7, 4)` | Integer addition |
| 571 | `0x414756` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 572 | `0x414756` | **CAST** | `(unique, 0x10000a72, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 573 | `0x414756` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a76, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x41475c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 575 | `0x41475e` | **INT_ADD** | `(unique, 0x10000a7e, 4)` | `(unique, 0x10000a7a, 4), (const, 0x25, 4)` | Integer addition |
| 576 | `0x41475e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 577 | `0x41475e` | **CAST** | `(unique, 0x10000a7a, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| 578 | `0x41475e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a7e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x414761` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000a82, 4), (const, 0x0, 1)` | Store value to memory address |
| 580 | `0x414761` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 581 | `0x414761` | **CAST** | `(unique, 0x10000a82, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x414764` | **INT_ADD** | `(unique, 0x10000a8a, 4)` | `(unique, 0x10000a86, 4), (const, 0x21, 4)` | Integer addition |
| 583 | `0x414764` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 584 | `0x414764` | **CAST** | `(unique, 0x10000a86, 4)` | `(stack, 0x14, 4)` | Type cast without changing bit representation |
| 585 | `0x414764` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a8a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 586 | `0x414767` | **CBRANCH** | `` | `(ram, 0x4147af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 587 | `0x414769` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 588 | `0x414769` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 589 | `0x41476f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 590 | `0x41476f` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 591 | `0x414774` | **CALL** | `` | `(ram, 0x411590, 8), (stack, 0x1c, 4), (unique, 0x6c00, 4)` | Direct function call |
| 592 | `0x414774` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x414774` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x414774` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x414774` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x414774` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x414774` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x414774` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 599 | `0x414779` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 600 | `0x414779` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 601 | `0x414779` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 602 | `0x414780` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 603 | `0x414780` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 604 | `0x414784` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 605 | `0x414788` | **CALL** | `` | `(ram, 0x411590, 8), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Direct function call |
| 606 | `0x414788` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x414788` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x414788` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x414788` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x414788` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x414788` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x414788` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 613 | `0x41478d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 614 | `0x41478d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 615 | `0x41478d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 616 | `0x414794` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| 617 | `0x414794` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 618 | `0x414798` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 619 | `0x41479c` | **CALL** | `` | `(ram, 0x411590, 8), (unique, 0x6600, 4), (unique, 0x6c00, 4)` | Direct function call |
| 620 | `0x41479c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x41479c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x41479c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x41479c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x41479c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x41479c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x41479c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 627 | `0x4147a1` | **INT_ADD** | `(unique, 0x10000a8e, 4)` | `(stack, 0x1c, 4), (const, 0x24, 4)` | Integer addition |
| 628 | `0x4147a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 629 | `0x4147a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a8e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x4147a5` | **INT_ADD** | `(unique, 0x10000a96, 4)` | `(unique, 0x10000a92, 4), (const, 0x7, 4)` | Integer addition |
| 631 | `0x4147a5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 632 | `0x4147a5` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 633 | `0x4147a5` | **CAST** | `(unique, 0x10000a92, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| 634 | `0x4147a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a96, 4)` | Type cast without changing bit representation |
| | | | | | |
| 635 | `0x4147ac` | **INT_ADD** | `(unique, 0x10000a9a, 4)` | `(stack, 0x1c, 4), (const, 0x28, 4)` | Integer addition |
| 636 | `0x4147ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 637 | `0x4147ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a9a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 638 | `0x4147b5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x100000d2, 4)` | Store value to memory address |
| | | | | | |
| 639 | `0x4147b9` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000090a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 640 | `0x4147b9` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 641 | `0x4147b9` | **INT_RIGHT** | `(unique, 0x1000090a, 4)` | `(unique, 0x10000a9e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 642 | `0x4147b9` | **CAST** | `(unique, 0x10000a9e, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 643 | `0x4147bf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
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
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |