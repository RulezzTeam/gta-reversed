# P-code Listing: `FUN_005a3850`

> **Function:** `FUN_005a3850` | **Entry:** `0x5a3850` | **Total ops:** 740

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
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_005a2f80` | `0x5a2f80` | — | [method.md](../FUN_005a2f80_0x5a2f80/method.md) | No |
| `FUN_005a32d0` | `0x5a32d0` | — | [method.md](../FUN_005a32d0_0x5a32d0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b11` | `0x821b11` | — | [method.md](../FUN_00821b11_0x821b11/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| char | char | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a385d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x5a385f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x5a3862` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x5a3862` | **FLOAT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 4 | `0x5a3864` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x5a3867` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x5a3867` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x5a386f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x5a3871` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5a3871` | **FLOAT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 10 | `0x5a3871` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x5a3874` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x5a3874` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x5a3878` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x5a3878` | **FLOAT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 15 | `0x5a3878` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x5a3883` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x5a3883` | **FLOAT_ADD** | `(unique, 0x10000091, 4)` | `(unique, 0x1000007d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 18 | `0x5a388a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x5a388a` | **FLOAT_ADD** | `(unique, 0x100000b9, 4)` | `(unique, 0x100000a1, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 20 | `0x5a388a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x5a3891` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x5a3891` | **FLOAT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x100000e1, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 23 | `0x5a3891` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x5a3898` | **FLOAT_MULT** | `(unique, 0x10000119, 4)` | `(unique, 0x10000091, 4), (const, 0x3eaaa64c, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x5a38a4` | **FLOAT_MULT** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000b9, 4), (const, 0x3eaaa64c, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x5a38ae` | **FLOAT_MULT** | `(unique, 0x10000109, 4)` | `(unique, 0x100000f1, 4), (const, 0x3eaaa64c, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x5a38b8` | **CBRANCH** | `` | `(ram, 0x5a38bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5a38ba` | **INT_ADD** | `(unique, 0x100006f0, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 29 | `0x5a38ba` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5a38bd` | **BRANCH** | `` | `(ram, 0x5a38c4, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x5a38bf` | **PTRSUB** | `(unique, 0x100006ec, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x5a38bf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5a38c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 34 | `0x5a38c4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x5a38c6` | **FLOAT_SUB** | `(unique, 0x10000125, 4)` | `(unique, 0xa900, 4), (unique, 0x10000119, 4)` | Floating-point subtraction |
| | | | | | |
| 36 | `0x5a38ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x5a38ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x5a38cd` | **FLOAT_SUB** | `(unique, 0x10000195, 4)` | `(unique, 0xa900, 4), (unique, 0x100000cd, 4)` | Floating-point subtraction |
| | | | | | |
| 39 | `0x5a38d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x5a38d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x5a38d4` | **FLOAT_SUB** | `(unique, 0x1000016d, 4)` | `(unique, 0xa900, 4), (unique, 0x10000109, 4)` | Floating-point subtraction |
| | | | | | |
| 42 | `0x5a38da` | **FLOAT_MULT** | `(unique, 0x10000165, 4)` | `(unique, 0x1000016d, 4), (unique, 0x1000016d, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x5a38de` | **FLOAT_MULT** | `(unique, 0x10000181, 4)` | `(unique, 0x10000195, 4), (unique, 0x10000195, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x5a38e0` | **FLOAT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x10000181, 4), (unique, 0x10000165, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x5a38e4` | **FLOAT_MULT** | `(unique, 0x10000145, 4)` | `(unique, 0x10000125, 4), (unique, 0x10000125, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x5a38e6` | **FLOAT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x10000145, 4), (unique, 0x1000015d, 4)` | Floating-point addition |
| | | | | | |
| 47 | `0x5a38e8` | **INT_ADD** | `(unique, 0x100006f4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 48 | `0x5a38e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x5a38e8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000149, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 50 | `0x5a38e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x5a38f6` | **CBRANCH** | `` | `(ram, 0x5a3904, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x5a38f8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x5a3901` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 54 | `0x5a3901` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x5a3904` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x5a3906` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 57 | `0x5a390a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 58 | `0x5a390a` | **FLOAT_SUB** | `(unique, 0x100001b1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 59 | `0x5a390d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 60 | `0x5a3916` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x5a391a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x5a391a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x5a391e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x5a391e` | **FLOAT_SUB** | `(unique, 0x100001c5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 65 | `0x5a391e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x5a3925` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x5a3925` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x5a3928` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x5a3928` | **FLOAT_SUB** | `(unique, 0x100001d5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 70 | `0x5a3928` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x5a392f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x5a3932` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x5a3932` | **FLOAT_SUB** | `(unique, 0x100001e1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 74 | `0x5a3938` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x5a3938` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x5a393b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x5a393b` | **FLOAT_SUB** | `(unique, 0x100001ed, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 78 | `0x5a393b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x5a3942` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x5a3942` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x5a3945` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x5a3945` | **FLOAT_SUB** | `(unique, 0x100001f9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 83 | `0x5a3945` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x5a394c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 85 | `0x5a394f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 86 | `0x5a394f` | **FLOAT_SUB** | `(unique, 0x10000205, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 87 | `0x5a3955` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x5a3955` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x5a3958` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x5a3958` | **FLOAT_SUB** | `(unique, 0x10000211, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 91 | `0x5a3958` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x5a395f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x5a395f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x5a3962` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x5a3962` | **FLOAT_SUB** | `(unique, 0x1000021d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 96 | `0x5a3962` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x5a3969` | **CALL** | `` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 98 | `0x5a3969` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5a3969` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5a3969` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5a3969` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5a3969` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5a3969` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x100001b1, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5a3969` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100001c5, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5a3969` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100001d5, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5a3969` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100001e1, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5a3969` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100001ed, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5a3969` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100001f9, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5a3969` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5a3969` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5a3969` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5a3969` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5a3969` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5a3969` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5a3969` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000205, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5a3969` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000211, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5a3969` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000021d, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5a3969` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5a3969` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000e1, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5a3969` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x5a396e` | **INT_ADD** | `(unique, 0x100006f8, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 122 | `0x5a396e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x5a396e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x5a3971` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 125 | `0x5a397a` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x5a3987` | **CBRANCH** | `` | `(ram, 0x5a3c23, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x5a3a36` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 128 | `0x5a3a36` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5a3a36` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x5a3a36` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x5a3a36` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x5a3a36` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x5a3a36` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x5a3a36` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5a3a36` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5a3a36` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5a3a36` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5a3a36` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5a3a36` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5a3a36` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5a3a36` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x5a3a46` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 143 | `0x5a3a46` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5a3a46` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5a3a46` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5a3a46` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5a3a46` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5a3a46` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5a3a46` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5a3a46` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5a3a46` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5a3a46` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5a3a46` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5a3a46` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5a3a46` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5a3a46` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 157 | `0x5a3a55` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 158 | `0x5a3a55` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5a3a55` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5a3a55` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5a3a55` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5a3a55` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5a3a55` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5a3a55` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5a3a55` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5a3a55` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5a3a55` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5a3a55` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5a3a55` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5a3a55` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5a3a55` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x523, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x5a3a66` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 173 | `0x5a3a66` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5a3a66` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5a3a66` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5a3a66` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5a3a66` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5a3a66` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5a3a66` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5a3a66` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5a3a66` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5a3a66` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5a3a66` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5a3a66` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5a3a66` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5a3a66` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x5a3a75` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 188 | `0x5a3a75` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5a3a75` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5a3a75` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5a3a75` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5a3a75` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5a3a75` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5a3a75` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5a3a75` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5a3a75` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5a3a75` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x5a3a75` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x5a3a75` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x5a3a75` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x5a3a75` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x5a3a85` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 203 | `0x5a3a85` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5a3a85` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5a3a85` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5a3a85` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5a3a85` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5a3a85` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5a3a85` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5a3a85` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5a3a85` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5a3a85` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5a3a85` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5a3a85` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5a3a85` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5a3a85` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x5a3a90` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 218 | `0x5a3a90` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5a3a90` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5a3a90` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5a3a90` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5a3a90` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5a3a90` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5a3a90` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5a3a90` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5a3a90` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5a3a90` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5a3a90` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5a3a90` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5a3a90` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5a3a90` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x5a3aa3` | **CALL** | `(unique, 0x10000724, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 233 | `0x5a3aa3` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5a3aa3` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5a3aa3` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5a3aa3` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5a3aa3` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5a3aa3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5a3aa3` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5a3aa3` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5a3aa3` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5a3aa3` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5a3aa3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5a3aa3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5a3aa3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5a3aa3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5a3aa3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000724, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x5a3ab0` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 249 | `0x5a3ab0` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5a3ab0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x0, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5a3ab0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5a3ab0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5a3ab0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5a3ab0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5a3ab0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5a3ab0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5a3ab0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5a3ab0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5a3ab0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5a3ab0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5a3ab0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5a3ab0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5a3ab0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 264 | `0x5a3ab5` | **INT2FLOAT** | `(unique, 0x100002c5, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 265 | `0x5a3abd` | **INT2FLOAT** | `(unique, 0x100002c9, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 266 | `0x5a3ac9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002c5, 4), (unique, 0x100002c9, 4)` | Floating-point less-than |
| | | | | | |
| 267 | `0x5a3ad2` | **CBRANCH** | `` | `(ram, 0x5a3e03, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 268 | `0x5a3ad8` | **INT2FLOAT** | `(unique, 0x100002d5, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 269 | `0x5a3ae0` | **INT2FLOAT** | `(unique, 0x100002d9, 4)` | `(unique, 0x10000728, 4)` | P-code operation |
| 270 | `0x5a3ae0` | **CAST** | `(unique, 0x10000728, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x5a3ae8` | **BRANCH** | `` | `(ram, 0x5a3af0, 1)` | Unconditional jump to target address |
| 272 | `0x5a3ae8` | **COPY** | `(unique, 0x100006e4, 4)` | `(unique, 0x100002d5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x5a3af8` | **FLOAT_LESS** | `(unique, 0x10000580, 1)` | `(unique, 0x10000581, 4), (unique, 0x100002d9, 4)` | Floating-point less-than |
| | | | | | |
| 274 | `0x5a3b01` | **CBRANCH** | `` | `(ram, 0x5a3bfb, 1), (unique, 0x10000580, 1)` | Conditional branch based on boolean condition |
| 275 | `0x5a3b01` | **MULTIEQUAL** | `(unique, 0x10000581, 4)` | `(unique, 0x100006e0, 4), (unique, 0x100006e4, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x5a3b01` | **MULTIEQUAL** | `(unique, 0x10000585, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (unique, 0x100005...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x5a3b01` | **MULTIEQUAL** | `(unique, 0x10000589, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x5a3b01` | **MULTIEQUAL** | `(unique, 0x1000058d, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x5a3b01` | **MULTIEQUAL** | `(unique, 0x10000591, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x5a3b01` | **MULTIEQUAL** | `(unique, 0x10000595, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x5a3b01` | **MULTIEQUAL** | `(unique, 0x10000599, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x5a3b01` | **MULTIEQUAL** | `(unique, 0x1000059d, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x5a3b01` | **MULTIEQUAL** | `(unique, 0x100005a1, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x5a3b01` | **MULTIEQUAL** | `(unique, 0x100005a5, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x5a3b01` | **MULTIEQUAL** | `(unique, 0x100005a9, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x5a3b01` | **MULTIEQUAL** | `(unique, 0x100005ad, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x5a3b01` | **MULTIEQUAL** | `(unique, 0x100005b1, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x5a3b01` | **MULTIEQUAL** | `(unique, 0x100005b5, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x5a3b01` | **MULTIEQUAL** | `(unique, 0x100005b9, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x5a3b01` | **MULTIEQUAL** | `(unique, 0x100005bd, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x5a3b01` | **MULTIEQUAL** | `(unique, 0x100005c1, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x5a3b01` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0x100002c5, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 293 | `0x5a3b0b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 294 | `0x5a3b2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 295 | `0x5a3b30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x5a3b30` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x5a3b33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x5a3b33` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x5a3b43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 300 | `0x5a3b47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 301 | `0x5a3b47` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 302 | `0x5a3b4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x5a3b4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x5a3b5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 305 | `0x5a3b5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x5a3b5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 307 | `0x5a3b61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x5a3b61` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x5a3b76` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5a2f80, 8), (stack, 0xffffffffffffff84, 4), (uniq...` | Direct function call |
| 310 | `0x5a3b76` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(unique, 0x10000585, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5a3b76` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x1000058d, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5a3b76` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000591, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5a3b76` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000595, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5a3b76` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000599, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5a3b76` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000059d, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5a3b76` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100005a1, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5a3b76` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100005a5, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5a3b76` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100005a9, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5a3b76` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100005ad, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5a3b76` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100005b1, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5a3b76` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100005b5, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5a3b76` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100005b9, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5a3b76` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100005bd, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5a3b76` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100005c1, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 325 | `0x5a3b7b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 326 | `0x5a3b7d` | **CBRANCH** | `` | `(ram, 0x5a3be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 327 | `0x5a3b8b` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 328 | `0x5a3b91` | **INT_ADD** | `(unique, 0x10000730, 4)` | `(unique, 0x1000072c, 4), (const, 0x47, 4)` | Integer addition |
| 329 | `0x5a3b91` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x5a3b91` | **CAST** | `(unique, 0x1000072c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 331 | `0x5a3b91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000730, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x5a3b98` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x5a3bd1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a32d0, 8), (stack, 0xffffffffffffff84, 4), (uniq...` | Direct function call |
| 334 | `0x5a3bd1` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x5a3bd1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x5a3bd1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x5a3bd1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x5a3bd1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x5a3bd1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x5a3bd1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x5a3bd1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x5a3bd1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x5a3bd1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100006dc, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x5a3bd1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x5a3bd1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x5a3bd1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x5a3bd1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x5a3bd1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x5a3bd1` | **COPY** | `(unique, 0x100006dc, 4)` | `(unique, 0x10000581, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x5a3bd6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 351 | `0x5a3bd8` | **CBRANCH** | `` | `(ram, 0x5a3be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x5a3bda` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000589, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 353 | `0x5a3bde` | **INT_ADD** | `(unique, 0x10000734, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 354 | `0x5a3bde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 355 | `0x5a3bde` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5a3bde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000734, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x5a3be1` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x5a3be1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000589, 4), (unique, 0x10000589, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x5a3be1` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x5a3be1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x5a3be1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x5a3be1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x5a3be1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x5a3be1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x5a3be1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x5a3be1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x5a3be1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x5a3be1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x5a3be1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x5a3be1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x5a3be1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x5a3be1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 373 | `0x5a3be5` | **INT_ADD** | `(unique, 0x10000738, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 374 | `0x5a3be5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 375 | `0x5a3be5` | **FLOAT_ADD** | `(unique, 0x10000319, 4)` | `(unique, 0x10000581, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 376 | `0x5a3be5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000738, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x5a3bf5` | **COPY** | `(unique, 0x100006e0, 4)` | `(unique, 0x10000319, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 378 | `0x5a3bfb` | **COPY** | `(ram, 0xb6f03c, 4)` | `(unique, 0x10000585, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x5a3bff` | **INT_ADD** | `(unique, 0x1000073c, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 380 | `0x5a3bff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 381 | `0x5a3bff` | **FLOAT_ADD** | `(unique, 0x10000329, 4)` | `(stack, 0xffffffffffffff84, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 382 | `0x5a3bff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x5a3c06` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000329, 4), (unique, 0x100002c9, 4)` | Floating-point less-than |
| | | | | | |
| 384 | `0x5a3c0f` | **CBRANCH** | `` | `(ram, 0x5a3af0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 385 | `0x5a3c0f` | **COPY** | `(unique, 0x100006e8, 4)` | `(unique, 0x100002d5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x5a3c15` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000589, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x5a3c20` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 388 | `0x5a3c20` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x5a3c27` | **FLOAT_MULT** | `(unique, 0x10000339, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | Floating-point multiplication |
| | | | | | |
| 390 | `0x5a3c2f` | **FLOAT_MULT** | `(unique, 0x10000375, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | Floating-point multiplication |
| | | | | | |
| 391 | `0x5a3c33` | **FLOAT_ADD** | `(unique, 0x10000341, 4)` | `(unique, 0x10000375, 4), (unique, 0x10000339, 4)` | Floating-point addition |
| | | | | | |
| 392 | `0x5a3c39` | **FLOAT_MULT** | `(unique, 0x10000369, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | Floating-point multiplication |
| | | | | | |
| 393 | `0x5a3c3d` | **FLOAT_ADD** | `(unique, 0x1000034d, 4)` | `(unique, 0x10000369, 4), (unique, 0x10000341, 4)` | Floating-point addition |
| | | | | | |
| 394 | `0x5a3c3f` | **FLOAT_SQRT** | `(unique, 0x10000355, 4)` | `(unique, 0x1000034d, 4)` | Floating-point square root |
| | | | | | |
| 395 | `0x5a3c41` | **FLOAT_MULT** | `(unique, 0x10000359, 4)` | `(unique, 0x10000355, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 396 | `0x5a3c47` | **INT_ADD** | `(unique, 0x100006fc, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 397 | `0x5a3c47` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x5a3c47` | **FLOAT_MULT** | `(unique, 0x1000035d, 4)` | `(unique, 0x10000359, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 399 | `0x5a3c47` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x5a3c6e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 401 | `0x5a3c6e` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5a3c6e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5a3c6e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5a3c6e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5a3c6e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x5a3c6e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x5a3c6e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x5a3c6e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x5a3c6e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x5a3c6e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x5a3c6e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x5a3c6e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x5a3c6e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x5a3c6e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x5a3c6e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x5a3c6e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x5a3c6e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x5a3c6e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x5a3c6e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x5a3c6e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x5a3c6e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x5a3c6e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x5a3c6e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x927, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 424 | `0x5a3c75` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 425 | `0x5a3c75` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x5a3c75` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x5a3c75` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x5a3c75` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x5a3c75` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x5a3c75` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x5a3c75` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x5a3c75` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x5a3c75` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x5a3c75` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x5a3c75` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x5a3c75` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5a3c75` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5a3c75` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5a3c75` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5a3c75` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5a3c75` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5a3c75` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5a3c75` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5a3c75` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5a3c75` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5a3c75` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5a3c75` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x92b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 448 | `0x5a3c7d` | **CALL** | `` | `(ram, 0x821b11, 8), (register, 0x0, 4)` | Direct function call |
| 449 | `0x5a3c7d` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x5a3c7d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5a3c7d` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5a3c7d` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5a3c7d` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5a3c7d` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5a3c7d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5a3c7d` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5a3c7d` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5a3c7d` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5a3c7d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5a3c7d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5a3c7d` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5a3c7d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x5a3c7d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5a3c7d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x5a3c7d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5a3c7d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5a3c7d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5a3c7d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5a3c7d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5a3c7d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5a3c7d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x932, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 472 | `0x5a3c91` | **FLOAT_LESS** | `(unique, 0x10000675, 1)` | `(const, 0x0, 4), (unique, 0x10000676, 4)` | Floating-point less-than |
| | | | | | |
| 473 | `0x5a3c94` | **CBRANCH** | `` | `(ram, 0x5a3dfa, 1), (unique, 0x10000675, 1)` | Conditional branch based on boolean condition |
| 474 | `0x5a3c94` | **MULTIEQUAL** | `(unique, 0x10000676, 4)` | `(unique, 0x1000035d, 4), (unique, 0x100004ed, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x5a3c94` | **MULTIEQUAL** | `(unique, 0x1000067a, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x5a3c94` | **MULTIEQUAL** | `(unique, 0x1000067e, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x5a3c94` | **MULTIEQUAL** | `(unique, 0x10000682, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x5a3c94` | **MULTIEQUAL** | `(unique, 0x10000686, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x5a3c94` | **MULTIEQUAL** | `(unique, 0x1000068a, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x5a3c94` | **MULTIEQUAL** | `(unique, 0x1000068e, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x5a3c94` | **MULTIEQUAL** | `(unique, 0x10000692, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x5a3c94` | **MULTIEQUAL** | `(unique, 0x10000696, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x5a3c94` | **MULTIEQUAL** | `(unique, 0x1000069a, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x5a3c94` | **MULTIEQUAL** | `(unique, 0x1000069e, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x5a3c94` | **MULTIEQUAL** | `(unique, 0x100006a2, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x5a3c94` | **MULTIEQUAL** | `(unique, 0x100006a6, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x5a3c94` | **MULTIEQUAL** | `(unique, 0x100006aa, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x5a3c94` | **MULTIEQUAL** | `(unique, 0x100006ae, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x5a3c94` | **MULTIEQUAL** | `(unique, 0x100006b2, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x5a3c94` | **MULTIEQUAL** | `(unique, 0x100006b6, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x5a3c94` | **MULTIEQUAL** | `(unique, 0x100006ba, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x5a3c94` | **MULTIEQUAL** | `(unique, 0x100006be, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x5a3c94` | **MULTIEQUAL** | `(unique, 0x100006c2, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x5a3c94` | **MULTIEQUAL** | `(unique, 0x100006c6, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x5a3c94` | **MULTIEQUAL** | `(unique, 0x100006ca, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x5a3c94` | **MULTIEQUAL** | `(unique, 0x100006ce, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x5a3c94` | **MULTIEQUAL** | `(unique, 0x100006d2, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x5a3c94` | **MULTIEQUAL** | `(unique, 0x100006d6, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 499 | `0x5a3caa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000676, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 500 | `0x5a3caa` | **COPY** | `(unique, 0x100003a9, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 501 | `0x5a3cb5` | **CBRANCH** | `` | `(ram, 0x5a3ccc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 502 | `0x5a3cb9` | **CALL** | `(unique, 0x10000700, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 503 | `0x5a3cb9` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(unique, 0x1000067e, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x5a3cb9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000682, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x5a3cb9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000686, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x5a3cb9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000068a, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x5a3cb9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000068e, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x5a3cb9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000692, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x5a3cb9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000696, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x5a3cb9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000069a, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x5a3cb9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000069e, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x5a3cb9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100006a2, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x5a3cb9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100006a6, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x5a3cb9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100006aa, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x5a3cb9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100006ae, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x5a3cb9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100006b2, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x5a3cb9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100006b6, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x5a3cb9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100006ba, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x5a3cb9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100006be, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x5a3cb9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100006c2, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x5a3cb9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100006c6, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x5a3cb9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100006ca, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x5a3cb9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100006ce, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x5a3cb9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100006d2, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x5a3cb9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100006d6, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x5a3cb9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000700, 4)` | Type cast without changing bit representation |
| | | | | | |
| 527 | `0x5a3cc2` | **INT2FLOAT** | `(unique, 0x100003bd, 4)` | `(unique, 0x10000704, 4)` | P-code operation |
| 528 | `0x5a3cc2` | **CAST** | `(unique, 0x10000704, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x5a3cc6` | **FLOAT_MULT** | `(unique, 0x100003b5, 4)` | `(unique, 0x100003bd, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 530 | `0x5a3ccc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100003ad, 4), (unique, 0x10000676, 4)` | Floating-point less-than |
| 531 | `0x5a3ccc` | **MULTIEQUAL** | `(unique, 0x100003ad, 4)` | `(unique, 0x100003a9, 4), (unique, 0x100003b5, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x5a3ccc` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(unique, 0x1000067e, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x5a3ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000682, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x5a3ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000686, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x5a3ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000068a, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x5a3ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000068e, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x5a3ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000692, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x5a3ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000696, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x5a3ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000069a, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x5a3ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000069e, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x5a3ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100006a2, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x5a3ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100006a6, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x5a3ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100006aa, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x5a3ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100006ae, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x5a3ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100006b2, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x5a3ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100006b6, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x5a3ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100006ba, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x5a3ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100006be, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x5a3ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100006c2, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x5a3ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100006c6, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x5a3ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100006ca, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x5a3ccc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100006ce, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x5a3ccc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100006d2, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x5a3ccc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100006d6, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 555 | `0x5a3cd5` | **CBRANCH** | `` | `(ram, 0x5a3ddb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 556 | `0x5a3cdb` | **CALL** | `(unique, 0x10000708, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 557 | `0x5a3cdb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x5a3cdb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x5a3cdb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x5a3cdb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x5a3cdb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x5a3cdb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x5a3cdb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x5a3cdb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x5a3cdb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x5a3cdb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x5a3cdb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x5a3cdb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x5a3cdb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x5a3cdb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x5a3cdb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x5a3cdb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x5a3cdb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x5a3cdb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x5a3cdb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x5a3cdb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x5a3cdb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x5a3cdb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x5a3cdb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9fb, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x5a3cdb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000708, 4)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x5a3ce4` | **INT2FLOAT** | `(unique, 0x100003d9, 4)` | `(unique, 0x1000070c, 4)` | P-code operation |
| 582 | `0x5a3ce4` | **CAST** | `(unique, 0x1000070c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 583 | `0x5a3ce8` | **FLOAT_MULT** | `(unique, 0x100003d5, 4)` | `(unique, 0x100003d9, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 584 | `0x5a3cf2` | **CALL** | `(unique, 0x10000710, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 585 | `0x5a3cf2` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x5a3cf2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x0, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x5a3cf2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x5a3cf2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x5a3cf2` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x5a3cf2` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x5a3cf2` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x5a3cf2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x5a3cf2` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x5a3cf2` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x5a3cf2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x5a3cf2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x5a3cf2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x5a3cf2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x5a3cf2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x5a3cf2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x5a3cf2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x5a3cf2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x5a3cf2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x5a3cf2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x5a3cf2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x5a3cf2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x5a3cf2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x5a3cf2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000710, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x5a3cfb` | **INT2FLOAT** | `(unique, 0x10000455, 4)` | `(unique, 0x10000714, 4)` | P-code operation |
| 610 | `0x5a3cfb` | **CAST** | `(unique, 0x10000714, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 611 | `0x5a3d03` | **FLOAT_MULT** | `(unique, 0x100003e5, 4)` | `(unique, 0x10000455, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 612 | `0x5a3d09` | **FLOAT_MULT** | `(unique, 0x100003e9, 4)` | `(unique, 0x100003e5, 4), (unique, 0x100003d5, 4)` | Floating-point multiplication |
| | | | | | |
| 613 | `0x5a3d11` | **FLOAT_MULT** | `(unique, 0x100003f1, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x100003e9, 4)` | Floating-point multiplication |
| | | | | | |
| 614 | `0x5a3d17` | **FLOAT_MULT** | `(unique, 0x100003f9, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x100003e9, 4)` | Floating-point multiplication |
| | | | | | |
| 615 | `0x5a3d21` | **FLOAT_MULT** | `(unique, 0x10000405, 4)` | `(stack, 0xffffffffffffffc0, 4), (unique, 0x100003e9, 4)` | Floating-point multiplication |
| | | | | | |
| 616 | `0x5a3d2b` | **FLOAT_MULT** | `(unique, 0x1000045d, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x100003d5, 4)` | Floating-point multiplication |
| | | | | | |
| 617 | `0x5a3d33` | **FLOAT_MULT** | `(unique, 0x10000481, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0x100003d5, 4)` | Floating-point multiplication |
| | | | | | |
| 618 | `0x5a3d3b` | **FLOAT_MULT** | `(unique, 0x100004a9, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0x100003d5, 4)` | Floating-point multiplication |
| | | | | | |
| 619 | `0x5a3d48` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 620 | `0x5a3d48` | **FLOAT_ADD** | `(unique, 0x10000471, 4)` | `(unique, 0x1000045d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 621 | `0x5a3d4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 622 | `0x5a3d4e` | **FLOAT_ADD** | `(unique, 0x10000499, 4)` | `(unique, 0x10000481, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 623 | `0x5a3d4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 624 | `0x5a3d5c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 625 | `0x5a3d5c` | **FLOAT_ADD** | `(unique, 0x100004b5, 4)` | `(unique, 0x100004a9, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 626 | `0x5a3d5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 627 | `0x5a3d67` | **FLOAT_ADD** | `(unique, 0x10000445, 4)` | `(unique, 0x10000471, 4), (unique, 0x100003f1, 4)` | Floating-point addition |
| | | | | | |
| 628 | `0x5a3d75` | **FLOAT_ADD** | `(unique, 0x100004c1, 4)` | `(unique, 0x10000499, 4), (unique, 0x100003f9, 4)` | Floating-point addition |
| | | | | | |
| 629 | `0x5a3d81` | **FLOAT_ADD** | `(unique, 0x100004cd, 4)` | `(unique, 0x100004b5, 4), (unique, 0x10000405, 4)` | Floating-point addition |
| | | | | | |
| 630 | `0x5a3d89` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 631 | `0x5a3d89` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5a3d89` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x0, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5a3d89` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5a3d89` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5a3d89` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5a3d89` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5a3d89` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5a3d89` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5a3d89` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5a3d89` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5a3d89` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5a3d89` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000471, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5a3d89` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000499, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5a3d89` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100004b5, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5a3d89` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000445, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5a3d89` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100004c1, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5a3d89` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100004cd, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5a3d89` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5a3d89` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5a3d89` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5a3d89` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100003f9, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5a3d89` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000405, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5a3d89` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100004a9, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 654 | `0x5a3d94` | **INT_ADD** | `(unique, 0x1000071c, 4)` | `(unique, 0x10000718, 4), (const, 0x47, 4)` | Integer addition |
| 655 | `0x5a3d94` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 656 | `0x5a3d94` | **CAST** | `(unique, 0x10000718, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 657 | `0x5a3d94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 658 | `0x5a3dcb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a32d0, 8), (stack, 0xffffffffffffffd0, 4), (stac...` | Direct function call |
| 659 | `0x5a3dcb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5a3dcb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5a3dcb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5a3dcb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5a3dcb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5a3dcb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5a3dcb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5a3dcb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5a3dcb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x5a3dcb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x5a3dcb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5a3dcb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5a3dcb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5a3dcb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5a3dcb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5a3dcb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5a3dcb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5a3dcb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5a3dcb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5a3dcb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5a3dcb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5a3dcb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5a3dcb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 682 | `0x5a3dd0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 683 | `0x5a3dd2` | **CBRANCH** | `` | `(ram, 0x5a3ddb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 684 | `0x5a3dd4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x1000067a, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 685 | `0x5a3dd8` | **INT_ADD** | `(unique, 0x10000720, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 686 | `0x5a3dd8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 687 | `0x5a3dd8` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0xbc8, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5a3dd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000720, 4)` | Type cast without changing bit representation |
| | | | | | |
| 689 | `0x5a3ddb` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x5a3ddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000067a, 4), (unique, 0x1000067a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x5a3ddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x5a3ddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0x5a3ddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0x5a3ddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0x5a3ddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0x5a3ddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0x5a3ddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0x5a3ddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0x5a3ddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0x5a3ddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x5a3ddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x5a3ddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x5a3ddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x5a3ddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x5a3ddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x5a3ddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x5a3ddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x5a3ddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x5a3ddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x5a3ddb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x5a3ddb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x5a3ddb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 713 | `0x5a3ddf` | **FLOAT_SUB** | `(unique, 0x100004ed, 4)` | `(unique, 0x10000676, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 714 | `0x5a3dfb` | **CALL** | `` | `(ram, 0x821b11, 8), (register, 0x0, 4)` | Direct function call |
| 715 | `0x5a3dfb` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(unique, 0x1000067e, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5a3dfb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000682, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x5a3dfb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000692, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x5a3dfb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000696, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x5a3dfb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000069a, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5a3dfb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000069e, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x5a3dfb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x100006a2, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x5a3dfb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100006a6, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x5a3dfb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100006aa, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5a3dfb` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100006ae, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5a3dfb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x100006b2, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5a3dfb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100006b6, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5a3dfb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100006ba, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5a3dfb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100006be, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5a3dfb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100006c2, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5a3dfb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100006c6, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5a3dfb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100006ca, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5a3dfb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100006ce, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5a3dfb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100006d2, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5a3dfb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100006d6, 4), (const, 0xc09, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 735 | `0x5a3e03` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| 736 | `0x5a3e03` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x5a3e03` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (unique, 0x1000067a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 738 | `0x5a3e0e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 739 | `0x5a3e0e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_MULT** | Floating-point multiplication |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT2FLOAT** | P-code operation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **FLOAT_SQRT** | Floating-point square root |