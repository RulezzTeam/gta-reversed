# P-code Listing: `FUN_00414d70`

> **Function:** `FUN_00414d70` | **Entry:** `0x414d70` | **Total ops:** 396

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x414d70` | **COPY** | `(unique, 0x100006e4, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x414d79` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000790, 4)` | Load value from memory address |
| 2 | `0x414d79` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100006d8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x414d79` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 4 | `0x414d79` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x414d79` | **INT_RIGHT** | `(unique, 0x100006d8, 4)` | `(unique, 0x10000794, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x414d79` | **CAST** | `(unique, 0x10000790, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 7 | `0x414d79` | **CAST** | `(unique, 0x10000794, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x414d7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x414d80` | **CBRANCH** | `` | `(ram, 0x41518e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x414d86` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x414d86` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x414d8d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 13 | `0x414d8d` | **FLOAT_SUB** | `(unique, 0x1000001f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 14 | `0x414d91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x414d9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x414d9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x414d9e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x414d9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x414da1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x414da1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x414da4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x414da4` | **FLOAT_SUB** | `(unique, 0x1000002b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 23 | `0x414da4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x414dab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x414db1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x414db1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x414db8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x414db8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x414dbf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x414dbf` | **FLOAT_SUB** | `(unique, 0x10000037, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 31 | `0x414dbf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x414dc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x414dc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x414dc5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x414dd1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x414dd1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x414dd5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 38 | `0x414dd5` | **FLOAT_SUB** | `(unique, 0x10000043, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 39 | `0x414dd7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x414de4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x414de8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x414de8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x414dec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x414dec` | **FLOAT_SUB** | `(unique, 0x10000057, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 45 | `0x414dec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x414df3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x414df3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x414df6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x414df6` | **FLOAT_SUB** | `(unique, 0x10000067, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 50 | `0x414df6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x414dfd` | **CALL** | `(unique, 0x10000798, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 52 | `0x414dfd` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000001f, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x414dfd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000002b, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x414dfd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000037, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x414dfd` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000043, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x414dfd` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000057, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x414dfd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000067, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x414dfd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x414dfd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x414dfd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x414dfd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x414dfd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x414dfd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x414dfd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000798, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x414e02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x414e08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x414e08` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x414e0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x414e0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x414e1d` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 71 | `0x414e1d` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x414e1d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x414e1d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x414e1d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x414e1d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x414e1d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x414e1d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x414e1d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x414e1d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x414e1d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x414e1d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x414e1d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x414e1d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x414e26` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x414e26` | **FLOAT_MULT** | `(unique, 0x1000007b, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 86 | `0x414e26` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x414e2d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x414e2d` | **FLOAT_MULT** | `(unique, 0x100000a3, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 89 | `0x414e2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x414e30` | **FLOAT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x100000a3, 4), (unique, 0x1000007b, 4)` | Floating-point addition |
| | | | | | |
| 91 | `0x414e36` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 92 | `0x414e36` | **FLOAT_MULT** | `(unique, 0x10000097, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x414e38` | **FLOAT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x10000097, 4), (unique, 0x10000083, 4)` | Floating-point addition |
| | | | | | |
| 94 | `0x414e42` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 95 | `0x414e51` | **CBRANCH** | `` | `(ram, 0x414e55, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x414e51` | **COPY** | `(unique, 0x100006fc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x414e53` | **FLOAT_NEG** | `(unique, 0x100000c3, 4)` | `(unique, 0x17200, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 98 | `0x414e55` | **MULTIEQUAL** | `(unique, 0x100000bf, 4)` | `(unique, 0x100006fc, 4), (unique, 0x100000c3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x414e59` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 100 | `0x414e68` | **CBRANCH** | `` | `(ram, 0x414e6c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 101 | `0x414e68` | **COPY** | `(unique, 0x10000700, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x414e6a` | **FLOAT_NEG** | `(unique, 0x100000e3, 4)` | `(unique, 0x17200, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 103 | `0x414e6c` | **MULTIEQUAL** | `(unique, 0x100000df, 4)` | `(unique, 0x10000700, 4), (unique, 0x100000e3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x414e74` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bf, 4), (unique, 0x100000df, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 105 | `0x414e77` | **CBRANCH** | `` | `(ram, 0x414ecd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x414e7d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 107 | `0x414e8c` | **CBRANCH** | `` | `(ram, 0x414e90, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 108 | `0x414e8c` | **COPY** | `(unique, 0x10000704, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x414e8e` | **FLOAT_NEG** | `(unique, 0x1000010b, 4)` | `(unique, 0x17200, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 110 | `0x414e90` | **MULTIEQUAL** | `(unique, 0x10000107, 4)` | `(unique, 0x10000704, 4), (unique, 0x1000010b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x414e94` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 112 | `0x414ea3` | **CBRANCH** | `` | `(ram, 0x414ea7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 113 | `0x414ea3` | **COPY** | `(unique, 0x10000708, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x414ea5` | **FLOAT_NEG** | `(unique, 0x1000012b, 4)` | `(unique, 0x17200, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 115 | `0x414ea7` | **MULTIEQUAL** | `(unique, 0x10000127, 4)` | `(unique, 0x10000708, 4), (unique, 0x1000012b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x414eaf` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000107, 4), (unique, 0x10000127, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 117 | `0x414eb2` | **CBRANCH** | `` | `(ram, 0x414ecd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x414ec0` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 119 | `0x414ec3` | **CBRANCH** | `` | `(ram, 0x414ec9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x414ec5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x414ec7` | **BRANCH** | `` | `(ram, 0x414f36, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x414ec9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x414ecb` | **BRANCH** | `` | `(ram, 0x414f36, 1)` | Unconditional jump to target address |
| | | | | | |
| 124 | `0x414ed1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 125 | `0x414ee0` | **CBRANCH** | `` | `(ram, 0x414ee4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 126 | `0x414ee0` | **COPY** | `(unique, 0x1000070c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x414ee2` | **FLOAT_NEG** | `(unique, 0x10000167, 4)` | `(unique, 0x17200, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 128 | `0x414ee4` | **MULTIEQUAL** | `(unique, 0x10000163, 4)` | `(unique, 0x1000070c, 4), (unique, 0x10000167, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x414ee8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 130 | `0x414ef7` | **CBRANCH** | `` | `(ram, 0x414efb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 131 | `0x414ef7` | **COPY** | `(unique, 0x10000710, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x414ef9` | **FLOAT_NEG** | `(unique, 0x10000187, 4)` | `(unique, 0x17200, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 133 | `0x414efb` | **MULTIEQUAL** | `(unique, 0x10000183, 4)` | `(unique, 0x10000710, 4), (unique, 0x10000187, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x414f03` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000163, 4), (unique, 0x10000183, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 135 | `0x414f06` | **CBRANCH** | `` | `(ram, 0x414f21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x414f14` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 137 | `0x414f17` | **CBRANCH** | `` | `(ram, 0x414f1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x414f19` | **COPY** | `(register, 0x4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x414f1b` | **BRANCH** | `` | `(ram, 0x414f36, 1)` | Unconditional jump to target address |
| | | | | | |
| 140 | `0x414f1d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x414f1f` | **BRANCH** | `` | `(ram, 0x414f36, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x414f25` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x414f2f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 144 | `0x414f32` | **CBRANCH** | `` | `(ram, 0x414f36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x414f34` | **COPY** | `(register, 0x4, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x414f36` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x414f3a` | **FLOAT_MULT** | `(unique, 0x100001c3, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x414f42` | **FLOAT_MULT** | `(unique, 0x100003a3, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 149 | `0x414f4e` | **FLOAT_MULT** | `(unique, 0x100003af, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x414f5a` | **FLOAT_MULT** | `(unique, 0x10000367, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 151 | `0x414f62` | **FLOAT_MULT** | `(unique, 0x10000373, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 152 | `0x414f66` | **FLOAT_ADD** | `(unique, 0x1000035f, 4)` | `(unique, 0x10000373, 4), (unique, 0x10000367, 4)` | Floating-point addition |
| | | | | | |
| 153 | `0x414f6c` | **FLOAT_MULT** | `(unique, 0x1000037f, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 154 | `0x414f70` | **FLOAT_ADD** | `(unique, 0x10000353, 4)` | `(unique, 0x1000037f, 4), (unique, 0x1000035f, 4)` | Floating-point addition |
| | | | | | |
| 155 | `0x414f72` | **FLOAT_SUB** | `(unique, 0x10000347, 4)` | `(unique, 0x10000353, 4), (unique, 0x1000008f, 4)` | Floating-point subtraction |
| | | | | | |
| 156 | `0x414f7a` | **FLOAT_ADD** | `(unique, 0x1000038f, 4)` | `(unique, 0x100003af, 4), (unique, 0x100003a3, 4)` | Floating-point addition |
| | | | | | |
| 157 | `0x414f7e` | **FLOAT_ADD** | `(unique, 0x100001ef, 4)` | `(unique, 0x1000038f, 4), (unique, 0x100001c3, 4)` | Floating-point addition |
| | | | | | |
| 158 | `0x414f80` | **FLOAT_SUB** | `(unique, 0x10000333, 4)` | `(unique, 0x100001ef, 4), (unique, 0x1000008f, 4)` | Floating-point subtraction |
| | | | | | |
| 159 | `0x414f84` | **FLOAT_MULT** | `(unique, 0x10000337, 4)` | `(unique, 0x10000333, 4), (unique, 0x10000347, 4)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x414f86` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000337, 4)` | Test whether floating-point value is NaN |
| 161 | `0x414f86` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000337, 4), (const, 0x0, 4)` | Floating-point less-than |
| 162 | `0x414f86` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000337, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 163 | `0x414f86` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 164 | `0x414f86` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 165 | `0x414f86` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 166 | `0x414f86` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 167 | `0x414f86` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 168 | `0x414f86` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 169 | `0x414f86` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 170 | `0x414f86` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 171 | `0x414f8c` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 172 | `0x414f8e` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x414f91` | **CBRANCH** | `` | `(ram, 0x415189, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x414fa1` | **FLOAT_SUB** | `(unique, 0x10000313, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffe...` | Floating-point subtraction |
| | | | | | |
| 175 | `0x414fa9` | **FLOAT_SUB** | `(unique, 0x100002bf, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xffffffffffffffe...` | Floating-point subtraction |
| | | | | | |
| 176 | `0x414fb1` | **FLOAT_SUB** | `(unique, 0x100003bf, 4)` | `(stack, 0x8, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point subtraction |
| | | | | | |
| 177 | `0x414fbd` | **FLOAT_SUB** | `(unique, 0x10000327, 4)` | `(unique, 0x1000008f, 4), (unique, 0x100003af, 4)` | Floating-point subtraction |
| | | | | | |
| 178 | `0x414fc1` | **FLOAT_SUB** | `(unique, 0x1000031f, 4)` | `(unique, 0x10000327, 4), (unique, 0x100003a3, 4)` | Floating-point subtraction |
| | | | | | |
| 179 | `0x414fc5` | **FLOAT_SUB** | `(unique, 0x1000020f, 4)` | `(unique, 0x1000031f, 4), (unique, 0x100001c3, 4)` | Floating-point subtraction |
| | | | | | |
| 180 | `0x414fcb` | **FLOAT_MULT** | `(unique, 0x10000247, 4)` | `(unique, 0x100003bf, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 181 | `0x414fd1` | **FLOAT_MULT** | `(unique, 0x10000253, 4)` | `(unique, 0x100002bf, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 182 | `0x414fd5` | **FLOAT_ADD** | `(unique, 0x1000023f, 4)` | `(unique, 0x10000253, 4), (unique, 0x10000247, 4)` | Floating-point addition |
| | | | | | |
| 183 | `0x414fd9` | **FLOAT_MULT** | `(unique, 0x100002cb, 4)` | `(unique, 0x10000313, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 184 | `0x414fdd` | **FLOAT_ADD** | `(unique, 0x10000233, 4)` | `(unique, 0x100002cb, 4), (unique, 0x1000023f, 4)` | Floating-point addition |
| | | | | | |
| 185 | `0x414fdf` | **FLOAT_DIV** | `(unique, 0x10000227, 4)` | `(unique, 0x1000020f, 4), (unique, 0x10000233, 4)` | Floating-point division |
| | | | | | |
| 186 | `0x414fe7` | **FLOAT_MULT** | `(unique, 0x100002f3, 4)` | `(unique, 0x10000313, 4), (unique, 0x10000227, 4)` | Floating-point multiplication |
| | | | | | |
| 187 | `0x414fef` | **FLOAT_MULT** | `(unique, 0x1000028b, 4)` | `(unique, 0x100002bf, 4), (unique, 0x10000227, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x414ff9` | **FLOAT_MULT** | `(unique, 0x100003cb, 4)` | `(unique, 0x100003bf, 4), (unique, 0x10000227, 4)` | Floating-point multiplication |
| | | | | | |
| 189 | `0x415001` | **FLOAT_ADD** | `(unique, 0x100003f3, 4)` | `(unique, 0x100002f3, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point addition |
| | | | | | |
| 190 | `0x41500b` | **FLOAT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x1000028b, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point addition |
| | | | | | |
| 191 | `0x415013` | **FLOAT_ADD** | `(unique, 0x100003e3, 4)` | `(unique, 0x100003cb, 4), (stack, 0xffffffffffffffe8, 4)` | Floating-point addition |
| | | | | | |
| 192 | `0x415021` | **BRANCHIND** | `` | `(register, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| 193 | `0x415021` | **COPY** | `(unique, 0x10000728, 4)` | `(unique, 0x10000227, 4)` | Direct copy/assignment of a value |
| 194 | `0x415021` | **COPY** | `(unique, 0x10000748, 4)` | `(unique, 0x10000227, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x415028` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x415028` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x41502b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x41502b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x41502e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x41502e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x415031` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x415031` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x415034` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x415034` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x41503b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x41503b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x41505a` | **BRANCH** | `` | `(ram, 0x415158, 1)` | Unconditional jump to target address |
| 208 | `0x41505a` | **COPY** | `(unique, 0x100006f8, 4)` | `(unique, 0x100003e3, 4)` | Direct copy/assignment of a value |
| 209 | `0x41505a` | **COPY** | `(unique, 0x10000724, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 210 | `0x41505a` | **COPY** | `(unique, 0x10000744, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 211 | `0x41505a` | **COPY** | `(unique, 0x10000760, 4)` | `(unique, 0x100003e3, 4)` | Direct copy/assignment of a value |
| 212 | `0x41505a` | **COPY** | `(unique, 0x10000774, 4)` | `(unique, 0x100002a7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x41505f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x41505f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x415062` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 216 | `0x415062` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x415065` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x415065` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x415068` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x415068` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x41506b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x41506b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x415072` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x415072` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x415091` | **BRANCH** | `` | `(ram, 0x415158, 1)` | Unconditional jump to target address |
| 226 | `0x415091` | **COPY** | `(unique, 0x100006f4, 4)` | `(unique, 0x100003e3, 4)` | Direct copy/assignment of a value |
| 227 | `0x415091` | **COPY** | `(unique, 0x10000720, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 228 | `0x415091` | **COPY** | `(unique, 0x10000740, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 229 | `0x415091` | **COPY** | `(unique, 0x1000075c, 4)` | `(unique, 0x100003e3, 4)` | Direct copy/assignment of a value |
| 230 | `0x415091` | **COPY** | `(unique, 0x10000770, 4)` | `(unique, 0x100002a7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 231 | `0x415096` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x415096` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x415099` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x415099` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x41509c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x41509c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x41509f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 238 | `0x4150a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x4150a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x4150a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x4150a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x4150c7` | **BRANCH** | `` | `(ram, 0x415158, 1)` | Unconditional jump to target address |
| 243 | `0x4150c7` | **COPY** | `(unique, 0x100006f0, 4)` | `(unique, 0x100003f3, 4)` | Direct copy/assignment of a value |
| 244 | `0x4150c7` | **COPY** | `(unique, 0x1000071c, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 245 | `0x4150c7` | **COPY** | `(unique, 0x1000073c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 246 | `0x4150c7` | **COPY** | `(unique, 0x10000758, 4)` | `(unique, 0x100003f3, 4)` | Direct copy/assignment of a value |
| 247 | `0x4150c7` | **COPY** | `(unique, 0x1000076c, 4)` | `(unique, 0x100003e3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x4150cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x4150cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x4150cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x4150cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x4150d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x4150d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x4150d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 255 | `0x4150d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x4150d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x4150de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x4150de` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x4150fd` | **BRANCH** | `` | `(ram, 0x415158, 1)` | Unconditional jump to target address |
| 260 | `0x4150fd` | **COPY** | `(unique, 0x100006ec, 4)` | `(unique, 0x100003f3, 4)` | Direct copy/assignment of a value |
| 261 | `0x4150fd` | **COPY** | `(unique, 0x10000718, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 262 | `0x4150fd` | **COPY** | `(unique, 0x10000738, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 263 | `0x4150fd` | **COPY** | `(unique, 0x10000754, 4)` | `(unique, 0x100003f3, 4)` | Direct copy/assignment of a value |
| 264 | `0x4150fd` | **COPY** | `(unique, 0x10000768, 4)` | `(unique, 0x100003e3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x4150ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 266 | `0x4150ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x415102` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x415102` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x415105` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x415105` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x41510c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x41510c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x41511b` | **BRANCH** | `` | `(ram, 0x415139, 1)` | Unconditional jump to target address |
| 274 | `0x41511b` | **COPY** | `(unique, 0x10000730, 4)` | `(unique, 0x100007a0, 4)` | Direct copy/assignment of a value |
| 275 | `0x41511b` | **CAST** | `(unique, 0x100007a0, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x41511d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x41511d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x415120` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x415120` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 280 | `0x415123` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x415123` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x41512a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x41512a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x415135` | **COPY** | `(unique, 0x1000072c, 4)` | `(unique, 0x1000079c, 4)` | Direct copy/assignment of a value |
| 285 | `0x415135` | **CAST** | `(unique, 0x1000079c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x415139` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0x1000072c, 4), (unique, 0x10000730, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x415139` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x415139` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x415139` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 290 | `0x41513d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100006e4, 4)` | Load value from memory address |
| | | | | | |
| 291 | `0x415143` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x415143` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006e4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x41514e` | **BRANCH** | `` | `(ram, 0x415158, 1)` | Unconditional jump to target address |
| 294 | `0x41514e` | **COPY** | `(unique, 0x100006e8, 4)` | `(unique, 0x100002a7, 4)` | Direct copy/assignment of a value |
| 295 | `0x41514e` | **COPY** | `(unique, 0x10000714, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 296 | `0x41514e` | **COPY** | `(unique, 0x10000734, 4)` | `(unique, 0x100007a4, 4)` | Direct copy/assignment of a value |
| 297 | `0x41514e` | **COPY** | `(unique, 0x10000750, 4)` | `(unique, 0x100002a7, 4)` | Direct copy/assignment of a value |
| 298 | `0x41514e` | **COPY** | `(unique, 0x10000764, 4)` | `(unique, 0x100003f3, 4)` | Direct copy/assignment of a value |
| 299 | `0x41514e` | **CAST** | `(unique, 0x100007a4, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x415158` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100006e8, 4), (unique, 0x100006ec, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x415158` | **MULTIEQUAL** | `(unique, 0x10000403, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (unique, 0xa900...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x415158` | **MULTIEQUAL** | `(unique, 0x100004ab, 4)` | `(unique, 0x10000714, 4), (unique, 0x10000718, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x415158` | **MULTIEQUAL** | `(unique, 0x1000074c, 4)` | `(unique, 0x10000734, 4), (unique, 0x10000738, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x415158` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x415158` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000750, 4), (unique, 0x10000754, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x415158` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x415158` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000764, 4), (unique, 0x10000768, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x415158` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x415158` | **COPY** | `(stack, 0x10, 4)` | `(unique, 0x100007a8, 4)` | Direct copy/assignment of a value |
| 310 | `0x415158` | **CAST** | `(unique, 0x100007a8, 4)` | `(unique, 0x1000074c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x41515c` | **FLOAT_SUB** | `(unique, 0x10000487, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x100004ab, 4)` | Floating-point subtraction |
| | | | | | |
| 312 | `0x415162` | **FLOAT_SUB** | `(unique, 0x1000040f, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x10000403, 4)` | Floating-point subtraction |
| | | | | | |
| 313 | `0x415168` | **FLOAT_SUB** | `(unique, 0x10000417, 4)` | `(unique, 0x100007ac, 4), (unique, 0x10000403, 4)` | Floating-point subtraction |
| 314 | `0x415168` | **CAST** | `(unique, 0x100007ac, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x41516a` | **FLOAT_MULT** | `(unique, 0x1000046f, 4)` | `(unique, 0x10000417, 4), (unique, 0x10000487, 4)` | Floating-point multiplication |
| | | | | | |
| 316 | `0x415170` | **FLOAT_SUB** | `(unique, 0x100004cb, 4)` | `(stack, 0xffffffffffffff9c, 4), (unique, 0x100004ab, 4)` | Floating-point subtraction |
| | | | | | |
| 317 | `0x415172` | **FLOAT_MULT** | `(unique, 0x1000045b, 4)` | `(unique, 0x100004cb, 4), (unique, 0x1000040f, 4)` | Floating-point multiplication |
| | | | | | |
| 318 | `0x415174` | **FLOAT_SUB** | `(unique, 0x1000045f, 4)` | `(unique, 0x1000046f, 4), (unique, 0x1000045b, 4)` | Floating-point subtraction |
| | | | | | |
| 319 | `0x415176` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000045f, 4)` | Test whether floating-point value is NaN |
| 320 | `0x415176` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000045f, 4), (const, 0x0, 4)` | Floating-point less-than |
| 321 | `0x415176` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000045f, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 322 | `0x415176` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 323 | `0x415176` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 324 | `0x415176` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 325 | `0x415176` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 326 | `0x415176` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 327 | `0x415176` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 328 | `0x415176` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 329 | `0x415176` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 330 | `0x41517c` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100006dc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 331 | `0x41517c` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 332 | `0x41517c` | **INT_RIGHT** | `(unique, 0x100006dc, 4)` | `(unique, 0x100007b0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 333 | `0x41517c` | **CAST** | `(unique, 0x100007b0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x41517e` | **BOOL_NEGATE** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 335 | `0x415181` | **CBRANCH** | `` | `(ram, 0x415196, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x41518b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100007c0, 4), (const, 0x0, 1)` | Store value to memory address |
| 337 | `0x41518b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x41518b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100006e4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 339 | `0x41518b` | **CAST** | `(unique, 0x100007c0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x41518e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 341 | `0x41518f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 342 | `0x415195` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 343 | `0x41519a` | **FLOAT_SUB** | `(unique, 0x1000042b, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x10000403, 4)` | Floating-point subtraction |
| | | | | | |
| 344 | `0x41519c` | **FLOAT_MULT** | `(unique, 0x1000042f, 4)` | `(unique, 0x1000042b, 4), (unique, 0x10000487, 4)` | Floating-point multiplication |
| | | | | | |
| 345 | `0x4151a2` | **FLOAT_SUB** | `(unique, 0x100004d7, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x100004ab, 4)` | Floating-point subtraction |
| | | | | | |
| 346 | `0x4151a4` | **FLOAT_MULT** | `(unique, 0x10000443, 4)` | `(unique, 0x100004d7, 4), (unique, 0x1000040f, 4)` | Floating-point multiplication |
| | | | | | |
| 347 | `0x4151a6` | **FLOAT_SUB** | `(unique, 0x10000437, 4)` | `(unique, 0x1000042f, 4), (unique, 0x10000443, 4)` | Floating-point subtraction |
| | | | | | |
| 348 | `0x4151a8` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000437, 4)` | Test whether floating-point value is NaN |
| 349 | `0x4151a8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000437, 4), (const, 0x0, 4)` | Floating-point less-than |
| 350 | `0x4151a8` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000437, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 351 | `0x4151a8` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100005eb, 2), (const, 0x8, 4)` | Left bit shift |
| 352 | `0x4151a8` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 353 | `0x4151a8` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 354 | `0x4151a8` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 355 | `0x4151a8` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 356 | `0x4151a8` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 357 | `0x4151a8` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 358 | `0x4151a8` | **INT_ZEXT** | `(unique, 0x100005eb, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 359 | `0x4151b2` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 360 | `0x4151b6` | **INT_NOTEQUAL** | `(unique, 0x100005be, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 361 | `0x4151bb` | **CBRANCH** | `` | `(ram, 0x41518b, 1), (unique, 0x100005f4, 1)` | Conditional branch based on boolean condition |
| 362 | `0x4151bb` | **BOOL_OR** | `(unique, 0x100005f4, 1)` | `(unique, 0x52e00, 1), (unique, 0x100005be, 1)` | Boolean OR |
| | | | | | |
| 363 | `0x4151c1` | **FLOAT_SUB** | `(unique, 0x1000052b, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff9...` | Floating-point subtraction |
| | | | | | |
| 364 | `0x4151c9` | **FLOAT_SUB** | `(unique, 0x10000577, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x100007b4, 4)` | Floating-point subtraction |
| 365 | `0x4151c9` | **CAST** | `(unique, 0x100007b4, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x4151cd` | **FLOAT_MULT** | `(unique, 0x10000533, 4)` | `(unique, 0x10000577, 4), (unique, 0x1000052b, 4)` | Floating-point multiplication |
| | | | | | |
| 367 | `0x4151d3` | **FLOAT_SUB** | `(unique, 0x1000055f, 4)` | `(stack, 0xffffffffffffffa8, 4), (unique, 0x100007b8, 4)` | Floating-point subtraction |
| 368 | `0x4151d3` | **CAST** | `(unique, 0x100007b8, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x4151db` | **FLOAT_SUB** | `(unique, 0x1000056b, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffff9...` | Floating-point subtraction |
| | | | | | |
| 370 | `0x4151df` | **FLOAT_MULT** | `(unique, 0x10000557, 4)` | `(unique, 0x1000056b, 4), (unique, 0x1000055f, 4)` | Floating-point multiplication |
| | | | | | |
| 371 | `0x4151e1` | **FLOAT_SUB** | `(unique, 0x10000547, 4)` | `(unique, 0x10000533, 4), (unique, 0x10000557, 4)` | Floating-point subtraction |
| | | | | | |
| 372 | `0x4151e3` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000547, 4)` | Test whether floating-point value is NaN |
| 373 | `0x4151e3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000547, 4), (const, 0x0, 4)` | Floating-point less-than |
| 374 | `0x4151e3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000547, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 375 | `0x4151e3` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 376 | `0x4151e3` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 377 | `0x4151e3` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 378 | `0x4151e3` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 379 | `0x4151e3` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 380 | `0x4151e3` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 381 | `0x4151e3` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 382 | `0x4151e3` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 383 | `0x4151e9` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 384 | `0x4151ee` | **CBRANCH** | `` | `(ram, 0x41518b, 1), (unique, 0x100005f7, 1)` | Conditional branch based on boolean condition |
| 385 | `0x4151ee` | **BOOL_NEGATE** | `(unique, 0x100005f7, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 386 | `0x4151fc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x100003f3, 4)` | Store value to memory address |
| | | | | | |
| 387 | `0x415202` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 388 | `0x415202` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 389 | `0x415206` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 390 | `0x415206` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x415209` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100006e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 392 | `0x415209` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 393 | `0x415209` | **INT_RIGHT** | `(unique, 0x100006e0, 4)` | `(unique, 0x100007bc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 394 | `0x415209` | **CAST** | `(unique, 0x100007bc, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x41520f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **FLOAT_DIV** | Floating-point division |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_OR** | Boolean OR |