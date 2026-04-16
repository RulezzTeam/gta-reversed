# P-code Listing: `FUN_005e37c0`

> **Function:** `FUN_005e37c0` | **Entry:** `0x5e37c0` | **Total ops:** 141

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00534540` | `0x534540` | — | [method.md](../FUN_00534540_0x534540/method.md) | No |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `FUN_0055e8b0` | `0x55e8b0` | — | [method.md](../FUN_0055e8b0_0x55e8b0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e37c8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x534540, 8)` | Direct function call |
| 1 | `0x5e37c8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5e37c8` | **INDIRECT** | `(ram, 0xb72c70, 1)` | `(ram, 0xb72c70, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5e37c8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5e37c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5e37c8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x5e37cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x5e37cf` | **CBRANCH** | `` | `(ram, 0x5e394f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5e37da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x5e37dc` | **CBRANCH** | `` | `(ram, 0x5e37e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x5e37de` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 11 | `0x5e37de` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5e37e1` | **BRANCH** | `` | `(ram, 0x5e37e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x5e37e3` | **PTRSUB** | `(unique, 0x10000196, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x5e37e3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5e37e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 16 | `0x5e37e8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x5e37ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 18 | `0x5e37ea` | **FLOAT_SUB** | `(unique, 0x10000038, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 19 | `0x5e37ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x5e37ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x5e37ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5e37ef` | **FLOAT_SUB** | `(unique, 0x10000068, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 23 | `0x5e37ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x5e37f4` | **FLOAT_MULT** | `(unique, 0x10000060, 4)` | `(unique, 0x10000068, 4), (unique, 0x10000068, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x5e37f8` | **FLOAT_MULT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000038, 4), (unique, 0x10000038, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x5e37fa` | **FLOAT_ADD** | `(unique, 0x10000050, 4)` | `(unique, 0x1000004c, 4), (unique, 0x10000060, 4)` | Floating-point addition |
| | | | | | |
| 27 | `0x5e3806` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000050, 4), (const, 0x42c80000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 28 | `0x5e380b` | **CBRANCH** | `` | `(ram, 0x5e394f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5e3835` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3f800000, 4), (const, 0x3f8...` | Direct function call |
| 30 | `0x5e3835` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5e3835` | **INDIRECT** | `(ram, 0xb72c70, 1)` | `(ram, 0xb72c70, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5e3835` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5e3835` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5e3835` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x5e383a` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(register, 0x18, 4), (const, 0xba, 4)` | Integer addition |
| 36 | `0x5e383a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 37 | `0x5e383a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5e3847` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x55e8b0, 8), (unique, 0x17000, 1)` | Direct function call |
| 39 | `0x5e3847` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5e3847` | **INDIRECT** | `(ram, 0xb72c70, 1)` | `(ram, 0xb72c70, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5e3847` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5e3847` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5e3847` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x5e384c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x5e384e` | **CBRANCH** | `` | `(ram, 0x5e394f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x5e3856` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 47 | `0x5e3856` | **CBRANCH** | `` | `(ram, 0x5e394f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5e3860` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5e3860` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5e3860` | **MULTIEQUAL** | `(ram, 0xb72c70, 1)` | `(ram, 0xb72c70, 1), (ram, 0xb72c70, 1)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x5e3860` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x5e3860` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x5e3860` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x5e3862` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x5e3864` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x5e3864` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x5e3867` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x5e3867` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x5e3876` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 60 | `0x5e3876` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5e3876` | **INDIRECT** | `(ram, 0xb72c70, 1)` | `(ram, 0xb72c70, 1), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5e3876` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x17200, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5e3876` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5e3876` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5e3876` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5e3876` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5e3876` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x5e387f` | **INT2FLOAT** | `(unique, 0x100000d4, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 69 | `0x5e3883` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000d4, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x5e3889` | **FLOAT_MULT** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000b8, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x5e388f` | **FLOAT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000bc, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point addition |
| | | | | | |
| 72 | `0x5e3893` | **FLOAT_SUB** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000c0, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 73 | `0x5e389d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 74 | `0x5e389d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5e389d` | **INDIRECT** | `(ram, 0xb72c70, 1)` | `(ram, 0xb72c70, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5e389d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100000c4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5e389d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5e389d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5e389d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5e389d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5e389d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x5e38a6` | **INT2FLOAT** | `(unique, 0x100000fc, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 83 | `0x5e38aa` | **FLOAT_MULT** | `(unique, 0x100000e0, 4)` | `(unique, 0x100000fc, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x5e38b0` | **FLOAT_MULT** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000e0, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x5e38b6` | **FLOAT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000e4, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point addition |
| | | | | | |
| 86 | `0x5e38ba` | **FLOAT_SUB** | `(unique, 0x100000ec, 4)` | `(unique, 0x100000e8, 4), (const, 0x3dcccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 87 | `0x5e38c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 88 | `0x5e38c4` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5e38c4` | **INDIRECT** | `(ram, 0xb72c70, 1)` | `(ram, 0xb72c70, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5e38c4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5e38c4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100000ec, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5e38c4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5e38c4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5e38c4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5e38c4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x5e38cd` | **INT2FLOAT** | `(unique, 0x1000011c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 97 | `0x5e38d1` | **FLOAT_MULT** | `(unique, 0x10000108, 4)` | `(unique, 0x1000011c, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x5e38d7` | **FLOAT_MULT** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000108, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x5e38dd` | **FLOAT_SUB** | `(unique, 0x10000110, 4)` | `(unique, 0x1000010c, 4), (const, 0x3e19999a, 4)` | Floating-point subtraction |
| | | | | | |
| 100 | `0x5e38e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 101 | `0x5e38e7` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5e38e7` | **INDIRECT** | `(ram, 0xb72c70, 1)` | `(ram, 0xb72c70, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5e38e7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5e38e7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5e38e7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5e38e7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000110, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5e38e7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5e38e7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x5e38f0` | **INT2FLOAT** | `(unique, 0x1000013c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 110 | `0x5e38f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72c70, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x5e38fb` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x5e3903` | **FLOAT_MULT** | `(unique, 0x10000128, 4)` | `(unique, 0x1000013c, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 113 | `0x5e3909` | **FLOAT_MULT** | `(unique, 0x1000012c, 4)` | `(unique, 0x10000128, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x5e390f` | **FLOAT_SUB** | `(unique, 0x10000130, 4)` | `(unique, 0x1000012c, 4), (const, 0x3e19999a, 4)` | Floating-point subtraction |
| | | | | | |
| 115 | `0x5e3919` | **CBRANCH** | `` | `(ram, 0x5e3948, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x5e392c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x5e3933` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x5e3938` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x5e3943` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 120 | `0x5e3943` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5e3943` | **INDIRECT** | `(ram, 0xb72c70, 1)` | `(ram, 0xb72c70, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5e3943` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5e3943` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5e3943` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5e3943` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5e3943` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000130, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5e3943` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 128 | `0x5e3948` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 129 | `0x5e3948` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 130 | `0x5e3948` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x5e3948` | **MULTIEQUAL** | `(ram, 0xb72c70, 1)` | `(ram, 0xb72c70, 1), (ram, 0xb72c70, 1)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5e3948` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5e3948` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000130, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5e3948` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x5e3949` | **CBRANCH** | `` | `(ram, 0x5e3860, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x5e394f` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5e394f` | **MULTIEQUAL** | `(ram, 0xb72c70, 1)` | `(ram, 0xb72c70, 1), (ram, 0xb72c70, 1), (ram, 0xb72c70, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x5e3953` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 139 | `0x5e3953` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 140 | `0x5e3953` | **COPY** | `(ram, 0xb72c70, 1)` | `(ram, 0xb72c70, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |