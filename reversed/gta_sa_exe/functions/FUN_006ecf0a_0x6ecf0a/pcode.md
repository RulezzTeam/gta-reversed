# P-code Listing: `FUN_006ecf0a`

> **Function:** `FUN_006ecf0a` | **Entry:** `0x6ecf0a` | **Total ops:** 177

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006ee240` | `0x6ee240` | — | [method.md](../FUN_006ee240_0x6ee240/method.md) | No |
| `FUN_006ec5d0` | `0x6ec5d0` | — | [method.md](../FUN_006ec5d0_0x6ec5d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ecf18` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x58, 4), (stack, 0x5c, 4)` | Integer subtraction |
| | | | | | |
| 1 | `0x6ecf1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x5c, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x6ecf20` | **INT2FLOAT** | `(unique, 0x10000152, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 3 | `0x6ecf24` | **CBRANCH** | `` | `(ram, 0x6ed2e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6ecf24` | **SUBPIECE** | `(stack, 0x42, 2)` | `(stack, 0x40, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x6ecf24` | **SUBPIECE** | `(stack, 0x52, 2)` | `(stack, 0x50, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 6 | `0x6ecf3c` | **INT_SUB** | `(register, 0x18, 4)` | `(stack, 0x74, 4), (stack, 0x5c, 4)` | Integer subtraction |
| | | | | | |
| 7 | `0x6ecf42` | **FLOAT_DIV** | `(unique, 0x1000014a, 4)` | `(unique, 0x10000152, 4), (unique, 0x1000014e, 4)` | Floating-point division |
| 8 | `0x6ecf42` | **INT2FLOAT** | `(unique, 0x1000014e, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 9 | `0x6ecf46` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x60, 4), (stack, 0x90, 4)` | Integer subtraction |
| | | | | | |
| 10 | `0x6ecf51` | **INT_RIGHT** | `(unique, 0x100004b3, 4)` | `(stack, 0x30, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x6ecf51` | **INT_LEFT** | `(stack, 0x30, 4)` | `(unique, 0x100004b3, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 12 | `0x6ecf59` | **INT_LEFT** | `(stack, 0x40, 4)` | `(unique, 0x1000049f, 4), (const, 0x10, 4)` | Left bit shift |
| 13 | `0x6ecf59` | **INT_ZEXT** | `(unique, 0x1000049f, 4)` | `(stack, 0x42, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 14 | `0x6ecf63` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 15 | `0x6ecf66` | **FLOAT_SUB** | `(unique, 0x1000004a, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000014a, 4)` | Floating-point subtraction |
| | | | | | |
| 16 | `0x6ecf6c` | **FLOAT_MULT** | `(unique, 0x1000004e, 4)` | `(unique, 0x1000004a, 4), (stack, 0x94, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x6ecf7b` | **FLOAT_MULT** | `(unique, 0x1000011e, 4)` | `(stack, 0x7c, 4), (unique, 0x1000014a, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x6ecf7d` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Signed integer division |
| | | | | | |
| 19 | `0x6ecf83` | **FLOAT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x1000011e, 4), (unique, 0x1000004e, 4)` | Floating-point addition |
| | | | | | |
| 20 | `0x6ecf91` | **FLOAT_MULT** | `(unique, 0x1000012a, 4)` | `(unique, 0x1000004a, 4), (stack, 0x98, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x6ecf9f` | **FLOAT_MULT** | `(unique, 0x100000ea, 4)` | `(stack, 0x80, 4), (unique, 0x1000014a, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x6ecfa5` | **FLOAT_ADD** | `(unique, 0x100000e6, 4)` | `(unique, 0x100000ea, 4), (unique, 0x1000012a, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x6ecfb3` | **FLOAT_MULT** | `(unique, 0x10000172, 4)` | `(unique, 0x1000004a, 4), (stack, 0x9c, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x6ecfcc` | **FLOAT_MULT** | `(unique, 0x10000102, 4)` | `(stack, 0x84, 4), (unique, 0x1000014a, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x6ecfd2` | **FLOAT_ADD** | `(unique, 0x10000106, 4)` | `(unique, 0x10000102, 4), (unique, 0x10000172, 4)` | Floating-point addition |
| | | | | | |
| 26 | `0x6ecfe5` | **FLOAT_MULT** | `(unique, 0x10000082, 4)` | `(stack, 0x64, 4), (unique, 0x1000014a, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x6ecfe7` | **FLOAT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x10000082, 4), (unique, 0x1000004e, 4)` | Floating-point addition |
| | | | | | |
| 28 | `0x6ecff8` | **FLOAT_MULT** | `(unique, 0x10000092, 4)` | `(stack, 0x68, 4), (unique, 0x1000014a, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x6ecffc` | **FLOAT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x10000092, 4), (unique, 0x1000012a, 4)` | Floating-point addition |
| | | | | | |
| 30 | `0x6ed029` | **FLOAT_MULT** | `(unique, 0x100000a2, 4)` | `(unique, 0x1000014a, 4), (stack, 0x6c, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x6ed03e` | **FLOAT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000a2, 4), (unique, 0x10000172, 4)` | Floating-point addition |
| | | | | | |
| 32 | `0x6ed043` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (stack, 0x90, 4)` | Integer addition |
| | | | | | |
| 33 | `0x6ed094` | **CALL** | `` | `(ram, 0x6ee240, 8), (stack, 0x5c, 4), (register, 0x18, 4)...` | Direct function call |
| 34 | `0x6ed094` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x100000a6, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6ed094` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x100000ea, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6ed094` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x10000102, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6ed094` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x10000056, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6ed094` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x100000e6, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6ed094` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x10000106, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6ed094` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x1000007e, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6ed094` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x100000b2, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6ed094` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x1000050f, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6ed094` | **INDIRECT** | `(stack, 0x38, 4)` | `(unique, 0x1000051b, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6ed094` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x1000052b, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6ed094` | **COPY** | `(unique, 0x100004ff, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 46 | `0x6ed094` | **COPY** | `(unique, 0x1000050f, 4)` | `(unique, 0x1000007e, 4)` | Direct copy/assignment of a value |
| 47 | `0x6ed094` | **COPY** | `(unique, 0x1000051b, 4)` | `(unique, 0x100000b2, 4)` | Direct copy/assignment of a value |
| 48 | `0x6ed094` | **COPY** | `(unique, 0x1000052b, 4)` | `(unique, 0x100000a6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x6ed0a0` | **FLOAT_MULT** | `(unique, 0x100001a2, 4)` | `(unique, 0x1000004a, 4), (stack, 0x64, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x6ed0b3` | **FLOAT_ADD** | `(unique, 0x100001a6, 4)` | `(unique, 0x100001a2, 4), (unique, 0x1000011e, 4)` | Floating-point addition |
| | | | | | |
| 51 | `0x6ed0b7` | **COPY** | `(stack, 0x34, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x6ed0ca` | **COPY** | `(stack, 0x38, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x6ed0e3` | **COPY** | `(stack, 0x3c, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x6ed0ea` | **FLOAT_MULT** | `(unique, 0x100001b6, 4)` | `(unique, 0x1000004a, 4), (stack, 0x68, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x6ed103` | **FLOAT_ADD** | `(unique, 0x100001ba, 4)` | `(unique, 0x100001b6, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 56 | `0x6ed12c` | **FLOAT_MULT** | `(unique, 0x100001ca, 4)` | `(unique, 0x1000004a, 4), (stack, 0x6c, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x6ed13d` | **FLOAT_ADD** | `(unique, 0x100001ce, 4)` | `(unique, 0x100001ca, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x6ed145` | **INT_LEFT** | `(stack, 0x40, 4)` | `(unique, 0x1000049f, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 59 | `0x6ed178` | **INT_LEFT** | `(stack, 0x30, 4)` | `(unique, 0x100004b3, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 60 | `0x6ed19f` | **INT_LEFT** | `(stack, 0x50, 4)` | `(unique, 0x100004a3, 4), (const, 0x10, 4)` | Left bit shift |
| 61 | `0x6ed19f` | **INT_ZEXT** | `(unique, 0x100004a3, 4)` | `(stack, 0x52, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 62 | `0x6ed1ea` | **CALL** | `` | `(ram, 0x6ec5d0, 8), (stack, 0x5c, 4), (stack, 0x58, 4), (...` | Direct function call |
| 63 | `0x6ed1ea` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x100001ba, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6ed1ea` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6ed1ea` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6ed1ea` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6ed1ea` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6ed1ea` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6ed1ea` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6ed1ea` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6ed1ea` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6ed1ea` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6ed1ea` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x6ed233` | **COPY** | `(stack, 0x38, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x6ed25a` | **INT_LEFT** | `(stack, 0x50, 4)` | `(unique, 0x100004a3, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 76 | `0x6ed2c4` | **INT_LEFT** | `(stack, 0x40, 4)` | `(unique, 0x1000049f, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 77 | `0x6ed2d6` | **CALL** | `` | `(ram, 0x6ee240, 8), (stack, 0x58, 4), (stack, 0x60, 4), (...` | Direct function call |
| 78 | `0x6ed2d6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6ed2d6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6ed2d6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6ed2d6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6ed2d6` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6ed2d6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6ed2d6` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6ed2d6` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6ed2d6` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x10000513, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6ed2d6` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6ed2d6` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x1000052f, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6ed2d6` | **COPY** | `(unique, 0x10000513, 4)` | `(unique, 0x100001a6, 4)` | Direct copy/assignment of a value |
| 90 | `0x6ed2d6` | **COPY** | `(unique, 0x1000052f, 4)` | `(unique, 0x100001ce, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x6ed2e5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 92 | `0x6ed2ef` | **INT_SUB** | `(register, 0x18, 4)` | `(stack, 0x74, 4), (stack, 0x5c, 4)` | Integer subtraction |
| | | | | | |
| 93 | `0x6ed2f5` | **FLOAT_DIV** | `(unique, 0x10000156, 4)` | `(unique, 0x10000152, 4), (unique, 0x1000015a, 4)` | Floating-point division |
| 94 | `0x6ed2f5` | **INT2FLOAT** | `(unique, 0x1000015a, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 95 | `0x6ed304` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x90, 4), (stack, 0x60, 4)` | Integer subtraction |
| | | | | | |
| 96 | `0x6ed310` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 97 | `0x6ed319` | **FLOAT_SUB** | `(unique, 0x10000236, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000156, 4)` | Floating-point subtraction |
| | | | | | |
| 98 | `0x6ed327` | **FLOAT_MULT** | `(unique, 0x1000035e, 4)` | `(stack, 0x94, 4), (unique, 0x10000156, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x6ed330` | **FLOAT_MULT** | `(unique, 0x1000031e, 4)` | `(unique, 0x10000236, 4), (stack, 0x7c, 4)` | Floating-point multiplication |
| | | | | | |
| 100 | `0x6ed338` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Signed integer division |
| | | | | | |
| 101 | `0x6ed33a` | **FLOAT_ADD** | `(unique, 0x10000322, 4)` | `(unique, 0x1000031e, 4), (unique, 0x1000035e, 4)` | Floating-point addition |
| | | | | | |
| 102 | `0x6ed34b` | **FLOAT_MULT** | `(unique, 0x1000030a, 4)` | `(stack, 0x98, 4), (unique, 0x10000156, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x6ed354` | **FLOAT_MULT** | `(unique, 0x100002c6, 4)` | `(unique, 0x10000236, 4), (stack, 0x80, 4)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x6ed35b` | **FLOAT_ADD** | `(unique, 0x100002ca, 4)` | `(unique, 0x100002c6, 4), (unique, 0x1000030a, 4)` | Floating-point addition |
| | | | | | |
| 105 | `0x6ed36c` | **FLOAT_MULT** | `(unique, 0x1000037e, 4)` | `(stack, 0x9c, 4), (unique, 0x10000156, 4)` | Floating-point multiplication |
| | | | | | |
| 106 | `0x6ed380` | **FLOAT_MULT** | `(unique, 0x100002b2, 4)` | `(unique, 0x10000236, 4), (stack, 0x84, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x6ed387` | **FLOAT_ADD** | `(unique, 0x100002b6, 4)` | `(unique, 0x100002b2, 4), (unique, 0x1000037e, 4)` | Floating-point addition |
| | | | | | |
| 108 | `0x6ed395` | **FLOAT_MULT** | `(unique, 0x100002a6, 4)` | `(unique, 0x10000236, 4), (stack, 0x64, 4)` | Floating-point multiplication |
| | | | | | |
| 109 | `0x6ed3a2` | **FLOAT_ADD** | `(unique, 0x10000356, 4)` | `(unique, 0x1000035e, 4), (unique, 0x100002a6, 4)` | Floating-point addition |
| | | | | | |
| 110 | `0x6ed3b0` | **FLOAT_MULT** | `(unique, 0x1000029a, 4)` | `(unique, 0x10000236, 4), (stack, 0x68, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x6ed3bb` | **FLOAT_ADD** | `(unique, 0x10000302, 4)` | `(unique, 0x1000030a, 4), (unique, 0x1000029a, 4)` | Floating-point addition |
| | | | | | |
| 112 | `0x6ed3de` | **FLOAT_MULT** | `(unique, 0x1000028e, 4)` | `(unique, 0x10000236, 4), (stack, 0x6c, 4)` | Floating-point multiplication |
| | | | | | |
| 113 | `0x6ed401` | **FLOAT_ADD** | `(unique, 0x1000038a, 4)` | `(unique, 0x1000037e, 4), (unique, 0x1000028e, 4)` | Floating-point addition |
| | | | | | |
| 114 | `0x6ed40a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (stack, 0x60, 4)` | Integer addition |
| | | | | | |
| 115 | `0x6ed42f` | **INT_LEFT** | `(stack, 0x50, 4)` | `(unique, 0x100004a7, 4), (const, 0x10, 4)` | Left bit shift |
| 116 | `0x6ed42f` | **INT_ZEXT** | `(unique, 0x100004a7, 4)` | `(stack, 0x52, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 117 | `0x6ed43a` | **INT_LEFT** | `(stack, 0x40, 4)` | `(unique, 0x100004ab, 4), (const, 0x10, 4)` | Left bit shift |
| 118 | `0x6ed43a` | **INT_ZEXT** | `(unique, 0x100004ab, 4)` | `(stack, 0x42, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 119 | `0x6ed47f` | **CALL** | `` | `(ram, 0x6ee240, 8), (stack, 0x58, 4), (register, 0x18, 4)...` | Direct function call |
| 120 | `0x6ed47f` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x100002b6, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6ed47f` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x10000302, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6ed47f` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x10000356, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6ed47f` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x1000028e, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6ed47f` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x1000029a, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6ed47f` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x100002a6, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6ed47f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x100002ca, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6ed47f` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x10000322, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6ed47f` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x10000507, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6ed47f` | **INDIRECT** | `(stack, 0x38, 4)` | `(unique, 0x10000517, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6ed47f` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x1000051f, 4), (const, 0x653, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x6ed47f` | **COPY** | `(unique, 0x10000503, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 132 | `0x6ed47f` | **COPY** | `(unique, 0x10000507, 4)` | `(unique, 0x10000356, 4)` | Direct copy/assignment of a value |
| 133 | `0x6ed47f` | **COPY** | `(unique, 0x10000517, 4)` | `(unique, 0x10000302, 4)` | Direct copy/assignment of a value |
| 134 | `0x6ed47f` | **COPY** | `(unique, 0x1000051f, 4)` | `(unique, 0x1000038a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x6ed48b` | **FLOAT_MULT** | `(unique, 0x100003be, 4)` | `(stack, 0x7c, 4), (unique, 0x10000156, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x6ed49e` | **FLOAT_ADD** | `(unique, 0x100003c2, 4)` | `(unique, 0x100003be, 4), (stack, 0x18, 4)` | Floating-point addition |
| | | | | | |
| 137 | `0x6ed4ad` | **COPY** | `(stack, 0x34, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x6ed4d5` | **FLOAT_MULT** | `(unique, 0x100003d2, 4)` | `(stack, 0x80, 4), (unique, 0x10000156, 4)` | Floating-point multiplication |
| | | | | | |
| 139 | `0x6ed4e3` | **COPY** | `(stack, 0x38, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x6ed4f1` | **FLOAT_ADD** | `(unique, 0x100003d6, 4)` | `(unique, 0x100003d2, 4), (stack, 0x14, 4)` | Floating-point addition |
| | | | | | |
| 141 | `0x6ed51d` | **FLOAT_MULT** | `(unique, 0x100003e6, 4)` | `(stack, 0x84, 4), (unique, 0x10000156, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x6ed52e` | **FLOAT_ADD** | `(unique, 0x100003ea, 4)` | `(unique, 0x100003e6, 4), (stack, 0x10, 4)` | Floating-point addition |
| | | | | | |
| 143 | `0x6ed536` | **INT_LEFT** | `(stack, 0x50, 4)` | `(unique, 0x100004a7, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 144 | `0x6ed56c` | **INT_LEFT** | `(stack, 0x40, 4)` | `(unique, 0x100004ab, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 145 | `0x6ed59a` | **INT_AND** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 146 | `0x6ed5d9` | **CALL** | `` | `(ram, 0x6ec5d0, 8), (stack, 0x58, 4), (stack, 0x74, 4), (...` | Direct function call |
| 147 | `0x6ed5d9` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x100003d6, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6ed5d9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6ed5d9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6ed5d9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6ed5d9` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6ed5d9` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6ed5d9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6ed5d9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6ed5d9` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6ed5d9` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6ed5d9` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x10000523, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6ed5d9` | **COPY** | `(unique, 0x10000523, 4)` | `(unique, 0x1000038a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x6ed618` | **COPY** | `(stack, 0x38, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x6ed64f` | **INT_LEFT** | `(stack, 0x50, 4)` | `(unique, 0x100004a7, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 161 | `0x6ed676` | **INT_LEFT** | `(stack, 0x40, 4)` | `(unique, 0x100004ab, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 162 | `0x6ed6b8` | **CALL** | `` | `(ram, 0x6ee240, 8), (stack, 0x5c, 4), (stack, 0x60, 4), (...` | Direct function call |
| 163 | `0x6ed6b8` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6ed6b8` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6ed6b8` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6ed6b8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6ed6b8` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6ed6b8` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6ed6b8` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6ed6b8` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6ed6b8` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x1000050b, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6ed6b8` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6ed6b8` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x10000527, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6ed6b8` | **COPY** | `(unique, 0x1000050b, 4)` | `(unique, 0x100003c2, 4)` | Direct copy/assignment of a value |
| 175 | `0x6ed6b8` | **COPY** | `(unique, 0x10000527, 4)` | `(unique, 0x100003ea, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x6ed6c7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SUB** | Integer subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT2FLOAT** | P-code operation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_DIV** | Floating-point division |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SDIV** | Signed integer division |
| **FLOAT_ADD** | Floating-point addition |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |