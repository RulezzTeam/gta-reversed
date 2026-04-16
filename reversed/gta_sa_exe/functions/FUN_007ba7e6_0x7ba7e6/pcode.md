# P-code Listing: `FUN_007ba7e6`

> **Function:** `FUN_007ba7e6` | **Entry:** `0x7ba7e6` | **Total ops:** 125

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float[4] | float[4 | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ba7e6` | **COPY** | `(unique, 0x1000020a, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7ba7ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7ba7ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x7ba7f2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 4 | `0x7ba7f2` | **FLOAT_ADD** | `(unique, 0x1000000c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 5 | `0x7ba7f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7ba7f4` | **FLOAT_ADD** | `(unique, 0x10000010, 4)` | `(unique, 0x1000000c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 7 | `0x7ba7f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x7ba7ff` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000010, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 9 | `0x7ba802` | **CBRANCH** | `` | `(ram, 0x7ba845, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7ba804` | **FLOAT_ADD** | `(unique, 0x10000014, 4)` | `(unique, 0x10000010, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 11 | `0x7ba80d` | **FLOAT_SQRT** | `(unique, 0x10000018, 4)` | `(unique, 0x10000014, 4)` | Floating-point square root |
| | | | | | |
| 12 | `0x7ba80f` | **FLOAT_MULT** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000018, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x7ba817` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 14 | `0x7ba817` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x7ba81a` | **FLOAT_DIV** | `(unique, 0x1000002c, 4)` | `(const, 0x3e800000, 4), (unique, 0x1000001c, 4)` | Floating-point division |
| | | | | | |
| 16 | `0x7ba820` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x7ba820` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x7ba823` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x7ba823` | **FLOAT_SUB** | `(unique, 0x10000068, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 20 | `0x7ba823` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x7ba826` | **FLOAT_MULT** | `(unique, 0x10000034, 4)` | `(unique, 0x10000068, 4), (unique, 0x1000002c, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x7ba828` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000034, 4)` | Store value to memory address |
| | | | | | |
| 23 | `0x7ba82a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7ba82a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x7ba82d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x7ba82d` | **FLOAT_SUB** | `(unique, 0x1000005c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 27 | `0x7ba82d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x7ba830` | **FLOAT_MULT** | `(unique, 0x10000040, 4)` | `(unique, 0x1000005c, 4), (unique, 0x1000002c, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x7ba832` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 30 | `0x7ba832` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x7ba835` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x7ba835` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x7ba838` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x7ba838` | **FLOAT_SUB** | `(unique, 0x10000050, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 35 | `0x7ba838` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x7ba83b` | **FLOAT_MULT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000050, 4), (unique, 0x1000002c, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x7ba83d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 38 | `0x7ba83d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x7ba840` | **BRANCH** | `` | `(ram, 0x7ba90a, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x7ba845` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x7ba845` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x7ba84a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x7ba84c` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7ba84f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x7ba84f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x7ba852` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x7ba855` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 48 | `0x7ba859` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x7ba868` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 50 | `0x7ba868` | **INT_ZEXT** | `(unique, 0x1000020e, 4)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x7ba868` | **PTRSUB** | `(unique, 0x1000019a, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x7ba868` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000019a, 4), (unique, 0x10000212, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 53 | `0x7ba868` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| 54 | `0x7ba868` | **CAST** | `(unique, 0x10000212, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7ba86f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 56 | `0x7ba877` | **CBRANCH** | `` | `(ram, 0x7ba87f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x7ba87c` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x7ba87f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0xc, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x7ba881` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x10000216, 4), (const, 0x4, 4)` | Integer multiplication |
| 60 | `0x7ba881` | **CAST** | `(unique, 0x10000216, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7ba884` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000156, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x7ba884` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000021a, 4)` | Load value from memory address |
| 63 | `0x7ba884` | **PTRSUB** | `(unique, 0x10000156, 4)` | `(const, 0x0, 4), (const, 0x882920, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x7ba884` | **CAST** | `(unique, 0x1000021a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7ba88a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 66 | `0x7ba88a` | **PTRSUB** | `(unique, 0x100001aa, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x7ba88a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001aa, 4), (unique, 0x1000021e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 68 | `0x7ba88a` | **CAST** | `(unique, 0x1000021e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x7ba890` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 70 | `0x7ba893` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 71 | `0x7ba893` | **FLOAT_SUB** | `(unique, 0x100000c8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 72 | `0x7ba893` | **PTRSUB** | `(unique, 0x100001ba, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 73 | `0x7ba893` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001ba, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x7ba897` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000015a, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 75 | `0x7ba897` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000222, 4)` | Load value from memory address |
| 76 | `0x7ba897` | **PTRSUB** | `(unique, 0x1000015a, 4)` | `(const, 0x0, 4), (const, 0x882920, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x7ba897` | **CAST** | `(unique, 0x10000222, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x7ba89d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x7ba8a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 80 | `0x7ba8a3` | **FLOAT_SUB** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000c8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 81 | `0x7ba8a3` | **PTRSUB** | `(unique, 0x100001ca, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x7ba8a3` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001ca, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x7ba8aa` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x10000226, 4), (register, 0x18, 4)` | Integer addition |
| 84 | `0x7ba8aa` | **CAST** | `(unique, 0x10000226, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x7ba8af` | **FLOAT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000cc, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 86 | `0x7ba8b5` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 87 | `0x7ba8b7` | **FLOAT_SQRT** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000d0, 4)` | Floating-point square root |
| | | | | | |
| 88 | `0x7ba8b9` | **FLOAT_MULT** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000d4, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x7ba8c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| 90 | `0x7ba8c1` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (unique, 0x1000022a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x7ba8c1` | **CAST** | `(unique, 0x1000022a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7ba8c4` | **FLOAT_DIV** | `(unique, 0x100000e8, 4)` | `(const, 0x3e800000, 4), (unique, 0x100000d8, 4)` | Floating-point division |
| | | | | | |
| 93 | `0x7ba8ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 94 | `0x7ba8ca` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000020a, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x7ba8cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 96 | `0x7ba8cd` | **FLOAT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 97 | `0x7ba8cd` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000020a, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x7ba8d6` | **INT_MULT** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 99 | `0x7ba8d9` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x1000022e, 4), (register, 0x1c, 4)` | Integer addition |
| 100 | `0x7ba8d9` | **CAST** | `(unique, 0x1000022e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x7ba8de` | **FLOAT_MULT** | `(unique, 0x100000f0, 4)` | `(unique, 0x10000124, 4), (unique, 0x100000e8, 4)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x7ba8e0` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 103 | `0x7ba8e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| 104 | `0x7ba8e2` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x7ba8e5` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 106 | `0x7ba8e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 107 | `0x7ba8e7` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000020a, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x7ba8ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 109 | `0x7ba8ea` | **FLOAT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 110 | `0x7ba8ea` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000020a, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x7ba8f2` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 112 | `0x7ba8f5` | **FLOAT_MULT** | `(unique, 0x100000fc, 4)` | `(unique, 0x10000118, 4), (unique, 0x100000e8, 4)` | Floating-point multiplication |
| | | | | | |
| 113 | `0x7ba8f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| 114 | `0x7ba8f7` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x7ba8fa` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 116 | `0x7ba8fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 117 | `0x7ba8fc` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000020a, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x7ba900` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 119 | `0x7ba900` | **FLOAT_SUB** | `(unique, 0x1000010c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 120 | `0x7ba900` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x1000020a, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x7ba905` | **FLOAT_MULT** | `(unique, 0x10000108, 4)` | `(unique, 0x1000010c, 4), (unique, 0x100000e8, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x7ba907` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 123 | `0x7ba907` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x7ba90d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |