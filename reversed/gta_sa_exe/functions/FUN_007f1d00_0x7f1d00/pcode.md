# P-code Listing: `FUN_007f1d00`

> **Function:** `FUN_007f1d00` | **Entry:** `0x7f1d00` | **Total ops:** 315

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float[5] | float[5 | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f1d10` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7f1d14` | **FLOAT_MULT** | `(unique, 0x1000002b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x7f1d16` | **FLOAT_SUB** | `(unique, 0x10000033, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000002b, 4)` | Floating-point subtraction |
| | | | | | |
| 3 | `0x7f1d1c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7f1d1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x7f1d21` | **FLOAT_MULT** | `(unique, 0x10000073, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x7f1d23` | **FLOAT_SUB** | `(unique, 0x1000007b, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000073, 4)` | Floating-point subtraction |
| | | | | | |
| 7 | `0x7f1d29` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7f1d29` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x7f1d2e` | **FLOAT_MULT** | `(unique, 0x10000113, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x7f1d30` | **FLOAT_SUB** | `(unique, 0x10000117, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000113, 4)` | Floating-point subtraction |
| | | | | | |
| 11 | `0x7f1d3e` | **FLOAT_MULT** | `(unique, 0x10000057, 4)` | `(unique, 0x10000033, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x7f1d49` | **FLOAT_MULT** | `(unique, 0x1000009b, 4)` | `(unique, 0x1000007b, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x7f1d54` | **FLOAT_MULT** | `(unique, 0x10000127, 4)` | `(unique, 0x10000117, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x7f1d5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x7f1d5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x7f1d5e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x7f1d5e` | **FLOAT_MULT** | `(unique, 0x100001af, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 18 | `0x7f1d5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x7f1d61` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x7f1d61` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x7f1d64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 22 | `0x7f1d64` | **FLOAT_MULT** | `(unique, 0x100001d3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x7f1d66` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7f1d66` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x7f1d69` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 26 | `0x7f1d69` | **FLOAT_MULT** | `(unique, 0x1000025f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x7f1d71` | **FLOAT_MULT** | `(unique, 0x100001c3, 4)` | `(unique, 0x100001af, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x7f1d7c` | **FLOAT_MULT** | `(unique, 0x100001eb, 4)` | `(unique, 0x100001d3, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x7f1d87` | **FLOAT_MULT** | `(unique, 0x1000026b, 4)` | `(unique, 0x1000025f, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x7f1d95` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 31 | `0x7f1d95` | **FLOAT_MULT** | `(unique, 0x100002e3, 4)` | `(stack, 0x10, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x7f1d9b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7f1d9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x7f1d9e` | **FLOAT_MULT** | `(unique, 0x100002ef, 4)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x7f1da9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x7f1da9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x7f1dac` | **FLOAT_MULT** | `(unique, 0x100002cf, 4)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x7f1db9` | **FLOAT_SUB** | `(unique, 0x100002fb, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000057, 4)` | Floating-point subtraction |
| | | | | | |
| 39 | `0x7f1dbd` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100002fb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x7f1dc3` | **FLOAT_ADD** | `(unique, 0x1000028f, 4)` | `(unique, 0x100002cf, 4), (unique, 0x1000026b, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x7f1dc5` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000028f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x7f1dcb` | **FLOAT_SUB** | `(unique, 0x1000024b, 4)` | `(unique, 0x100001eb, 4), (unique, 0x100002ef, 4)` | Floating-point subtraction |
| | | | | | |
| 43 | `0x7f1dd6` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7f1dde` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x7f1de1` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x7f1de9` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000024b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x7f1def` | **FLOAT_SUB** | `(unique, 0x100002a3, 4)` | `(unique, 0x1000026b, 4), (unique, 0x100002cf, 4)` | Floating-point subtraction |
| | | | | | |
| 48 | `0x7f1df1` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x7f1df9` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x7f1e01` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100002a3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7f1e0d` | **FLOAT_SUB** | `(unique, 0x100000f3, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000009b, 4)` | Floating-point subtraction |
| | | | | | |
| 52 | `0x7f1e0f` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100000f3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x7f1e17` | **FLOAT_ADD** | `(unique, 0x1000030b, 4)` | `(unique, 0x100002e3, 4), (unique, 0x100001c3, 4)` | Floating-point addition |
| | | | | | |
| 54 | `0x7f1e1b` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000030b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x7f1e23` | **FLOAT_ADD** | `(unique, 0x1000023f, 4)` | `(unique, 0x100002ef, 4), (unique, 0x100001eb, 4)` | Floating-point addition |
| | | | | | |
| 56 | `0x7f1e25` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000023f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x7f1e2f` | **FLOAT_SUB** | `(unique, 0x10000317, 4)` | `(unique, 0x100001c3, 4), (unique, 0x100002e3, 4)` | Floating-point subtraction |
| | | | | | |
| 58 | `0x7f1e33` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000317, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x7f1e3d` | **FLOAT_SUB** | `(unique, 0x1000019f, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000127, 4)` | Floating-point subtraction |
| | | | | | |
| 60 | `0x7f1e3f` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000019f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x7f1e47` | **CBRANCH** | `` | `(ram, 0x7f1faf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x7f1e4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x7f1e4e` | **CBRANCH** | `` | `(ram, 0x7f1f08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x7f1e54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x7f1e55` | **CBRANCH** | `` | `(ram, 0x7f1e8b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x7f1e61` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x7f1e69` | **CALL** | `(unique, 0x100004d4, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000003, 4), (unique, 0x10...` | Direct function call |
| 68 | `0x7f1e69` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7f1e69` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7f1e69` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7f1e69` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100002ef, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7f1e69` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100001c3, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7f1e69` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000025f, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7f1e69` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000057, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7f1e69` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000117, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7f1e69` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7f1e69` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7f1e69` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7f1e69` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7f1e69` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7f1e69` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7f1e69` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7f1e69` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7f1e69` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7f1e69` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7f1e69` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7f1e69` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7f1e69` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7f1e69` | **PTRSUB** | `(unique, 0x100003d4, 4)` | `(const, 0x0, 4), (const, 0x8e21fc, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x7f1e69` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7f1e72` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff5c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x7f1e77` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 93 | `0x7f1e77` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7f1e77` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7f1e77` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7f1e77` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7f1e77` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7f1e77` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7f1e77` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7f1e77` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7f1e77` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7f1e77` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7f1e77` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7f1e77` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7f1e77` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7f1e77` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7f1e77` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7f1e77` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7f1e77` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7f1e77` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7f1e77` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7f1e77` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7f1e77` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x7f1e7f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x7f1e8a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 116 | `0x7f1e8a` | **COPY** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4)` | Direct copy/assignment of a value |
| 117 | `0x7f1e8a` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x7f1e9e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc979bc, 4), (const, 0x4, 4)` | Integer addition |
| 119 | `0x7f1e9e` | **INT_ADD** | `(unique, 0x100004d8, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 120 | `0x7f1e9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 121 | `0x7f1e9e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x7f1ea2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x7f1ea2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x7f1ea5` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| | | | | | |
| 125 | `0x7f1eaa` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x100004dc, 4), (register, 0x0, 4)` | Bitwise AND |
| 126 | `0x7f1eaa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 127 | `0x7f1eaa` | **CAST** | `(unique, 0x100004dc, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7f1eac` | **CBRANCH** | `` | `(ram, 0x7f1ed6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x7f1eae` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x7f1eb3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x7f1eb7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x7f1ebb` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 133 | `0x7f1ebb` | **COPY** | `(unique, 0x10000478, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 134 | `0x7f1ebb` | **COPY** | `(unique, 0x100004a8, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x7f1ebd` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 136 | `0x7f1ebd` | **CBRANCH** | `` | `(ram, 0x7f1ebf, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 137 | `0x7f1ebd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 138 | `0x7f1ebd` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 139 | `0x7f1ebd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 140 | `0x7f1ebd` | **BRANCH** | `` | `(ram, 0x7f1ebd, 1)` | Unconditional jump to target address |
| 141 | `0x7f1ebd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x7f1ebd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000478, 4), (unique, 0x1000047c, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x7f1ebd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004a8, 4), (unique, 0x100004ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x7f1ebd` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 145 | `0x7f1ebd` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 146 | `0x7f1ebd` | **COPY** | `(unique, 0x1000047c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 147 | `0x7f1ebd` | **COPY** | `(unique, 0x100004ac, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x7f1ebf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 149 | `0x7f1ec5` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 150 | `0x7f1ec5` | **COPY** | `(unique, 0x10000468, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 151 | `0x7f1ec5` | **COPY** | `(unique, 0x10000498, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x7f1eca` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 153 | `0x7f1eca` | **CBRANCH** | `` | `(ram, 0x7f1ecc, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 154 | `0x7f1eca` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 155 | `0x7f1eca` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 156 | `0x7f1eca` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 157 | `0x7f1eca` | **BRANCH** | `` | `(ram, 0x7f1eca, 1)` | Unconditional jump to target address |
| 158 | `0x7f1eca` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7f1eca` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000468, 4), (unique, 0x1000046c, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x7f1eca` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000498, 4), (unique, 0x1000049c, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x7f1eca` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7f1eca` | **MULTIEQUAL** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (ram, 0xc979bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x7f1eca` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7f1eca` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x7f1eca` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 166 | `0x7f1eca` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 167 | `0x7f1eca` | **COPY** | `(unique, 0x1000046c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 168 | `0x7f1eca` | **COPY** | `(unique, 0x1000049c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x7f1ed5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 170 | `0x7f1ed5` | **COPY** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4)` | Direct copy/assignment of a value |
| 171 | `0x7f1ed5` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x7f1f00` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 173 | `0x7f1f06` | **BRANCH** | `` | `(ram, 0x7f1f83, 1)` | Unconditional jump to target address |
| 174 | `0x7f1f06` | **COPY** | `(unique, 0x100004c0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 175 | `0x7f1f06` | **COPY** | `(unique, 0x100004c4, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x7f1f1b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc979bc, 4), (const, 0x4, 4)` | Integer addition |
| 177 | `0x7f1f1b` | **INT_ADD** | `(unique, 0x100004cc, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 178 | `0x7f1f1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 179 | `0x7f1f1b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x7f1f1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x7f1f1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x7f1f22` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| | | | | | |
| 183 | `0x7f1f51` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x100004d0, 4), (register, 0x0, 4)` | Bitwise AND |
| 184 | `0x7f1f51` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 185 | `0x7f1f51` | **CAST** | `(unique, 0x100004d0, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x7f1f53` | **CBRANCH** | `` | `(ram, 0x7f1f7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x7f1f55` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x7f1f5a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 189 | `0x7f1f5e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 190 | `0x7f1f62` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 191 | `0x7f1f62` | **COPY** | `(unique, 0x10000470, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 192 | `0x7f1f62` | **COPY** | `(unique, 0x100004a0, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x7f1f64` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 194 | `0x7f1f64` | **CBRANCH** | `` | `(ram, 0x7f1f66, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 195 | `0x7f1f64` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 196 | `0x7f1f64` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 197 | `0x7f1f64` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 198 | `0x7f1f64` | **BRANCH** | `` | `(ram, 0x7f1f64, 1)` | Unconditional jump to target address |
| 199 | `0x7f1f64` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x7f1f64` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000470, 4), (unique, 0x10000474, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x7f1f64` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004a0, 4), (unique, 0x100004a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x7f1f64` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 203 | `0x7f1f64` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 204 | `0x7f1f64` | **COPY** | `(unique, 0x10000474, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 205 | `0x7f1f64` | **COPY** | `(unique, 0x100004a4, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x7f1f66` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 207 | `0x7f1f6c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 208 | `0x7f1f6c` | **COPY** | `(unique, 0x10000460, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 209 | `0x7f1f6c` | **COPY** | `(unique, 0x10000490, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 210 | `0x7f1f71` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 211 | `0x7f1f71` | **CBRANCH** | `` | `(ram, 0x7f1f73, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 212 | `0x7f1f71` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 213 | `0x7f1f71` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 214 | `0x7f1f71` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 215 | `0x7f1f71` | **BRANCH** | `` | `(ram, 0x7f1f71, 1)` | Unconditional jump to target address |
| 216 | `0x7f1f71` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x7f1f71` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000460, 4), (unique, 0x10000464, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x7f1f71` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000490, 4), (unique, 0x10000494, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x7f1f71` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7f1f71` | **MULTIEQUAL** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (ram, 0xc979bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x7f1f71` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7f1f71` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x7f1f71` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 224 | `0x7f1f71` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 225 | `0x7f1f71` | **COPY** | `(unique, 0x10000464, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 226 | `0x7f1f71` | **COPY** | `(unique, 0x10000494, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x7f1f7c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 228 | `0x7f1f7c` | **COPY** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4)` | Direct copy/assignment of a value |
| 229 | `0x7f1f7c` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x7f1f7d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 231 | `0x7f1f82` | **COPY** | `(unique, 0x100004c8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x7f1f83` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x7f1f83` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x100004c0, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x7f1f83` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x100004c4, 4), (unique, 0x100004c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x7f1f83` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 236 | `0x7f1f88` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc979bc, 4), (const, 0x8, 4)` | Integer addition |
| 237 | `0x7f1f88` | **INT_ADD** | `(unique, 0x100004e0, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 238 | `0x7f1f88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 239 | `0x7f1f88` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (stack, 0xffff...` | Indirect (virtual/computed) function call |
| 240 | `0x7f1f88` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7f1f88` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7f1f88` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x100002e3, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7f1f88` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x100002ef, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7f1f88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100001c3, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7f1f88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000025f, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7f1f88` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000057, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7f1f88` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000117, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7f1f88` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7f1f88` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7f1f88` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7f1f88` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7f1f88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7f1f88` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7f1f88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7f1f88` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7f1f88` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7f1f88` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7f1f88` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7f1f88` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7f1f88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7f1f88` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x7f1f8f` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x100004e4, 4), (const, 0x3, 4)` | Bitwise AND |
| 263 | `0x7f1f8f` | **CAST** | `(unique, 0x100004e4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x7f1f92` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x7f1f96` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 266 | `0x7f1f9c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 267 | `0x7f1f9c` | **COPY** | `(unique, 0x10000480, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 268 | `0x7f1f9c` | **COPY** | `(unique, 0x100004b0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x7f1fa1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 270 | `0x7f1fa1` | **CBRANCH** | `` | `(ram, 0x7f1fa3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 271 | `0x7f1fa1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 272 | `0x7f1fa1` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 273 | `0x7f1fa1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 274 | `0x7f1fa1` | **BRANCH** | `` | `(ram, 0x7f1fa1, 1)` | Unconditional jump to target address |
| 275 | `0x7f1fa1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x7f1fa1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000480, 4), (unique, 0x10000484, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x7f1fa1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004b0, 4), (unique, 0x100004b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x7f1fa1` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7f1fa1` | **MULTIEQUAL** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (ram, 0xc979bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x7f1fa1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7f1fa1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x7f1fa1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 283 | `0x7f1fa1` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 284 | `0x7f1fa1` | **COPY** | `(unique, 0x10000484, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 285 | `0x7f1fa1` | **COPY** | `(unique, 0x100004b4, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x7f1fa4` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x7f1fae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 288 | `0x7f1fae` | **COPY** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4)` | Direct copy/assignment of a value |
| 289 | `0x7f1fae` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x7f1faf` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x7f1fb6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 292 | `0x7f1fbc` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 293 | `0x7f1fbc` | **COPY** | `(unique, 0x10000488, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| 294 | `0x7f1fbc` | **COPY** | `(unique, 0x100004b8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x7f1fc1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 296 | `0x7f1fc1` | **CBRANCH** | `` | `(ram, 0x7f1fc3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 297 | `0x7f1fc1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 298 | `0x7f1fc1` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 299 | `0x7f1fc1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 300 | `0x7f1fc1` | **BRANCH** | `` | `(ram, 0x7f1fc1, 1)` | Unconditional jump to target address |
| 301 | `0x7f1fc1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x7f1fc1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000488, 4), (unique, 0x1000048c, 4)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x7f1fc1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004b8, 4), (unique, 0x100004bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x7f1fc1` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7f1fc1` | **MULTIEQUAL** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (ram, 0xc979bc, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x7f1fc1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7f1fc1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x7f1fc1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 309 | `0x7f1fc1` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 310 | `0x7f1fc1` | **COPY** | `(unique, 0x1000048c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 311 | `0x7f1fc1` | **COPY** | `(unique, 0x100004bc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x7f1fcc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 313 | `0x7f1fcc` | **COPY** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4)` | Direct copy/assignment of a value |
| 314 | `0x7f1fcc` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_ADD** | Floating-point addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |