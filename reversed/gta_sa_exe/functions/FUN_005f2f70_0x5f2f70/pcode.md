# P-code Listing: `FUN_005f2f70`

> **Function:** `FUN_005f2f70` | **Entry:** `0x5f2f70` | **Total ops:** 359

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_006eb690` | `0x6eb690` | — | [method.md](../FUN_006eb690_0x6eb690/method.md) | No |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f2f7e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x5f2f7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x5f2f89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x5f2f89` | **FLOAT_SUB** | `(unique, 0x10000034, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 4 | `0x5f2f89` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x5f2f8c` | **FLOAT_ABS** | `(unique, 0x10000038, 4)` | `(unique, 0x10000034, 4)` | Floating-point absolute value |
| | | | | | |
| 6 | `0x5f2f97` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (unique, 0x10000038, 4)` | Floating-point less-than |
| | | | | | |
| 7 | `0x5f2f9a` | **CBRANCH** | `` | `(ram, 0x5f2fa7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5f2f9d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x5f2fa6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 10 | `0x5f2fa6` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x5f2fa7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x5f2fa7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x5f2faa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x5f2faa` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| 15 | `0x5f2faa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x5f2fb2` | **CBRANCH** | `` | `(ram, 0x5f2fb9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5f2fb4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5f2fb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x5f2fb7` | **BRANCH** | `` | `(ram, 0x5f2fbc, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x5f2fb9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x5f2fb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x5f2fbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 23 | `0x5f2fbc` | **MULTIEQUAL** | `(unique, 0x1000005c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x5f2fc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x5f2fc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x5f2fc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x5f2fd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x5f2fd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x5f3008` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x5f3019` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x5f3022` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 32 | `0x5f3022` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5f3022` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5f3022` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x17200, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5f3022` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x17200, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5f3022` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000005c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5f3022` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100003bd, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5f3022` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100003c1, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5f3022` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100003c5, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5f3022` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x17200, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5f3022` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x17200, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5f3022` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100003c9, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5f3022` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5f3022` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5f3022` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5f3022` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5f3022` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5f3022` | **COPY** | `(unique, 0x100003bd, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 49 | `0x5f3022` | **COPY** | `(unique, 0x100003c1, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 50 | `0x5f3022` | **COPY** | `(unique, 0x100003c5, 4)` | `(unique, 0x1000005c, 4)` | Direct copy/assignment of a value |
| 51 | `0x5f3022` | **COPY** | `(unique, 0x100003c9, 4)` | `(unique, 0x1000005c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x5f302a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x5f302c` | **CBRANCH** | `` | `(ram, 0x5f303c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5f302f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x5f303b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 56 | `0x5f303b` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x5f303c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x5f303f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 59 | `0x5f303f` | **FLOAT_SUB** | `(unique, 0x10000090, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 60 | `0x5f3049` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x5f3049` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x5f304c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x5f304c` | **FLOAT_SUB** | `(unique, 0x100000a8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 64 | `0x5f304c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x5f3053` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x5f3053` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x5f3056` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x5f3056` | **FLOAT_SUB** | `(unique, 0x100000b4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 69 | `0x5f3056` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x5f305d` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000b4, 4), (unique, 0x100000b4, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x5f3065` | **FLOAT_MULT** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000a8, 4), (unique, 0x100000a8, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x5f3069` | **FLOAT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000e4, 4), (unique, 0x100000b8, 4)` | Floating-point addition |
| | | | | | |
| 73 | `0x5f306f` | **FLOAT_MULT** | `(unique, 0x100000d8, 4)` | `(unique, 0x10000090, 4), (unique, 0x10000090, 4)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x5f3073` | **FLOAT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000d8, 4), (unique, 0x100000c0, 4)` | Floating-point addition |
| | | | | | |
| 75 | `0x5f3075` | **FLOAT_SQRT** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000cc, 4)` | Floating-point square root |
| | | | | | |
| 76 | `0x5f3077` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000d4, 4)` | P-code operation |
| | | | | | |
| 77 | `0x5f307a` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 78 | `0x5f307a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5f307a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5f307a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000090, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5f307a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x100000a8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5f307a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x100000b4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5f307a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5f307a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5f307a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5f307a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5f307a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5f307a` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5f307a` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5f307a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x5f307a` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5f307a` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5f307a` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x5f3082` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 95 | `0x5f3082` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5f3082` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5f3082` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5f3082` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5f3082` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5f3082` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5f3082` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5f3082` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5f3082` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5f3082` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5f3082` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5f3082` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5f3082` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5f3082` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5f3082` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5f3082` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x5f3092` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0x10, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 112 | `0x5f3092` | **CBRANCH** | `` | `(ram, 0x5f3096, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 113 | `0x5f3092` | **COPY** | `(unique, 0x100003b5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x5f3094` | **COPY** | `(unique, 0x100003b9, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x5f3096` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 116 | `0x5f3096` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100003b5, 4), (unique, 0x100003b9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x5f3098` | **CBRANCH** | `` | `(ram, 0x5f32b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x5f30a2` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 119 | `0x5f30a2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5f30a2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5f30a2` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5f30a2` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5f30a2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5f30a2` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5f30a2` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5f30a2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5f30a2` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5f30a2` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5f30a2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5f30a2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5f30a2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5f30a2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5f30a2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5f30a2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x5f30ae` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x5f30b2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 137 | `0x5f30b2` | **CBRANCH** | `` | `(ram, 0x5f319b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x5f30c0` | **INT2FLOAT** | `(unique, 0x10000150, 4)` | `(stack, 0xffffffffffffff68, 4)` | P-code operation |
| 139 | `0x5f30c0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x5f30c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x14, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x5f30c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x5f30c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x5f30c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5f30c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5f30c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5f30c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x5f30c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x5f30c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x5f30c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x5f30c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x5f30c0` | **COPY** | `(unique, 0x100003ad, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x5f30cc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 153 | `0x5f30d0` | **FLOAT_MULT** | `(unique, 0x10000114, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x10000150, 4)` | Floating-point multiplication |
| | | | | | |
| 154 | `0x5f30d7` | **FLOAT_MULT** | `(unique, 0x10000138, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x10000150, 4)` | Floating-point multiplication |
| | | | | | |
| 155 | `0x5f30e1` | **FLOAT_MULT** | `(unique, 0x10000144, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x10000150, 4)` | Floating-point multiplication |
| | | | | | |
| 156 | `0x5f30e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 157 | `0x5f30e7` | **FLOAT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0x10000114, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 158 | `0x5f30f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x5f30f7` | **FLOAT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x10000138, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 160 | `0x5f30f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x5f3106` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x5f3106` | **FLOAT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000144, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 163 | `0x5f3106` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x5f3114` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6eb690, 8), (unique, 0x10000128, 4), (unique, 0x1...` | Direct function call |
| 165 | `0x5f3114` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5f3114` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5f3114` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5f3114` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5f3114` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5f3114` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5f3114` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000128, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5f3114` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000160, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5f3114` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000016c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5f3114` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5f3114` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000138, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5f3114` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000144, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5f3114` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5f3114` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5f3114` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5f3114` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5f3114` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x5f311c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 183 | `0x5f311e` | **CBRANCH** | `` | `(ram, 0x5f318e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x5f3120` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x5f3120` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x5f3127` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x5f3127` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x5f3132` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100003cd, 4)` | Direct copy/assignment of a value |
| 189 | `0x5f3132` | **CAST** | `(unique, 0x100003cd, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x5f3136` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x5f313c` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x5f3140` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 193 | `0x5f3143` | **CBRANCH** | `` | `(ram, 0x5f314e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x5f3145` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x5f3145` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x5f314c` | **BRANCH** | `` | `(ram, 0x5f3155, 1)` | Unconditional jump to target address |
| | | | | | |
| 197 | `0x5f314e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x5f314e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x5f3155` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x5f3167` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 201 | `0x5f316c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 202 | `0x5f3175` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 203 | `0x5f317a` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x5f3182` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (stack, 0xffffff...` | Direct function call |
| 205 | `0x5f3182` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5f3182` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5f3182` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5f3182` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5f3182` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5f3182` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5f3182` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5f3182` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5f3182` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5f3182` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5f3182` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5f3182` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5f3182` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5f3182` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5f3182` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5f3182` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5f3182` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x5f318a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 223 | `0x5f318c` | **CBRANCH** | `` | `(ram, 0x5f31e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x5f318e` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x100003ad, 4), (const, 0x1, 4)` | Integer addition |
| 225 | `0x5f318e` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x5f318e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x5f318e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x5f318e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x5f318e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x5f318e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x5f318e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x5f318e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x5f318e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x5f318e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x5f318e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x5f318e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x5f318e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x5f318e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x5f318e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x5f318e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 241 | `0x5f3195` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 242 | `0x5f3195` | **CBRANCH** | `` | `(ram, 0x5f30c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x5f319b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x5f319b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x5f319b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x5f319b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x5f319b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x5f319b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x5f319b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x5f319b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x5f319b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x5f319b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x5f319b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x5f319b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x5f319b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x5f319b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x5f319b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x5f319b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x5f319b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x5f319b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x5f31a0` | **FLOAT_SUB** | `(unique, 0x100001c8, 4)` | `(unique, 0xa900, 4), (const, 0x40a00000, 4)` | Floating-point subtraction |
| | | | | | |
| 262 | `0x5f31b2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 263 | `0x5f31b7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 264 | `0x5f31c1` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 265 | `0x5f31c9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (stack, 0x4, 4), (unique, 0x100001c8,...` | Direct function call |
| 266 | `0x5f31c9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5f31c9` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5f31c9` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5f31c9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5f31c9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5f31c9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5f31c9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5f31c9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5f31c9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5f31c9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5f31c9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5f31c9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5f31c9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5f31c9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5f31c9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5f31c9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5f31c9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x5f31d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 284 | `0x5f31d3` | **CBRANCH** | `` | `(ram, 0x5f31f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 285 | `0x5f31d5` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 286 | `0x5f31d8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 287 | `0x5f31d8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 288 | `0x5f31d8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x5f31e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 290 | `0x5f31e4` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 291 | `0x5f31e4` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 292 | `0x5f31e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 293 | `0x5f31e4` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 294 | `0x5f31e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 295 | `0x5f31e8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x5f31f4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 297 | `0x5f31f4` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x5f3200` | **FLOAT_ADD** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 299 | `0x5f3206` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x5f320e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 301 | `0x5f320e` | **CBRANCH** | `` | `(ram, 0x5f32b4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x5f3214` | **INT2FLOAT** | `(unique, 0x10000238, 4)` | `(stack, 0xffffffffffffff68, 4)` | P-code operation |
| 303 | `0x5f3214` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x5f3214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x5f3214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x5f3214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x5f3214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x5f3214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x5f3214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x5f3214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x5f3214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x5f3214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x5f3214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x5f3214` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x5f3214` | **COPY** | `(unique, 0x100003b1, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x5f3224` | **FLOAT_MULT** | `(unique, 0x10000214, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x10000238, 4)` | Floating-point multiplication |
| | | | | | |
| 317 | `0x5f322e` | **FLOAT_MULT** | `(unique, 0x10000230, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x10000238, 4)` | Floating-point multiplication |
| | | | | | |
| 318 | `0x5f323a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 319 | `0x5f323e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 320 | `0x5f323e` | **FLOAT_ADD** | `(unique, 0x10000220, 4)` | `(unique, 0x10000214, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 321 | `0x5f3241` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 322 | `0x5f324b` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x5f3251` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff98, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 324 | `0x5f3259` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 325 | `0x5f3259` | **FLOAT_ADD** | `(unique, 0x10000268, 4)` | `(unique, 0x10000230, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 326 | `0x5f3259` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x5f3264` | **FLOAT_SUB** | `(unique, 0x10000329, 4)` | `(stack, 0xffffffffffffff6c, 4), (ram, 0x858ca0, 4)` | Floating-point subtraction |
| | | | | | |
| 328 | `0x5f326e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 329 | `0x5f326e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5f326e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5f326e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5f326e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x5f326e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x5f326e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5f326e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5f326e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5f326e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5f326e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5f326e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000230, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5f326e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5f326e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5f326e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000220, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5f326e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000268, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5f326e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5f326e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 346 | `0x5f3276` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 347 | `0x5f3278` | **CBRANCH** | `` | `(ram, 0x5f31d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x5f3282` | **FLOAT_SUB** | `(unique, 0x1000027c, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffff6...` | Floating-point subtraction |
| | | | | | |
| 349 | `0x5f3286` | **FLOAT_ABS** | `(unique, 0x10000280, 4)` | `(unique, 0x1000027c, 4)` | Floating-point absolute value |
| | | | | | |
| 350 | `0x5f3290` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000280, 4)` | Floating-point less-than |
| | | | | | |
| 351 | `0x5f3293` | **CBRANCH** | `` | `(ram, 0x5f31d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x5f329d` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x100003b1, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 353 | `0x5f32ae` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 354 | `0x5f32ae` | **CBRANCH** | `` | `(ram, 0x5f3214, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 355 | `0x5f32b4` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 356 | `0x5f32b7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 357 | `0x5f32c3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 358 | `0x5f32c3` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT2FLOAT** | P-code operation |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |