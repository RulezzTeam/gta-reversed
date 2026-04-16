# P-code Listing: `FUN_005f32d0`

> **Function:** `FUN_005f32d0` | **Entry:** `0x5f32d0` | **Total ops:** 320

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0055e730` | `0x55e730` | — | [method.md](../FUN_0055e730_0x55e730/method.md) | No |
| `FUN_00411a30` | `0x411a30` | — | [method.md](../FUN_00411a30_0x411a30/method.md) | No |
| `FUN_0040fec0` | `0x40fec0` | — | [method.md](../FUN_0040fec0_0x40fec0/method.md) | No |
| `FUN_00411a00` | `0x411a00` | — | [method.md](../FUN_00411a00_0x411a00/method.md) | No |
| `FUN_0040fef0` | `0x40fef0` | — | [method.md](../FUN_0040fef0_0x40fef0/method.md) | No |
| `FUN_005f7f10` | `0x5f7f10` | — | [method.md](../FUN_005f7f10_0x5f7f10/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `FUN_005696c0` | `0x5696c0` | — | [method.md](../FUN_005696c0_0x5696c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f32d0` | **COPY** | `(unique, 0x100002d8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5f32d8` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(unique, 0x100002e8, 4), (const, 0x14, 4)` | Integer addition |
| 2 | `0x5f32d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x5f32d8` | **CAST** | `(unique, 0x100002e8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 4 | `0x5f32d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5f32db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x5f32dd` | **INT_ADD** | `(unique, 0x100002f0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 7 | `0x5f32dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5f32e0` | **CBRANCH** | `` | `(ram, 0x5f32e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5f32e2` | **INT_ADD** | `(unique, 0x100002f8, 4)` | `(unique, 0x100002f4, 4), (const, 0x4, 4)` | Integer addition |
| 10 | `0x5f32e2` | **CAST** | `(unique, 0x100002f4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 11 | `0x5f32e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5f32e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 13 | `0x5f32e5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x5f32eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x5f32eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x5f32f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x5f32f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x5f32f5` | **INT_ADD** | `(unique, 0x100002fc, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 19 | `0x5f32f5` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5f32fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x5f32fe` | **INT_ADD** | `(unique, 0x10000300, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 22 | `0x5f32fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5f32fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5f3301` | **INT_ADD** | `(unique, 0x10000304, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 25 | `0x5f3301` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5f3301` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000304, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5f3310` | **INT_ADD** | `(unique, 0x10000308, 4)` | `(stack, 0x8, 4), (const, 0x1c, 4)` | Integer addition |
| 28 | `0x5f3310` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x5f3310` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x400000, 4)` | Bitwise AND |
| 30 | `0x5f3310` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x5f3310` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000308, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5f331b` | **CBRANCH** | `` | `(ram, 0x5f357f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5f3321` | **INT_ADD** | `(unique, 0x10000310, 4)` | `(unique, 0x1000030c, 4), (const, 0xba, 4)` | Integer addition |
| 34 | `0x5f3321` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x5f3321` | **CAST** | `(unique, 0x1000030c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 36 | `0x5f3321` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000310, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5f332e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e730, 8), (unique, 0x17000, 1)` | Direct function call |
| 38 | `0x5f332e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5f332e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5f332e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5f332e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5f332e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5f332e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5f332e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5f332e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5f332e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5f332e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x5f3333` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x5f3335` | **CBRANCH** | `` | `(ram, 0x5f3576, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x5f333f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x5f333f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x5f334a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3e2e147b, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 53 | `0x5f334d` | **CBRANCH** | `` | `(ram, 0x5f3493, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5f3353` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x5f3353` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x5f335e` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f666666, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 57 | `0x5f3361` | **CBRANCH** | `` | `(ram, 0x5f357f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x5f3367` | **INT_ADD** | `(unique, 0x10000318, 4)` | `(unique, 0x10000314, 4), (const, 0x22, 4)` | Integer addition |
| 59 | `0x5f3367` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x5f3367` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 61 | `0x5f3367` | **CAST** | `(unique, 0x10000314, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| 62 | `0x5f3367` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000318, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x5f336b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 64 | `0x5f336b` | **PTRSUB** | `(unique, 0x1000028b, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x5f336b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000028b, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x5f3372` | **INT_ADD** | `(unique, 0x1000031c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 67 | `0x5f3372` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x5f3372` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x5f3375` | **INT_ADD** | `(unique, 0x10000320, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 70 | `0x5f3375` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x5f3375` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000320, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x5f3378` | **INT_ADD** | `(unique, 0x10000324, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 73 | `0x5f3378` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x5f3378` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000324, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5f337b` | **INT_ADD** | `(unique, 0x10000328, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 76 | `0x5f337b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x5f337b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000328, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x5f337e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x5f337e` | **FLOAT_MULT** | `(unique, 0x10000075, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 80 | `0x5f337e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x5f3381` | **INT_ADD** | `(unique, 0x1000032c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 82 | `0x5f3381` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x5f3381` | **FLOAT_SUB** | `(unique, 0x10000079, 4)` | `(unique, 0xa900, 4), (unique, 0x10000075, 4)` | Floating-point subtraction |
| 84 | `0x5f3381` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x5f3384` | **FLOAT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000079, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point addition |
| | | | | | |
| 86 | `0x5f338c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x5f338c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x5f338f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 89 | `0x5f3393` | **FLOAT_MULT** | `(unique, 0x100000c1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 90 | `0x5f3397` | **FLOAT_MULT** | `(unique, 0x100000a1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x5f3399` | **FLOAT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x100000a1, 4), (unique, 0x100000c1, 4)` | Floating-point addition |
| | | | | | |
| 92 | `0x5f339b` | **FLOAT_SQRT** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000a5, 4)` | Floating-point square root |
| | | | | | |
| 93 | `0x5f33a5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x5f33a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x5f33b0` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 96 | `0x5f33b3` | **CBRANCH** | `` | `(ram, 0x5f345b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 97 | `0x5f33b3` | **COPY** | `(unique, 0x100002e4, 4)` | `(unique, 0x100000ad, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x5f33b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x5f33c0` | **FLOAT_NEG** | `(unique, 0x100000e9, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 100 | `0x5f33c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x5f33c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x5f33ce` | **FLOAT_NEG** | `(unique, 0x100000f9, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 103 | `0x5f33d0` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x5f33dc` | **CALL** | `` | `(ram, 0x411a30, 8), (unique, 0x100000ad, 4)` | Direct function call |
| 105 | `0x5f33dc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5f33dc` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x100002e4, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5f33dc` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5f33dc` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5f33dc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100000e9, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5f33dc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100000f9, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5f33dc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5f33dc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5f33dc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5f33dc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000007d, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x5f33e1` | **INT_ADD** | `(unique, 0x10000338, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 116 | `0x5f33e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x5f33e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000338, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x5f33e4` | **INT_ADD** | `(unique, 0x1000033c, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 119 | `0x5f33e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x5f33e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x5f33e9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 122 | `0x5f33ee` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0x5f33f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 124 | `0x5f33f3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5f33f3` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5f33f3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5f33f3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5f33f3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5f33f3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5f33f3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5f33f3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5f33f3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5f33f3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x5f33fc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x5f3401` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 136 | `0x5f3401` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5f3401` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5f3401` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5f3401` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5f3401` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5f3401` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5f3401` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5f3401` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5f3401` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5f3401` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x5f340e` | **CALL** | `` | `(ram, 0x411a00, 8), (register, 0x0, 4)` | Direct function call |
| 147 | `0x5f340e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5f340e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5f340e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5f340e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5f340e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5f340e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5f340e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5f340e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5f340e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5f340e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x5f3419` | **FLOAT_DIV** | `(unique, 0x10000274, 4)` | `(ram, 0x858ca0, 4), (stack, 0x4, 4)` | Floating-point division |
| | | | | | |
| 158 | `0x5f3424` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000274, 4), (const, 0x40800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 159 | `0x5f342b` | **CBRANCH** | `` | `(ram, 0x5f3447, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x5f342d` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x5f3440` | **CALL** | `` | `(ram, 0x40fef0, 8), (const, 0x40800000, 4)` | Direct function call |
| 162 | `0x5f3440` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5f3440` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5f3440` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5f3440` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5f3440` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5f3440` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5f3440` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5f3440` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5f3440` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5f3440` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x5f3445` | **BRANCH** | `` | `(ram, 0x5f34ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 173 | `0x5f3454` | **CALL** | `` | `(ram, 0x40fef0, 8), (unique, 0x10000274, 4)` | Direct function call |
| 174 | `0x5f3454` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5f3454` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x10000274, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5f3454` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5f3454` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5f3454` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5f3454` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5f3454` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5f3454` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5f3454` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5f3454` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x5f3459` | **BRANCH** | `` | `(ram, 0x5f34ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 185 | `0x5f345b` | **INT_ADD** | `(unique, 0x10000330, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 186 | `0x5f345b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x5f345b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000330, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x5f345e` | **INT_ADD** | `(unique, 0x10000334, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 189 | `0x5f345e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x5f345e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000334, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x5f3467` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 192 | `0x5f346c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 193 | `0x5f3471` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 194 | `0x5f3471` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5f3471` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x100002e4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5f3471` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5f3471` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5f3471` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5f3471` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5f3471` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5f3471` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5f3471` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5f3471` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000007d, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x5f347a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 205 | `0x5f347f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fec0, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 206 | `0x5f347f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5f347f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5f347f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5f347f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5f347f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5f347f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5f347f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5f347f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5f347f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5f347f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x5f348c` | **CALL** | `` | `(ram, 0x411a00, 8), (register, 0x0, 4)` | Direct function call |
| 217 | `0x5f348c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5f348c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5f348c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5f348c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5f348c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5f348c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5f348c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5f348c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5f348c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5f348c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x5f3491` | **BRANCH** | `` | `(ram, 0x5f34ae, 1)` | Unconditional jump to target address |
| | | | | | |
| 228 | `0x5f3494` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f7f10, 8), (unique, 0x100002d8, 4)` | Direct function call |
| 229 | `0x5f3494` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5f3494` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5f3494` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5f3494` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5f3494` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5f3494` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5f3494` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5f3494` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5f3494` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5f3494` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x47a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x5f349c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 240 | `0x5f349e` | **CBRANCH** | `` | `(ram, 0x5f34ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x5f34a4` | **FLOAT_SUB** | `(unique, 0x1000016d, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3e19999a, 4)` | Floating-point subtraction |
| | | | | | |
| 242 | `0x5f34ae` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x5f34ae` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x5f34ae` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x5f34ae` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x5f34ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x5f34ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x5f34ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x5f34ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x5f34ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x5f34ae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 252 | `0x5f34b4` | **FLOAT_ADD** | `(unique, 0x10000179, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | Floating-point addition |
| | | | | | |
| 253 | `0x5f34ca` | **FLOAT_ADD** | `(unique, 0x10000199, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffd...` | Floating-point addition |
| | | | | | |
| 254 | `0x5f34d0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 255 | `0x5f34dd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 256 | `0x5f34e1` | **FLOAT_ADD** | `(unique, 0x100001b1, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffe...` | Floating-point addition |
| | | | | | |
| 257 | `0x5f34ea` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 258 | `0x5f34ea` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5f34ea` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5f34ea` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5f34ea` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5f34ea` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5f34ea` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5f34ea` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5f34ea` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5f34ea` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5f34ea` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5f34ea` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000179, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5f34ea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000199, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5f34ea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001b1, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x5f34f2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 272 | `0x5f34f4` | **CBRANCH** | `` | `(ram, 0x5f357f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x5f3500` | **FLOAT_MULT** | `(unique, 0x100001c5, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 274 | `0x5f3506` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 275 | `0x5f350f` | **FLOAT_MULT** | `(unique, 0x100001ed, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 276 | `0x5f3515` | **INT_AND** | `(unique, 0x10000344, 4)` | `(unique, 0x10000340, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 277 | `0x5f3515` | **CAST** | `(unique, 0x10000340, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 278 | `0x5f3515` | **CAST** | `(stack, 0x4, 4)` | `(unique, 0x10000344, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x5f351e` | **FLOAT_MULT** | `(unique, 0x10000219, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 280 | `0x5f352a` | **FLOAT_ADD** | `(unique, 0x100001d9, 4)` | `(unique, 0x100001c5, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point addition |
| | | | | | |
| 281 | `0x5f3536` | **FLOAT_ADD** | `(unique, 0x10000205, 4)` | `(unique, 0x100001ed, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point addition |
| | | | | | |
| 282 | `0x5f3546` | **FLOAT_ADD** | `(unique, 0x10000225, 4)` | `(unique, 0x10000219, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point addition |
| | | | | | |
| 283 | `0x5f3555` | **CALL** | `` | `(ram, 0x5696c0, 8), (unique, 0x100001d9, 4), (unique, 0x1...` | Direct function call |
| 284 | `0x5f3555` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5f3555` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5f3555` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5f3555` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5f3555` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5f3555` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100001d9, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5f3555` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000205, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5f3555` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000225, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5f3555` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5f3555` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5f3555` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5f3555` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5f3555` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5f3555` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000219, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 298 | `0x5f355a` | **SUBPIECE** | `(stack, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 299 | `0x5f3561` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 300 | `0x5f3563` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0xffffffffffffffd8, 4)` | P-code operation |
| 301 | `0x5f3563` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 302 | `0x5f3567` | **CBRANCH** | `` | `(ram, 0x5f357d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x5f3569` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x40400000, 4)` | P-code operation |
| 304 | `0x5f3569` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 305 | `0x5f3574` | **CBRANCH** | `` | `(ram, 0x5f357f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x5f3576` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 307 | `0x5f3576` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 308 | `0x5f3576` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x5f357c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 310 | `0x5f357c` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 311 | `0x5f357c` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 312 | `0x5f357c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 313 | `0x5f357f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 314 | `0x5f357f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x5f357f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x5f3585` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 317 | `0x5f3585` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 318 | `0x5f3585` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 319 | `0x5f3585` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_DIV** | Floating-point division |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |