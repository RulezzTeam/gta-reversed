# P-code Listing: `FUN_005da790`

> **Function:** `FUN_005da790` | **Entry:** `0x5da790` | **Total ops:** 436

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007fc2d0` | `0x7fc2d0` | — | [method.md](../FUN_007fc2d0_0x7fc2d0/method.md) | No |
| `FUN_007fc430` | `0x7fc430` | — | [method.md](../FUN_007fc430_0x7fc430/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| byte * | byte | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5da79d` | **COPY** | `(ram, 0x8d1300, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5da7a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x5da7a9` | **INT_AND** | `(unique, 0x1000004f, 4)` | `(stack, 0xc, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x5da7ad` | **COPY** | `(ram, 0x8d12fc, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5da7b3` | **COPY** | `(ram, 0x8d12f8, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5da7b9` | **COPY** | `(ram, 0x8d1318, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5da7be` | **CBRANCH** | `` | `(ram, 0x5da9b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5da7c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000227, 4)` | Load value from memory address |
| 8 | `0x5da7c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 9 | `0x5da7c8` | **CAST** | `(unique, 0x10000227, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5da7cb` | **CBRANCH** | `` | `(ram, 0x5da9b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5da7d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x5da7d1` | **INT_AND** | `(unique, 0x1000005b, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x5da7d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 14 | `0x5da7d4` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 15 | `0x5da7df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x5da7df` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x5da7e2` | **FLOAT_MULT** | `(unique, 0x10000063, 4)` | `(unique, 0xa900, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x5da7e8` | **INT2FLOAT** | `(unique, 0x1000008f, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 19 | `0x5da7ec` | **FLOAT_MULT** | `(unique, 0x1000006b, 4)` | `(unique, 0x1000008f, 4), (unique, 0x10000063, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x5da7f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5da7f4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5da7f4` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 23 | `0x5da7fc` | **INT2FLOAT** | `(unique, 0x1000008b, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 24 | `0x5da800` | **FLOAT_MULT** | `(unique, 0x10000077, 4)` | `(unique, 0x1000008b, 4), (unique, 0x10000063, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x5da808` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5da808` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x5da808` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 28 | `0x5da810` | **INT2FLOAT** | `(unique, 0x10000087, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 29 | `0x5da814` | **FLOAT_MULT** | `(unique, 0x10000083, 4)` | `(unique, 0x10000087, 4), (unique, 0x10000063, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x5da81c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5da81c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x5da81c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x5da826` | **INT2FLOAT** | `(unique, 0x1000009f, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 34 | `0x5da82a` | **FLOAT_MULT** | `(unique, 0x1000009b, 4)` | `(unique, 0x1000009f, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x5da836` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x5da838` | **FLOAT_MULT** | `(unique, 0x100000a7, 4)` | `(unique, 0xa900, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x5da842` | **CBRANCH** | `` | `(ram, 0x5da909, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x5da848` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x5da848` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x5da84c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x5da84c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x5da852` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5da852` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x5da855` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 45 | `0x5da855` | **PIECE** | `(unique, 0x10000172, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 46 | `0x5da85a` | **PIECE** | `(unique, 0x10000174, 3)` | `(unique, 0x10000172, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 47 | `0x5da85f` | **PIECE** | `(register, 0x0, 4)` | `(unique, 0x10000174, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 48 | `0x5da867` | **CALL** | `` | `(ram, 0x7fc2d0, 8), (const, 0x8b, 4), (register, 0x0, 4)` | Direct function call |
| 49 | `0x5da867` | **INDIRECT** | `(ram, 0x8d12d8, 4)` | `(unique, 0x1000006b, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5da867` | **INDIRECT** | `(ram, 0x8d12dc, 4)` | `(unique, 0x10000077, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5da867` | **INDIRECT** | `(ram, 0x8d12e0, 4)` | `(unique, 0x10000083, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5da867` | **INDIRECT** | `(ram, 0x8d12e4, 4)` | `(unique, 0x1000009b, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5da867` | **INDIRECT** | `(ram, 0x8d12e8, 4)` | `(ram, 0x8d12e8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5da867` | **INDIRECT** | `(ram, 0x8d12ec, 4)` | `(ram, 0x8d12ec, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5da867` | **INDIRECT** | `(ram, 0x8d12f0, 4)` | `(ram, 0x8d12f0, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5da867` | **INDIRECT** | `(ram, 0x8d12f8, 4)` | `(ram, 0x8d12f8, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5da867` | **INDIRECT** | `(ram, 0x8d12fc, 4)` | `(ram, 0x8d12fc, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5da867` | **INDIRECT** | `(ram, 0x8d1300, 4)` | `(ram, 0x8d1300, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5da867` | **INDIRECT** | `(ram, 0x8d1308, 4)` | `(ram, 0x8d1308, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5da867` | **INDIRECT** | `(ram, 0x8d130c, 4)` | `(ram, 0x8d130c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5da867` | **INDIRECT** | `(ram, 0x8d1310, 4)` | `(ram, 0x8d1310, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5da867` | **INDIRECT** | `(ram, 0x8d1318, 4)` | `(ram, 0x8d1318, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5da867` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5da867` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5da867` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x5da873` | **CALL** | `` | `(ram, 0x7fc2d0, 8), (const, 0x8d, 4), (const, 0x1, 4)` | Direct function call |
| 67 | `0x5da873` | **INDIRECT** | `(ram, 0x8d12d8, 4)` | `(ram, 0x8d12d8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5da873` | **INDIRECT** | `(ram, 0x8d12dc, 4)` | `(ram, 0x8d12dc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5da873` | **INDIRECT** | `(ram, 0x8d12e0, 4)` | `(ram, 0x8d12e0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5da873` | **INDIRECT** | `(ram, 0x8d12e4, 4)` | `(ram, 0x8d12e4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5da873` | **INDIRECT** | `(ram, 0x8d12e8, 4)` | `(ram, 0x8d12e8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5da873` | **INDIRECT** | `(ram, 0x8d12ec, 4)` | `(ram, 0x8d12ec, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5da873` | **INDIRECT** | `(ram, 0x8d12f0, 4)` | `(ram, 0x8d12f0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5da873` | **INDIRECT** | `(ram, 0x8d12f8, 4)` | `(ram, 0x8d12f8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5da873` | **INDIRECT** | `(ram, 0x8d12fc, 4)` | `(ram, 0x8d12fc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5da873` | **INDIRECT** | `(ram, 0x8d1300, 4)` | `(ram, 0x8d1300, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5da873` | **INDIRECT** | `(ram, 0x8d1308, 4)` | `(ram, 0x8d1308, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5da873` | **INDIRECT** | `(ram, 0x8d130c, 4)` | `(ram, 0x8d130c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5da873` | **INDIRECT** | `(ram, 0x8d1310, 4)` | `(ram, 0x8d1310, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5da873` | **INDIRECT** | `(ram, 0x8d1318, 4)` | `(ram, 0x8d1318, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5da873` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5da873` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5da873` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x5da87f` | **CALL** | `` | `(ram, 0x7fc2d0, 8), (const, 0x93, 4), (const, 0x1, 4)` | Direct function call |
| 85 | `0x5da87f` | **INDIRECT** | `(ram, 0x8d12d8, 4)` | `(ram, 0x8d12d8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5da87f` | **INDIRECT** | `(ram, 0x8d12dc, 4)` | `(ram, 0x8d12dc, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5da87f` | **INDIRECT** | `(ram, 0x8d12e0, 4)` | `(ram, 0x8d12e0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5da87f` | **INDIRECT** | `(ram, 0x8d12e4, 4)` | `(ram, 0x8d12e4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5da87f` | **INDIRECT** | `(ram, 0x8d12e8, 4)` | `(ram, 0x8d12e8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5da87f` | **INDIRECT** | `(ram, 0x8d12ec, 4)` | `(ram, 0x8d12ec, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5da87f` | **INDIRECT** | `(ram, 0x8d12f0, 4)` | `(ram, 0x8d12f0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5da87f` | **INDIRECT** | `(ram, 0x8d12f8, 4)` | `(ram, 0x8d12f8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5da87f` | **INDIRECT** | `(ram, 0x8d12fc, 4)` | `(ram, 0x8d12fc, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5da87f` | **INDIRECT** | `(ram, 0x8d1300, 4)` | `(ram, 0x8d1300, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5da87f` | **INDIRECT** | `(ram, 0x8d1308, 4)` | `(ram, 0x8d1308, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5da87f` | **INDIRECT** | `(ram, 0x8d130c, 4)` | `(ram, 0x8d130c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5da87f` | **INDIRECT** | `(ram, 0x8d1310, 4)` | `(ram, 0x8d1310, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5da87f` | **INDIRECT** | `(ram, 0x8d1318, 4)` | `(ram, 0x8d1318, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5da87f` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5da87f` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5da87f` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x5da88b` | **CALL** | `` | `(ram, 0x7fc2d0, 8), (const, 0x94, 4), (const, 0x0, 4)` | Direct function call |
| 103 | `0x5da88b` | **INDIRECT** | `(ram, 0x8d12d8, 4)` | `(ram, 0x8d12d8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5da88b` | **INDIRECT** | `(ram, 0x8d12dc, 4)` | `(ram, 0x8d12dc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5da88b` | **INDIRECT** | `(ram, 0x8d12e0, 4)` | `(ram, 0x8d12e0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5da88b` | **INDIRECT** | `(ram, 0x8d12e4, 4)` | `(ram, 0x8d12e4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5da88b` | **INDIRECT** | `(ram, 0x8d12e8, 4)` | `(ram, 0x8d12e8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5da88b` | **INDIRECT** | `(ram, 0x8d12ec, 4)` | `(ram, 0x8d12ec, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5da88b` | **INDIRECT** | `(ram, 0x8d12f0, 4)` | `(ram, 0x8d12f0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5da88b` | **INDIRECT** | `(ram, 0x8d12f8, 4)` | `(ram, 0x8d12f8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5da88b` | **INDIRECT** | `(ram, 0x8d12fc, 4)` | `(ram, 0x8d12fc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5da88b` | **INDIRECT** | `(ram, 0x8d1300, 4)` | `(ram, 0x8d1300, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5da88b` | **INDIRECT** | `(ram, 0x8d1308, 4)` | `(ram, 0x8d1308, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5da88b` | **INDIRECT** | `(ram, 0x8d130c, 4)` | `(ram, 0x8d130c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5da88b` | **INDIRECT** | `(ram, 0x8d1310, 4)` | `(ram, 0x8d1310, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5da88b` | **INDIRECT** | `(ram, 0x8d1318, 4)` | `(ram, 0x8d1318, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5da88b` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5da88b` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5da88b` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x5da890` | **COPY** | `(ram, 0x8d12e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x5da89a` | **COPY** | `(ram, 0x8d12ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x5da8a4` | **COPY** | `(ram, 0x8d12f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x5da8ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 124 | `0x5da8ae` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 125 | `0x5da8b8` | **INT2FLOAT** | `(unique, 0x10000187, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 126 | `0x5da8bc` | **FLOAT_MULT** | `(unique, 0x1000017b, 4)` | `(unique, 0x10000187, 4), (ram, 0x8e2418, 4)` | Floating-point multiplication |
| | | | | | |
| 127 | `0x5da8c2` | **FLOAT_MULT** | `(unique, 0x1000017f, 4)` | `(unique, 0x1000017b, 4), (unique, 0x100000a7, 4)` | Floating-point multiplication |
| | | | | | |
| 128 | `0x5da8cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 129 | `0x5da8cc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x5da8cc` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 131 | `0x5da8d4` | **INT2FLOAT** | `(unique, 0x1000019b, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 132 | `0x5da8d8` | **FLOAT_MULT** | `(unique, 0x1000018f, 4)` | `(unique, 0x1000019b, 4), (ram, 0x8e241c, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x5da8de` | **FLOAT_MULT** | `(unique, 0x10000193, 4)` | `(unique, 0x1000018f, 4), (unique, 0x100000a7, 4)` | Floating-point multiplication |
| | | | | | |
| 134 | `0x5da8e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 135 | `0x5da8e8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x5da8e8` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 137 | `0x5da8f0` | **INT2FLOAT** | `(unique, 0x100001af, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 138 | `0x5da8f4` | **FLOAT_MULT** | `(unique, 0x100001a3, 4)` | `(unique, 0x100001af, 4), (ram, 0x8e2420, 4)` | Floating-point multiplication |
| | | | | | |
| 139 | `0x5da8fa` | **FLOAT_MULT** | `(unique, 0x100001a7, 4)` | `(unique, 0x100001a3, 4), (unique, 0x100000a7, 4)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x5da904` | **BRANCH** | `` | `(ram, 0x5daa9f, 1)` | Unconditional jump to target address |
| | | | | | |
| 141 | `0x5da910` | **CALL** | `` | `(ram, 0x7fc2d0, 8), (const, 0x8b, 4), (const, 0xffffffff, 4)` | Direct function call |
| 142 | `0x5da910` | **INDIRECT** | `(ram, 0x8d12d8, 4)` | `(unique, 0x1000006b, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5da910` | **INDIRECT** | `(ram, 0x8d12dc, 4)` | `(unique, 0x10000077, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5da910` | **INDIRECT** | `(ram, 0x8d12e0, 4)` | `(unique, 0x10000083, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5da910` | **INDIRECT** | `(ram, 0x8d12e4, 4)` | `(unique, 0x1000009b, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5da910` | **INDIRECT** | `(ram, 0x8d12e8, 4)` | `(ram, 0x8d12e8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5da910` | **INDIRECT** | `(ram, 0x8d12ec, 4)` | `(ram, 0x8d12ec, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5da910` | **INDIRECT** | `(ram, 0x8d12f0, 4)` | `(ram, 0x8d12f0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5da910` | **INDIRECT** | `(ram, 0x8d12f8, 4)` | `(ram, 0x8d12f8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5da910` | **INDIRECT** | `(ram, 0x8d12fc, 4)` | `(ram, 0x8d12fc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5da910` | **INDIRECT** | `(ram, 0x8d1300, 4)` | `(ram, 0x8d1300, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5da910` | **INDIRECT** | `(ram, 0x8d1308, 4)` | `(ram, 0x8d1308, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5da910` | **INDIRECT** | `(ram, 0x8d130c, 4)` | `(ram, 0x8d130c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5da910` | **INDIRECT** | `(ram, 0x8d1310, 4)` | `(ram, 0x8d1310, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5da910` | **INDIRECT** | `(ram, 0x8d1318, 4)` | `(ram, 0x8d1318, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5da910` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5da910` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5da910` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x5da91c` | **CALL** | `` | `(ram, 0x7fc2d0, 8), (const, 0x8d, 4), (const, 0x0, 4)` | Direct function call |
| 160 | `0x5da91c` | **INDIRECT** | `(ram, 0x8d12d8, 4)` | `(ram, 0x8d12d8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5da91c` | **INDIRECT** | `(ram, 0x8d12dc, 4)` | `(ram, 0x8d12dc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5da91c` | **INDIRECT** | `(ram, 0x8d12e0, 4)` | `(ram, 0x8d12e0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5da91c` | **INDIRECT** | `(ram, 0x8d12e4, 4)` | `(ram, 0x8d12e4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5da91c` | **INDIRECT** | `(ram, 0x8d12e8, 4)` | `(ram, 0x8d12e8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5da91c` | **INDIRECT** | `(ram, 0x8d12ec, 4)` | `(ram, 0x8d12ec, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5da91c` | **INDIRECT** | `(ram, 0x8d12f0, 4)` | `(ram, 0x8d12f0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5da91c` | **INDIRECT** | `(ram, 0x8d12f8, 4)` | `(ram, 0x8d12f8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5da91c` | **INDIRECT** | `(ram, 0x8d12fc, 4)` | `(ram, 0x8d12fc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5da91c` | **INDIRECT** | `(ram, 0x8d1300, 4)` | `(ram, 0x8d1300, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5da91c` | **INDIRECT** | `(ram, 0x8d1308, 4)` | `(ram, 0x8d1308, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5da91c` | **INDIRECT** | `(ram, 0x8d130c, 4)` | `(ram, 0x8d130c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5da91c` | **INDIRECT** | `(ram, 0x8d1310, 4)` | `(ram, 0x8d1310, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5da91c` | **INDIRECT** | `(ram, 0x8d1318, 4)` | `(ram, 0x8d1318, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5da91c` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5da91c` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5da91c` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x5da928` | **CALL** | `` | `(ram, 0x7fc2d0, 8), (const, 0x93, 4), (const, 0x0, 4)` | Direct function call |
| 178 | `0x5da928` | **INDIRECT** | `(ram, 0x8d12d8, 4)` | `(ram, 0x8d12d8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5da928` | **INDIRECT** | `(ram, 0x8d12dc, 4)` | `(ram, 0x8d12dc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5da928` | **INDIRECT** | `(ram, 0x8d12e0, 4)` | `(ram, 0x8d12e0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5da928` | **INDIRECT** | `(ram, 0x8d12e4, 4)` | `(ram, 0x8d12e4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5da928` | **INDIRECT** | `(ram, 0x8d12e8, 4)` | `(ram, 0x8d12e8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5da928` | **INDIRECT** | `(ram, 0x8d12ec, 4)` | `(ram, 0x8d12ec, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5da928` | **INDIRECT** | `(ram, 0x8d12f0, 4)` | `(ram, 0x8d12f0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5da928` | **INDIRECT** | `(ram, 0x8d12f8, 4)` | `(ram, 0x8d12f8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5da928` | **INDIRECT** | `(ram, 0x8d12fc, 4)` | `(ram, 0x8d12fc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5da928` | **INDIRECT** | `(ram, 0x8d1300, 4)` | `(ram, 0x8d1300, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5da928` | **INDIRECT** | `(ram, 0x8d1308, 4)` | `(ram, 0x8d1308, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5da928` | **INDIRECT** | `(ram, 0x8d130c, 4)` | `(ram, 0x8d130c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5da928` | **INDIRECT** | `(ram, 0x8d1310, 4)` | `(ram, 0x8d1310, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5da928` | **INDIRECT** | `(ram, 0x8d1318, 4)` | `(ram, 0x8d1318, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5da928` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5da928` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5da928` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x5da934` | **CALL** | `` | `(ram, 0x7fc2d0, 8), (const, 0x94, 4), (const, 0x0, 4)` | Direct function call |
| 196 | `0x5da934` | **INDIRECT** | `(ram, 0x8d12d8, 4)` | `(ram, 0x8d12d8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5da934` | **INDIRECT** | `(ram, 0x8d12dc, 4)` | `(ram, 0x8d12dc, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5da934` | **INDIRECT** | `(ram, 0x8d12e0, 4)` | `(ram, 0x8d12e0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5da934` | **INDIRECT** | `(ram, 0x8d12e4, 4)` | `(ram, 0x8d12e4, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5da934` | **INDIRECT** | `(ram, 0x8d12e8, 4)` | `(ram, 0x8d12e8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5da934` | **INDIRECT** | `(ram, 0x8d12ec, 4)` | `(ram, 0x8d12ec, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x5da934` | **INDIRECT** | `(ram, 0x8d12f0, 4)` | `(ram, 0x8d12f0, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5da934` | **INDIRECT** | `(ram, 0x8d12f8, 4)` | `(ram, 0x8d12f8, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5da934` | **INDIRECT** | `(ram, 0x8d12fc, 4)` | `(ram, 0x8d12fc, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5da934` | **INDIRECT** | `(ram, 0x8d1300, 4)` | `(ram, 0x8d1300, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5da934` | **INDIRECT** | `(ram, 0x8d1308, 4)` | `(ram, 0x8d1308, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5da934` | **INDIRECT** | `(ram, 0x8d130c, 4)` | `(ram, 0x8d130c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5da934` | **INDIRECT** | `(ram, 0x8d1310, 4)` | `(ram, 0x8d1310, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5da934` | **INDIRECT** | `(ram, 0x8d1318, 4)` | `(ram, 0x8d1318, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5da934` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5da934` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5da934` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x5da939` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 214 | `0x5da939` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 215 | `0x5da943` | **INT2FLOAT** | `(unique, 0x100001c3, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 216 | `0x5da947` | **FLOAT_MULT** | `(unique, 0x100001b7, 4)` | `(unique, 0x100001c3, 4), (ram, 0x8e2418, 4)` | Floating-point multiplication |
| | | | | | |
| 217 | `0x5da94d` | **FLOAT_MULT** | `(unique, 0x100001bb, 4)` | `(unique, 0x100001b7, 4), (unique, 0x100000a7, 4)` | Floating-point multiplication |
| | | | | | |
| 218 | `0x5da957` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 219 | `0x5da957` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x5da957` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 221 | `0x5da95f` | **INT2FLOAT** | `(unique, 0x100001d7, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 222 | `0x5da963` | **FLOAT_MULT** | `(unique, 0x100001cb, 4)` | `(unique, 0x100001d7, 4), (ram, 0x8e241c, 4)` | Floating-point multiplication |
| | | | | | |
| 223 | `0x5da969` | **FLOAT_MULT** | `(unique, 0x100001cf, 4)` | `(unique, 0x100001cb, 4), (unique, 0x100000a7, 4)` | Floating-point multiplication |
| | | | | | |
| 224 | `0x5da973` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 225 | `0x5da973` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x5da973` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 227 | `0x5da97b` | **COPY** | `(ram, 0x8d1308, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x5da985` | **COPY** | `(ram, 0x8d130c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x5da98f` | **INT2FLOAT** | `(unique, 0x100001eb, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 230 | `0x5da993` | **COPY** | `(ram, 0x8d1310, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x5da99d` | **FLOAT_MULT** | `(unique, 0x100001df, 4)` | `(unique, 0x100001eb, 4), (ram, 0x8e2420, 4)` | Floating-point multiplication |
| | | | | | |
| 232 | `0x5da9a3` | **FLOAT_MULT** | `(unique, 0x100001e3, 4)` | `(unique, 0x100001df, 4), (unique, 0x100000a7, 4)` | Floating-point multiplication |
| | | | | | |
| 233 | `0x5da9ad` | **BRANCH** | `` | `(ram, 0x5daa9f, 1)` | Unconditional jump to target address |
| | | | | | |
| 234 | `0x5da9b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x5da9b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x5da9cc` | **COPY** | `(ram, 0x8d12e4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x5da9dc` | **CALL** | `` | `(ram, 0x7fc2d0, 8), (const, 0x8b, 4), (const, 0xffffffff, 4)` | Direct function call |
| 238 | `0x5da9dc` | **INDIRECT** | `(ram, 0x8d12d8, 4)` | `(unique, 0xa900, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5da9dc` | **INDIRECT** | `(ram, 0x8d12dc, 4)` | `(unique, 0x1000021f, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5da9dc` | **INDIRECT** | `(ram, 0x8d12e0, 4)` | `(unique, 0x10000223, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5da9dc` | **INDIRECT** | `(ram, 0x8d12e4, 4)` | `(ram, 0x8d12e4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5da9dc` | **INDIRECT** | `(ram, 0x8d12e8, 4)` | `(ram, 0x8d12e8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5da9dc` | **INDIRECT** | `(ram, 0x8d12ec, 4)` | `(ram, 0x8d12ec, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5da9dc` | **INDIRECT** | `(ram, 0x8d12f0, 4)` | `(ram, 0x8d12f0, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5da9dc` | **INDIRECT** | `(ram, 0x8d12f8, 4)` | `(ram, 0x8d12f8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5da9dc` | **INDIRECT** | `(ram, 0x8d12fc, 4)` | `(ram, 0x8d12fc, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5da9dc` | **INDIRECT** | `(ram, 0x8d1300, 4)` | `(ram, 0x8d1300, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5da9dc` | **INDIRECT** | `(ram, 0x8d1308, 4)` | `(ram, 0x8d1308, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5da9dc` | **INDIRECT** | `(ram, 0x8d130c, 4)` | `(ram, 0x8d130c, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5da9dc` | **INDIRECT** | `(ram, 0x8d1310, 4)` | `(ram, 0x8d1310, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5da9dc` | **INDIRECT** | `(ram, 0x8d1318, 4)` | `(ram, 0x8d1318, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5da9dc` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5da9dc` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5da9dc` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5da9dc` | **COPY** | `(unique, 0x1000021f, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 256 | `0x5da9dc` | **COPY** | `(unique, 0x10000223, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x5da9e8` | **CALL** | `` | `(ram, 0x7fc2d0, 8), (const, 0x93, 4), (const, 0x0, 4)` | Direct function call |
| 258 | `0x5da9e8` | **INDIRECT** | `(ram, 0x8d12d8, 4)` | `(ram, 0x8d12d8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5da9e8` | **INDIRECT** | `(ram, 0x8d12dc, 4)` | `(ram, 0x8d12dc, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5da9e8` | **INDIRECT** | `(ram, 0x8d12e0, 4)` | `(ram, 0x8d12e0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5da9e8` | **INDIRECT** | `(ram, 0x8d12e4, 4)` | `(ram, 0x8d12e4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5da9e8` | **INDIRECT** | `(ram, 0x8d12e8, 4)` | `(ram, 0x8d12e8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5da9e8` | **INDIRECT** | `(ram, 0x8d12ec, 4)` | `(ram, 0x8d12ec, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5da9e8` | **INDIRECT** | `(ram, 0x8d12f0, 4)` | `(ram, 0x8d12f0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5da9e8` | **INDIRECT** | `(ram, 0x8d12f8, 4)` | `(ram, 0x8d12f8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5da9e8` | **INDIRECT** | `(ram, 0x8d12fc, 4)` | `(ram, 0x8d12fc, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5da9e8` | **INDIRECT** | `(ram, 0x8d1300, 4)` | `(ram, 0x8d1300, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5da9e8` | **INDIRECT** | `(ram, 0x8d1308, 4)` | `(ram, 0x8d1308, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5da9e8` | **INDIRECT** | `(ram, 0x8d130c, 4)` | `(ram, 0x8d130c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5da9e8` | **INDIRECT** | `(ram, 0x8d1310, 4)` | `(ram, 0x8d1310, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5da9e8` | **INDIRECT** | `(ram, 0x8d1318, 4)` | `(ram, 0x8d1318, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5da9e8` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5da9e8` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5da9e8` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x5da9f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000130, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 276 | `0x5da9f0` | **INT_AND** | `(unique, 0x10000130, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 277 | `0x5da9f3` | **CBRANCH** | `` | `(ram, 0x5daa0f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x5da9fc` | **CALL** | `` | `(ram, 0x7fc2d0, 8), (const, 0x8d, 4), (const, 0x1, 4)` | Direct function call |
| 279 | `0x5da9fc` | **INDIRECT** | `(ram, 0x8d12d8, 4)` | `(ram, 0x8d12d8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5da9fc` | **INDIRECT** | `(ram, 0x8d12dc, 4)` | `(ram, 0x8d12dc, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5da9fc` | **INDIRECT** | `(ram, 0x8d12e0, 4)` | `(ram, 0x8d12e0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5da9fc` | **INDIRECT** | `(ram, 0x8d12e4, 4)` | `(ram, 0x8d12e4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5da9fc` | **INDIRECT** | `(ram, 0x8d12e8, 4)` | `(ram, 0x8d12e8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5da9fc` | **INDIRECT** | `(ram, 0x8d12ec, 4)` | `(ram, 0x8d12ec, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5da9fc` | **INDIRECT** | `(ram, 0x8d12f0, 4)` | `(ram, 0x8d12f0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5da9fc` | **INDIRECT** | `(ram, 0x8d12f8, 4)` | `(ram, 0x8d12f8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5da9fc` | **INDIRECT** | `(ram, 0x8d12fc, 4)` | `(ram, 0x8d12fc, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5da9fc` | **INDIRECT** | `(ram, 0x8d1300, 4)` | `(ram, 0x8d1300, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5da9fc` | **INDIRECT** | `(ram, 0x8d1308, 4)` | `(ram, 0x8d1308, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5da9fc` | **INDIRECT** | `(ram, 0x8d130c, 4)` | `(ram, 0x8d130c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5da9fc` | **INDIRECT** | `(ram, 0x8d1310, 4)` | `(ram, 0x8d1310, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5da9fc` | **INDIRECT** | `(ram, 0x8d1318, 4)` | `(ram, 0x8d1318, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5da9fc` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5da9fc` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5da9fc` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 296 | `0x5daa08` | **CALL** | `` | `(ram, 0x7fc2d0, 8), (const, 0x94, 4), (const, 0x1, 4)` | Direct function call |
| 297 | `0x5daa08` | **INDIRECT** | `(ram, 0x8d12d8, 4)` | `(ram, 0x8d12d8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5daa08` | **INDIRECT** | `(ram, 0x8d12dc, 4)` | `(ram, 0x8d12dc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5daa08` | **INDIRECT** | `(ram, 0x8d12e0, 4)` | `(ram, 0x8d12e0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5daa08` | **INDIRECT** | `(ram, 0x8d12e4, 4)` | `(ram, 0x8d12e4, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5daa08` | **INDIRECT** | `(ram, 0x8d12e8, 4)` | `(ram, 0x8d12e8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5daa08` | **INDIRECT** | `(ram, 0x8d12ec, 4)` | `(ram, 0x8d12ec, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x5daa08` | **INDIRECT** | `(ram, 0x8d12f0, 4)` | `(ram, 0x8d12f0, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x5daa08` | **INDIRECT** | `(ram, 0x8d12f8, 4)` | `(ram, 0x8d12f8, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x5daa08` | **INDIRECT** | `(ram, 0x8d12fc, 4)` | `(ram, 0x8d12fc, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x5daa08` | **INDIRECT** | `(ram, 0x8d1300, 4)` | `(ram, 0x8d1300, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x5daa08` | **INDIRECT** | `(ram, 0x8d1308, 4)` | `(ram, 0x8d1308, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x5daa08` | **INDIRECT** | `(ram, 0x8d130c, 4)` | `(ram, 0x8d130c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x5daa08` | **INDIRECT** | `(ram, 0x8d1310, 4)` | `(ram, 0x8d1310, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x5daa08` | **INDIRECT** | `(ram, 0x8d1318, 4)` | `(ram, 0x8d1318, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5daa08` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5daa08` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5daa08` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x306, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 314 | `0x5daa0d` | **BRANCH** | `` | `(ram, 0x5daa45, 1)` | Unconditional jump to target address |
| | | | | | |
| 315 | `0x5daa16` | **CALL** | `` | `(ram, 0x7fc2d0, 8), (const, 0x8d, 4), (const, 0x0, 4)` | Direct function call |
| 316 | `0x5daa16` | **INDIRECT** | `(ram, 0x8d12d8, 4)` | `(ram, 0x8d12d8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5daa16` | **INDIRECT** | `(ram, 0x8d12dc, 4)` | `(ram, 0x8d12dc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5daa16` | **INDIRECT** | `(ram, 0x8d12e0, 4)` | `(ram, 0x8d12e0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5daa16` | **INDIRECT** | `(ram, 0x8d12e4, 4)` | `(ram, 0x8d12e4, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5daa16` | **INDIRECT** | `(ram, 0x8d12e8, 4)` | `(ram, 0x8d12e8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5daa16` | **INDIRECT** | `(ram, 0x8d12ec, 4)` | `(ram, 0x8d12ec, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5daa16` | **INDIRECT** | `(ram, 0x8d12f0, 4)` | `(ram, 0x8d12f0, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5daa16` | **INDIRECT** | `(ram, 0x8d12f8, 4)` | `(ram, 0x8d12f8, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5daa16` | **INDIRECT** | `(ram, 0x8d12fc, 4)` | `(ram, 0x8d12fc, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5daa16` | **INDIRECT** | `(ram, 0x8d1300, 4)` | `(ram, 0x8d1300, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5daa16` | **INDIRECT** | `(ram, 0x8d1308, 4)` | `(ram, 0x8d1308, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5daa16` | **INDIRECT** | `(ram, 0x8d130c, 4)` | `(ram, 0x8d130c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5daa16` | **INDIRECT** | `(ram, 0x8d1310, 4)` | `(ram, 0x8d1310, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5daa16` | **INDIRECT** | `(ram, 0x8d1318, 4)` | `(ram, 0x8d1318, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5daa16` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5daa16` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5daa16` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x5daa22` | **CALL** | `` | `(ram, 0x7fc2d0, 8), (const, 0x94, 4), (const, 0x0, 4)` | Direct function call |
| 334 | `0x5daa22` | **INDIRECT** | `(ram, 0x8d12d8, 4)` | `(ram, 0x8d12d8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5daa22` | **INDIRECT** | `(ram, 0x8d12dc, 4)` | `(ram, 0x8d12dc, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5daa22` | **INDIRECT** | `(ram, 0x8d12e0, 4)` | `(ram, 0x8d12e0, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5daa22` | **INDIRECT** | `(ram, 0x8d12e4, 4)` | `(ram, 0x8d12e4, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5daa22` | **INDIRECT** | `(ram, 0x8d12e8, 4)` | `(ram, 0x8d12e8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5daa22` | **INDIRECT** | `(ram, 0x8d12ec, 4)` | `(ram, 0x8d12ec, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5daa22` | **INDIRECT** | `(ram, 0x8d12f0, 4)` | `(ram, 0x8d12f0, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5daa22` | **INDIRECT** | `(ram, 0x8d12f8, 4)` | `(ram, 0x8d12f8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5daa22` | **INDIRECT** | `(ram, 0x8d12fc, 4)` | `(ram, 0x8d12fc, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5daa22` | **INDIRECT** | `(ram, 0x8d1300, 4)` | `(ram, 0x8d1300, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5daa22` | **INDIRECT** | `(ram, 0x8d1308, 4)` | `(ram, 0x8d1308, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5daa22` | **INDIRECT** | `(ram, 0x8d130c, 4)` | `(ram, 0x8d130c, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5daa22` | **INDIRECT** | `(ram, 0x8d1310, 4)` | `(ram, 0x8d1310, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5daa22` | **INDIRECT** | `(ram, 0x8d1318, 4)` | `(ram, 0x8d1318, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5daa22` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5daa22` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x5daa22` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 351 | `0x5daa27` | **COPY** | `(ram, 0x8d1308, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x5daa31` | **COPY** | `(ram, 0x8d130c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x5daa3b` | **COPY** | `(ram, 0x8d1310, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x5daa45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 355 | `0x5daa45` | **MULTIEQUAL** | `(ram, 0x8d12d8, 4)` | `(ram, 0x8d12d8, 4), (ram, 0x8d12d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x5daa45` | **MULTIEQUAL** | `(ram, 0x8d12dc, 4)` | `(ram, 0x8d12dc, 4), (ram, 0x8d12dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x5daa45` | **MULTIEQUAL** | `(ram, 0x8d12e0, 4)` | `(ram, 0x8d12e0, 4), (ram, 0x8d12e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x5daa45` | **MULTIEQUAL** | `(ram, 0x8d12e4, 4)` | `(ram, 0x8d12e4, 4), (ram, 0x8d12e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x5daa45` | **MULTIEQUAL** | `(ram, 0x8d12f8, 4)` | `(ram, 0x8d12f8, 4), (ram, 0x8d12f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x5daa45` | **MULTIEQUAL** | `(ram, 0x8d12fc, 4)` | `(ram, 0x8d12fc, 4), (ram, 0x8d12fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x5daa45` | **MULTIEQUAL** | `(ram, 0x8d1300, 4)` | `(ram, 0x8d1300, 4), (ram, 0x8d1300, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x5daa45` | **MULTIEQUAL** | `(ram, 0x8d1308, 4)` | `(ram, 0x8d1308, 4), (ram, 0x8d1308, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x5daa45` | **MULTIEQUAL** | `(ram, 0x8d130c, 4)` | `(ram, 0x8d130c, 4), (ram, 0x8d130c, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x5daa45` | **MULTIEQUAL** | `(ram, 0x8d1310, 4)` | `(ram, 0x8d1310, 4), (ram, 0x8d1310, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x5daa45` | **MULTIEQUAL** | `(ram, 0x8d1318, 4)` | `(ram, 0x8d1318, 4), (ram, 0x8d1318, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x5daa45` | **MULTIEQUAL** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (ram, 0x8e2418, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x5daa45` | **MULTIEQUAL** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (ram, 0x8e241c, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x5daa45` | **MULTIEQUAL** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (ram, 0x8e2420, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 369 | `0x5daa4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3f800000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 370 | `0x5daa4f` | **CBRANCH** | `` | `(ram, 0x5daa7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x5daa57` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 372 | `0x5daa57` | **FLOAT_MULT** | `(unique, 0x100001f3, 4)` | `(ram, 0x8e2418, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 373 | `0x5daa65` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 374 | `0x5daa65` | **FLOAT_MULT** | `(unique, 0x100001ff, 4)` | `(ram, 0x8e241c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 375 | `0x5daa73` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 376 | `0x5daa73` | **FLOAT_MULT** | `(unique, 0x1000020b, 4)` | `(ram, 0x8e2420, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 377 | `0x5daa7b` | **BRANCH** | `` | `(ram, 0x5daa9f, 1)` | Unconditional jump to target address |
| | | | | | |
| 378 | `0x5daa8e` | **COPY** | `(ram, 0x8d12e8, 4)` | `(ram, 0x8e2418, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x5daa93` | **COPY** | `(ram, 0x8d12ec, 4)` | `(ram, 0x8e241c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x5daa99` | **COPY** | `(ram, 0x8d12f0, 4)` | `(ram, 0x8e2420, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 381 | `0x5daa9f` | **MULTIEQUAL** | `(ram, 0x8d12d8, 4)` | `(ram, 0x8d12d8, 4), (ram, 0x8d12d8, 4), (ram, 0x8d12d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x5daa9f` | **MULTIEQUAL** | `(ram, 0x8d12dc, 4)` | `(ram, 0x8d12dc, 4), (ram, 0x8d12dc, 4), (ram, 0x8d12dc, 4...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x5daa9f` | **MULTIEQUAL** | `(ram, 0x8d12e0, 4)` | `(ram, 0x8d12e0, 4), (ram, 0x8d12e0, 4), (ram, 0x8d12e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x5daa9f` | **MULTIEQUAL** | `(ram, 0x8d12e4, 4)` | `(ram, 0x8d12e4, 4), (ram, 0x8d12e4, 4), (ram, 0x8d12e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x5daa9f` | **MULTIEQUAL** | `(ram, 0x8d12e8, 4)` | `(ram, 0x8d12e8, 4), (unique, 0x100001bb, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x5daa9f` | **MULTIEQUAL** | `(ram, 0x8d12ec, 4)` | `(ram, 0x8d12ec, 4), (unique, 0x100001cf, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x5daa9f` | **MULTIEQUAL** | `(ram, 0x8d12f0, 4)` | `(ram, 0x8d12f0, 4), (unique, 0x100001e3, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x5daa9f` | **MULTIEQUAL** | `(ram, 0x8d12f8, 4)` | `(ram, 0x8d12f8, 4), (ram, 0x8d12f8, 4), (ram, 0x8d12f8, 4...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x5daa9f` | **MULTIEQUAL** | `(ram, 0x8d12fc, 4)` | `(ram, 0x8d12fc, 4), (ram, 0x8d12fc, 4), (ram, 0x8d12fc, 4...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x5daa9f` | **MULTIEQUAL** | `(ram, 0x8d1300, 4)` | `(ram, 0x8d1300, 4), (ram, 0x8d1300, 4), (ram, 0x8d1300, 4...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x5daa9f` | **MULTIEQUAL** | `(ram, 0x8d1308, 4)` | `(unique, 0x1000017f, 4), (ram, 0x8d1308, 4), (ram, 0x8d13...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x5daa9f` | **MULTIEQUAL** | `(ram, 0x8d130c, 4)` | `(unique, 0x10000193, 4), (ram, 0x8d130c, 4), (ram, 0x8d13...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x5daa9f` | **MULTIEQUAL** | `(ram, 0x8d1310, 4)` | `(unique, 0x100001a7, 4), (ram, 0x8d1310, 4), (ram, 0x8d13...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x5daa9f` | **MULTIEQUAL** | `(ram, 0x8d1318, 4)` | `(ram, 0x8d1318, 4), (ram, 0x8d1318, 4), (ram, 0x8d1318, 4...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x5daa9f` | **MULTIEQUAL** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (ram, 0x8e2418, 4), (ram, 0x8e2418, 4...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x5daa9f` | **MULTIEQUAL** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (ram, 0x8e241c, 4), (ram, 0x8e241c, 4...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x5daa9f` | **MULTIEQUAL** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (ram, 0x8e2420, 4), (ram, 0x8e2420, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 398 | `0x5daaa4` | **CALL** | `` | `(ram, 0x7fc430, 8), (unique, 0x10000213, 4)` | Direct function call |
| 399 | `0x5daaa4` | **INDIRECT** | `(ram, 0x8d12d8, 4)` | `(ram, 0x8d12d8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5daaa4` | **INDIRECT** | `(ram, 0x8d12dc, 4)` | `(ram, 0x8d12dc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5daaa4` | **INDIRECT** | `(ram, 0x8d12e0, 4)` | `(ram, 0x8d12e0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5daaa4` | **INDIRECT** | `(ram, 0x8d12e4, 4)` | `(ram, 0x8d12e4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5daaa4` | **INDIRECT** | `(ram, 0x8d12e8, 4)` | `(ram, 0x8d12e8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5daaa4` | **INDIRECT** | `(ram, 0x8d12ec, 4)` | `(ram, 0x8d12ec, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5daaa4` | **INDIRECT** | `(ram, 0x8d12f0, 4)` | `(ram, 0x8d12f0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5daaa4` | **INDIRECT** | `(ram, 0x8d12f8, 4)` | `(ram, 0x8d12f8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5daaa4` | **INDIRECT** | `(ram, 0x8d12fc, 4)` | `(ram, 0x8d12fc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5daaa4` | **INDIRECT** | `(ram, 0x8d1300, 4)` | `(ram, 0x8d1300, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5daaa4` | **INDIRECT** | `(ram, 0x8d1308, 4)` | `(ram, 0x8d1308, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5daaa4` | **INDIRECT** | `(ram, 0x8d130c, 4)` | `(ram, 0x8d130c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5daaa4` | **INDIRECT** | `(ram, 0x8d1310, 4)` | `(ram, 0x8d1310, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5daaa4` | **INDIRECT** | `(ram, 0x8d1318, 4)` | `(ram, 0x8d1318, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5daaa4` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5daaa4` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5daaa4` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5daaa4` | **PTRSUB** | `(unique, 0x10000213, 4)` | `(const, 0x0, 4), (const, 0x8d12d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 417 | `0x5daaad` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 418 | `0x5daab3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 419 | `0x5daab3` | **COPY** | `(ram, 0x8d12d8, 4)` | `(ram, 0x8d12d8, 4)` | Direct copy/assignment of a value |
| 420 | `0x5daab3` | **COPY** | `(ram, 0x8d12dc, 4)` | `(ram, 0x8d12dc, 4)` | Direct copy/assignment of a value |
| 421 | `0x5daab3` | **COPY** | `(ram, 0x8d12e0, 4)` | `(ram, 0x8d12e0, 4)` | Direct copy/assignment of a value |
| 422 | `0x5daab3` | **COPY** | `(ram, 0x8d12e4, 4)` | `(ram, 0x8d12e4, 4)` | Direct copy/assignment of a value |
| 423 | `0x5daab3` | **COPY** | `(ram, 0x8d12e8, 4)` | `(ram, 0x8d12e8, 4)` | Direct copy/assignment of a value |
| 424 | `0x5daab3` | **COPY** | `(ram, 0x8d12ec, 4)` | `(ram, 0x8d12ec, 4)` | Direct copy/assignment of a value |
| 425 | `0x5daab3` | **COPY** | `(ram, 0x8d12f0, 4)` | `(ram, 0x8d12f0, 4)` | Direct copy/assignment of a value |
| 426 | `0x5daab3` | **COPY** | `(ram, 0x8d12f8, 4)` | `(ram, 0x8d12f8, 4)` | Direct copy/assignment of a value |
| 427 | `0x5daab3` | **COPY** | `(ram, 0x8d12fc, 4)` | `(ram, 0x8d12fc, 4)` | Direct copy/assignment of a value |
| 428 | `0x5daab3` | **COPY** | `(ram, 0x8d1300, 4)` | `(ram, 0x8d1300, 4)` | Direct copy/assignment of a value |
| 429 | `0x5daab3` | **COPY** | `(ram, 0x8d1308, 4)` | `(ram, 0x8d1308, 4)` | Direct copy/assignment of a value |
| 430 | `0x5daab3` | **COPY** | `(ram, 0x8d130c, 4)` | `(ram, 0x8d130c, 4)` | Direct copy/assignment of a value |
| 431 | `0x5daab3` | **COPY** | `(ram, 0x8d1310, 4)` | `(ram, 0x8d1310, 4)` | Direct copy/assignment of a value |
| 432 | `0x5daab3` | **COPY** | `(ram, 0x8d1318, 4)` | `(ram, 0x8d1318, 4)` | Direct copy/assignment of a value |
| 433 | `0x5daab3` | **COPY** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4)` | Direct copy/assignment of a value |
| 434 | `0x5daab3` | **COPY** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4)` | Direct copy/assignment of a value |
| 435 | `0x5daab3` | **COPY** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT2FLOAT** | P-code operation |
| **PIECE** | Concatenate two values into a larger one |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |