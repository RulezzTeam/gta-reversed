# P-code Listing: `FUN_0044f190`

> **Function:** `FUN_0044f190` | **Entry:** `0x44f190` | **Total ops:** 106

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00412850` | `0x412850` | — | [method.md](../FUN_00412850_0x412850/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| uint | uint | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44f199` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x44f199` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x44f199` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x44f19d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x44f19f` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 5 | `0x44f19f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x44f1a3` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x44f1ab` | **CBRANCH** | `` | `(ram, 0x44f2ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x44f1b1` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(stack, 0x4, 4), (const, 0x12, 4)` | Integer addition |
| 9 | `0x44f1b1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x44f1b1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 11 | `0x44f1b1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x44f1b1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x44f1b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x44f1b5` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 15 | `0x44f1b5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x44f1b5` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 17 | `0x44f1b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x44f1b9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xa44, 4)` | Integer addition |
| 19 | `0x44f1b9` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 20 | `0x44f1b9` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 21 | `0x44f1b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 22 | `0x44f1b9` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x44f1c0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 24 | `0x44f1c2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 25 | `0x44f1c2` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 26 | `0x44f1c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 27 | `0x44f1c2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x44f1c9` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 29 | `0x44f1cc` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 30 | `0x44f1cc` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 31 | `0x44f1cc` | **INT_ADD** | `(unique, 0x100000bb, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 32 | `0x44f1cc` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x44f1d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 34 | `0x44f1d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x44f1d6` | **CBRANCH** | `` | `(ram, 0x44f29a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x44f1dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 37 | `0x44f1e2` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 38 | `0x44f1e2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x44f1e2` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 40 | `0x44f1e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x44f1e6` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 42 | `0x44f1e9` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 43 | `0x44f1f0` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 44 | `0x44f1f0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x44f1f0` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x44f1f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x44f1f4` | **INT2FLOAT** | `(unique, 0x10000029, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 48 | `0x44f1f8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 49 | `0x44f1fa` | **FLOAT_MULT** | `(unique, 0x10000025, 4)` | `(unique, 0x10000029, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x44f200` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(stack, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 51 | `0x44f200` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x44f200` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 53 | `0x44f200` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x44f20c` | **INT2FLOAT** | `(unique, 0x10000035, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 55 | `0x44f214` | **FLOAT_MULT** | `(unique, 0x10000031, 4)` | `(unique, 0x10000035, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x44f21e` | **INT2FLOAT** | `(unique, 0x10000041, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 57 | `0x44f222` | **FLOAT_MULT** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000041, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x44f22c` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 59 | `0x44f22c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x44f22c` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 61 | `0x44f22c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x44f230` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer addition |
| 63 | `0x44f230` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x44f230` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 65 | `0x44f230` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x44f238` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 67 | `0x44f238` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x44f238` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 69 | `0x44f238` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x44f23c` | **INT2FLOAT** | `(unique, 0x1000005d, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 71 | `0x44f244` | **FLOAT_MULT** | `(unique, 0x10000049, 4)` | `(unique, 0x1000005d, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x44f24a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x44f24e` | **INT2FLOAT** | `(unique, 0x10000075, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 74 | `0x44f257` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x44f25b` | **FLOAT_MULT** | `(unique, 0x10000069, 4)` | `(unique, 0x10000075, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x44f262` | **INT2FLOAT** | `(unique, 0x10000085, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 77 | `0x44f266` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x44f26a` | **FLOAT_MULT** | `(unique, 0x10000081, 4)` | `(unique, 0x10000085, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x44f27d` | **CALL** | `(unique, 0x100000d7, 10)` | `(ram, 0x412850, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 80 | `0x44f27d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000081, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x44f27d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000069, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x44f27d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000049, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x44f27d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000025, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x44f27d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000031, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x44f27d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000003d, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x44f27d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000d7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x44f282` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffe4, 4)` | P-code operation |
| | | | | | |
| 88 | `0x44f289` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 89 | `0x44f290` | **CBRANCH** | `` | `(ram, 0x44f298, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x44f292` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 91 | `0x44f296` | **BRANCH** | `` | `(ram, 0x44f29a, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x44f29a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa900, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x44f29c` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 94 | `0x44f29c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x44f29c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x44f29c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x44f29f` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 98 | `0x44f2a0` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 99 | `0x44f2a5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (unique, 0x100000e5, 4)` | Signed integer less-than (<) |
| 100 | `0x44f2a5` | **CBRANCH** | `` | `(ram, 0x44f1b1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 101 | `0x44f2a5` | **CAST** | `(unique, 0x100000e5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x44f2ab` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffe4, 4)` | P-code operation |
| 103 | `0x44f2ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x44f2b0` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point square root |
| | | | | | |
| 105 | `0x44f2b7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_SQRT** | Floating-point square root |
| **RETURN** | Return from current function |