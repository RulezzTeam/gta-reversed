# P-code Listing: `FUN_006e81e0`

> **Function:** `FUN_006e81e0` | **Entry:** `0x6e81e0` | **Total ops:** 276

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
| `FUN_006e7210` | `0x6e7210` | — | [method.md](../FUN_006e7210_0x6e7210/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| float10 | float10 | — |
| bool | bool | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e81e8` | **FLOAT_MULT** | `(unique, 0x10000076, 4)` | `(stack, 0x4, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x6e81f8` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000076, 4)` | P-code operation |
| | | | | | |
| 2 | `0x6e81fb` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6e8203` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x6e820b` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x6e8213` | **CALL** | `(unique, 0x1000044a, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 6 | `0x6e8213` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6e8213` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x6e8213` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6e8213` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000076, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6e8213` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000044a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6e8218` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0xffffffffffffffd8, 4)` | P-code operation |
| 12 | `0x6e8218` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 13 | `0x6e821c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 14 | `0x6e8224` | **FLOAT_MULT** | `(unique, 0x1000009a, 4)` | `(stack, 0x8, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x6e822e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000009a, 4)` | P-code operation |
| | | | | | |
| 16 | `0x6e8231` | **CALL** | `(unique, 0x10000454, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 17 | `0x6e8231` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6e8231` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6e8231` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6e8231` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0xa900, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6e8231` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6e8231` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000454, 10)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6e8236` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x1000009a, 4)` | P-code operation |
| 24 | `0x6e8236` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 25 | `0x6e823a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 26 | `0x6e8242` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(stack, 0xffffffffffffffd8, 4)` | P-code operation |
| | | | | | |
| 27 | `0x6e8245` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 28 | `0x6e8245` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6e8245` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6e8245` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6e8245` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6e8245` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x6e824c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 34 | `0x6e824c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6e824c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6e824c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6e824c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6e824c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x6e8255` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000009a, 4)` | P-code operation |
| | | | | | |
| 40 | `0x6e825a` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 41 | `0x6e825a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6e825a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6e825a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6e825a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6e825a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x6e8264` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 47 | `0x6e8264` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6e8264` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6e8264` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6e8264` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6e8264` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x6e826d` | **FLOAT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point addition |
| | | | | | |
| 53 | `0x6e8275` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x6e8279` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000c2, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 55 | `0x6e8281` | **CBRANCH** | `` | `(ram, 0x6e845b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x6e828a` | **CBRANCH** | `` | `(ram, 0x6e8369, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x6e8298` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x6e82a1` | **CALL** | `` | `(ram, 0x6e7210, 8), (register, 0x0, 4), (register, 0x0, 4...` | Direct function call |
| 59 | `0x6e82a1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6e82a1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6e82a1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6e82a1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6e82a1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x6e82aa` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 65 | `0x6e82b1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 66 | `0x6e82b6` | **CALL** | `` | `(ram, 0x6e7210, 8), (unique, 0x6600, 4), (register, 0x0, ...` | Direct function call |
| 67 | `0x6e82b6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6e82b6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6e82b6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6e82b6` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6e82b6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x6e82c2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x6e82c9` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 74 | `0x6e82ce` | **CALL** | `` | `(ram, 0x6e7210, 8), (register, 0x0, 4), (register, 0x1c, ...` | Direct function call |
| 75 | `0x6e82ce` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6e82ce` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6e82ce` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6e82ce` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6e82ce` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x6e82d7` | **FLOAT_SUB** | `(unique, 0x1000011a, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 81 | `0x6e82e6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x6e82ea` | **FLOAT_SUB** | `(unique, 0x1000017e, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 83 | `0x6e82f3` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x6e82f8` | **FLOAT_MULT** | `(unique, 0x1000015e, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x1000017e, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x6e82fa` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x6e8304` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x6e830c` | **FLOAT_MULT** | `(unique, 0x1000013e, 4)` | `(unique, 0x1000011a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x6e8313` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x40000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x6e831b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x6e8323` | **FLOAT_ADD** | `(unique, 0x10000142, 4)` | `(unique, 0x1000013e, 4), (unique, 0x1000015e, 4)` | Floating-point addition |
| | | | | | |
| 91 | `0x6e8325` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 92 | `0x6e8325` | **FLOAT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x10000142, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 93 | `0x6e8327` | **FLOAT_ADD** | `(unique, 0x1000014e, 4)` | `(unique, 0x1000014a, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point addition |
| | | | | | |
| 94 | `0x6e832b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x1000014e, 4)` | Store value to memory address |
| | | | | | |
| 95 | `0x6e832d` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 96 | `0x6e8342` | **CALL** | `(unique, 0x10000462, 4)` | `(ram, 0x59c730, 8), (unique, 0x7f00, 4), (unique, 0x7600,...` | Direct function call |
| 97 | `0x6e8342` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6e8342` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6e8342` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6e8342` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6e8342` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6e8342` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6e8342` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6e8342` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000011a, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6e8342` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6e8342` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6e8342` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000017e, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6e8342` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000462, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x6e8347` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 110 | `0x6e834b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 111 | `0x6e834d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x6e834d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x6e8350` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 114 | `0x6e8350` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x6e8353` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x6e8353` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x6e8359` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 118 | `0x6e8359` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x6e835c` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 120 | `0x6e835c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6e835c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6e835c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6e835c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6e835c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6e835c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6e835c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6e835c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6e835c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6e835c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6e835c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x6e8368` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 132 | `0x6e836d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 133 | `0x6e8378` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 134 | `0x6e837b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 135 | `0x6e8384` | **CALL** | `` | `(ram, 0x6e7210, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| 136 | `0x6e8384` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x6e8384` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x6e8384` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6e8384` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6e8384` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x6e8391` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 142 | `0x6e839a` | **CALL** | `` | `(ram, 0x6e7210, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 143 | `0x6e839a` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x6e839a` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6e839a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6e839a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x6e839a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x6e83ad` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 149 | `0x6e83ba` | **CALL** | `` | `(ram, 0x6e7210, 8), (unique, 0x6600, 4), (register, 0x0, ...` | Direct function call |
| 150 | `0x6e83ba` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6e83ba` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6e83ba` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6e83ba` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6e83ba` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x6e83c3` | **FLOAT_SUB** | `(unique, 0x100001f6, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 156 | `0x6e83d2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 157 | `0x6e83d6` | **FLOAT_SUB** | `(unique, 0x10000252, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 158 | `0x6e83da` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x6e83e4` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x6e83ec` | **FLOAT_SUB** | `(unique, 0x1000025e, 4)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point subtraction |
| | | | | | |
| 161 | `0x6e83f0` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x6e83f8` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x6e8400` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x6e8408` | **FLOAT_MULT** | `(unique, 0x10000232, 4)` | `(unique, 0x1000025e, 4), (unique, 0x10000252, 4)` | Floating-point multiplication |
| | | | | | |
| 165 | `0x6e8410` | **FLOAT_SUB** | `(unique, 0x1000026a, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 166 | `0x6e8417` | **FLOAT_MULT** | `(unique, 0x10000206, 4)` | `(unique, 0x1000026a, 4), (unique, 0x100001f6, 4)` | Floating-point multiplication |
| | | | | | |
| 167 | `0x6e8419` | **FLOAT_ADD** | `(unique, 0x10000216, 4)` | `(unique, 0x10000206, 4), (unique, 0x10000232, 4)` | Floating-point addition |
| | | | | | |
| 168 | `0x6e841b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 169 | `0x6e841b` | **FLOAT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x10000216, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 170 | `0x6e841d` | **FLOAT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0x1000021e, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point addition |
| | | | | | |
| 171 | `0x6e8421` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000222, 4)` | Store value to memory address |
| | | | | | |
| 172 | `0x6e8423` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 173 | `0x6e8434` | **CALL** | `(unique, 0x1000045e, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 174 | `0x6e8434` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6e8434` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6e8434` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6e8434` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6e8434` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x6e8434` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x6e8434` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x6e8434` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000252, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x6e8434` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x6e8434` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6e8434` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001f6, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6e8434` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000045e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x6e8439` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 187 | `0x6e843d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 188 | `0x6e843f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x6e843f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x6e8442` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 191 | `0x6e8442` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x6e8445` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x6e8445` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x6e844b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 195 | `0x6e844b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x6e844e` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 197 | `0x6e844e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6e844e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6e844e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6e844e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6e844e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6e844e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6e844e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6e844e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6e844e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6e844e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6e844e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 208 | `0x6e845a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 209 | `0x6e845e` | **CBRANCH** | `` | `(ram, 0x6e84b5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x6e8468` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 211 | `0x6e8471` | **CALL** | `` | `(ram, 0x6e7210, 8), (register, 0x0, 4), (register, 0x0, 4...` | Direct function call |
| 212 | `0x6e8471` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6e8471` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6e8471` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6e8471` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6e8471` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x6e8476` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 218 | `0x6e847d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 219 | `0x6e8482` | **CALL** | `` | `(ram, 0x6e7210, 8), (unique, 0x6600, 4), (register, 0x0, ...` | Direct function call |
| 220 | `0x6e8482` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6e8482` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6e8482` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6e8482` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6e8482` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x6e8487` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 226 | `0x6e848e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 227 | `0x6e8493` | **CALL** | `` | `(ram, 0x6e7210, 8), (register, 0x0, 4), (register, 0x1c, ...` | Direct function call |
| 228 | `0x6e8493` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6e8493` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6e8493` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6e8493` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6e8493` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x6e849c` | **FLOAT_SUB** | `(unique, 0x100002da, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 234 | `0x6e84a0` | **FLOAT_MULT** | `(unique, 0x100002de, 4)` | `(unique, 0x100002da, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 235 | `0x6e84ab` | **FLOAT_SUB** | `(unique, 0x10000332, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 236 | `0x6e84af` | **FLOAT_MULT** | `(unique, 0x1000032a, 4)` | `(unique, 0x10000332, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point multiplication |
| | | | | | |
| 237 | `0x6e84b3` | **BRANCH** | `` | `(ram, 0x6e852e, 1)` | Unconditional jump to target address |
| | | | | | |
| 238 | `0x6e84bd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 239 | `0x6e84c4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 240 | `0x6e84c7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 241 | `0x6e84cc` | **CALL** | `` | `(ram, 0x6e7210, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| 242 | `0x6e84cc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6e84cc` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6e84cc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6e84cc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6e84cc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x6e84d9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 248 | `0x6e84e2` | **CALL** | `` | `(ram, 0x6e7210, 8), (register, 0x0, 4), (unique, 0x6600, ...` | Direct function call |
| 249 | `0x6e84e2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6e84e2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6e84e2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6e84e2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6e84e2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 254 | `0x6e84f5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 255 | `0x6e84fe` | **CALL** | `` | `(ram, 0x6e7210, 8), (unique, 0x6600, 4), (register, 0x0, ...` | Direct function call |
| 256 | `0x6e84fe` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6e84fe` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x6e84fe` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x6e84fe` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x6e84fe` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x6e8507` | **FLOAT_SUB** | `(unique, 0x10000356, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 262 | `0x6e8511` | **FLOAT_SUB** | `(unique, 0x10000362, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 263 | `0x6e8518` | **FLOAT_MULT** | `(unique, 0x1000034e, 4)` | `(unique, 0x10000362, 4), (unique, 0x10000356, 4)` | Floating-point multiplication |
| | | | | | |
| 264 | `0x6e851e` | **FLOAT_SUB** | `(unique, 0x10000312, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffc...` | Floating-point subtraction |
| | | | | | |
| 265 | `0x6e8528` | **FLOAT_SUB** | `(unique, 0x1000031e, 4)` | `(const, 0x3f800000, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point subtraction |
| | | | | | |
| 266 | `0x6e852c` | **FLOAT_MULT** | `(unique, 0x1000030a, 4)` | `(unique, 0x1000031e, 4), (unique, 0x10000312, 4)` | Floating-point multiplication |
| | | | | | |
| 267 | `0x6e852e` | **MULTIEQUAL** | `(unique, 0x100002e6, 4)` | `(unique, 0x100002de, 4), (unique, 0x1000034e, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x6e852e` | **MULTIEQUAL** | `(unique, 0x10000302, 4)` | `(unique, 0x1000032a, 4), (unique, 0x1000030a, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x6e852e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x6e8535` | **FLOAT_ADD** | `(unique, 0x100002ea, 4)` | `(unique, 0x10000302, 4), (unique, 0x100002e6, 4)` | Floating-point addition |
| | | | | | |
| 271 | `0x6e853b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 272 | `0x6e853b` | **FLOAT_ADD** | `(unique, 0x100002f2, 4)` | `(unique, 0x100002ea, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 273 | `0x6e8540` | **FLOAT_ADD** | `(unique, 0x100002f6, 4)` | `(unique, 0x100002f2, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point addition |
| | | | | | |
| 274 | `0x6e8544` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x100002f6, 4)` | Store value to memory address |
| | | | | | |
| 275 | `0x6e8549` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |