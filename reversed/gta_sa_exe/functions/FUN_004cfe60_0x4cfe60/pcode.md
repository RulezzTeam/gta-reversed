# P-code Listing: `FUN_004cfe60`

> **Function:** `FUN_004cfe60` | **Entry:** `0x4cfe60` | **Total ops:** 148

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004cfb10` | `0x4cfb10` | — | [method.md](../FUN_004cfb10_0x4cfb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cfe60` | **COPY** | `(unique, 0x10000178, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4cfe6b` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4cfe79` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 3 | `0x4cfe7b` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4cfe87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x4cfe87` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x4cfe8a` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4cfe96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x4cfe96` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x4cfe99` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 10 | `0x4cfe99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x4cfe99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4cfe9c` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 13 | `0x4cfe9c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x4cfe9c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4cfe9f` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 16 | `0x4cfe9f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x4cfe9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4cfea2` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 19 | `0x4cfea9` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 20 | `0x4cfea9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x4cfeac` | **CBRANCH** | `` | `(ram, 0x4cfeb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4cfeae` | **FLOAT_MULT** | `(unique, 0x1000001e, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x4cfeb6` | **MULTIEQUAL** | `(unique, 0x1000001a, 4)` | `(unique, 0xa900, 4), (unique, 0x1000001e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x4cfebe` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x1000001a, 4)` | Floating-point less-than |
| | | | | | |
| 25 | `0x4cfec1` | **CBRANCH** | `` | `(ram, 0x4cfff4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4cfec7` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 27 | `0x4cfec7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x4cfec7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4cfeca` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 30 | `0x4cfeca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x4cfeca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4cfecd` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 33 | `0x4cfecd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x4cfecd` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 35 | `0x4cfecd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4cfed1` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 37 | `0x4cfed3` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 38 | `0x4cfed3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x4cfed8` | **CBRANCH** | `` | `(ram, 0x4cfee6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x4cfeda` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 41 | `0x4cfeda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x4cfeda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4cfedd` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 44 | `0x4cfee0` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 45 | `0x4cfee4` | **BRANCH** | `` | `(ram, 0x4cfeef, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x4cfee6` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 47 | `0x4cfee6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x4cfee6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4cfeec` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Integer multiplication |
| 50 | `0x4cfeec` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 51 | `0x4cfeef` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 52 | `0x4cfeef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x4cfeef` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x8, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x4cfeef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4cfef2` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 56 | `0x4cfef2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x4cfef2` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 58 | `0x4cfef2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4cfef6` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 60 | `0x4cfef8` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 61 | `0x4cfef8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x4cfefb` | **CBRANCH** | `` | `(ram, 0x4cff09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x4cfefd` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 64 | `0x4cfefd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x4cfefd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4cff00` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 67 | `0x4cff03` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 68 | `0x4cff07` | **BRANCH** | `` | `(ram, 0x4cff12, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x4cff09` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 70 | `0x4cff09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x4cff09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x4cff0f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0xa, 4)` | Integer multiplication |
| 73 | `0x4cff0f` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 74 | `0x4cff12` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 75 | `0x4cff12` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x4cff12` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x8, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4cff12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x4cff15` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 79 | `0x4cff17` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 80 | `0x4cff17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x4cff1a` | **CBRANCH** | `` | `(ram, 0x4cfff2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x4cff20` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 83 | `0x4cff20` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x4cff20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4cff24` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x4cff27` | **CBRANCH** | `` | `(ram, 0x4cff49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x4cff29` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 88 | `0x4cff30` | **INT2FLOAT** | `(unique, 0x1000005e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 89 | `0x4cff34` | **FLOAT_MULT** | `(unique, 0x10000042, 4)` | `(unique, 0x1000005e, 4), (const, 0x3c888889, 4)` | Floating-point multiplication |
| | | | | | |
| 90 | `0x4cff3c` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 91 | `0x4cff3c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x4cff3c` | **FLOAT_SUB** | `(unique, 0x10000052, 4)` | `(unique, 0x10000042, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 93 | `0x4cff3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x4cff3f` | **FLOAT_DIV** | `(unique, 0x100001b8, 4)` | `(unique, 0x10000052, 4), (unique, 0x10000042, 4)` | Floating-point division |
| 95 | `0x4cff3f` | **CAST** | `(unique, 0x1000004e, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x4cff47` | **BRANCH** | `` | `(ram, 0x4cff51, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x4cff49` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x4cff51` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xa, 4)` | Integer addition |
| 99 | `0x4cff51` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000004e, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x4cff54` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x4cff5a` | **CALL** | `` | `(ram, 0x4cfb10, 8), (unique, 0x7600, 4), (register, 0x14, 4)` | Direct function call |
| 102 | `0x4cff5a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4cff5a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4cff5a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4cff5a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4cff5a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4cff5a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x4cff5f` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xa, 4)` | Integer addition |
| | | | | | |
| 109 | `0x4cff62` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x4cff68` | **CALL** | `` | `(ram, 0x4cfb10, 8), (unique, 0x7600, 4), (register, 0xc, 4)` | Direct function call |
| 111 | `0x4cff68` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4cff68` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4cff68` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4cff68` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4cff68` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4cff68` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x4cff71` | **FLOAT_SUB** | `(unique, 0x1000007e, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffd...` | Floating-point subtraction |
| | | | | | |
| 118 | `0x4cff7e` | **FLOAT_SUB** | `(unique, 0x100000a2, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | Floating-point subtraction |
| | | | | | |
| 119 | `0x4cff86` | **FLOAT_SUB** | `(unique, 0x100000e2, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffe...` | Floating-point subtraction |
| | | | | | |
| 120 | `0x4cff90` | **FLOAT_MULT** | `(unique, 0x10000092, 4)` | `(unique, 0x1000007e, 4), (unique, 0x100001bc, 4)` | Floating-point multiplication |
| 121 | `0x4cff90` | **CAST** | `(unique, 0x100001bc, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x4cff98` | **FLOAT_MULT** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000a2, 4), (unique, 0x100001c0, 4)` | Floating-point multiplication |
| 123 | `0x4cff98` | **CAST** | `(unique, 0x100001c0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x4cffa0` | **FLOAT_MULT** | `(unique, 0x100000ee, 4)` | `(unique, 0x100000e2, 4), (unique, 0x100001c4, 4)` | Floating-point multiplication |
| 125 | `0x4cffa0` | **CAST** | `(unique, 0x100001c4, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x4cffa8` | **FLOAT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0x10000092, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point addition |
| | | | | | |
| 127 | `0x4cffb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000178, 4), (unique, 0x10...` | Store value to memory address |
| | | | | | |
| 128 | `0x4cffb8` | **FLOAT_ADD** | `(unique, 0x100000ce, 4)` | `(unique, 0x100000ba, 4), (stack, 0xffffffffffffffe0, 4)` | Floating-point addition |
| | | | | | |
| 129 | `0x4cffc4` | **FLOAT_ADD** | `(unique, 0x10000106, 4)` | `(unique, 0x100000ee, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point addition |
| | | | | | |
| 130 | `0x4cffc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 131 | `0x4cffc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x4cffd7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 133 | `0x4cffd7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x4cffda` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000178, 4)` | Load value from memory address |
| 135 | `0x4cffda` | **FLOAT_MULT** | `(unique, 0x10000122, 4)` | `(unique, 0x1000001a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 136 | `0x4cffdc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000178, 4), (unique, 0x10...` | Store value to memory address |
| | | | | | |
| 137 | `0x4cffe2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x4cffe2` | **FLOAT_MULT** | `(unique, 0x1000012e, 4)` | `(unique, 0x1000001a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 139 | `0x4cffe2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x4cffe5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 141 | `0x4cffe5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x4cffec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x4cffec` | **FLOAT_MULT** | `(unique, 0x1000013a, 4)` | `(unique, 0x1000001a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 144 | `0x4cffec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x4cffef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 146 | `0x4cffef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x4cfff9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_MULT** | Floating-point multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_DIV** | Floating-point division |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |