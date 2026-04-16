# P-code Listing: `FUN_006f4047`

> **Function:** `FUN_006f4047` | **Entry:** `0x6f4047` | **Total ops:** 601

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00542ce0` | `0x542ce0` | — | [method.md](../FUN_00542ce0_0x542ce0/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_0059bcf0` | `0x59bcf0` | — | [method.md](../FUN_0059bcf0_0x59bcf0/method.md) | No |
| `FUN_0059c810` | `0x59c810` | — | [method.md](../FUN_0059c810_0x59c810/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| ushort | ushort | — |
| float10 | float10 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f404d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 1 | `0x6f404d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6f4074` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x6f407a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x6f407a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x6f407d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x6f407d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x6f4086` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x6f408d` | **CALL** | `` | `(ram, 0x542ce0, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 9 | `0x6f408d` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6f408d` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6f408d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6f408d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000486, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6f408d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6f408d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6f408d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x6f408d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x6f408d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6f408d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6f408d` | **COPY** | `(unique, 0x10000486, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x6f409b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x6f40a0` | **CALL** | `(unique, 0x100004a2, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (stack, 0x14, 4)...` | Direct function call |
| 22 | `0x6f40a0` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6f40a0` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6f40a0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6f40a0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6f40a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6f40a0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6f40a0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6f40a0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6f40a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6f40a0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6f40a0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x6f40a5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x6f40a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x6f40af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x6f40af` | **FLOAT_ADD** | `(unique, 0x10000318, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 37 | `0x6f40af` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x6f40b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x6f40b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x6f40b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x6f40b8` | **FLOAT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 42 | `0x6f40b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x6f40bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x6f40c1` | **LOAD** | `(unique, 0x10000482, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x6f40c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x6f40c4` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x100004a6, 4), (const, 0x20, 4)` | Bitwise AND |
| 47 | `0x6f40c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 48 | `0x6f40c4` | **CAST** | `(unique, 0x100004a6, 4)` | `(unique, 0x10000482, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x6f40c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 50 | `0x6f40c6` | **FLOAT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 51 | `0x6f40cc` | **FLOAT_SUB** | `(unique, 0x1000031c, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x10000318, 4)` | Floating-point subtraction |
| | | | | | |
| 52 | `0x6f40d4` | **FLOAT_SUB** | `(unique, 0x1000007d, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x10000065, 4)` | Floating-point subtraction |
| | | | | | |
| 53 | `0x6f40dc` | **FLOAT_SUB** | `(unique, 0x10000091, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x10000071, 4)` | Floating-point subtraction |
| | | | | | |
| 54 | `0x6f40ee` | **CBRANCH** | `` | `(ram, 0x6f40f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x6f40f0` | **FLOAT_MULT** | `(unique, 0x10000324, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0x10000328, 4)` | Floating-point multiplication |
| 56 | `0x6f40f0` | **COPY** | `(unique, 0x10000330, 4)` | `(const, 0x3ad1b718, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x6f40f6` | **BRANCH** | `` | `(ram, 0x6f40fe, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x6f40f8` | **COPY** | `(unique, 0x1000032c, 4)` | `(const, 0x3c03126f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x6f40fe` | **INT_ADD** | `(unique, 0x100004aa, 4)` | `(stack, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 60 | `0x6f40fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x6f40fe` | **MULTIEQUAL** | `(unique, 0x10000328, 4)` | `(unique, 0x10000330, 4), (unique, 0x1000032c, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x6f40fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x6f4101` | **FLOAT_ADD** | `(unique, 0x10000320, 4)` | `(unique, 0x10000324, 4), (unique, 0x1000031c, 4)` | Floating-point addition |
| | | | | | |
| 64 | `0x6f410e` | **CALL** | `` | `(ram, 0x59bcf0, 8), (unique, 0x17200, 4)` | Direct function call |
| 65 | `0x6f410e` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6f410e` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6f410e` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6f410e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6f410e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000071, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6f410e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6f410e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6f410e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000091, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6f410e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x1000007d, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6f410e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000320, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6f410e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x6f4113` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x6f4118` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x6f411d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x6f412d` | **CALL** | `(unique, 0x100004ae, 4)` | `(ram, 0x59c810, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 80 | `0x6f412d` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6f412d` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6f412d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x6f412d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6f412d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6f412d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x6f412d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x6f412d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6f412d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x6f412d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6f412d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6f412d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x6f4132` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 93 | `0x6f4138` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x6f4138` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x6f413f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x6f413f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x6f4146` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100004b2, 4)` | Load value from memory address |
| 98 | `0x6f4146` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 99 | `0x6f4146` | **CAST** | `(unique, 0x100004b2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x6f4149` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 101 | `0x6f4154` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x6f415c` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x6f4164` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x6f416e` | **BRANCHIND** | `` | `(register, 0x0, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 105 | `0x6f4175` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x6f417d` | **BRANCH** | `` | `(ram, 0x6f41af, 1)` | Unconditional jump to target address |
| | | | | | |
| 107 | `0x6f417f` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x6f4187` | **BRANCH** | `` | `(ram, 0x6f41af, 1)` | Unconditional jump to target address |
| | | | | | |
| 109 | `0x6f4189` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x6f4191` | **BRANCH** | `` | `(ram, 0x6f41af, 1)` | Unconditional jump to target address |
| | | | | | |
| 111 | `0x6f4193` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x6f419b` | **BRANCH** | `` | `(ram, 0x6f41af, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x6f419d` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x6f41a5` | **BRANCH** | `` | `(ram, 0x6f41af, 1)` | Unconditional jump to target address |
| | | | | | |
| 115 | `0x6f41a7` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x6f41af` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x6f41af` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 118 | `0x6f41af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x6f41af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x6f41af` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x6f41af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x6f41b2` | **INT_ADD** | `(unique, 0x100004ba, 4)` | `(unique, 0x100004b6, 4), (const, 0xa, 4)` | Integer addition |
| 123 | `0x6f41b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x6f41b2` | **CAST** | `(unique, 0x100004b6, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 125 | `0x6f41b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x6f41b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x6f41b9` | **CALLOTHER** | `(unique, 0x100004be, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 128 | `0x6f41b9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004be, 10)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x6f41bb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 130 | `0x6f41bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x6f41bf` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 132 | `0x6f41bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x6f41c2` | **CALLOTHER** | `(unique, 0x100004c8, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 134 | `0x6f41c2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004c8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x6f41c4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 136 | `0x6f41c8` | **CBRANCH** | `` | `(ram, 0x6f4237, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x6f41ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x6f41cd` | **CBRANCH** | `` | `(ram, 0x6f429c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x6f41db` | **FLOAT_MULT** | `(unique, 0x100000c1, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x6f41df` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x6f41eb` | **FLOAT_MULT** | `(unique, 0x100000e1, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x6f41ef` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 143 | `0x6f41f3` | **FLOAT_ADD** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000e1, 4), (unique, 0x100000c1, 4)` | Floating-point addition |
| | | | | | |
| 144 | `0x6f41f9` | **FLOAT_MULT** | `(unique, 0x100000f5, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff68, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x6f4201` | **FLOAT_MULT** | `(unique, 0x10000105, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x6f4205` | **FLOAT_SUB** | `(unique, 0x100000fd, 4)` | `(unique, 0x100000f5, 4), (unique, 0x10000105, 4)` | Floating-point subtraction |
| | | | | | |
| 147 | `0x6f421b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 148 | `0x6f4224` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 149 | `0x6f422a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 150 | `0x6f422a` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6f422a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6f422a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6f422a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6f422a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100000fd, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6f422a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x1000048a, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6f422a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6f422a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000492, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6f422a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100000c9, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6f422a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6f422a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0xa900, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6f422a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x17200, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x6f422a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x17200, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x6f422a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x17200, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6f422a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6f422a` | **COPY** | `(unique, 0x1000048a, 4)` | `(unique, 0x100000c9, 4)` | Direct copy/assignment of a value |
| 166 | `0x6f422a` | **COPY** | `(unique, 0x10000492, 4)` | `(unique, 0x100000fd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x6f422f` | **INT_ADD** | `(unique, 0x100004d6, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 168 | `0x6f422f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x6f422f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x6f4235` | **BRANCH** | `` | `(ram, 0x6f42a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 171 | `0x6f423f` | **FLOAT_MULT** | `(unique, 0x10000189, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| | | | | | |
| 172 | `0x6f4249` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x6f424d` | **FLOAT_MULT** | `(unique, 0x100001a9, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| | | | | | |
| 174 | `0x6f4255` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 175 | `0x6f425a` | **FLOAT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x100001a9, 4), (unique, 0x10000189, 4)` | Floating-point addition |
| | | | | | |
| 176 | `0x6f4260` | **FLOAT_MULT** | `(unique, 0x100001c1, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff6c, 4)` | Floating-point multiplication |
| | | | | | |
| 177 | `0x6f4268` | **FLOAT_MULT** | `(unique, 0x100001d1, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| | | | | | |
| 178 | `0x6f426c` | **FLOAT_SUB** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001c1, 4), (unique, 0x100001d1, 4)` | Floating-point subtraction |
| | | | | | |
| 179 | `0x6f4282` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 180 | `0x6f428b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 181 | `0x6f4290` | **CALL** | `(unique, 0x100004d2, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 182 | `0x6f4290` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6f4290` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6f4290` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6f4290` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6f4290` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6f4290` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x100001c9, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6f4290` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000048e, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6f4290` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6f4290` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000496, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6f4290` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000191, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6f4290` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0xa900, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6f4290` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x17200, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6f4290` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x17200, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6f4290` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x17200, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6f4290` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6f4290` | **COPY** | `(unique, 0x1000048e, 4)` | `(unique, 0x10000191, 4)` | Direct copy/assignment of a value |
| 198 | `0x6f4290` | **COPY** | `(unique, 0x10000496, 4)` | `(unique, 0x100001c9, 4)` | Direct copy/assignment of a value |
| 199 | `0x6f4290` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100004d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x6f4295` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 201 | `0x6f429a` | **BRANCH** | `` | `(ram, 0x6f42a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 202 | `0x6f42a0` | **MULTIEQUAL** | `(unique, 0x10000129, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4), (unique, 0xa900...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x6f42a0` | **MULTIEQUAL** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (ram, 0x8d3950, 4), (ram, 0x8d3950, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x6f42a0` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x6f42a0` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x6f42a0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x6f42a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x6f42a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x6f42a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x6f42a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x6f42a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x6f42a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x6f42a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x6f42a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x6f42a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x6f42a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x6f42a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 218 | `0x6f42a2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100004da, 4)` | Load value from memory address |
| 219 | `0x6f42a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 220 | `0x6f42a2` | **CAST** | `(unique, 0x100004da, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x6f42a8` | **INT_AND** | `(register, 0x14, 2)` | `(unique, 0x17100, 2), (const, 0x40, 2)` | Bitwise AND |
| | | | | | |
| 222 | `0x6f42ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 223 | `0x6f42ae` | **CBRANCH** | `` | `(ram, 0x6f4356, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x6f42b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f065, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 225 | `0x6f42bb` | **CBRANCH** | `` | `(ram, 0x6f434e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x6f42c1` | **INT_ADD** | `(unique, 0x100004de, 4)` | `(stack, 0xc, 4), (const, 0x590, 4)` | Integer addition |
| 227 | `0x6f42c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 228 | `0x6f42c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x6f42c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 230 | `0x6f42c9` | **CBRANCH** | `` | `(ram, 0x6f42d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x6f42cb` | **INT_ADD** | `(unique, 0x100004e2, 4)` | `(stack, 0xc, 4), (const, 0x960, 4)` | Integer addition |
| 232 | `0x6f42cb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 233 | `0x6f42cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x6f42d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 235 | `0x6f42d3` | **CBRANCH** | `` | `(ram, 0x6f434e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x6f42d5` | **COPY** | `(unique, 0x10000155, 4)` | `(const, 0x3ccccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x6f42db` | **FLOAT_MULT** | `(unique, 0x10000141, 4)` | `(unique, 0x1000014d, 4), (unique, 0x10000129, 4)` | Floating-point multiplication |
| 238 | `0x6f42db` | **MULTIEQUAL** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000155, 4), (unique, 0x10000151, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 239 | `0x6f42dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x6f42dd` | **FLOAT_ADD** | `(unique, 0x10000145, 4)` | `(unique, 0x10000141, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 241 | `0x6f42dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x6f42e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 243 | `0x6f42e0` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6f42e0` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6f42e0` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6f42e0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6f42e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x6f42e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 249 | `0x6f42e5` | **MULTIEQUAL** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (ram, 0x8d3950, 4), (ram, 0x8d3950, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x6f42e5` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x6f42e5` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x6f42e5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 253 | `0x6f42e8` | **CBRANCH** | `` | `(ram, 0x6f4388, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x6f4328` | **CALL** | `(unique, 0x100004ee, 10)` | `(ram, 0x822130, 8)` | Direct function call |
| 255 | `0x6f4328` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x6f4328` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6f4328` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6f4328` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6f4328` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6f4328` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6f4328` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x6f4328` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x6f4328` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x6f4328` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6f4328` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x6f4328` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x6f4328` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6f4328` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x6f4328` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6f4328` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100004ee, 10)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x6f432d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x6f432d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 273 | `0x6f432d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 274 | `0x6f432d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x6f4330` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 276 | `0x6f4330` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 277 | `0x6f4330` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x6f4330` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x6f4330` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x6f4330` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6f4330` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x6f4333` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb7cb5c, 4)` | P-code operation |
| | | | | | |
| 283 | `0x6f4339` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x6f4339` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 285 | `0x6f4339` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 286 | `0x6f4339` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x6f433c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3d75c28f, 4)` | P-code operation |
| 288 | `0x6f433c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 289 | `0x6f4342` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 290 | `0x6f4344` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 291 | `0x6f4344` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 292 | `0x6f4344` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6f4344` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6f4344` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6f4344` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6f4344` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x6f4349` | **BRANCH** | `` | `(ram, 0x6f43de, 1)` | Unconditional jump to target address |
| | | | | | |
| 298 | `0x6f434e` | **COPY** | `(unique, 0x10000151, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x6f4354` | **BRANCH** | `` | `(ram, 0x6f42db, 1)` | Unconditional jump to target address |
| | | | | | |
| 300 | `0x6f4358` | **FLOAT_ABS** | `(unique, 0x10000175, 4)` | `(unique, 0x10000129, 4)` | Floating-point absolute value |
| | | | | | |
| 301 | `0x6f4362` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3a83126f, 4), (unique, 0x10000175, 4)` | Floating-point less-than |
| | | | | | |
| 302 | `0x6f4365` | **CBRANCH** | `` | `(ram, 0x6f437d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x6f4367` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 304 | `0x6f4367` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 305 | `0x6f436a` | **FLOAT_ABS** | `(unique, 0x100001f9, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 306 | `0x6f4374` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3a83126f, 4), (unique, 0x100001f9, 4)` | Floating-point less-than |
| | | | | | |
| 307 | `0x6f4377` | **CBRANCH** | `` | `(ram, 0x6f42e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x6f437d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x6f437d` | **FLOAT_ADD** | `(unique, 0x10000169, 4)` | `(unique, 0x10000129, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 310 | `0x6f437d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x6f4380` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 312 | `0x6f4380` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6f4380` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6f4380` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6f4380` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6f4380` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 317 | `0x6f4383` | **BRANCH** | `` | `(ram, 0x6f42e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 318 | `0x6f4388` | **INT_ADD** | `(unique, 0x100004e6, 4)` | `(stack, 0xc, 4), (const, 0x590, 4)` | Integer addition |
| 319 | `0x6f4388` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 320 | `0x6f4388` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 321 | `0x6f4388` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x6f438f` | **CBRANCH** | `` | `(ram, 0x6f4399, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x6f4391` | **COPY** | `(unique, 0x10000209, 4)` | `(const, 0x3f7ae148, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x6f4397` | **BRANCH** | `` | `(ram, 0x6f43d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 325 | `0x6f4399` | **INT_ADD** | `(unique, 0x100004ea, 4)` | `(stack, 0xc, 4), (const, 0x22, 4)` | Integer addition |
| 326 | `0x6f4399` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x6f4399` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x220, 2)` | Integer equality comparison (==) |
| 328 | `0x6f4399` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x6f439f` | **CBRANCH** | `` | `(ram, 0x6f43c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x6f43a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 331 | `0x6f43a7` | **FLOAT_MULT** | `(unique, 0x1000034a, 4)` | `(unique, 0xa900, 4), (const, 0x3f6b851f, 4)` | Floating-point multiplication |
| 332 | `0x6f43a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 333 | `0x6f43aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 334 | `0x6f43aa` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6f43aa` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6f43aa` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6f43aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6f43aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x6f43b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x6f43b3` | **FLOAT_MULT** | `(unique, 0x1000035a, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 341 | `0x6f43b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 342 | `0x6f43b6` | **FLOAT_MULT** | `(unique, 0x10000352, 4)` | `(unique, 0x1000035a, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 343 | `0x6f43bc` | **FLOAT_SUB** | `(unique, 0x1000034e, 4)` | `(unique, 0x1000034a, 4), (unique, 0x10000352, 4)` | Floating-point subtraction |
| | | | | | |
| 344 | `0x6f43be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 345 | `0x6f43be` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6f43be` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6f43be` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6f43be` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6f43be` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 350 | `0x6f43c3` | **BRANCH** | `` | `(ram, 0x6f43de, 1)` | Unconditional jump to target address |
| | | | | | |
| 351 | `0x6f43c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002c3, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 352 | `0x6f43c5` | **INT_AND** | `(unique, 0x100002c3, 2)` | `(unique, 0x17100, 2), (const, 0x20, 2)` | Bitwise AND |
| | | | | | |
| 353 | `0x6f43c8` | **CBRANCH** | `` | `(ram, 0x6f43d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 354 | `0x6f43ca` | **COPY** | `(unique, 0x1000021d, 4)` | `(const, 0x3f7851ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x6f43d0` | **BRANCH** | `` | `(ram, 0x6f43d8, 1)` | Unconditional jump to target address |
| | | | | | |
| 356 | `0x6f43d2` | **COPY** | `(unique, 0x10000219, 4)` | `(const, 0x3f7851ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x6f43d8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 358 | `0x6f43d8` | **MULTIEQUAL** | `(unique, 0x1000020d, 4)` | `(unique, 0x10000209, 4), (unique, 0x1000021d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x6f43d8` | **FLOAT_MULT** | `(unique, 0x10000211, 4)` | `(unique, 0x1000020d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 360 | `0x6f43d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 361 | `0x6f43db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 362 | `0x6f43db` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6f43db` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6f43db` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6f43db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6f43db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x6f43de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 368 | `0x6f43de` | **MULTIEQUAL** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (ram, 0x8d3950, 4), (ram, 0x8d3950, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x6f43de` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x6f43de` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x6f43de` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x6f43de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x6f43de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x6f43de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x6f43de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x6f43de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x6f43de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x6f43de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x6f43de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x6f43de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x6f43de` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x6f43de` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 383 | `0x6f43e7` | **CBRANCH** | `` | `(ram, 0x6f43f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x6f43eb` | **COPY** | `(unique, 0x10000382, 4)` | `(const, 0x3ca3d70a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 385 | `0x6f43f1` | **BRANCH** | `` | `(ram, 0x6f4400, 1)` | Unconditional jump to target address |
| 386 | `0x6f43f1` | **COPY** | `(unique, 0x1000049a, 4)` | `(unique, 0x10000382, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x6f43f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002c5, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 388 | `0x6f43f3` | **INT_AND** | `(unique, 0x100002c5, 2)` | `(unique, 0x17100, 2), (const, 0x100, 2)` | Bitwise AND |
| | | | | | |
| 389 | `0x6f43f6` | **CBRANCH** | `` | `(ram, 0x6f4400, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 390 | `0x6f43f6` | **COPY** | `(unique, 0x1000049e, 4)` | `(ram, 0x8d3950, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 391 | `0x6f43fa` | **COPY** | `(unique, 0x1000037e, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 392 | `0x6f4400` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 393 | `0x6f4400` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x1000036e, 4)` | Floating-point less-than-or-equal |
| 394 | `0x6f4400` | **MULTIEQUAL** | `(unique, 0x1000036e, 4)` | `(unique, 0x1000049a, 4), (unique, 0x1000049e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x6f4400` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 396 | `0x6f4408` | **CBRANCH** | `` | `(ram, 0x6f440f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 397 | `0x6f440a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 398 | `0x6f440a` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6f440a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6f440a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6f440a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6f440a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 403 | `0x6f440d` | **BRANCH** | `` | `(ram, 0x6f4422, 1)` | Unconditional jump to target address |
| | | | | | |
| 404 | `0x6f440f` | **FLOAT_NEG** | `(unique, 0x10000372, 4)` | `(unique, 0x1000036e, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 405 | `0x6f4411` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 406 | `0x6f4411` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 407 | `0x6f4416` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000372, 4)` | Floating-point less-than |
| | | | | | |
| 408 | `0x6f4419` | **CBRANCH** | `` | `(ram, 0x6f4420, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x6f441b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 410 | `0x6f441b` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6f441b` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6f441b` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6f441b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6f441b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 415 | `0x6f441e` | **BRANCH** | `` | `(ram, 0x6f4422, 1)` | Unconditional jump to target address |
| | | | | | |
| 416 | `0x6f4422` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 417 | `0x6f4422` | **MULTIEQUAL** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (ram, 0x8d3950, 4), (ram, 0x8d3950, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x6f4422` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x6f4422` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x6f4422` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x6f4422` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 422 | `0x6f4427` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 423 | `0x6f4427` | **FLOAT_ADD** | `(unique, 0x10000233, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 424 | `0x6f4427` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 425 | `0x6f442a` | **INT_AND** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x80, 2)` | Bitwise AND |
| | | | | | |
| 426 | `0x6f4430` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 427 | `0x6f4433` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 428 | `0x6f4433` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6f4433` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6f4433` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x6f4433` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x6f4433` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 433 | `0x6f4436` | **CBRANCH** | `` | `(ram, 0x6f443b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x6f4438` | **INT_ADD** | `(unique, 0x100004fc, 4)` | `(unique, 0x100004f8, 4), (const, 0xb, 4)` | Integer addition |
| 435 | `0x6f4438` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 436 | `0x6f4438` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x6f4438` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x6f4438` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x6f4438` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6f4438` | **CAST** | `(unique, 0x100004f8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 441 | `0x6f4438` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x6f443b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 443 | `0x6f443b` | **MULTIEQUAL** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (ram, 0x8d3950, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x6f443b` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x6f443b` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x6f443b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 447 | `0x6f443d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 448 | `0x6f443d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 449 | `0x6f443d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 450 | `0x6f4442` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 451 | `0x6f4442` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000233, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 452 | `0x6f4449` | **CBRANCH** | `` | `(ram, 0x6f445f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 453 | `0x6f444b` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000233, 4)` | Floating-point less-than |
| | | | | | |
| 454 | `0x6f444e` | **CBRANCH** | `` | `(ram, 0x6f4464, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 455 | `0x6f4450` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 456 | `0x6f4450` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x10000233, 4)` | Floating-point less-than-or-equal |
| 457 | `0x6f4450` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 458 | `0x6f4458` | **CBRANCH** | `` | `(ram, 0x6f448c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 459 | `0x6f4462` | **CBRANCH** | `` | `(ram, 0x6f4482, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x6f4464` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 461 | `0x6f4469` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 462 | `0x6f4469` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 463 | `0x6f446c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 464 | `0x6f446e` | **FLOAT_MULT** | `(unique, 0x1000025f, 4)` | `(unique, 0xa900, 4), (const, 0xbf4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 465 | `0x6f4474` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 466 | `0x6f4474` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6f4474` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6f4474` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6f4474` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6f4474` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 471 | `0x6f4477` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 472 | `0x6f4477` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6f4477` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6f4477` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6f4477` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6f4477` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 477 | `0x6f447a` | **CBRANCH** | `` | `(ram, 0x6f44f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 478 | `0x6f447c` | **INT_ADD** | `(unique, 0x10000504, 4)` | `(unique, 0x10000500, 4), (const, 0xb, 4)` | Integer addition |
| 479 | `0x6f447c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 480 | `0x6f447c` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6f447c` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6f447c` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x6f447c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x6f447c` | **CAST** | `(unique, 0x10000500, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 485 | `0x6f447c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000504, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x6f4480` | **BRANCH** | `` | `(ram, 0x6f44f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 487 | `0x6f4482` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 488 | `0x6f4482` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 489 | `0x6f4487` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000233, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 490 | `0x6f448a` | **CBRANCH** | `` | `(ram, 0x6f44f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 491 | `0x6f448c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002ec, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 492 | `0x6f448c` | **INT_AND** | `(unique, 0x100002ec, 2)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Bitwise AND |
| | | | | | |
| 493 | `0x6f448f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 494 | `0x6f448f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 495 | `0x6f4492` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 496 | `0x6f4492` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6f4492` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6f4492` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6f4492` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6f4492` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 501 | `0x6f4495` | **CBRANCH** | `` | `(ram, 0x6f44d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 502 | `0x6f4497` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 503 | `0x6f449a` | **CBRANCH** | `` | `(ram, 0x6f44d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 504 | `0x6f449c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 505 | `0x6f449c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 506 | `0x6f449f` | **FLOAT_ABS** | `(unique, 0x10000273, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 507 | `0x6f44a9` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3dcccccd, 4), (unique, 0x10000273, 4)` | Floating-point less-than |
| | | | | | |
| 508 | `0x6f44ac` | **CBRANCH** | `` | `(ram, 0x6f44d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 509 | `0x6f44b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 510 | `0x6f44b2` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6f44b2` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6f44b2` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6f44b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6f44b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 515 | `0x6f44b9` | **INT_ADD** | `(unique, 0x1000050c, 4)` | `(unique, 0x10000508, 4), (const, 0xb, 4)` | Integer addition |
| 516 | `0x6f44b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 1)` | Store value to memory address |
| 517 | `0x6f44b9` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6f44b9` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6f44b9` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6f44b9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6f44b9` | **CAST** | `(unique, 0x10000508, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 522 | `0x6f44b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000050c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x6f44c8` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 524 | `0x6f44c8` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6f44c8` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6f44c8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6f44c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6f44c8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6f44c8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6f44c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6f44c8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6f44c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6f44c8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6f44c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6f44c8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6f44c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6f44c8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x6f44c8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 539 | `0x6f44d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002f6, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 540 | `0x6f44d1` | **INT_AND** | `(unique, 0x100002f6, 2)` | `(unique, 0x17100, 2), (const, 0x20, 2)` | Bitwise AND |
| | | | | | |
| 541 | `0x6f44d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 542 | `0x6f44d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 543 | `0x6f44d7` | **CBRANCH** | `` | `(ram, 0x6f44e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 544 | `0x6f44d9` | **FLOAT_MULT** | `(unique, 0x10000293, 4)` | `(unique, 0xa900, 4), (unique, 0x1000029f, 4)` | Floating-point multiplication |
| 545 | `0x6f44d9` | **COPY** | `(unique, 0x10000297, 4)` | `(const, 0xbf666666, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 546 | `0x6f44df` | **BRANCH** | `` | `(ram, 0x6f44e7, 1)` | Unconditional jump to target address |
| | | | | | |
| 547 | `0x6f44e1` | **COPY** | `(unique, 0x1000029b, 4)` | `(const, 0xbecccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 548 | `0x6f44e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 549 | `0x6f44e7` | **MULTIEQUAL** | `(unique, 0x1000029f, 4)` | `(unique, 0x10000297, 4), (unique, 0x1000029b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 550 | `0x6f44ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 551 | `0x6f44ea` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6f44ea` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6f44ea` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6f44ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6f44ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 556 | `0x6f44ed` | **CBRANCH** | `` | `(ram, 0x6f44f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 557 | `0x6f44ef` | **INT_ADD** | `(unique, 0x10000514, 4)` | `(unique, 0x10000510, 4), (const, 0xb, 4)` | Integer addition |
| 558 | `0x6f44ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 1)` | Store value to memory address |
| 559 | `0x6f44ef` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6f44ef` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6f44ef` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6f44ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x542, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6f44ef` | **CAST** | `(unique, 0x10000510, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 564 | `0x6f44ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000514, 4)` | Type cast without changing bit representation |
| | | | | | |
| 565 | `0x6f44f3` | **MULTIEQUAL** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (ram, 0x8d3950, 4), (ram, 0x8d3950, 4...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x6f44f3` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x6f44f3` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x6f44f3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 569 | `0x6f4502` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 570 | `0x6f4502` | **INDIRECT** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6f4502` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6f4502` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6f4502` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6f4502` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6f4502` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6f4502` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6f4502` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6f4502` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6f4502` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6f4502` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6f4502` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6f4502` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x6f4502` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x6f4502` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 585 | `0x6f4509` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 586 | `0x6f4509` | **COPY** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4)` | Direct copy/assignment of a value |
| 587 | `0x6f4509` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 588 | `0x6f4509` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 589 | `0x6f4509` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 590 | `0x6f4513` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 591 | `0x6f4521` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 592 | `0x6f4521` | **COPY** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4)` | Direct copy/assignment of a value |
| 593 | `0x6f4521` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 594 | `0x6f4521` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 595 | `0x6f4521` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 596 | `0x6f4521` | **COPY** | `(ram, 0x8d3950, 4)` | `(ram, 0x8d3950, 4)` | Direct copy/assignment of a value |
| 597 | `0x6f4521` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 598 | `0x6f4521` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 599 | `0x6f4521` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 600 | `0x6f4521` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ADD** | Floating-point addition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_MULT** | Floating-point multiplication |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **RETURN** | Return from current function |