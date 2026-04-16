# P-code Listing: `FUN_005693f0`

> **Function:** `FUN_005693f0` | **Entry:** `0x5693f0` | **Total ops:** 464

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `FUN_00565450` | `0x565450` | — | [method.md](../FUN_00565450_0x565450/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| float | float | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5693f0` | **COPY** | `(unique, 0x10000256, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5693fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x569400` | **FLOAT_SUB** | `(unique, 0x1000005e, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 3 | `0x569404` | **FLOAT_MULT** | `(unique, 0x10000062, 4)` | `(unique, 0x1000005e, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 4 | `0x56940a` | **FLOAT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x10000062, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 5 | `0x569410` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000066, 4)` | P-code operation |
| | | | | | |
| 6 | `0x569413` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 7 | `0x569413` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x569413` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x569413` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x569413` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x569413` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x569413` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x569413` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x569413` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x569413` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x569418` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 17 | `0x569418` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x569418` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x569418` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x569418` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x569418` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x569418` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x569418` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x569418` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x569418` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x56941d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x56941d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000256, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x569420` | **FLOAT_SUB** | `(unique, 0x10000086, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 29 | `0x56942a` | **FLOAT_MULT** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000086, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x569430` | **FLOAT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x1000008a, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 31 | `0x569436` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000008e, 4)` | P-code operation |
| | | | | | |
| 32 | `0x569439` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 33 | `0x569439` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x569439` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x569439` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x569439` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x569439` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x569439` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x569439` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x569439` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x569439` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x569439` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000027e, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x569439` | **COPY** | `(unique, 0x1000027e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x56943e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 45 | `0x56943e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x56943e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x56943e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x56943e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x56943e` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x56943e` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x56943e` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x56943e` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x56943e` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x56943e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x569447` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000256, 4)` | Load value from memory address |
| 56 | `0x569447` | **FLOAT_ADD** | `(unique, 0x100000aa, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 57 | `0x56944b` | **FLOAT_MULT** | `(unique, 0x100000ae, 4)` | `(unique, 0x100000aa, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x569451` | **FLOAT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000ae, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 59 | `0x569457` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000b2, 4)` | P-code operation |
| | | | | | |
| 60 | `0x56945a` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 61 | `0x56945a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x56945a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x56945a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x56945a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x56945a` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x56945a` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x56945a` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x56945a` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x56945a` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x56945a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x56945f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 72 | `0x56945f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x56945f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x56945f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x56945f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x56945f` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x56945f` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x56945f` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x56945f` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x56945f` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x56945f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x569468` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x569468` | **FLOAT_ADD** | `(unique, 0x100000ce, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 84 | `0x569468` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000256, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x56946f` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000ce, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x569475` | **FLOAT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000d2, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 87 | `0x56947b` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000d6, 4)` | P-code operation |
| | | | | | |
| 88 | `0x56947e` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 89 | `0x56947e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x56947e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x56947e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x56947e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x56947e` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x56947e` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x56947e` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x56947e` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x56947e` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x56947e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x56947e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x569486` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 101 | `0x569486` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x569486` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x569486` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x569486` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x569486` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x569486` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x569486` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x569486` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x569486` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x569486` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x569486` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x56948b` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x56949a` | **CBRANCH** | `` | `(ram, 0x5694a5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 114 | `0x56949a` | **COPY** | `(unique, 0x1000028a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x56949c` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 116 | `0x5694a3` | **BRANCH** | `` | `(ram, 0x5694b3, 1)` | Unconditional jump to target address |
| | | | | | |
| 117 | `0x5694a5` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 118 | `0x5694a5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5694a5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5694a5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5694a5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5694a5` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5694a5` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5694a5` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5694a5` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5694a5` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5694a5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x5694a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x5694a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000028a, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x5694aa` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x5694b3` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x5694b3` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x5694b3` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5694b3` | **MULTIEQUAL** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (stack, 0x14, 1)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x5694b3` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x5694b3` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x5694b3` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x5694b3` | **MULTIEQUAL** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (stack, 0x24, 1)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x5694b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x5694b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x5694b3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000028a, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x5694b3` | **COPY** | `(unique, 0x1000025a, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x5694bb` | **COPY** | `(stack, 0x8, 4)` | `(unique, 0x1000028e, 4)` | Direct copy/assignment of a value |
| 144 | `0x5694bb` | **CAST** | `(unique, 0x1000028e, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x5694c1` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x5694c9` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (unique, 0x10000292, 4)` | Signed integer less-than (<) |
| 147 | `0x5694c9` | **CBRANCH** | `` | `(ram, 0x569649, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 148 | `0x5694c9` | **COPY** | `(unique, 0x10000266, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 149 | `0x5694c9` | **CAST** | `(unique, 0x10000292, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x5694e0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000262, 4), (unique, 0x10000266, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x5694e0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000272, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x5694e0` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x5694e0` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x5694e0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x5694e0` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x5694e0` | **MULTIEQUAL** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (stack, 0x14, 1)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x5694e0` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x5694e0` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x5694e0` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x5694e0` | **MULTIEQUAL** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (stack, 0x24, 1)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x5694e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x5694e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x5694e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x5694e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x5694ea` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x10000296, 4), (stack, 0xffffffffffffffe4, 4)` | Signed integer less-than-or-equal (<=) |
| 166 | `0x5694ea` | **CBRANCH** | `` | `(ram, 0x56962c, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 167 | `0x5694ea` | **COPY** | `(unique, 0x1000026a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 168 | `0x5694ea` | **CAST** | `(unique, 0x10000296, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x5694f4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000029a, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 170 | `0x5694f4` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 171 | `0x5694f4` | **CAST** | `(unique, 0x1000029a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x5694f9` | **INT_AND** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 173 | `0x5694fc` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 174 | `0x5694fd` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 175 | `0x5694ff` | **INT_LEFT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 176 | `0x56950a` | **BRANCH** | `` | `(ram, 0x569510, 1)` | Unconditional jump to target address |
| | | | | | |
| 177 | `0x569510` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x569510` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x569510` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x569510` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x569510` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x569510` | **MULTIEQUAL** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (stack, 0x14, 1)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x569510` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x569510` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x569510` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x569510` | **MULTIEQUAL** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (stack, 0x24, 1)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x569510` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x569510` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x569510` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x569510` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x569510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x569510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x569510` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 194 | `0x569514` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000029e, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 195 | `0x569514` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 196 | `0x569514` | **CAST** | `(unique, 0x1000029e, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x569517` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 198 | `0x569518` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 199 | `0x56951d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100002a2, 4)` | Signed integer less-than (<) |
| 200 | `0x56951d` | **CBRANCH** | `` | `(ram, 0x569524, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 201 | `0x56951d` | **CAST** | `(unique, 0x100002a2, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x56951f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x569524` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x56952b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x100002a6, 4)` | Signed integer less-than (<) |
| 205 | `0x56952b` | **CBRANCH** | `` | `(ram, 0x569532, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 206 | `0x56952b` | **COPY** | `(unique, 0x1000025e, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 207 | `0x56952b` | **CAST** | `(unique, 0x100002a6, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x56952d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x569532` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| 210 | `0x569532` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000025e, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x569535` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 212 | `0x569537` | **PTRSUB** | `(unique, 0x100001f0, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 213 | `0x569537` | **INT_MULT** | `(unique, 0x10000208, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 214 | `0x569537` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001f0, 4), (unique, 0x10000208, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x569540` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 216 | `0x569543` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | Integer addition |
| | | | | | |
| 217 | `0x56954c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 218 | `0x569552` | **PTRSUB** | `(unique, 0x100001f4, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 219 | `0x569552` | **INT_MULT** | `(unique, 0x10000210, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 220 | `0x569552` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001f4, 4), (unique, 0x10000210, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x569559` | **CBRANCH** | `` | `(ram, 0x569576, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 222 | `0x569559` | **COPY** | `(unique, 0x1000027a, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x56955b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 224 | `0x569564` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 225 | `0x56956e` | **CALL** | `` | `(ram, 0x565450, 8), (stack, 0x4, 4), (unique, 0x6f00, 4),...` | Direct function call |
| 226 | `0x56956e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x56956e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x56956e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x56956e` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x56956e` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x56956e` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x56956e` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x56956e` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x56956e` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x56956e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x56956e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000027a, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x56956e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x56956e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x56956e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x56956e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x56956e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x6f00, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x56956e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x56956e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 244 | `0x569576` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x569576` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x569576` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x569576` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x569576` | **MULTIEQUAL** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (stack, 0x14, 1)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x569576` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x569576` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x569576` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x569576` | **MULTIEQUAL** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (stack, 0x24, 1)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x569576` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x569576` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000027a, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x569576` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x569576` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x569576` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x569576` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x569576` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x6f00, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x569576` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x569576` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 262 | `0x56957a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 263 | `0x56957c` | **CBRANCH** | `` | `(ram, 0x569599, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x569582` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 265 | `0x569587` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 266 | `0x569591` | **CALL** | `` | `(ram, 0x565450, 8), (stack, 0x4, 4), (unique, 0x6f00, 4),...` | Direct function call |
| 267 | `0x569591` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x569591` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x569591` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x569591` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x569591` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x569591` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x569591` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x569591` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x569591` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x569591` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x569591` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x569591` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x569591` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x569591` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x569591` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x569591` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x569591` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x569591` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 285 | `0x569599` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x569599` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x569599` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x569599` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x569599` | **MULTIEQUAL** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (stack, 0x14, 1)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x569599` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x569599` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x569599` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x569599` | **MULTIEQUAL** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (stack, 0x24, 1)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x569599` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x569599` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x569599` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x569599` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x569599` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x569599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x569599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x569599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x569599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 303 | `0x56959d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 304 | `0x56959f` | **CBRANCH** | `` | `(ram, 0x5695bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x5695a5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 306 | `0x5695aa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 307 | `0x5695b2` | **PTRSUB** | `(unique, 0x100001f8, 4)` | `(const, 0x0, 4), (const, 0xb992bc, 4)` | Pointer subtraction or struct field offset access |
| 308 | `0x5695b2` | **INT_MULT** | `(unique, 0x10000230, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 309 | `0x5695b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001f8, 4), (unique, 0x10000230, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 310 | `0x5695b7` | **CALL** | `` | `(ram, 0x565450, 8), (stack, 0x4, 4), (unique, 0x6600, 4),...` | Direct function call |
| 311 | `0x5695b7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5695b7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5695b7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5695b7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5695b7` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5695b7` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5695b7` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5695b7` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5695b7` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5695b7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5695b7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5695b7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5695b7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5695b7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5695b7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5695b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5695b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5695b7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 329 | `0x5695bf` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x5695bf` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x5695bf` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x5695bf` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x5695bf` | **MULTIEQUAL** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (stack, 0x14, 1)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x5695bf` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x5695bf` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x5695bf` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x5695bf` | **MULTIEQUAL** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (stack, 0x24, 1)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x5695bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x5695bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x5695bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x5695bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x5695bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x5695bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x5695bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x5695bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x5695bf` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 347 | `0x5695c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 348 | `0x5695c5` | **CBRANCH** | `` | `(ram, 0x5695e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x5695cb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 350 | `0x5695d0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 351 | `0x5695d8` | **PTRSUB** | `(unique, 0x100001fc, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 352 | `0x5695d8` | **INT_MULT** | `(unique, 0x10000240, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 353 | `0x5695d8` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100001fc, 4), (unique, 0x10000240, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 354 | `0x5695dd` | **CALL** | `` | `(ram, 0x565450, 8), (stack, 0x4, 4), (register, 0x18, 4),...` | Direct function call |
| 355 | `0x5695dd` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x5695dd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x5695dd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x5695dd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x5695dd` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x5695dd` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x5695dd` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x5695dd` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x5695dd` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x5695dd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x5695dd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x5695dd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x5695dd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x5695dd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x5695dd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x5695dd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x5695dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x5695dd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 373 | `0x5695e5` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x5695e5` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x5695e5` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x5695e5` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x5695e5` | **MULTIEQUAL** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (stack, 0x14, 1)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x5695e5` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x5695e5` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x5695e5` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x5695e5` | **MULTIEQUAL** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (stack, 0x24, 1)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x5695e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x5695e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x5695e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x5695e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x5695e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x5695e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x5695e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x5695e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x5695e5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 391 | `0x5695e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 392 | `0x5695eb` | **CBRANCH** | `` | `(ram, 0x56960f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x5695f1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 394 | `0x5695fa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 395 | `0x569602` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 396 | `0x569607` | **CALL** | `` | `(ram, 0x565450, 8), (stack, 0x4, 4), (register, 0x4, 4), ...` | Direct function call |
| 397 | `0x569607` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x569607` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x569607` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x569607` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x569607` | **INDIRECT** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x569607` | **INDIRECT** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x569607` | **INDIRECT** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x569607` | **INDIRECT** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x569607` | **INDIRECT** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x569607` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x569607` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x569607` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x569607` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x569607` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x569607` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x569607` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x569607` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x569607` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 415 | `0x56960f` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x56960f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x56960f` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x56960f` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x56960f` | **MULTIEQUAL** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (stack, 0x14, 1)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x56960f` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x56960f` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x56960f` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x56960f` | **MULTIEQUAL** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (stack, 0x24, 1)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x56960f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x56960f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x56960f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x56960f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x56960f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x56960f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x56960f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x56960f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 432 | `0x569617` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 433 | `0x56961e` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x100002aa, 4), (stack, 0xffffffffffffffe4, 4)` | Signed integer less-than-or-equal (<=) |
| 434 | `0x56961e` | **CBRANCH** | `` | `(ram, 0x56950c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 435 | `0x56961e` | **COPY** | `(unique, 0x1000026e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 436 | `0x56961e` | **CAST** | `(unique, 0x100002aa, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 437 | `0x56962c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x56962c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000026a, 4), (unique, 0x1000026e, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x56962c` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x56962c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x56962c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x56962c` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x56962c` | **MULTIEQUAL** | `(stack, 0x14, 1)` | `(stack, 0x14, 1), (stack, 0x14, 1)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x56962c` | **MULTIEQUAL** | `(stack, 0x18, 1)` | `(stack, 0x18, 1), (stack, 0x18, 1)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x56962c` | **MULTIEQUAL** | `(stack, 0x1c, 1)` | `(stack, 0x1c, 1), (stack, 0x1c, 1)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x56962c` | **MULTIEQUAL** | `(stack, 0x20, 1)` | `(stack, 0x20, 1), (stack, 0x20, 1)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x56962c` | **MULTIEQUAL** | `(stack, 0x24, 1)` | `(stack, 0x24, 1), (stack, 0x24, 1)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x56962c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x56962c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x56962c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x56962c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 452 | `0x569630` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 453 | `0x569637` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x100002ae, 4), (stack, 0xfffffffffffffffc, 4)` | Signed integer less-than-or-equal (<=) |
| 454 | `0x569637` | **CBRANCH** | `` | `(ram, 0x5694e0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 455 | `0x569637` | **COPY** | `(unique, 0x10000262, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 456 | `0x569637` | **COPY** | `(unique, 0x10000272, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 457 | `0x569637` | **CAST** | `(unique, 0x100002ae, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x56963d` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0x569648` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 460 | `0x569648` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 461 | `0x56964c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 462 | `0x569652` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 463 | `0x569652` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **INT_LEFT** | Left bit shift |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |