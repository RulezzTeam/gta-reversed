# P-code Listing: `FUN_0073aac0`

> **Function:** `FUN_0073aac0` | **Entry:** `0x73aac0` | **Total ops:** 507

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00736010` | `0x736010` | — | [method.md](../FUN_00736010_0x736010/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0053f9a0` | `0x53f9a0` | — | [method.md](../FUN_0053f9a0_0x53f9a0/method.md) | No |
| `FUN_0050a970` | `0x50a970` | — | [method.md](../FUN_0050a970_0x50a970/method.md) | No |
| `FUN_00532010` | `0x532010` | — | [method.md](../FUN_00532010_0x532010/method.md) | No |
| `FUN_004ac610` | `0x4ac610` | — | [method.md](../FUN_004ac610_0x4ac610/method.md) | No |
| `FUN_004aba50` | `0x4aba50` | — | [method.md](../FUN_004aba50_0x4aba50/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004b1fd0` | `0x4b1fd0` | — | [method.md](../FUN_004b1fd0_0x4b1fd0/method.md) | No |
| `FUN_00602590` | `0x602590` | — | [method.md](../FUN_00602590_0x602590/method.md) | No |
| `FUN_004b2070` | `0x4b2070` | — | [method.md](../FUN_004b2070_0x4b2070/method.md) | No |
| `FUN_004ac720` | `0x4ac720` | — | [method.md](../FUN_004ac720_0x4ac720/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| short | short | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |
| byte | byte | — |
| undefined4 | undefined4 | — |
| uint3 | uint3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73aac0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x73aac8` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x848e30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x73aacd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x73aacd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x73aae5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 5 | `0x73aae5` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x73aae5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x73aae5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000399, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x73aae5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x73aae5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x73aae5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x73aae5` | **COPY** | `(unique, 0x10000399, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x73aaf4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x73aaf6` | **CBRANCH** | `` | `(ram, 0x73ab4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x73aaf8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 15 | `0x73ab05` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x73ab05` | **PTRSUB** | `(unique, 0x1000031c, 4)` | `(const, 0x0, 4), (const, 0xb6f1a8, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x73ab05` | **INT_MULT** | `(unique, 0x10000348, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Integer multiplication |
| 18 | `0x73ab05` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000031c, 4), (unique, 0x10000348, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x73ab0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x22, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x73ab12` | **CBRANCH** | `` | `(ram, 0x73ab4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x73ab14` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x73ab18` | **CBRANCH** | `` | `(ram, 0x73ab4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x73ab1a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2e, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x73ab1e` | **CBRANCH** | `` | `(ram, 0x73ab4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x73ab20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x8, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x73ab24` | **CBRANCH** | `` | `(ram, 0x73ab4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x73ab26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x33, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x73ab2a` | **CBRANCH** | `` | `(ram, 0x73ab4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x73ab2c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2a, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x73ab30` | **CBRANCH** | `` | `(ram, 0x73ab4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x73ab32` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x27, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x73ab36` | **CBRANCH** | `` | `(ram, 0x73ab4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x73ab38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x28, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x73ab3c` | **CBRANCH** | `` | `(ram, 0x73ab4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x73ab3e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x34, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x73ab42` | **CBRANCH** | `` | `(ram, 0x73ab4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x73ab4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x73ab51` | **CALL** | `` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 39 | `0x73ab51` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x73ab51` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x73ab51` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x73ab51` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x73ab51` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x73ab51` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x73ab56` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb6f081, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 46 | `0x73ab5d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 47 | `0x73ab63` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x73ab63` | **PTRSUB** | `(unique, 0x10000330, 4)` | `(const, 0x0, 4), (const, 0xb6f334, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x73ab63` | **INT_MULT** | `(unique, 0x10000350, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 50 | `0x73ab63` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000330, 4), (unique, 0x10000350, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x73ab69` | **FLOAT_MULT** | `(unique, 0x100000cf, 4)` | `(unique, 0x100003a5, 4), (const, 0x3e147ae1, 4)` | Floating-point multiplication |
| 52 | `0x73ab69` | **CAST** | `(unique, 0x100003a5, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x73ab6f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x73ab6f` | **PTRSUB** | `(unique, 0x10000328, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x73ab6f` | **INT_MULT** | `(unique, 0x10000358, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 56 | `0x73ab6f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000328, 4), (unique, 0x10000358, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x73ab75` | **FLOAT_MULT** | `(unique, 0x100000fb, 4)` | `(unique, 0x100003a9, 4), (const, 0x3f7d4952, 4)` | Floating-point multiplication |
| 58 | `0x73ab75` | **CAST** | `(unique, 0x100003a9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x73ab7b` | **FLOAT_SUB** | `(unique, 0x100000d7, 4)` | `(unique, 0x100000cf, 4), (unique, 0x100000fb, 4)` | Floating-point subtraction |
| | | | | | |
| 60 | `0x73ab7d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x73ab7d` | **PTRSUB** | `(unique, 0x10000320, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x73ab7d` | **INT_MULT** | `(unique, 0x10000360, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 63 | `0x73ab7d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000320, 4), (unique, 0x10000360, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x73ab83` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000338, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x73ab83` | **PTRSUB** | `(unique, 0x10000338, 4)` | `(const, 0x0, 4), (const, 0xb6f338, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x73ab89` | **FLOAT_MULT** | `(unique, 0x100000ef, 4)` | `(unique, 0x100003ad, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 67 | `0x73ab89` | **CAST** | `(unique, 0x100003ad, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x73ab8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003b1, 4)` | Load value from memory address |
| 69 | `0x73ab8f` | **CAST** | `(unique, 0x100003b1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x73ab91` | **PTRSUB** | `(unique, 0x10000324, 4)` | `(const, 0x0, 4), (const, 0xb6f32c, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x73ab91` | **INT_MULT** | `(unique, 0x10000368, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 72 | `0x73ab91` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000324, 4), (unique, 0x10000368, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x73ab9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000033c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x73ab9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003b5, 4)` | Load value from memory address |
| 75 | `0x73ab9b` | **PTRSUB** | `(unique, 0x1000033c, 4)` | `(const, 0x0, 4), (const, 0xb6f33c, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x73ab9b` | **CAST** | `(unique, 0x100003b5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x73ab9e` | **FLOAT_ADD** | `(unique, 0x100000e3, 4)` | `(unique, 0x100000ef, 4), (unique, 0x100000d7, 4)` | Floating-point addition |
| | | | | | |
| 78 | `0x73aba0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000340, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 79 | `0x73aba0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003b9, 4)` | Load value from memory address |
| 80 | `0x73aba0` | **PTRSUB** | `(unique, 0x10000340, 4)` | `(const, 0x0, 4), (const, 0xb6f340, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x73aba0` | **CAST** | `(unique, 0x100003b9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x73abad` | **LOAD** | `(unique, 0x100003bd, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x73abad` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x73abb9` | **LOAD** | `(unique, 0x100003c1, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x73abb9` | **PTRSUB** | `(unique, 0x1000032c, 4)` | `(const, 0x0, 4), (const, 0xb6f330, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x73abb9` | **INT_MULT** | `(unique, 0x10000370, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 87 | `0x73abb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000032c, 4), (unique, 0x10000370, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 88 | `0x73abb9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x73abbc` | **LOAD** | `(unique, 0x100003c5, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x73abbc` | **PTRSUB** | `(unique, 0x10000334, 4)` | `(const, 0x0, 4), (const, 0xb6f334, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x73abbc` | **INT_MULT** | `(unique, 0x10000378, 4)` | `(register, 0x0, 4), (const, 0x8e, 4)` | Integer multiplication |
| 92 | `0x73abbc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000334, 4), (unique, 0x10000378, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 93 | `0x73abbc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x73abc4` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f7f3b64, 4), (unique, 0x100000e3, 4)` | Floating-point less-than |
| | | | | | |
| 95 | `0x73abcf` | **CBRANCH** | `` | `(ram, 0x73abe1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x73abd7` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0x8d4b60, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 97 | `0x73abd8` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 98 | `0x73abe1` | **MULTIEQUAL** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x73abe5` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 100 | `0x73abe5` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x73abe5` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x73abe5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x73abe5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x17200, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x73abe5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x17200, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x73abe5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x17200, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x73abe5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x73abe5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x73abe5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x73abee` | **FLOAT_MULT** | `(unique, 0x10000117, 4)` | `(unique, 0x17200, 4), (const, 0x41800000, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x73ac0a` | **FLOAT_MULT** | `(unique, 0x1000012b, 4)` | `(unique, 0x17200, 4), (const, 0x41800000, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x73ac1f` | **FLOAT_MULT** | `(unique, 0x10000137, 4)` | `(unique, 0x17200, 4), (const, 0x41800000, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x73ac43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 113 | `0x73ac4b` | **CALL** | `` | `(ram, 0x736010, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 114 | `0x73ac4b` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x73ac4b` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x73ac4b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x73ac4b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x73ac4b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x73ac4b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x73ac4b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x73ac4b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x73ac4b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x73ac50` | **INT_ADD** | `(unique, 0x100003c9, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 124 | `0x73ac50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 125 | `0x73ac50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x73ac59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x73ac5b` | **CBRANCH** | `` | `(ram, 0x73ac66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x73ac5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x73ac60` | **CBRANCH** | `` | `(ram, 0x73acea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x73ac68` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 131 | `0x73ac68` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x73ac68` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x73ac68` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x73ac68` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x73ac68` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x73ac68` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x73ac68` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x73ac68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x73ac68` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x73ac6d` | **INT_ADD** | `(unique, 0x100003cd, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 141 | `0x73ac6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x73ac6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x73ac73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x73ac75` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 145 | `0x73ac78` | **CBRANCH** | `` | `(ram, 0x73ac7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x73ac7a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 147 | `0x73ac7d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x73ac7f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 149 | `0x73ac7f` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x73ac7f` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x73ac7f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x73ac7f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x73ac7f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x73ac7f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x73ac7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x73ac7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x73ac7f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x73ac84` | **INT_ADD** | `(unique, 0x100003d1, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 159 | `0x73ac84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x73ac84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x73ac8a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 162 | `0x73ac8c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 163 | `0x73ac8f` | **CBRANCH** | `` | `(ram, 0x73ac94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x73ac91` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 165 | `0x73ac94` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x73ac96` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 167 | `0x73ac96` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x73ac96` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x73ac96` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x73ac96` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x73ac96` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x73ac96` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x73ac96` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x73ac96` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x73ac96` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x73ac9b` | **INT_ADD** | `(unique, 0x100003d5, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 177 | `0x73ac9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x73ac9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x73aca1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x73aca3` | **CBRANCH** | `` | `(ram, 0x73acaa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x73aca5` | **INT_ADD** | `(unique, 0x100003dd, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 182 | `0x73aca5` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100003dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x73aca8` | **BRANCH** | `` | `(ram, 0x73acad, 1)` | Unconditional jump to target address |
| | | | | | |
| 184 | `0x73acaa` | **INT_ADD** | `(unique, 0x100003d9, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 185 | `0x73acaa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x73acad` | **INT_ADD** | `(unique, 0x100003e1, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 187 | `0x73acad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x73acad` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x73acad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x73acb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 191 | `0x73acb2` | **INT_ADD** | `(unique, 0x100003e5, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 192 | `0x73acb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 193 | `0x73acb2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x73acb9` | **INT_ADD** | `(unique, 0x100003e9, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 195 | `0x73acb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x73acb9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x73acbe` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x73acc3` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0xf0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x73acc9` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x17200, 4), (const, 0xf0, 4...` | Direct function call |
| 200 | `0x73acc9` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x73acc9` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x73acc9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x73acc9` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x73acc9` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x73acc9` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x17200, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x73acc9` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x17200, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x73acc9` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x17200, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x73acc9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x73acc9` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x73acc9` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x73acc9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x73acc9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x73acc9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x73acd3` | **CALL** | `` | `(ram, 0x53f9a0, 8), (stack, 0xffffffffffffff34, 4), (stac...` | Direct function call |
| 215 | `0x73acd3` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x73acd3` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x73acd3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x73acd3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x73acd3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x73acd3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x73acd3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x73acd3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x73acd3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x73ace2` | **CALL** | `` | `(ram, 0x50a970, 8), (unique, 0x10000318, 4), (const, 0x3e...` | Direct function call |
| 225 | `0x73ace2` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x73ace2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x73ace2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x73ace2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x73ace2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x73ace2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x73ace2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x73ace2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x73ace2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x73ace2` | **PTRSUB** | `(unique, 0x10000318, 4)` | `(const, 0x0, 4), (const, 0xb6f028, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 235 | `0x73acea` | **INT_ADD** | `(unique, 0x100003ed, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 236 | `0x73acea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x73acea` | **MULTIEQUAL** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (ram, 0x8d4b60, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x73acea` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x73acea` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x73acea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x73acea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x73acea` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x73acea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x73acea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x73acea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x73acea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x73aced` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 248 | `0x73acef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 249 | `0x73acf1` | **CBRANCH** | `` | `(ram, 0x73acf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 250 | `0x73acf1` | **COPY** | `(unique, 0x100003a1, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x73acf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 252 | `0x73acf8` | **CBRANCH** | `` | `(ram, 0x73ad10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x73acfa` | **INT_ADD** | `(unique, 0x100003f1, 4)` | `(stack, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 254 | `0x73acfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 255 | `0x73acfa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x73ad00` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 257 | `0x73ad02` | **CBRANCH** | `` | `(ram, 0x73ad10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 258 | `0x73ad02` | **COPY** | `(unique, 0x1000039d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x73ad05` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x1000039d, 4), (unique, 0x100003a1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 260 | `0x73ad08` | **CALL** | `` | `(ram, 0x532010, 8), (const, 0x1, 4), (stack, 0x4, 4), (st...` | Direct function call |
| 261 | `0x73ad08` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x73ad08` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x73ad08` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x73ad08` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x73ad08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x73ad08` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x73ad08` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x73ad08` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x73ad08` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x73ad10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 271 | `0x73ad10` | **MULTIEQUAL** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (ram, 0x8d4b60, 4), (ram, 0x8d4b60, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x73ad10` | **MULTIEQUAL** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (ram, 0xb6f081, 1), (ram, 0xb6f081, 1)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x73ad10` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x73ad10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x73ad10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x73ad10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x73ad10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x73ad10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x73ad10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x73ad13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x17, 4)` | Integer equality comparison (==) |
| | | | | | |
| 281 | `0x73ad16` | **CBRANCH** | `` | `(ram, 0x73ad21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 282 | `0x73ad16` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000391, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 283 | `0x73ad16` | **INT_RIGHT** | `(unique, 0x10000391, 4)` | `(unique, 0x100003f5, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 284 | `0x73ad16` | **CAST** | `(unique, 0x100003f5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x73ad18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| | | | | | |
| 286 | `0x73ad1b` | **CBRANCH** | `` | `(ram, 0x73ad21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x73ad1d` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x100001b1, 4), (const, 0x8, 4)` | Left bit shift |
| 288 | `0x73ad1d` | **INT_ZEXT** | `(unique, 0x100001b1, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 289 | `0x73ad1f` | **BRANCH** | `` | `(ram, 0x73ad23, 1)` | Unconditional jump to target address |
| | | | | | |
| 290 | `0x73ad21` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 291 | `0x73ad23` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 292 | `0x73ad28` | **FLOAT_MULT** | `(unique, 0x100001b9, 4)` | `(unique, 0x10000137, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| | | | | | |
| 293 | `0x73ad37` | **FLOAT_MULT** | `(unique, 0x100001f5, 4)` | `(unique, 0x1000012b, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| | | | | | |
| 294 | `0x73ad48` | **FLOAT_MULT** | `(unique, 0x10000205, 4)` | `(unique, 0x10000117, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| | | | | | |
| 295 | `0x73ad52` | **FLOAT_ADD** | `(unique, 0x100001cd, 4)` | `(unique, 0x100001b9, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point addition |
| | | | | | |
| 296 | `0x73ad5a` | **FLOAT_ADD** | `(unique, 0x10000211, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x100001f5, 4)` | Floating-point addition |
| | | | | | |
| 297 | `0x73ad62` | **FLOAT_ADD** | `(unique, 0x10000225, 4)` | `(unique, 0x10000205, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point addition |
| | | | | | |
| 298 | `0x73ada4` | **CALL** | `` | `(ram, 0x4ac610, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| 299 | `0x73ada4` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x73ada4` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x73ada4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x73ada4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x73ada4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x73ada4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x73ada4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x100001f5, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x73ada4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000225, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x73ada4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000211, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x73ada4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100001cd, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x73ada4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x73ada4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x73ada4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x420, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 312 | `0x73ada9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 313 | `0x73adad` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x73adb0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x73adbb` | **CALL** | `` | `(ram, 0x4aba50, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 316 | `0x73adbb` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x73adbb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x73adbb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x73adbb` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x7600, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x73adbb` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x73adbb` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x73adbb` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x73adbb` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x73adbb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x73adbb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x73adbb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x73adbb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x73adbb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x73adbb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x73adbb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x73adc2` | **CALL** | `` | `(ram, 0x4ab420, 8), (stack, 0xffffffffffffff40, 4), (stac...` | Direct function call |
| 332 | `0x73adc2` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x73adc2` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x73adc2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x73adc2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x73adc2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x73adc2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x73adc2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x73adc2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x73adc2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x73adc2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x73adc2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x73adc2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x73adc2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 345 | `0x73adcb` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 346 | `0x73adcb` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x73adcb` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x73adcb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x73adcb` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x73adcb` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x73adcb` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x73adcb` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x73adcb` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x73adcb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x73adcb` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x73adcb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x73adcb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x73adcb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 359 | `0x73add0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 360 | `0x73add3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x17, 4)` | Integer equality comparison (==) |
| | | | | | |
| 361 | `0x73add6` | **CBRANCH** | `` | `(ram, 0x73ade1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 362 | `0x73add6` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000395, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 363 | `0x73add6` | **INT_RIGHT** | `(unique, 0x10000395, 4)` | `(unique, 0x100003f9, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 364 | `0x73add6` | **CAST** | `(unique, 0x100003f9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x73add8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| | | | | | |
| 366 | `0x73addb` | **CBRANCH** | `` | `(ram, 0x73ade1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x73addd` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000251, 4), (const, 0x8, 4)` | Left bit shift |
| 368 | `0x73addd` | **INT_ZEXT** | `(unique, 0x10000251, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 369 | `0x73addf` | **BRANCH** | `` | `(ram, 0x73ade3, 1)` | Unconditional jump to target address |
| | | | | | |
| 370 | `0x73ade1` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 371 | `0x73ade3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 372 | `0x73ade8` | **FLOAT_MULT** | `(unique, 0x10000259, 4)` | `(unique, 0x10000137, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| | | | | | |
| 373 | `0x73adee` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 374 | `0x73adf7` | **FLOAT_MULT** | `(unique, 0x10000291, 4)` | `(unique, 0x1000012b, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| | | | | | |
| 375 | `0x73adfd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 376 | `0x73ae0f` | **FLOAT_MULT** | `(unique, 0x100002a9, 4)` | `(unique, 0x10000117, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| | | | | | |
| 377 | `0x73ae19` | **FLOAT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x10000259, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point addition |
| | | | | | |
| 378 | `0x73ae21` | **FLOAT_ADD** | `(unique, 0x100002b5, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x10000291, 4)` | Floating-point addition |
| | | | | | |
| 379 | `0x73ae29` | **FLOAT_ADD** | `(unique, 0x100002c9, 4)` | `(unique, 0x100002a9, 4), (stack, 0xffffffffffffff64, 4)` | Floating-point addition |
| | | | | | |
| 380 | `0x73ae39` | **CALL** | `` | `(ram, 0x4b1fd0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 381 | `0x73ae39` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x73ae39` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x73ae39` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x73ae39` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x73ae39` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x73ae39` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x73ae39` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000291, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x73ae39` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x73ae39` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x73ae39` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x73ae39` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100002c9, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x73ae39` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100002b5, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x73ae39` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000026d, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x73ae39` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x73ae39` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x73ae39` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 397 | `0x73ae3e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 398 | `0x73ae42` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 399 | `0x73ae45` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 400 | `0x73ae45` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 401 | `0x73ae4d` | **CALL** | `` | `(ram, 0x4aba50, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 402 | `0x73ae4d` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x73ae4d` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x73ae4d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x73ae4d` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x7600, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x73ae4d` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x73ae4d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x73ae4d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x73ae4d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x73ae4d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x73ae4d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x73ae4d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x73ae4d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x73ae4d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x73ae4d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x73ae4d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x73ae4d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x73ae4d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x73ae4d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x73ae4d` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 421 | `0x73ae54` | **CALL** | `` | `(ram, 0x4ab420, 8), (stack, 0xffffffffffffff40, 4), (stac...` | Direct function call |
| 422 | `0x73ae54` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x73ae54` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x73ae54` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x73ae54` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x73ae54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x73ae54` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x73ae54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x73ae54` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x73ae54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x73ae54` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x73ae54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x73ae54` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x73ae54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x73ae54` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x73ae54` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x73ae54` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x73ae54` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 439 | `0x73ae61` | **CALL** | `` | `(ram, 0x602590, 8), (const, 0x16, 4), (stack, 0x4, 4)` | Direct function call |
| 440 | `0x73ae61` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x73ae61` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x73ae61` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x73ae61` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x73ae61` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x73ae61` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x73ae61` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x73ae61` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x73ae61` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x73ae61` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x73ae61` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x73ae61` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x73ae61` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x73ae61` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x73ae61` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x73ae61` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x73ae61` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 457 | `0x73ae6a` | **INT_LEFT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000314, 4), (const, 0x8, 4)` | Left bit shift |
| 458 | `0x73ae6a` | **INT_ZEXT** | `(unique, 0x10000314, 4)` | `(stack, 0xfffffffffffffffd, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 459 | `0x73ae72` | **CALL** | `` | `(ram, 0x4b2070, 8)` | Direct function call |
| 460 | `0x73ae72` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x73ae72` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x73ae72` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x73ae72` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x73ae72` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x73ae72` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x73ae72` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x73ae72` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x73ae72` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x73ae72` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x73ae72` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x73ae72` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x73ae72` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x73ae72` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x73ae72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x73ae72` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 476 | `0x73ae7b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 477 | `0x73ae86` | **CALL** | `` | `(ram, 0x4ac720, 8)` | Direct function call |
| 478 | `0x73ae86` | **INDIRECT** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x73ae86` | **INDIRECT** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x73ae86` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x73ae86` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x73ae86` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x73ae86` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x73ae86` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x73ae86` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x73ae86` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x73ae86` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x73ae86` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x73ae86` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x73ae86` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x73ae86` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x73ae86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x73ae86` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 494 | `0x73ae8d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 495 | `0x73ae8d` | **COPY** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4)` | Direct copy/assignment of a value |
| 496 | `0x73ae8d` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 497 | `0x73ae8d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 498 | `0x73ae97` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 499 | `0x73aea5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 500 | `0x73aea5` | **COPY** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4)` | Direct copy/assignment of a value |
| 501 | `0x73aea5` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 502 | `0x73aea5` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 503 | `0x73aea5` | **COPY** | `(ram, 0x8d4b60, 4)` | `(ram, 0x8d4b60, 4)` | Direct copy/assignment of a value |
| 504 | `0x73aea5` | **COPY** | `(ram, 0xb6f081, 1)` | `(ram, 0xb6f081, 1)` | Direct copy/assignment of a value |
| 505 | `0x73aea5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 506 | `0x73aea5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_MULT** | Floating-point multiplication |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LEFT** | Left bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |