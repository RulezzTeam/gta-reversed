# P-code Listing: `FUN_00532db0`

> **Function:** `FUN_00532db0` | **Entry:** `0x532db0` | **Total ops:** 652

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059ad70` | `0x59ad70` | — | [method.md](../FUN_0059ad70_0x59ad70/method.md) | No |
| `FUN_0054ef40` | `0x54ef40` | — | [method.md](../FUN_0054ef40_0x54ef40/method.md) | No |
| `FUN_007f0910` | `0x7f0910` | — | [method.md](../FUN_007f0910_0x7f0910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x532dc6` | **FLOAT_ADD** | `(unique, 0x10000085, 4)` | `(ram, 0xc813e0, 4), (const, 0x3c23d70a, 4)` | Floating-point addition |
| | | | | | |
| 1 | `0x532ddd` | **FLOAT_ADD** | `(unique, 0x100000a1, 4)` | `(ram, 0xc813e4, 4), (const, 0x3c23d70a, 4)` | Floating-point addition |
| | | | | | |
| 2 | `0x532de9` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x532df5` | **FLOAT_NEG** | `(unique, 0x10000091, 4)` | `(unique, 0x10000085, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 4 | `0x532e03` | **FLOAT_NEG** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000a1, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 5 | `0x532e05` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x532e19` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 7 | `0x532e19` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x532e19` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x532e19` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x532e19` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000091, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x532e19` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100000b1, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x532e19` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x532e19` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000194, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x532e19` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000198, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x532e19` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x532e19` | **COPY** | `(unique, 0x10000194, 4)` | `(unique, 0x10000091, 4)` | Direct copy/assignment of a value |
| 17 | `0x532e19` | **COPY** | `(unique, 0x10000198, 4)` | `(unique, 0x100000b1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x532e1e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x532e23` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x532e28` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x532e2d` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x532e35` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x532e3d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x532e45` | **CALL** | `(unique, 0x1000019c, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 25 | `0x532e45` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x532e45` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x532e45` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x532e45` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x532e45` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x532e45` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x532e45` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x532e45` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x532e45` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x532e45` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x532e45` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x532e45` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x532e45` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x532e4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x532e50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x532e50` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x532e57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x532e57` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x532e65` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 44 | `0x532e65` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x532e65` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x532e65` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x532e65` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x532e65` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x532e65` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x532e65` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x532e65` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x532e65` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x532e65` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x532e65` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x532e65` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x532e6a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x532e6f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x532e74` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x532e79` | **CALL** | `(unique, 0x100001a0, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 60 | `0x532e79` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x532e79` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x532e79` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x532e79` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x532e79` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x532e79` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x532e79` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x532e79` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x532e79` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x532e79` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x532e79` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x532e79` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x532e79` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x532e7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 74 | `0x532e80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x532e80` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x532e83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x532e83` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x532e8a` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 79 | `0x532e8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x532e8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x532e90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x532e9a` | **CBRANCH** | `` | `(ram, 0x532eaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x532e9e` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 84 | `0x532e9e` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x532e9e` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x532e9e` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x532e9e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x532e9e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x532e9e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x532e9e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x532e9e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x532e9e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x532e9e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x532e9e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x532e9e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x532ea3` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 97 | `0x532ea3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x532ea3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x532eaa` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 100 | `0x532eaa` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x532eaa` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x532eaa` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x532eaa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x532eaa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x532eaa` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x532eaa` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x532eaa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x532eaa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x532eaa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x532eaa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x532eaa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x532eaf` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x532eaf` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x532eaf` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x532eaf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x532eaf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x532eaf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x532eaf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x532eaf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x532eaf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x532eaf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x532eaf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x532eaf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x532eb3` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 125 | `0x532eb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x532eb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x532eb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (stack, 0xffffff...` | Store value to memory address |
| 128 | `0x532eb6` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x532eb6` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x532eb6` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x532eb8` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 132 | `0x532eb8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x532eb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x532ebb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 135 | `0x532ebd` | **CBRANCH** | `` | `(ram, 0x532ed2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x532ec1` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 137 | `0x532ec1` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x532ec1` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x532ec1` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x532ec1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x532ec1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x532ec1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x532ec1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x532ec1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x532ec1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x532ec1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x532ec1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x532ec1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x532ec6` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 150 | `0x532ec6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x532ec6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x532ecd` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 153 | `0x532ecd` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x532ecd` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x532ecd` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x532ecd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x532ecd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x532ecd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x532ecd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x532ecd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x532ecd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x532ecd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x532ecd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x532ecd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x532ed2` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x532ed2` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x532ed2` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x532ed2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x532ed2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x532ed2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x532ed2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x532ed2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x532ed2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x532ed2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x532ed2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x532ed2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x532ed6` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 178 | `0x532ed6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x532ed6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x532ed9` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 181 | `0x532ed9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 182 | `0x532ed9` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x532ed9` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x532ed9` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x532ed9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x532edc` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 187 | `0x532edc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x532edc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x532edf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 190 | `0x532ee1` | **CBRANCH** | `` | `(ram, 0x532ef6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x532ee5` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 192 | `0x532ee5` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x532ee5` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x532ee5` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x532ee5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x532ee5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x532ee5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x532ee5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x532ee5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x532ee5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x532ee5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x532ee5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x532ee5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x532eea` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 205 | `0x532eea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x532eea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x532ef1` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 208 | `0x532ef1` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x532ef1` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x532ef1` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x532ef1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x532ef1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x532ef1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x532ef1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x532ef1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x532ef1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x532ef1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x532ef1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x532ef1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x532ef6` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x532ef6` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x532ef6` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x532ef6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x532ef6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x532ef6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x532ef6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x532ef6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x532ef6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x532ef6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x532ef6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x532ef6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 232 | `0x532efa` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 233 | `0x532efa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x532efa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x532efd` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 236 | `0x532efd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 237 | `0x532efd` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x532efd` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x532efd` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x532efd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x532f00` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 242 | `0x532f00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x532f00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x532f03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 245 | `0x532f05` | **CBRANCH** | `` | `(ram, 0x532f1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x532f09` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 247 | `0x532f09` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x532f09` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x532f09` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x532f09` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x532f09` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x532f09` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x532f09` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x532f09` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x532f09` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x532f09` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x532f09` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x532f09` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 259 | `0x532f0e` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 260 | `0x532f0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x532f0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x532f15` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 263 | `0x532f15` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x532f15` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x532f15` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x532f15` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x532f15` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x532f15` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x532f15` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x532f15` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x532f15` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x532f15` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x532f15` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x532f15` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x532f1a` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x532f1a` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x532f1a` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x532f1a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x532f1a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x532f1a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x532f1a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x532f1a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x532f1a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x532f1a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x532f1a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x532f1a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 287 | `0x532f1e` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 288 | `0x532f1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x532f1e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x532f21` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 291 | `0x532f21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 292 | `0x532f21` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x532f21` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x532f21` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x532f21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x532f24` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 297 | `0x532f24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x532f24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x532f27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 300 | `0x532f29` | **CBRANCH** | `` | `(ram, 0x532f3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x532f2d` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 302 | `0x532f2d` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x532f2d` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x532f2d` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x532f2d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x532f2d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x532f2d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x532f2d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x532f2d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x532f2d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x532f2d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x532f2d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x532f2d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 314 | `0x532f32` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 315 | `0x532f32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 316 | `0x532f32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x532f39` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 318 | `0x532f39` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x532f39` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x532f39` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x532f39` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x532f39` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x532f39` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x532f39` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x532f39` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x532f39` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x532f39` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x532f39` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x532f39` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 330 | `0x532f3e` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x532f3e` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x532f3e` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x532f3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x532f3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x532f3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x532f3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x532f3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x532f3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x532f3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x532f3e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x532f3e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 342 | `0x532f42` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 343 | `0x532f42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x532f42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x532f45` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 346 | `0x532f45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 347 | `0x532f45` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x532f45` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x532f45` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x532f45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x532f48` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 352 | `0x532f48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 353 | `0x532f48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x532f4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 355 | `0x532f4d` | **CBRANCH** | `` | `(ram, 0x532f62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 356 | `0x532f51` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 357 | `0x532f51` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x532f51` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x532f51` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x532f51` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x532f51` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x532f51` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x532f51` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x532f51` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x532f51` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x532f51` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x532f51` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x532f51` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 369 | `0x532f56` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 370 | `0x532f56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 371 | `0x532f56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x532f5d` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 373 | `0x532f5d` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x532f5d` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x532f5d` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x532f5d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x532f5d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x532f5d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x532f5d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x532f5d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x532f5d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x532f5d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x532f5d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x532f5d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 385 | `0x532f62` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x532f62` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x532f62` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x532f62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x532f62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x532f62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x532f62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x532f62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x532f62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x532f62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x532f62` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x532f62` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 397 | `0x532f66` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 398 | `0x532f66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 399 | `0x532f66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x532f69` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 401 | `0x532f69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 402 | `0x532f69` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x532f69` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x532f69` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x532f69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x532f6c` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 407 | `0x532f6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x532f6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x532f6f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 410 | `0x532f71` | **CBRANCH** | `` | `(ram, 0x532f86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x532f75` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 412 | `0x532f75` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x532f75` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x532f75` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x532f75` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x532f75` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x532f75` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x532f75` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x532f75` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x532f75` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x532f75` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x532f75` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x532f75` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 424 | `0x532f7a` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 425 | `0x532f7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 426 | `0x532f7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x532f81` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 428 | `0x532f81` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x532f81` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x532f81` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x532f81` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x532f81` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x532f81` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x532f81` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x532f81` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x532f81` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x532f81` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x532f81` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x532f81` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 440 | `0x532f86` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x532f86` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x532f86` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x532f86` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x532f86` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x532f86` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x532f86` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x532f86` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x532f86` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x532f86` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x532f86` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x532f86` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 452 | `0x532f8a` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 453 | `0x532f8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 454 | `0x532f8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x532f8d` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 456 | `0x532f8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 457 | `0x532f8d` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x532f8d` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x532f8d` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x1dd, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x532f8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x532f90` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 462 | `0x532f90` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 463 | `0x532f90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x532f93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 465 | `0x532f95` | **CBRANCH** | `` | `(ram, 0x532faa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 466 | `0x532f99` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 467 | `0x532f99` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x532f99` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x532f99` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x532f99` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x532f99` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x532f99` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x532f99` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x532f99` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x532f99` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x532f99` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x532f99` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x532f99` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 479 | `0x532f9e` | **INT_ADD** | `(unique, 0x10000214, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 480 | `0x532f9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 481 | `0x532f9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000214, 4)` | Type cast without changing bit representation |
| | | | | | |
| 482 | `0x532fa5` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 483 | `0x532fa5` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x532fa5` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x532fa5` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x532fa5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x532fa5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x532fa5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x532fa5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x532fa5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x532fa5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x532fa5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x532fa5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x532fa5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 495 | `0x532faa` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x532faa` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x532faa` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x532faa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x532faa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x532faa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x532faa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x532faa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x532faa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x532faa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x532faa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x532faa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 507 | `0x532fae` | **INT_ADD** | `(unique, 0x10000218, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 508 | `0x532fae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 509 | `0x532fae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000218, 4)` | Type cast without changing bit representation |
| | | | | | |
| 510 | `0x532fb1` | **INT_ADD** | `(unique, 0x1000021c, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 511 | `0x532fb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 512 | `0x532fb1` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x532fb1` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x532fb1` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x532fb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x532fb4` | **INT_ADD** | `(unique, 0x10000220, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 517 | `0x532fb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 518 | `0x532fb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000220, 4)` | Type cast without changing bit representation |
| | | | | | |
| 519 | `0x532fb7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 520 | `0x532fb9` | **CBRANCH** | `` | `(ram, 0x532fce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 521 | `0x532fbd` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 522 | `0x532fbd` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x532fbd` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x532fbd` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x532fbd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x532fbd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x532fbd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x532fbd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x532fbd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x532fbd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x532fbd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x532fbd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x532fbd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 534 | `0x532fc2` | **INT_ADD** | `(unique, 0x10000224, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 535 | `0x532fc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 536 | `0x532fc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000224, 4)` | Type cast without changing bit representation |
| | | | | | |
| 537 | `0x532fc9` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 538 | `0x532fc9` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x532fc9` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x532fc9` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x532fc9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x532fc9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x532fc9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x532fc9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x532fc9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x532fc9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x532fc9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x532fc9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x532fc9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 550 | `0x532fce` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x532fce` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x532fce` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x532fce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x532fce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x532fce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x532fce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x532fce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x532fce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x532fce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x532fce` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x532fce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 562 | `0x532fd2` | **INT_ADD** | `(unique, 0x10000228, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 563 | `0x532fd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 564 | `0x532fd2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000228, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x532fd5` | **INT_ADD** | `(unique, 0x1000022c, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 566 | `0x532fd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 567 | `0x532fd5` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x532fd5` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x532fd5` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x532fd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x532fd8` | **INT_ADD** | `(unique, 0x10000230, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 572 | `0x532fd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 573 | `0x532fd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000230, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x532fdb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 575 | `0x532fdd` | **CBRANCH** | `` | `(ram, 0x532ffc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 576 | `0x532fdf` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 577 | `0x532fdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 578 | `0x532fdf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x532fe2` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 580 | `0x532fe2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 581 | `0x532fe2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x532fe5` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 583 | `0x532fe8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 584 | `0x532feb` | **CBRANCH** | `` | `(ram, 0x532ff4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 585 | `0x532fed` | **CALL** | `` | `(ram, 0x59ad70, 8), (register, 0x0, 4)` | Direct function call |
| 586 | `0x532fed` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x532fed` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x532fed` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x532fed` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x532fed` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x532fed` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x532fed` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x532fed` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x532fed` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x532fed` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x532fed` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x532fed` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 598 | `0x532ff2` | **BRANCH** | `` | `(ram, 0x532ffc, 1)` | Unconditional jump to target address |
| | | | | | |
| 599 | `0x532ff7` | **CALL** | `` | `(ram, 0x54ef40, 8), (register, 0x0, 4)` | Direct function call |
| 600 | `0x532ff7` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x532ff7` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x532ff7` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x532ff7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x532ff7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x532ff7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x532ff7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x532ff7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x532ff7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x532ff7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x532ff7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x532ff7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 612 | `0x532ffc` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 613 | `0x532ffc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 614 | `0x532ffc` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x532ffc` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x532ffc` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x532ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x532ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x532ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x532ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x532ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x532ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x532ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 624 | `0x532ffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 625 | `0x532ffc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 626 | `0x532ffc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 627 | `0x532fff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 628 | `0x533001` | **CBRANCH** | `` | `(ram, 0x53300f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 629 | `0x533003` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 630 | `0x533003` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 631 | `0x533003` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x533007` | **CALL** | `` | `(ram, 0x7f0910, 8), (unique, 0x17200, 4)` | Direct function call |
| 633 | `0x533007` | **INDIRECT** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x533007` | **INDIRECT** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x533007` | **INDIRECT** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x533007` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x533007` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x533007` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x533007` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x533007` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x533007` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x533007` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x533007` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x533007` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 645 | `0x53300f` | **MULTIEQUAL** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4), (ram, 0xc813e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x53300f` | **MULTIEQUAL** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4), (ram, 0xc813e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x53300f` | **MULTIEQUAL** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4), (ram, 0xc813e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 648 | `0x533013` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 649 | `0x533013` | **COPY** | `(ram, 0xc813e0, 4)` | `(ram, 0xc813e0, 4)` | Direct copy/assignment of a value |
| 650 | `0x533013` | **COPY** | `(ram, 0xc813e4, 4)` | `(ram, 0xc813e4, 4)` | Direct copy/assignment of a value |
| 651 | `0x533013` | **COPY** | `(ram, 0xc813e8, 4)` | `(ram, 0xc813e8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_ADD** | Floating-point addition |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |