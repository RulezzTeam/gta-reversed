# P-code Listing: `FUN_005853d0`

> **Function:** `FUN_005853d0` | **Entry:** `0x5853d0` | **Total ops:** 447

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00585040` | `0x585040` | — | [method.md](../FUN_00585040_0x585040/method.md) | No |
| `FUN_00583480` | `0x583480` | — | [method.md](../FUN_00583480_0x583480/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00727890` | `0x727890` | — | [method.md](../FUN_00727890_0x727890/method.md) | No |
| `FUN_00734e90` | `0x734e90` | — | [method.md](../FUN_00734e90_0x734e90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| char | char | — |
| float[5] | float[5 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5853de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x5853e0` | **CBRANCH** | `` | `(ram, 0x585431, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5853e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x5853ec` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (ram, 0x8d0928, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 4 | `0x5853ef` | **CBRANCH** | `` | `(ram, 0x5856ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5853f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x5853f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x5853f8` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x8d0920, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 8 | `0x585403` | **CBRANCH** | `` | `(ram, 0x5856ec, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x585409` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x585409` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x585414` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (ram, 0x8d0924, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 12 | `0x585417` | **CBRANCH** | `` | `(ram, 0x5856ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x58541d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x58541d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x585420` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(ram, 0x8d092c, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 16 | `0x58542b` | **CBRANCH** | `` | `(ram, 0x5856ec, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x585431` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x585433` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x585433` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x585436` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x585436` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x585439` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x585439` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x585442` | **FLOAT_SUB** | `(unique, 0x100000de, 4)` | `(unique, 0xa900, 4), (ram, 0xbaa248, 4)` | Floating-point subtraction |
| | | | | | |
| 25 | `0x58544c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x58544c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x58545b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x58545d` | **FLOAT_SUB** | `(unique, 0x100000ea, 4)` | `(unique, 0xa900, 4), (ram, 0xbaa24c, 4)` | Floating-point subtraction |
| | | | | | |
| 29 | `0x585478` | **FLOAT_DIV** | `(unique, 0x100000f6, 4)` | `(const, 0x3f800000, 4), (ram, 0xba8314, 4)` | Floating-point division |
| | | | | | |
| 30 | `0x585484` | **FLOAT_MULT** | `(unique, 0x100000fa, 4)` | `(unique, 0x100000de, 4), (unique, 0x100000f6, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x585488` | **FLOAT_MULT** | `(unique, 0x100000fe, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100000ea, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x585492` | **FLOAT_MULT** | `(unique, 0x100001e6, 4)` | `(ram, 0xba830c, 4), (unique, 0x100000fe, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x585496` | **FLOAT_MULT** | `(unique, 0x10000202, 4)` | `(unique, 0x100000fa, 4), (ram, 0xba8308, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x58549c` | **FLOAT_ADD** | `(unique, 0x100001fe, 4)` | `(unique, 0x10000202, 4), (unique, 0x100001e6, 4)` | Floating-point addition |
| | | | | | |
| 35 | `0x5854a2` | **FLOAT_MULT** | `(unique, 0x100001ea, 4)` | `(unique, 0x100000fe, 4), (ram, 0xba8308, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x5854aa` | **FLOAT_MULT** | `(unique, 0x100001f2, 4)` | `(unique, 0x100000fa, 4), (ram, 0xba830c, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x5854b0` | **FLOAT_SUB** | `(unique, 0x100001ee, 4)` | `(unique, 0x100001ea, 4), (unique, 0x100001f2, 4)` | Floating-point subtraction |
| | | | | | |
| 38 | `0x5854ba` | **FLOAT_SUB** | `(unique, 0x100001da, 4)` | `(unique, 0x17200, 4), (ram, 0xbaa248, 4)` | Floating-point subtraction |
| | | | | | |
| 39 | `0x5854c4` | **FLOAT_SUB** | `(unique, 0x100001ce, 4)` | `(unique, 0x17200, 4), (ram, 0xbaa24c, 4)` | Floating-point subtraction |
| | | | | | |
| 40 | `0x5854ce` | **FLOAT_MULT** | `(unique, 0x10000102, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100001da, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x5854d4` | **FLOAT_MULT** | `(unique, 0x10000106, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100001ce, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x5854e0` | **FLOAT_MULT** | `(unique, 0x1000019e, 4)` | `(ram, 0xba830c, 4), (unique, 0x10000106, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x5854e6` | **FLOAT_MULT** | `(unique, 0x100001be, 4)` | `(unique, 0x10000102, 4), (ram, 0xba8308, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x5854ec` | **FLOAT_ADD** | `(unique, 0x100001ba, 4)` | `(unique, 0x100001be, 4), (unique, 0x1000019e, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x5854f2` | **FLOAT_MULT** | `(unique, 0x100001a2, 4)` | `(unique, 0x10000106, 4), (ram, 0xba8308, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x5854fc` | **FLOAT_MULT** | `(unique, 0x100001aa, 4)` | `(unique, 0x10000102, 4), (ram, 0xba830c, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x585502` | **FLOAT_SUB** | `(unique, 0x100001a6, 4)` | `(unique, 0x100001a2, 4), (unique, 0x100001aa, 4)` | Floating-point subtraction |
| | | | | | |
| 48 | `0x58550c` | **FLOAT_SUB** | `(unique, 0x10000192, 4)` | `(unique, 0x17200, 4), (ram, 0xbaa248, 4)` | Floating-point subtraction |
| | | | | | |
| 49 | `0x585516` | **FLOAT_SUB** | `(unique, 0x10000186, 4)` | `(unique, 0x17200, 4), (ram, 0xbaa24c, 4)` | Floating-point subtraction |
| | | | | | |
| 50 | `0x585520` | **FLOAT_MULT** | `(unique, 0x1000010a, 4)` | `(unique, 0x100000f6, 4), (unique, 0x10000192, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x585526` | **FLOAT_MULT** | `(unique, 0x1000010e, 4)` | `(unique, 0x100000f6, 4), (unique, 0x10000186, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x585532` | **FLOAT_MULT** | `(unique, 0x10000156, 4)` | `(ram, 0xba830c, 4), (unique, 0x1000010e, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x585538` | **FLOAT_MULT** | `(unique, 0x10000176, 4)` | `(unique, 0x1000010a, 4), (ram, 0xba8308, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x58553e` | **FLOAT_ADD** | `(unique, 0x10000172, 4)` | `(unique, 0x10000176, 4), (unique, 0x10000156, 4)` | Floating-point addition |
| | | | | | |
| 55 | `0x585544` | **FLOAT_MULT** | `(unique, 0x1000015a, 4)` | `(unique, 0x1000010e, 4), (ram, 0xba8308, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x58554e` | **FLOAT_MULT** | `(unique, 0x10000162, 4)` | `(unique, 0x1000010a, 4), (ram, 0xba830c, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x585554` | **FLOAT_SUB** | `(unique, 0x1000015e, 4)` | `(unique, 0x1000015a, 4), (unique, 0x10000162, 4)` | Floating-point subtraction |
| | | | | | |
| 58 | `0x58555e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffee0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x585562` | **FLOAT_SUB** | `(unique, 0x1000014a, 4)` | `(unique, 0x17200, 4), (ram, 0xbaa248, 4)` | Floating-point subtraction |
| | | | | | |
| 60 | `0x58556d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x585574` | **FLOAT_SUB** | `(unique, 0x1000021e, 4)` | `(unique, 0x17200, 4), (ram, 0xbaa24c, 4)` | Floating-point subtraction |
| | | | | | |
| 62 | `0x585585` | **FLOAT_MULT** | `(unique, 0x10000112, 4)` | `(unique, 0x100000f6, 4), (unique, 0x1000014a, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x58558b` | **FLOAT_MULT** | `(unique, 0x1000012a, 4)` | `(unique, 0x100000f6, 4), (unique, 0x1000021e, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x585595` | **FLOAT_MULT** | `(unique, 0x1000012e, 4)` | `(ram, 0xba830c, 4), (unique, 0x1000012a, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x585599` | **FLOAT_MULT** | `(unique, 0x10000116, 4)` | `(unique, 0x10000112, 4), (ram, 0xba8308, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x58559f` | **FLOAT_ADD** | `(unique, 0x10000132, 4)` | `(unique, 0x10000116, 4), (unique, 0x1000012e, 4)` | Floating-point addition |
| | | | | | |
| 67 | `0x5855a5` | **FLOAT_MULT** | `(unique, 0x10000122, 4)` | `(unique, 0x1000012a, 4), (ram, 0xba8308, 4)` | Floating-point multiplication |
| | | | | | |
| 68 | `0x5855ad` | **FLOAT_MULT** | `(unique, 0x1000011a, 4)` | `(unique, 0x10000112, 4), (ram, 0xba830c, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x5855b3` | **FLOAT_SUB** | `(unique, 0x1000011e, 4)` | `(unique, 0x10000122, 4), (unique, 0x1000011a, 4)` | Floating-point subtraction |
| | | | | | |
| 70 | `0x5855b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x585040, 8), (unique, 0x7f00, 4), (unique, 0x7600, 4)` | Direct function call |
| 71 | `0x5855b9` | **INDIRECT** | `(ram, 0x8d0920, 4)` | `(ram, 0x8d0920, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5855b9` | **INDIRECT** | `(ram, 0x8d0924, 4)` | `(ram, 0x8d0924, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5855b9` | **INDIRECT** | `(ram, 0x8d0928, 4)` | `(ram, 0x8d0928, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5855b9` | **INDIRECT** | `(ram, 0x8d092c, 4)` | `(ram, 0x8d092c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5855b9` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5855b9` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5855b9` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5855b9` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5855b9` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5855b9` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5855b9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5855b9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5855b9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5855b9` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(unique, 0x100001fe, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5855b9` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(unique, 0x100001ee, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5855b9` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(unique, 0x100001ba, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5855b9` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(unique, 0x100001a6, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5855b9` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(unique, 0x10000172, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5855b9` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(unique, 0x1000015e, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5855b9` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(unique, 0x10000132, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5855b9` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x1000011e, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5855b9` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(unique, 0x17200, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5855b9` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(unique, 0x17200, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5855b9` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x1000041f, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5855b9` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x17200, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5855b9` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x17200, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5855b9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(unique, 0x10000423, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5855b9` | **COPY** | `(unique, 0x1000041a, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |
| 99 | `0x5855b9` | **COPY** | `(unique, 0x1000041f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 100 | `0x5855b9` | **COPY** | `(unique, 0x10000423, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x5855c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x5855c5` | **CBRANCH** | `` | `(ram, 0x5856eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x5855cb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 104 | `0x5855cb` | **CBRANCH** | `` | `(ram, 0x58569b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x5855da` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x5855de` | **COPY** | `(unique, 0x1000041b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x5855e0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x5855e0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000041b, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x5855e0` | **MULTIEQUAL** | `(ram, 0x8d0920, 4)` | `(ram, 0x8d0920, 4), (ram, 0x8d0920, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x5855e0` | **MULTIEQUAL** | `(ram, 0x8d0924, 4)` | `(ram, 0x8d0924, 4), (ram, 0x8d0924, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x5855e0` | **MULTIEQUAL** | `(ram, 0x8d0928, 4)` | `(ram, 0x8d0928, 4), (ram, 0x8d0928, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x5855e0` | **MULTIEQUAL** | `(ram, 0x8d092c, 4)` | `(ram, 0x8d092c, 4), (ram, 0x8d092c, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x5855e0` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x5855e0` | **MULTIEQUAL** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (ram, 0xba8308, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5855e0` | **MULTIEQUAL** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (ram, 0xba830c, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x5855e0` | **MULTIEQUAL** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (ram, 0xba8314, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x5855e0` | **MULTIEQUAL** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (ram, 0xbaa248, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x5855e0` | **MULTIEQUAL** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (ram, 0xbaa24c, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x5855e0` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x5855e0` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x5855e0` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x5855e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x5855e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x5855e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x5855e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x5855e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5855e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x5855e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x5855e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x5855e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5855e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5855e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5855e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5855e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5855e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x5855e6` | **PTRSUB** | `(unique, 0x100002ea, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x5855e6` | **INT_ADD** | `(unique, 0x1000042b, 4)` | `(unique, 0x10000427, 4), (register, 0x8, 4)` | Integer addition |
| 138 | `0x5855e6` | **CAST** | `(unique, 0x10000427, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| 139 | `0x5855e6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000042b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x5855ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 141 | `0x5855ed` | **FLOAT_MULT** | `(unique, 0x1000022c, 4)` | `(ram, 0xba8308, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x5855f6` | **PTRSUB** | `(unique, 0x100002fa, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x5855f6` | **INT_ADD** | `(unique, 0x10000433, 4)` | `(unique, 0x1000042f, 4), (register, 0x8, 4)` | Integer addition |
| 144 | `0x5855f6` | **CAST** | `(unique, 0x1000042f, 4)` | `(unique, 0x100002fa, 4)` | Type cast without changing bit representation |
| 145 | `0x5855f6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000433, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x5855fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 147 | `0x5855fd` | **FLOAT_MULT** | `(unique, 0x10000244, 4)` | `(ram, 0xba830c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 148 | `0x5855fd` | **INT_ADD** | `(unique, 0x100003ae, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 149 | `0x5855fd` | **PTRSUB** | `(unique, 0x100003b2, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x5855fd` | **INT_ADD** | `(unique, 0x1000043b, 4)` | `(unique, 0x10000437, 4), (unique, 0x100003ae, 4)` | Integer addition |
| 151 | `0x5855fd` | **CAST** | `(unique, 0x10000437, 4)` | `(unique, 0x100003b2, 4)` | Type cast without changing bit representation |
| 152 | `0x5855fd` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000043b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x585605` | **FLOAT_SUB** | `(unique, 0x10000230, 4)` | `(unique, 0x1000022c, 4), (unique, 0x10000244, 4)` | Floating-point subtraction |
| | | | | | |
| 154 | `0x585607` | **FLOAT_MULT** | `(unique, 0x10000234, 4)` | `(unique, 0x10000230, 4), (ram, 0xba8314, 4)` | Floating-point multiplication |
| | | | | | |
| 155 | `0x58560d` | **FLOAT_ADD** | `(unique, 0x10000238, 4)` | `(unique, 0x10000234, 4), (ram, 0xbaa248, 4)` | Floating-point addition |
| | | | | | |
| 156 | `0x585613` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100002...` | Store value to memory address |
| 157 | `0x585613` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x585613` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x585613` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x585613` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x585613` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x585613` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x429, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x585613` | **PTRSUB** | `(unique, 0x1000031a, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x585613` | **INT_ADD** | `(unique, 0x10000443, 4)` | `(unique, 0x1000043f, 4), (register, 0x8, 4)` | Integer addition |
| 165 | `0x585613` | **CAST** | `(unique, 0x1000043f, 4)` | `(unique, 0x1000031a, 4)` | Type cast without changing bit representation |
| 166 | `0x585613` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000443, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x58561d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 168 | `0x58561d` | **FLOAT_MULT** | `(unique, 0x10000258, 4)` | `(ram, 0xba8308, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 169 | `0x58561d` | **INT_ADD** | `(unique, 0x100003be, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 170 | `0x58561d` | **PTRSUB** | `(unique, 0x100003c2, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x58561d` | **INT_ADD** | `(unique, 0x1000044b, 4)` | `(unique, 0x10000447, 4), (unique, 0x100003be, 4)` | Integer addition |
| 172 | `0x58561d` | **CAST** | `(unique, 0x10000447, 4)` | `(unique, 0x100003c2, 4)` | Type cast without changing bit representation |
| 173 | `0x58561d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000044b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x58562a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 175 | `0x58562a` | **FLOAT_MULT** | `(unique, 0x10000270, 4)` | `(ram, 0xba830c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 176 | `0x58562c` | **FLOAT_ADD** | `(unique, 0x1000025c, 4)` | `(unique, 0x10000270, 4), (unique, 0x10000258, 4)` | Floating-point addition |
| | | | | | |
| 177 | `0x58562e` | **FLOAT_MULT** | `(unique, 0x10000260, 4)` | `(unique, 0x1000025c, 4), (ram, 0xba8314, 4)` | Floating-point multiplication |
| | | | | | |
| 178 | `0x585634` | **FLOAT_ADD** | `(unique, 0x10000264, 4)` | `(unique, 0x10000260, 4), (ram, 0xbaa24c, 4)` | Floating-point addition |
| | | | | | |
| 179 | `0x58563a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100002...` | Store value to memory address |
| 180 | `0x58563a` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x58563a` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x58563a` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x58563a` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x58563a` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x58563a` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x58563a` | **INT_ADD** | `(unique, 0x100003ce, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 187 | `0x58563a` | **PTRSUB** | `(unique, 0x100003d2, 4)` | `(register, 0x10, 4), (const, 0xffffff00, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x58563a` | **INT_ADD** | `(unique, 0x10000453, 4)` | `(unique, 0x1000044f, 4), (unique, 0x100003ce, 4)` | Integer addition |
| 189 | `0x58563a` | **CAST** | `(unique, 0x1000044f, 4)` | `(unique, 0x100003d2, 4)` | Type cast without changing bit representation |
| 190 | `0x58563a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000453, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x58563e` | **CALL** | `` | `(ram, 0x583480, 8), (unique, 0x7d00, 4), (unique, 0x7d00, 4)` | Direct function call |
| 192 | `0x58563e` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x58563e` | **INDIRECT** | `(ram, 0x8d0920, 4)` | `(ram, 0x8d0920, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x58563e` | **INDIRECT** | `(ram, 0x8d0924, 4)` | `(ram, 0x8d0924, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x58563e` | **INDIRECT** | `(ram, 0x8d0928, 4)` | `(ram, 0x8d0928, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x58563e` | **INDIRECT** | `(ram, 0x8d092c, 4)` | `(ram, 0x8d092c, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x58563e` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x58563e` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x58563e` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x58563e` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x58563e` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x58563e` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x58563e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x58563e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x58563e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x58563e` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x58563e` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x58563e` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x58563e` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x58563e` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x58563e` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x58563e` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x58563e` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x58563e` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x58563e` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x58563e` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x58563e` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x58563e` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x58563e` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x585646` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000041a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 221 | `0x585648` | **CBRANCH** | `` | `(ram, 0x58568e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x58564a` | **INT2FLOAT** | `(unique, 0x10000299, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 223 | `0x585650` | **FLOAT_MULT** | `(unique, 0x10000285, 4)` | `(unique, 0x10000299, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 224 | `0x585658` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 225 | `0x585658` | **FLOAT_MULT** | `(unique, 0x10000289, 4)` | `(unique, 0x10000285, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 226 | `0x58565a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100002...` | Store value to memory address |
| | | | | | |
| 227 | `0x58565c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 228 | `0x58565c` | **FLOAT_MULT** | `(unique, 0x1000028d, 4)` | `(unique, 0x10000285, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 229 | `0x58565c` | **PTRSUB** | `(unique, 0x1000034a, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| 230 | `0x58565c` | **INT_ADD** | `(unique, 0x1000045b, 4)` | `(unique, 0x10000457, 4), (register, 0x8, 4)` | Integer addition |
| 231 | `0x58565c` | **CAST** | `(unique, 0x10000457, 4)` | `(unique, 0x1000034a, 4)` | Type cast without changing bit representation |
| 232 | `0x58565c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000045b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x585660` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100002...` | Store value to memory address |
| 234 | `0x585660` | **PTRSUB** | `(unique, 0x1000035a, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| 235 | `0x585660` | **INT_ADD** | `(unique, 0x10000463, 4)` | `(unique, 0x1000045f, 4), (register, 0x8, 4)` | Integer addition |
| 236 | `0x585660` | **CAST** | `(unique, 0x1000045f, 4)` | `(unique, 0x1000035a, 4)` | Type cast without changing bit representation |
| 237 | `0x585660` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000463, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x585664` | **INT2FLOAT** | `(unique, 0x100002b5, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 239 | `0x58566a` | **FLOAT_MULT** | `(unique, 0x100002a1, 4)` | `(unique, 0x100002b5, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 240 | `0x585672` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 241 | `0x585672` | **FLOAT_MULT** | `(unique, 0x100002a5, 4)` | `(unique, 0x100002a1, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 242 | `0x585672` | **INT_ADD** | `(unique, 0x100003de, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 243 | `0x585672` | **PTRSUB** | `(unique, 0x100003e2, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 244 | `0x585672` | **INT_ADD** | `(unique, 0x1000046b, 4)` | `(unique, 0x10000467, 4), (unique, 0x100003de, 4)` | Integer addition |
| 245 | `0x585672` | **CAST** | `(unique, 0x10000467, 4)` | `(unique, 0x100003e2, 4)` | Type cast without changing bit representation |
| 246 | `0x585672` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000046b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x585679` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100002...` | Store value to memory address |
| 248 | `0x585679` | **INT_ADD** | `(unique, 0x100003ee, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 249 | `0x585679` | **PTRSUB** | `(unique, 0x100003f2, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 250 | `0x585679` | **INT_ADD** | `(unique, 0x10000473, 4)` | `(unique, 0x1000046f, 4), (unique, 0x100003ee, 4)` | Integer addition |
| 251 | `0x585679` | **CAST** | `(unique, 0x1000046f, 4)` | `(unique, 0x100003f2, 4)` | Type cast without changing bit representation |
| 252 | `0x585679` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000473, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x585680` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 254 | `0x585680` | **FLOAT_MULT** | `(unique, 0x100002a9, 4)` | `(unique, 0x100002a1, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 255 | `0x585680` | **INT_ADD** | `(unique, 0x100003fe, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 256 | `0x585680` | **PTRSUB** | `(unique, 0x10000402, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| 257 | `0x585680` | **INT_ADD** | `(unique, 0x1000047b, 4)` | `(unique, 0x10000477, 4), (unique, 0x100003fe, 4)` | Integer addition |
| 258 | `0x585680` | **CAST** | `(unique, 0x10000477, 4)` | `(unique, 0x10000402, 4)` | Type cast without changing bit representation |
| 259 | `0x585680` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000047b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x585687` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0x100002...` | Store value to memory address |
| 261 | `0x585687` | **INT_ADD** | `(unique, 0x1000040e, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 262 | `0x585687` | **PTRSUB** | `(unique, 0x10000412, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| 263 | `0x585687` | **INT_ADD** | `(unique, 0x10000483, 4)` | `(unique, 0x1000047f, 4), (unique, 0x1000040e, 4)` | Integer addition |
| 264 | `0x585687` | **CAST** | `(unique, 0x1000047f, 4)` | `(unique, 0x10000412, 4)` | Type cast without changing bit representation |
| 265 | `0x585687` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000483, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x58568e` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 267 | `0x585691` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 268 | `0x585691` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 269 | `0x585692` | **CBRANCH** | `` | `(ram, 0x5855e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x58569b` | **MULTIEQUAL** | `(ram, 0x8d0920, 4)` | `(ram, 0x8d0920, 4), (ram, 0x8d0920, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x58569b` | **MULTIEQUAL** | `(ram, 0x8d0924, 4)` | `(ram, 0x8d0924, 4), (ram, 0x8d0924, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x58569b` | **MULTIEQUAL** | `(ram, 0x8d0928, 4)` | `(ram, 0x8d0928, 4), (ram, 0x8d0928, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x58569b` | **MULTIEQUAL** | `(ram, 0x8d092c, 4)` | `(ram, 0x8d092c, 4), (ram, 0x8d092c, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x58569b` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x58569b` | **MULTIEQUAL** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (ram, 0xba8308, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x58569b` | **MULTIEQUAL** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (ram, 0xba830c, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x58569b` | **MULTIEQUAL** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (ram, 0xba8314, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x58569b` | **MULTIEQUAL** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (ram, 0xbaa248, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x58569b` | **MULTIEQUAL** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (ram, 0xbaa24c, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x58569b` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x58569b` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x58569b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x58569b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x58569b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x58569b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x58569b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x58569b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x58569b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x58569b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x58569b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x58569b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x58569b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x58569b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x58569b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x58569b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x58569b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (stack, 0xffffffffffffff1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 297 | `0x5856a5` | **INT_ADD** | `(unique, 0x10000487, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 298 | `0x5856a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x5856a5` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 300 | `0x5856a5` | **INDIRECT** | `(ram, 0x8d0920, 4)` | `(ram, 0x8d0920, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5856a5` | **INDIRECT** | `(ram, 0x8d0924, 4)` | `(ram, 0x8d0924, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5856a5` | **INDIRECT** | `(ram, 0x8d0928, 4)` | `(ram, 0x8d0928, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5856a5` | **INDIRECT** | `(ram, 0x8d092c, 4)` | `(ram, 0x8d092c, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5856a5` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5856a5` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5856a5` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5856a5` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5856a5` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5856a5` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5856a5` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5856a5` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5856a5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5856a5` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5856a5` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5856a5` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5856a5` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5856a5` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5856a5` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5856a5` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5856a5` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5856a5` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5856a5` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5856a5` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5856a5` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5856a5` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5856a5` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x527, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5856a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000487, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x5856b2` | **INT_ADD** | `(unique, 0x1000048b, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 329 | `0x5856b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x5856b2` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 331 | `0x5856b2` | **INDIRECT** | `(ram, 0x8d0920, 4)` | `(ram, 0x8d0920, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5856b2` | **INDIRECT** | `(ram, 0x8d0924, 4)` | `(ram, 0x8d0924, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5856b2` | **INDIRECT** | `(ram, 0x8d0928, 4)` | `(ram, 0x8d0928, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5856b2` | **INDIRECT** | `(ram, 0x8d092c, 4)` | `(ram, 0x8d092c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5856b2` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5856b2` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5856b2` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5856b2` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5856b2` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5856b2` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5856b2` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5856b2` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5856b2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5856b2` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5856b2` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5856b2` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5856b2` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5856b2` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5856b2` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5856b2` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x5856b2` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x5856b2` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x5856b2` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x5856b2` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x5856b2` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5856b2` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5856b2` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5856b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x5856bd` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffff40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 360 | `0x5856c5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 361 | `0x5856ce` | **CALL** | `` | `(ram, 0x727890, 8), (register, 0x0, 4), (unique, 0x7f00, ...` | Direct function call |
| 362 | `0x5856ce` | **INDIRECT** | `(ram, 0x8d0920, 4)` | `(ram, 0x8d0920, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5856ce` | **INDIRECT** | `(ram, 0x8d0924, 4)` | `(ram, 0x8d0924, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5856ce` | **INDIRECT** | `(ram, 0x8d0928, 4)` | `(ram, 0x8d0928, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5856ce` | **INDIRECT** | `(ram, 0x8d092c, 4)` | `(ram, 0x8d092c, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5856ce` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5856ce` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5856ce` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5856ce` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5856ce` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5856ce` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5856ce` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x5856ce` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x5856ce` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x5856ce` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x5856ce` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x5856ce` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x5856ce` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x5856ce` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x5856ce` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x5856ce` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x5856ce` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x5856ce` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x5856ce` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5856ce` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5856ce` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5856ce` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5856ce` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 389 | `0x5856d9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x2, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 390 | `0x5856d9` | **CBRANCH** | `` | `(ram, 0x5856eb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 391 | `0x5856e3` | **CALL** | `` | `(ram, 0x734e90, 8), (const, 0x5, 4), (unique, 0x100002ba,...` | Direct function call |
| 392 | `0x5856e3` | **INDIRECT** | `(ram, 0x8d0920, 4)` | `(ram, 0x8d0920, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5856e3` | **INDIRECT** | `(ram, 0x8d0924, 4)` | `(ram, 0x8d0924, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5856e3` | **INDIRECT** | `(ram, 0x8d0928, 4)` | `(ram, 0x8d0928, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5856e3` | **INDIRECT** | `(ram, 0x8d092c, 4)` | `(ram, 0x8d092c, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5856e3` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5856e3` | **INDIRECT** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5856e3` | **INDIRECT** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5856e3` | **INDIRECT** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5856e3` | **INDIRECT** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5856e3` | **INDIRECT** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5856e3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5856e3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5856e3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5856e3` | **INDIRECT** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5856e3` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5856e3` | **INDIRECT** | `(stack, 0xfffffffffffffee8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5856e3` | **INDIRECT** | `(stack, 0xfffffffffffffeec, 4)` | `(stack, 0xfffffffffffffeec, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5856e3` | **INDIRECT** | `(stack, 0xfffffffffffffef0, 4)` | `(stack, 0xfffffffffffffef0, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5856e3` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5856e3` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5856e3` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5856e3` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5856e3` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5856e3` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5856e3` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5856e3` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5856e3` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5856e3` | **PTRSUB** | `(unique, 0x100002ba, 4)` | `(const, 0x0, 4), (const, 0xc80468, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 420 | `0x5856ec` | **MULTIEQUAL** | `(ram, 0x8d0920, 4)` | `(ram, 0x8d0920, 4), (ram, 0x8d0920, 4), (ram, 0x8d0920, 4...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x5856ec` | **MULTIEQUAL** | `(ram, 0x8d0924, 4)` | `(ram, 0x8d0924, 4), (ram, 0x8d0924, 4), (ram, 0x8d0924, 4...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x5856ec` | **MULTIEQUAL** | `(ram, 0x8d0928, 4)` | `(ram, 0x8d0928, 4), (ram, 0x8d0928, 4), (ram, 0x8d0928, 4...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x5856ec` | **MULTIEQUAL** | `(ram, 0x8d092c, 4)` | `(ram, 0x8d092c, 4), (ram, 0x8d092c, 4), (ram, 0x8d092c, 4...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x5856ec` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1), (ram, 0xba67a1, 1...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x5856ec` | **MULTIEQUAL** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4), (ram, 0xba8308, 4), (ram, 0xba8308, 4...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x5856ec` | **MULTIEQUAL** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4), (ram, 0xba830c, 4), (ram, 0xba830c, 4...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x5856ec` | **MULTIEQUAL** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4), (ram, 0xba8314, 4), (ram, 0xba8314, 4...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x5856ec` | **MULTIEQUAL** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4), (ram, 0xbaa248, 4), (ram, 0xbaa248, 4...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x5856ec` | **MULTIEQUAL** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4), (ram, 0xbaa24c, 4), (ram, 0xbaa24c, 4...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x5856ec` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x5856ec` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4), (ram, 0xc17048, 4...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x5856ec` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 433 | `0x5856f2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 434 | `0x5856f2` | **COPY** | `(ram, 0x8d0920, 4)` | `(ram, 0x8d0920, 4)` | Direct copy/assignment of a value |
| 435 | `0x5856f2` | **COPY** | `(ram, 0x8d0924, 4)` | `(ram, 0x8d0924, 4)` | Direct copy/assignment of a value |
| 436 | `0x5856f2` | **COPY** | `(ram, 0x8d0928, 4)` | `(ram, 0x8d0928, 4)` | Direct copy/assignment of a value |
| 437 | `0x5856f2` | **COPY** | `(ram, 0x8d092c, 4)` | `(ram, 0x8d092c, 4)` | Direct copy/assignment of a value |
| 438 | `0x5856f2` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |
| 439 | `0x5856f2` | **COPY** | `(ram, 0xba8308, 4)` | `(ram, 0xba8308, 4)` | Direct copy/assignment of a value |
| 440 | `0x5856f2` | **COPY** | `(ram, 0xba830c, 4)` | `(ram, 0xba830c, 4)` | Direct copy/assignment of a value |
| 441 | `0x5856f2` | **COPY** | `(ram, 0xba8314, 4)` | `(ram, 0xba8314, 4)` | Direct copy/assignment of a value |
| 442 | `0x5856f2` | **COPY** | `(ram, 0xbaa248, 4)` | `(ram, 0xbaa248, 4)` | Direct copy/assignment of a value |
| 443 | `0x5856f2` | **COPY** | `(ram, 0xbaa24c, 4)` | `(ram, 0xbaa24c, 4)` | Direct copy/assignment of a value |
| 444 | `0x5856f2` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 445 | `0x5856f2` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 446 | `0x5856f2` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT2FLOAT** | P-code operation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |