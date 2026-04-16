# P-code Listing: `FUN_0049f975`

> **Function:** `FUN_0049f975` | **Entry:** `0x49f975` | **Total ops:** 172

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ab270` | `0x4ab270` | — | [method.md](../FUN_004ab270_0x4ab270/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| float * | float | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49f978` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x49f97a` | **CBRANCH** | `` | `(ram, 0x49f981, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x49f97c` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 3 | `0x49f97c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x49f97f` | **BRANCH** | `` | `(ram, 0x49f986, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x49f981` | **PTRSUB** | `(unique, 0x100001f2, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x49f981` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x49f986` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 8 | `0x49f986` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x49f98d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 10 | `0x49f98d` | **FLOAT_SUB** | `(unique, 0x10000026, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 11 | `0x49f98f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x49f98f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x49f992` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x49f992` | **FLOAT_SUB** | `(unique, 0x10000076, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 15 | `0x49f992` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x49f995` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x49f995` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x49f998` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x49f998` | **FLOAT_SUB** | `(unique, 0x10000092, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 20 | `0x49f998` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x49f99d` | **FLOAT_MULT** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000092, 4), (unique, 0x10000092, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x49f9a1` | **FLOAT_MULT** | `(unique, 0x1000003e, 4)` | `(unique, 0x10000026, 4), (unique, 0x10000026, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x49f9a3` | **FLOAT_ADD** | `(unique, 0x10000042, 4)` | `(unique, 0x1000003e, 4), (unique, 0x1000008a, 4)` | Floating-point addition |
| | | | | | |
| 24 | `0x49f9a7` | **FLOAT_MULT** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000076, 4), (unique, 0x10000076, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x49f9a9` | **FLOAT_ADD** | `(unique, 0x1000004e, 4)` | `(unique, 0x1000005a, 4), (unique, 0x10000042, 4)` | Floating-point addition |
| | | | | | |
| 26 | `0x49f9ab` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000004e, 4)` | Test whether floating-point value is NaN |
| 27 | `0x49f9ab` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000004e, 4), (const, 0x441c4000, 4)` | Floating-point less-than |
| 28 | `0x49f9ab` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000004e, 4), (const, 0x441c4000, 4)` | Floating-point equality comparison |
| 29 | `0x49f9ab` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100001ac, 2), (const, 0x8, 4)` | Left bit shift |
| 30 | `0x49f9ab` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x49f9ab` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 32 | `0x49f9ab` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 33 | `0x49f9ab` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x49f9ab` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 35 | `0x49f9ab` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 36 | `0x49f9ab` | **INT_ZEXT** | `(unique, 0x100001ac, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 37 | `0x49f9b3` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100001ee, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 38 | `0x49f9b3` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 39 | `0x49f9b3` | **INT_RIGHT** | `(unique, 0x100001ee, 4)` | `(unique, 0x100001fa, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x49f9b3` | **CAST** | `(unique, 0x100001fa, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x49f9b7` | **INT_NOTEQUAL** | `(unique, 0x100001a5, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x49f9bc` | **CBRANCH** | `` | `(ram, 0x49fb1c, 1), (unique, 0x100001ae, 1)` | Conditional branch based on boolean condition |
| 43 | `0x49f9bc` | **BOOL_OR** | `(unique, 0x100001ae, 1)` | `(unique, 0x52e00, 1), (unique, 0x100001a5, 1)` | Boolean OR |
| | | | | | |
| 44 | `0x49f9c7` | **CALL** | `` | `(ram, 0x4ab270, 8)` | Direct function call |
| 45 | `0x49f9c7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x49f9c7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x49f9c7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x49f9c7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x49f9d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 50 | `0x49f9d0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 51 | `0x49f9d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x49f9d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x49f9d3` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 54 | `0x49f9db` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x49f9db` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x49f9db` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 57 | `0x49f9df` | **INT2FLOAT** | `(unique, 0x100000ca, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 58 | `0x49f9e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x49f9e7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x49f9e7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 61 | `0x49f9eb` | **FLOAT_MULT** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000ca, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x49f9f9` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x49f9fd` | **INT2FLOAT** | `(unique, 0x100000d6, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 64 | `0x49fa05` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000d6, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x49fa0f` | **INT2FLOAT** | `(unique, 0x100000e2, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 66 | `0x49fa17` | **FLOAT_MULT** | `(unique, 0x100000de, 4)` | `(unique, 0x100000e2, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x49fa21` | **INT2FLOAT** | `(unique, 0x100000ee, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 68 | `0x49fa25` | **FLOAT_MULT** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000ee, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x49fa2f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 70 | `0x49fa2f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x49fa2f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x49fa2f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x49fa2f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x49fa2f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000c6, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x49fa2f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000d2, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x49fa2f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000de, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x49fa2f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000ea, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x49fa2f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x49fa3a` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer division |
| 80 | `0x49fa3a` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x2710, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 81 | `0x49fa42` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x49fa4e` | **INT2FLOAT** | `(unique, 0x1000011e, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 83 | `0x49fa52` | **FLOAT_MULT** | `(unique, 0x1000010a, 4)` | `(unique, 0x1000011e, 4), (const, 0x38d1b717, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x49fa58` | **FLOAT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x1000010a, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 85 | `0x49fa5e` | **FLOAT_MULT** | `(unique, 0x10000112, 4)` | `(unique, 0x1000010e, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x49fa68` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x10, 4)` | Signed integer less-than (<) |
| 87 | `0x49fa68` | **CBRANCH** | `` | `(ram, 0x49fb1b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x49fa70` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 89 | `0x49fa70` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x49fa70` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x49fa70` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x49fa70` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x49fa70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x49fa70` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x49fa70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x49fa70` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x49fa70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x49fa70` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x49fa70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x49fa70` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x49fa70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x49fa70` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x49fa70` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x49fa70` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x49fa70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x49fa70` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x49fa70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x49fa70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x49fa70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000112, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x49fa70` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x49fa70` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 112 | `0x49fa79` | **INT2FLOAT** | `(unique, 0x10000146, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 113 | `0x49fa7d` | **FLOAT_MULT** | `(unique, 0x1000012a, 4)` | `(unique, 0x10000146, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x49fa83` | **FLOAT_MULT** | `(unique, 0x1000012e, 4)` | `(unique, 0x1000012a, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x49fa89` | **FLOAT_MULT** | `(unique, 0x10000132, 4)` | `(unique, 0x1000012e, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x49fa8f` | **FLOAT_SUB** | `(unique, 0x10000136, 4)` | `(unique, 0x10000132, 4), (const, 0x40a00000, 4)` | Floating-point subtraction |
| | | | | | |
| 117 | `0x49fa99` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 118 | `0x49fa99` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x49fa99` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000136, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x49fa99` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x49fa99` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x49fa99` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x49fa99` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x49fa99` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x49fa99` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x49fa99` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x49fa99` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x49fa99` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x49faa2` | **INT2FLOAT** | `(unique, 0x1000016e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 130 | `0x49faa6` | **FLOAT_MULT** | `(unique, 0x10000152, 4)` | `(unique, 0x1000016e, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x49faac` | **FLOAT_MULT** | `(unique, 0x10000156, 4)` | `(unique, 0x10000152, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 132 | `0x49fab2` | **FLOAT_MULT** | `(unique, 0x1000015a, 4)` | `(unique, 0x10000156, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x49fab8` | **FLOAT_SUB** | `(unique, 0x1000015e, 4)` | `(unique, 0x1000015a, 4), (const, 0x40a00000, 4)` | Floating-point subtraction |
| | | | | | |
| 134 | `0x49fac2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 135 | `0x49fac2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x49fac2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x49fac2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000015e, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x49fac2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x49fac2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x49fac2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x49fac2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x49fac2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x49fac2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x49fac2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x49fac2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x49fad1` | **INT2FLOAT** | `(unique, 0x100001d2, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 147 | `0x49fae1` | **FLOAT_MULT** | `(unique, 0x100001b6, 4)` | `(unique, 0x100001d2, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x49faec` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 149 | `0x49faf1` | **FLOAT_MULT** | `(unique, 0x100001ba, 4)` | `(unique, 0x100001b6, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x49faf9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x49fafd` | **FLOAT_MULT** | `(unique, 0x100001be, 4)` | `(unique, 0x100001ba, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x49fb05` | **FLOAT_ADD** | `(unique, 0x100001c2, 4)` | `(unique, 0x100001be, 4), (ram, 0x858ca0, 4)` | Floating-point addition |
| | | | | | |
| 153 | `0x49fb0f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4aa440, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 154 | `0x49fb0f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x49fb0f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x49fb0f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x49fb0f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100001c2, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x49fb0f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x49fb0f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x49fb0f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x49fb0f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x49fb0f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x49fb0f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x49fb0f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x49fb14` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 166 | `0x49fb14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 167 | `0x49fb15` | **CBRANCH** | `` | `(ram, 0x49fa70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x49fb1c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x49fb1c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x49fb20` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 171 | `0x49fb20` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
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
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_OR** | Boolean OR |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SDIV** | Signed integer division |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |