# P-code Listing: `FUN_006f6cce`

> **Function:** `FUN_006f6cce` | **Entry:** `0x6f6cce` | **Total ops:** 314

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006f5f80` | `0x6f5f80` | — | [method.md](../FUN_006f5f80_0x6f5f80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f6cce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1 | `0x6f6cce` | **PTRSUB** | `(unique, 0x10000463, 4)` | `(const, 0x0, 4), (const, 0xc38014, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f6cce` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000463, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x6f6cd5` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x6f6cd9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100004ad, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 5 | `0x6f6cd9` | **CBRANCH** | `` | `(ram, 0x6f707f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6f6cd9` | **CAST** | `(unique, 0x100004ad, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6f6ce0` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x6f6ce5` | **BRANCH** | `` | `(ram, 0x6f6cf0, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x6f6cf0` | **INT_ADD** | `(unique, 0x100004b1, 4)` | `(register, 0x18, 4), (const, 0x5c0, 4)` | Integer addition |
| 10 | `0x6f6cf0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x6f6cf0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x6f6cf0` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x6f6cf0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x6f6cf0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x6f6cf0` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x6f6cf0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x6f6cf7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 18 | `0x6f6d02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x6f6d02` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x100004b5, 4)` | Signed integer remainder / modulo |
| 20 | `0x6f6d02` | **PTRSUB** | `(unique, 0x10000467, 4)` | `(const, 0x0, 4), (const, 0xc38014, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x6f6d02` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000467, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6f6d02` | **CAST** | `(unique, 0x100004b5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6f6d08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x6f6d08` | **PTRSUB** | `(unique, 0x1000046f, 4)` | `(const, 0x0, 4), (const, 0xc38024, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f6d08` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000046f, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x6f6d12` | **INT_ADD** | `(unique, 0x100004b9, 4)` | `(stack, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 27 | `0x6f6d12` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 28 | `0x6f6d12` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 29 | `0x6f6d12` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x6f6d16` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 31 | `0x6f6d1c` | **INT_ADD** | `(unique, 0x100004bd, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 32 | `0x6f6d1c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x6f6d1c` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 34 | `0x6f6d1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6f6d20` | **INT2FLOAT** | `(unique, 0x10000026, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 36 | `0x6f6d28` | **FLOAT_MULT** | `(unique, 0x10000022, 4)` | `(unique, 0x10000026, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x6f6d32` | **INT2FLOAT** | `(unique, 0x10000032, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 38 | `0x6f6d36` | **FLOAT_MULT** | `(unique, 0x1000002e, 4)` | `(unique, 0x10000032, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x6f6d43` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Integer multiplication |
| | | | | | |
| 40 | `0x6f6d45` | **INT_ADD** | `(unique, 0x100004c1, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 41 | `0x6f6d45` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 42 | `0x6f6d45` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 43 | `0x6f6d45` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x6f6d49` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Integer addition |
| 45 | `0x6f6d49` | **INT_ADD** | `(unique, 0x100004c5, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 46 | `0x6f6d49` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 47 | `0x6f6d49` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 48 | `0x6f6d49` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x6f6d52` | **INT2FLOAT** | `(unique, 0x10000042, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 50 | `0x6f6d5a` | **INT_ADD** | `(unique, 0x100004c9, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 51 | `0x6f6d5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x6f6d5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6f6d5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x6f6d5f` | **FLOAT_MULT** | `(unique, 0x1000003e, 4)` | `(unique, 0x10000042, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x6f6d69` | **INT2FLOAT** | `(unique, 0x1000004e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 56 | `0x6f6d6d` | **FLOAT_MULT** | `(unique, 0x1000004a, 4)` | `(unique, 0x1000004e, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x6f6d77` | **CBRANCH** | `` | `(ram, 0x6f6d7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x6f6d79` | **INT_ADD** | `(unique, 0x100004d1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 59 | `0x6f6d79` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x6f6d7c` | **BRANCH** | `` | `(ram, 0x6f6d81, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x6f6d7e` | **INT_ADD** | `(unique, 0x100004cd, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 62 | `0x6f6d7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x6f6d81` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x6f6d85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x6f6d87` | **FLOAT_SUB** | `(unique, 0x10000056, 4)` | `(unique, 0x10000022, 4), (unique, 0x1000003e, 4)` | Floating-point subtraction |
| | | | | | |
| 66 | `0x6f6d93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x6f6d93` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x6f6d96` | **FLOAT_SUB** | `(unique, 0x10000126, 4)` | `(unique, 0x1000002e, 4), (unique, 0x1000004a, 4)` | Floating-point subtraction |
| | | | | | |
| 69 | `0x6f6da0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x6f6da0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x6f6da3` | **FLOAT_MULT** | `(unique, 0x1000011e, 4)` | `(unique, 0x10000126, 4), (unique, 0x10000126, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x6f6dab` | **FLOAT_MULT** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000056, 4), (unique, 0x10000056, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x6f6dad` | **FLOAT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x1000006a, 4), (unique, 0x1000011e, 4)` | Floating-point addition |
| | | | | | |
| 74 | `0x6f6daf` | **FLOAT_SQRT** | `(unique, 0x10000076, 4)` | `(unique, 0x1000006e, 4)` | Floating-point square root |
| | | | | | |
| 75 | `0x6f6db9` | **FLOAT_SUB** | `(unique, 0x100000f6, 4)` | `(unique, 0x1000003e, 4), (unique, 0x10000022, 4)` | Floating-point subtraction |
| | | | | | |
| 76 | `0x6f6dc5` | **FLOAT_SUB** | `(unique, 0x100000ce, 4)` | `(unique, 0x1000004a, 4), (unique, 0x1000002e, 4)` | Floating-point subtraction |
| | | | | | |
| 77 | `0x6f6dd1` | **FLOAT_SUB** | `(unique, 0x1000010a, 4)` | `(unique, 0x17200, 4), (unique, 0x10000022, 4)` | Floating-point subtraction |
| | | | | | |
| 78 | `0x6f6dd9` | **FLOAT_SUB** | `(unique, 0x100000da, 4)` | `(unique, 0x17200, 4), (unique, 0x1000002e, 4)` | Floating-point subtraction |
| | | | | | |
| 79 | `0x6f6ddd` | **FLOAT_MULT** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000da, 4), (unique, 0x100000ce, 4)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x6f6de1` | **FLOAT_MULT** | `(unique, 0x100000e6, 4)` | `(unique, 0x1000010a, 4), (unique, 0x100000f6, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x6f6de3` | **FLOAT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000c2, 4)` | Floating-point addition |
| | | | | | |
| 82 | `0x6f6de7` | **FLOAT_MULT** | `(unique, 0x100000a2, 4)` | `(unique, 0x10000076, 4), (unique, 0x10000076, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x6f6de9` | **FLOAT_DIV** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000b6, 4), (unique, 0x100000a2, 4)` | Floating-point division |
| | | | | | |
| 84 | `0x6f6e01` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3a83126f, 4), (unique, 0x100000a6, 4)` | Floating-point less-than |
| | | | | | |
| 85 | `0x6f6e04` | **CBRANCH** | `` | `(ram, 0x6f6f40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6f6e04` | **COPY** | `(unique, 0x1000049d, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x6f6e0e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000a6, 4), (const, 0x3f8020c5, 4)` | Floating-point less-than |
| | | | | | |
| 88 | `0x6f6e19` | **CBRANCH** | `` | `(ram, 0x6f6f40, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x6f6e19` | **COPY** | `(unique, 0x100004a1, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x6f6e27` | **FLOAT_MULT** | `(unique, 0x10000186, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100000a6, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x6f6e2f` | **FLOAT_MULT** | `(unique, 0x10000162, 4)` | `(unique, 0x100000ce, 4), (unique, 0x100000a6, 4)` | Floating-point multiplication |
| | | | | | |
| 92 | `0x6f6e37` | **FLOAT_MULT** | `(unique, 0x10000192, 4)` | `(unique, 0x100000a6, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x6f6e41` | **FLOAT_ADD** | `(unique, 0x10000256, 4)` | `(unique, 0x10000186, 4), (unique, 0x10000022, 4)` | Floating-point addition |
| | | | | | |
| 94 | `0x6f6e4b` | **FLOAT_ADD** | `(unique, 0x10000176, 4)` | `(unique, 0x10000162, 4), (unique, 0x1000002e, 4)` | Floating-point addition |
| | | | | | |
| 95 | `0x6f6e57` | **FLOAT_SUB** | `(unique, 0x10000212, 4)` | `(unique, 0x10000256, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 96 | `0x6f6e5f` | **FLOAT_SUB** | `(unique, 0x1000023a, 4)` | `(unique, 0x10000176, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 97 | `0x6f6e67` | **FLOAT_MULT** | `(unique, 0x100001be, 4)` | `(unique, 0x10000192, 4), (unique, 0x10000192, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x6f6e6b` | **FLOAT_MULT** | `(unique, 0x10000222, 4)` | `(unique, 0x1000023a, 4), (unique, 0x1000023a, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x6f6e6d` | **FLOAT_ADD** | `(unique, 0x100001c6, 4)` | `(unique, 0x10000222, 4), (unique, 0x100001be, 4)` | Floating-point addition |
| | | | | | |
| 100 | `0x6f6e71` | **FLOAT_MULT** | `(unique, 0x100001f6, 4)` | `(unique, 0x10000212, 4), (unique, 0x10000212, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x6f6e73` | **FLOAT_ADD** | `(unique, 0x100001d2, 4)` | `(unique, 0x100001f6, 4), (unique, 0x100001c6, 4)` | Floating-point addition |
| | | | | | |
| 102 | `0x6f6e75` | **FLOAT_SQRT** | `(unique, 0x100001da, 4)` | `(unique, 0x100001d2, 4)` | Floating-point square root |
| | | | | | |
| 103 | `0x6f6e7f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001da, 4), (const, 0x40400000, 4)` | Floating-point less-than |
| | | | | | |
| 104 | `0x6f6e8a` | **CBRANCH** | `` | `(ram, 0x6f6f6d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x6f6e90` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6f5f80, 8)` | Direct function call |
| 106 | `0x6f6e90` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6f6e90` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x100000a6, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6f6e90` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6f6e90` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x100000f6, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6f6e90` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x100000ce, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6f6e90` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x10000499, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6f6e90` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x10000022, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6f6e90` | **INDIRECT** | `(stack, 0x20, 4)` | `(unique, 0x1000002e, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6f6e90` | **INDIRECT** | `(stack, 0x28, 4)` | `(unique, 0x1000003e, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6f6e90` | **INDIRECT** | `(stack, 0x2c, 4)` | `(unique, 0x1000004a, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6f6e90` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x17200, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6f6e90` | **INDIRECT** | `(stack, 0x38, 4)` | `(unique, 0x17200, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6f6e90` | **INDIRECT** | `(stack, 0x3c, 4)` | `(unique, 0x17200, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6f6e90` | **INDIRECT** | `(stack, 0x40, 4)` | `(unique, 0x10000256, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6f6e90` | **INDIRECT** | `(stack, 0x44, 4)` | `(unique, 0x10000176, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6f6e90` | **INDIRECT** | `(stack, 0x4c, 4)` | `(unique, 0x10000186, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6f6e90` | **COPY** | `(unique, 0x10000499, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x6f6e9d` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x0, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 124 | `0x6f6ea0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 125 | `0x6f6eb5` | **INT_RIGHT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 126 | `0x6f6eb8` | **INT2FLOAT** | `(unique, 0x100003fd, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 127 | `0x6f6ebc` | **INT_ZEXT** | `(unique, 0x10000526, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 128 | `0x6f6ebc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000526, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x6f6ebf` | **FLOAT_MULT** | `(unique, 0x100003f5, 4)` | `(unique, 0x100003fd, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 130 | `0x6f6ecf` | **FLOAT_SUB** | `(unique, 0x100003e5, 4)` | `(const, 0x3f800000, 4), (ram, 0x8d12c0, 4)` | Floating-point subtraction |
| | | | | | |
| 131 | `0x6f6ed3` | **FLOAT_MULT** | `(unique, 0x100003f1, 4)` | `(unique, 0x100003e5, 4), (unique, 0x100003f5, 4)` | Floating-point multiplication |
| | | | | | |
| 132 | `0x6f6ed5` | **INT2FLOAT** | `(unique, 0x10000409, 4)` | `(unique, 0x1000052a, 4)` | P-code operation |
| 133 | `0x6f6ed5` | **CAST** | `(unique, 0x1000052a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x6f6ed9` | **FLOAT_MULT** | `(unique, 0x10000401, 4)` | `(unique, 0x10000409, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x6f6edf` | **FLOAT_MULT** | `(unique, 0x100003e9, 4)` | `(unique, 0x10000401, 4), (ram, 0x8d12c0, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x6f6ee1` | **FLOAT_ADD** | `(unique, 0x100003ed, 4)` | `(unique, 0x100003e9, 4), (unique, 0x100003f1, 4)` | Floating-point addition |
| | | | | | |
| 137 | `0x6f6ee9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6f5f80, 8)` | Direct function call |
| 138 | `0x6f6ee9` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6f6ee9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6f6ee9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6f6ee9` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x100003ed, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x6f6ee9` | **INDIRECT** | `(stack, 0x14, 4)` | `(register, 0x0, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x6f6ee9` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6f6ee9` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6f6ee9` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6f6ee9` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6f6ee9` | **INDIRECT** | `(stack, 0x2c, 4)` | `(stack, 0x2c, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x6f6ee9` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6f6ee9` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6f6ee9` | **INDIRECT** | `(stack, 0x3c, 4)` | `(stack, 0x3c, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6f6ee9` | **INDIRECT** | `(stack, 0x40, 4)` | `(stack, 0x40, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6f6ee9` | **INDIRECT** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6f6ee9` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x6f6ef6` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x0, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 155 | `0x6f6ef9` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 156 | `0x6f6f00` | **INT_RIGHT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 157 | `0x6f6f03` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 158 | `0x6f6f06` | **INT2FLOAT** | `(unique, 0x10000445, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 159 | `0x6f6f0e` | **FLOAT_MULT** | `(unique, 0x1000043d, 4)` | `(unique, 0x10000445, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x6f6f1a` | **FLOAT_SUB** | `(unique, 0x10000415, 4)` | `(const, 0x3f800000, 4), (ram, 0x8d12c0, 4)` | Floating-point subtraction |
| | | | | | |
| 161 | `0x6f6f1c` | **FLOAT_MULT** | `(unique, 0x10000439, 4)` | `(unique, 0x10000415, 4), (unique, 0x1000043d, 4)` | Floating-point multiplication |
| | | | | | |
| 162 | `0x6f6f1e` | **INT2FLOAT** | `(unique, 0x10000451, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 163 | `0x6f6f22` | **FLOAT_MULT** | `(unique, 0x10000449, 4)` | `(unique, 0x10000451, 4), (const, 0x3d088889, 4)` | Floating-point multiplication |
| | | | | | |
| 164 | `0x6f6f28` | **FLOAT_MULT** | `(unique, 0x10000419, 4)` | `(unique, 0x10000449, 4), (ram, 0x8d12c0, 4)` | Floating-point multiplication |
| | | | | | |
| 165 | `0x6f6f2a` | **FLOAT_ADD** | `(unique, 0x1000041d, 4)` | `(unique, 0x10000419, 4), (unique, 0x10000439, 4)` | Floating-point addition |
| | | | | | |
| 166 | `0x6f6f2c` | **FLOAT_SUB** | `(unique, 0x10000421, 4)` | `(unique, 0x1000041d, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 167 | `0x6f6f30` | **FLOAT_MULT** | `(unique, 0x10000425, 4)` | `(unique, 0x10000421, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 168 | `0x6f6f34` | **FLOAT_ADD** | `(unique, 0x10000429, 4)` | `(unique, 0x10000425, 4), (stack, 0x10, 4)` | Floating-point addition |
| | | | | | |
| 169 | `0x6f6f38` | **INT_ADD** | `(unique, 0x1000052e, 4)` | `(register, 0x18, 4), (const, 0x12c, 4)` | Integer addition |
| 170 | `0x6f6f38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 171 | `0x6f6f38` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x4db, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6f6f38` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000052e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x6f6f3e` | **COPY** | `(unique, 0x100004a5, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x6f6f40` | **INT_ADD** | `(unique, 0x10000532, 4)` | `(register, 0x18, 4), (const, 0x5c0, 4)` | Integer addition |
| 175 | `0x6f6f40` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x6f6f40` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 177 | `0x6f6f40` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x6f6f40` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x6f6f40` | **MULTIEQUAL** | `(unique, 0x100004a9, 4)` | `(unique, 0x1000049d, 4), (unique, 0x100004a1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x6f6f40` | **COPY** | `(stack, 0x18, 4)` | `(unique, 0x100004a9, 4)` | Direct copy/assignment of a value |
| 181 | `0x6f6f40` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000532, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x6f6f4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 183 | `0x6f6f4f` | **PTRSUB** | `(unique, 0x1000046b, 4)` | `(const, 0x0, 4), (const, 0xc38014, 4)` | Pointer subtraction or struct field offset access |
| 184 | `0x6f6f4f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000046b, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x6f6f56` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0xa, 4)` | Integer addition |
| | | | | | |
| 186 | `0x6f6f5f` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x10000536, 4), (stack, 0x18, 4)` | Signed integer less-than-or-equal (<=) |
| 187 | `0x6f6f5f` | **CBRANCH** | `` | `(ram, 0x6f6cf0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 188 | `0x6f6f5f` | **CAST** | `(unique, 0x10000536, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x6f6f6c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 190 | `0x6f6f6c` | **COPY** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x6f6f6d` | **INT_ADD** | `(unique, 0x100004d5, 4)` | `(register, 0x18, 4), (const, 0x5c0, 4)` | Integer addition |
| 192 | `0x6f6f6d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 193 | `0x6f6f6d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 194 | `0x6f6f6d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x6f6f74` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 196 | `0x6f6f77` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 197 | `0x6f6f77` | **PTRSUB** | `(unique, 0x10000473, 4)` | `(const, 0x0, 4), (const, 0xc38024, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x6f6f77` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000473, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x6f6f80` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 200 | `0x6f6f80` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0xa, 4)` | Integer multiplication |
| 201 | `0x6f6f80` | **INT_ADD** | `(unique, 0x100004d9, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 202 | `0x6f6f80` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 203 | `0x6f6f80` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 204 | `0x6f6f80` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x6f6f88` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer addition |
| 206 | `0x6f6f88` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Integer multiplication |
| 207 | `0x6f6f88` | **INT_ADD** | `(unique, 0x100004dd, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 208 | `0x6f6f88` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 209 | `0x6f6f88` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 210 | `0x6f6f88` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x6f6f8d` | **INT_ADD** | `(unique, 0x100004e1, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer addition |
| 212 | `0x6f6f8d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x6f6f8d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 214 | `0x6f6f8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x6f6f95` | **INT2FLOAT** | `(unique, 0x100002ca, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 216 | `0x6f6f9d` | **FLOAT_MULT** | `(unique, 0x10000276, 4)` | `(unique, 0x100002ca, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 217 | `0x6f6fa3` | **INT2FLOAT** | `(unique, 0x100002c6, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 218 | `0x6f6fa7` | **FLOAT_MULT** | `(unique, 0x100002be, 4)` | `(unique, 0x100002c6, 4), (const, 0x3eaaaaab, 4)` | Floating-point multiplication |
| | | | | | |
| 219 | `0x6f6fad` | **FLOAT_SUB** | `(unique, 0x1000027e, 4)` | `(unique, 0x100002be, 4), (unique, 0x10000276, 4)` | Floating-point subtraction |
| | | | | | |
| 220 | `0x6f6faf` | **FLOAT_MULT** | `(unique, 0x100002b6, 4)` | `(unique, 0x1000027e, 4), (unique, 0x100000a6, 4)` | Floating-point multiplication |
| | | | | | |
| 221 | `0x6f6fb3` | **FLOAT_ADD** | `(unique, 0x10000282, 4)` | `(unique, 0x100002b6, 4), (unique, 0x10000276, 4)` | Floating-point addition |
| | | | | | |
| 222 | `0x6f6fb5` | **INT_ADD** | `(unique, 0x100004e5, 4)` | `(register, 0x18, 4), (const, 0x5a8, 4)` | Integer addition |
| 223 | `0x6f6fb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 224 | `0x6f6fb5` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6f6fb5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x6f6fbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 227 | `0x6f6fbb` | **PTRSUB** | `(unique, 0x1000045b, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 228 | `0x6f6fbb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000045b, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x6f6fc2` | **INT_ADD** | `(unique, 0x100004e9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 230 | `0x6f6fc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x6f6fc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x6f6fc5` | **INT_ADD** | `(unique, 0x100004ed, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 233 | `0x6f6fc5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x6f6fc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x6f6fc8` | **INT_ADD** | `(unique, 0x100004f1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 236 | `0x6f6fc8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x6f6fc8` | **FLOAT_SUB** | `(unique, 0x100002aa, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 238 | `0x6f6fc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x6f6fcb` | **FLOAT_MULT** | `(unique, 0x100002a2, 4)` | `(unique, 0x100002aa, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 240 | `0x6f6fd1` | **FLOAT_SUB** | `(unique, 0x1000028e, 4)` | `(unique, 0x10000282, 4), (unique, 0x100002a2, 4)` | Floating-point subtraction |
| | | | | | |
| 241 | `0x6f6fd3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000028e, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 242 | `0x6f6fd9` | **INT_ADD** | `(unique, 0x100004f5, 4)` | `(register, 0x18, 4), (const, 0x5a8, 4)` | Integer addition |
| 243 | `0x6f6fd9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 244 | `0x6f6fd9` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6f6fd9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x6f6fe4` | **CBRANCH** | `` | `(ram, 0x6f6ff4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x6f6fe6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000045f, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 248 | `0x6f6fe6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100004f9, 4)` | Load value from memory address |
| 249 | `0x6f6fe6` | **FLOAT_ADD** | `(unique, 0x10000296, 4)` | `(unique, 0x1000028e, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 250 | `0x6f6fe6` | **PTRSUB** | `(unique, 0x1000045f, 4)` | `(const, 0x0, 4), (const, 0xc37fec, 4)` | Pointer subtraction or struct field offset access |
| 251 | `0x6f6fe6` | **CAST** | `(unique, 0x100004f9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x6f6fec` | **INT_ADD** | `(unique, 0x100004fd, 4)` | `(register, 0x18, 4), (const, 0x5a8, 4)` | Integer addition |
| 253 | `0x6f6fec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 254 | `0x6f6fec` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x6f6fec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x6f6ff2` | **BRANCH** | `` | `(ram, 0x6f6ff6, 1)` | Unconditional jump to target address |
| | | | | | |
| 257 | `0x6f6ff6` | **INT_ADD** | `(unique, 0x10000501, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| 258 | `0x6f6ff6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x6f6ff6` | **MULTIEQUAL** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (ram, 0x8d12c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x6f6ff6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000501, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x6f6ff9` | **INT_ADD** | `(unique, 0x10000505, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 262 | `0x6f6ff9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x6f6ff9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000505, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x6f7002` | **FLOAT_MULT** | `(unique, 0x100002da, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 265 | `0x6f7004` | **INT_ADD** | `(unique, 0x10000509, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 266 | `0x6f7004` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x6f7004` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000509, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x6f700b` | **FLOAT_MULT** | `(unique, 0x10000332, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 269 | `0x6f700d` | **FLOAT_ADD** | `(unique, 0x100002ea, 4)` | `(unique, 0x10000332, 4), (unique, 0x100002da, 4)` | Floating-point addition |
| | | | | | |
| 270 | `0x6f7013` | **FLOAT_MULT** | `(unique, 0x10000326, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 271 | `0x6f7017` | **FLOAT_ADD** | `(unique, 0x100002f6, 4)` | `(unique, 0x10000326, 4), (unique, 0x100002ea, 4)` | Floating-point addition |
| | | | | | |
| 272 | `0x6f7019` | **FLOAT_SQRT** | `(unique, 0x100002fe, 4)` | `(unique, 0x100002f6, 4)` | Floating-point square root |
| | | | | | |
| 273 | `0x6f701d` | **INT_ADD** | `(unique, 0x1000050d, 4)` | `(register, 0x18, 4), (const, 0x5a4, 4)` | Integer addition |
| 274 | `0x6f701d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 275 | `0x6f701d` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x6f701d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000050d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x6f7027` | **FLOAT_SUB** | `(unique, 0x10000356, 4)` | `(unique, 0x1000003e, 4), (unique, 0x10000022, 4)` | Floating-point subtraction |
| | | | | | |
| 278 | `0x6f702f` | **FLOAT_SUB** | `(unique, 0x10000396, 4)` | `(unique, 0x1000004a, 4), (unique, 0x1000002e, 4)` | Floating-point subtraction |
| | | | | | |
| 279 | `0x6f7033` | **INT_ADD** | `(unique, 0x10000511, 4)` | `(register, 0x18, 4), (const, 0x48, 4)` | Integer addition |
| 280 | `0x6f7033` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x6f7033` | **FLOAT_MULT** | `(unique, 0x1000038e, 4)` | `(unique, 0x10000396, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 282 | `0x6f7033` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000511, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x6f7036` | **INT_ADD** | `(unique, 0x10000515, 4)` | `(register, 0x18, 4), (const, 0x4c, 4)` | Integer addition |
| 284 | `0x6f7036` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x6f7036` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000515, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x6f7039` | **FLOAT_MULT** | `(unique, 0x100003a2, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 287 | `0x6f703f` | **FLOAT_ADD** | `(unique, 0x10000386, 4)` | `(unique, 0x100003a2, 4), (unique, 0x1000038e, 4)` | Floating-point addition |
| | | | | | |
| 288 | `0x6f7043` | **INT_ADD** | `(unique, 0x10000519, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 289 | `0x6f7043` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x6f7043` | **FLOAT_MULT** | `(unique, 0x1000036a, 4)` | `(unique, 0x10000356, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 291 | `0x6f7043` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000519, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x6f7046` | **FLOAT_ADD** | `(unique, 0x1000036e, 4)` | `(unique, 0x1000036a, 4), (unique, 0x10000386, 4)` | Floating-point addition |
| | | | | | |
| 293 | `0x6f705b` | **INT_ADD** | `(unique, 0x1000051d, 4)` | `(register, 0x18, 4), (const, 0x5b8, 4)` | Integer addition |
| 294 | `0x6f705b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 295 | `0x6f705b` | **FLOAT_LESS** | `(register, 0x0, 1)` | `(const, 0x0, 4), (unique, 0x1000036e, 4)` | Floating-point less-than |
| 296 | `0x6f705b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000051d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x6f7061` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 298 | `0x6f7064` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 299 | `0x6f7067` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000521, 1), (register, 0x0, 1)` | Integer inequality comparison (!=) |
| 300 | `0x6f7067` | **CAST** | `(unique, 0x10000521, 1)` | `(register, 0x8, 1)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x6f7069` | **CBRANCH** | `` | `(ram, 0x6f707b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x6f706c` | **FLOAT_NEG** | `(unique, 0x10000322, 4)` | `(unique, 0x100002fe, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 303 | `0x6f706f` | **INT_ADD** | `(unique, 0x10000522, 4)` | `(register, 0x18, 4), (const, 0x5a4, 4)` | Integer addition |
| 304 | `0x6f706f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100003...` | Store value to memory address |
| 305 | `0x6f706f` | **INDIRECT** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6f706f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000522, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x6f707a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 308 | `0x6f707a` | **COPY** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x6f707f` | **COPY** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x6f7084` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 311 | `0x6f7084` | **COPY** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4)` | Direct copy/assignment of a value |
| 312 | `0x6f7084` | **COPY** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4)` | Direct copy/assignment of a value |
| 313 | `0x6f7084` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |