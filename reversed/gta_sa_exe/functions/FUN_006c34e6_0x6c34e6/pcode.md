_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_006c34e6`

> **Function:** `FUN_006c34e6` | **Entry:** `0x6c34e6` | **Total ops:** 908

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004ab290` | `0x4ab290` | — | [method.md](../FUN_004ab290_0x4ab290/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_004aa440` | `0x4aa440` | — | [method.md](../FUN_004aa440_0x4aa440/method.md) | No |
| `FUN_0053cea0` | `0x53cea0` | — | [method.md](../FUN_0053cea0_0x53cea0/method.md) | No |
| `FUN_0053cb00` | `0x53cb00` | — | [method.md](../FUN_0053cb00_0x53cb00/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_00601070` | `0x601070` | — | [method.md](../FUN_00601070_0x601070/method.md) | No |
| `FUN_004e2bb0` | `0x4e2bb0` | — | [method.md](../FUN_004e2bb0_0x4e2bb0/method.md) | No |
| `FUN_00506f00` | `0x506f00` | — | [method.md](../FUN_00506f00_0x506f00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c34e6` | **COPY** | `(unique, 0x10000569, 4)` | `(stack, 0xe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6c34ee` | **FLOAT_SUB** | `(unique, 0x10000045, 4)` | `(stack, 0xf4, 4), (stack, 0xe8, 4)` | Floating-point subtraction |
| | | | | | |
| 2 | `0x6c34fd` | **INT_ADD** | `(unique, 0x10000575, 4)` | `(stack, 0xe4, 4), (const, 0x44, 4)` | Integer addition |
| 3 | `0x6c34fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000575, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6c350d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x6c350f` | **FLOAT_SUB** | `(unique, 0x10000059, 4)` | `(stack, 0xf8, 4), (stack, 0xec, 4)` | Floating-point subtraction |
| | | | | | |
| 6 | `0x6c3516` | **INT_ADD** | `(unique, 0x10000579, 4)` | `(stack, 0xe4, 4), (const, 0x48, 4)` | Integer addition |
| 7 | `0x6c3516` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x6c3516` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000579, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x6c3519` | **INT_ADD** | `(unique, 0x1000057d, 4)` | `(stack, 0xe4, 4), (const, 0x4c, 4)` | Integer addition |
| 10 | `0x6c3519` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x6c3519` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6c352f` | **FLOAT_SUB** | `(unique, 0x10000065, 4)` | `(stack, 0xfc, 4), (stack, 0xf0, 4)` | Floating-point subtraction |
| | | | | | |
| 13 | `0x6c353e` | **FLOAT_MULT** | `(unique, 0x10000069, 4)` | `(unique, 0x10000065, 4), (unique, 0x10000065, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x6c3546` | **FLOAT_MULT** | `(unique, 0x10000095, 4)` | `(unique, 0x10000059, 4), (unique, 0x10000059, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x6c354a` | **FLOAT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x10000095, 4), (unique, 0x10000069, 4)` | Floating-point addition |
| | | | | | |
| 16 | `0x6c3550` | **FLOAT_MULT** | `(unique, 0x10000089, 4)` | `(unique, 0x10000045, 4), (unique, 0x10000045, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x6c3554` | **FLOAT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000089, 4), (unique, 0x10000071, 4)` | Floating-point addition |
| | | | | | |
| 18 | `0x6c3556` | **FLOAT_SQRT** | `(unique, 0x10000085, 4)` | `(unique, 0x1000007d, 4)` | Floating-point square root |
| | | | | | |
| 19 | `0x6c3560` | **FLOAT_MULT** | `(unique, 0x100004bd, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x6c3568` | **FLOAT_MULT** | `(unique, 0x10000511, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x6c356c` | **FLOAT_ADD** | `(unique, 0x100004c1, 4)` | `(unique, 0x10000511, 4), (unique, 0x100004bd, 4)` | Floating-point addition |
| | | | | | |
| 22 | `0x6c3572` | **FLOAT_MULT** | `(unique, 0x10000505, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x6c3576` | **FLOAT_ADD** | `(unique, 0x100004c5, 4)` | `(unique, 0x10000505, 4), (unique, 0x100004c1, 4)` | Floating-point addition |
| | | | | | |
| 24 | `0x6c3578` | **FLOAT_SQRT** | `(unique, 0x100004c9, 4)` | `(unique, 0x100004c5, 4)` | Floating-point square root |
| | | | | | |
| 25 | `0x6c3586` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8d3388, 4), (unique, 0x100004c9, 4)` | Floating-point less-than |
| | | | | | |
| 26 | `0x6c3589` | **CBRANCH** | `` | `(ram, 0x6c35f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x6c358b` | **FLOAT_DIV** | `(unique, 0x100004d1, 4)` | `(const, 0x3f800000, 4), (unique, 0x100004c9, 4)` | Floating-point division |
| | | | | | |
| 28 | `0x6c3595` | **FLOAT_MULT** | `(unique, 0x100004d9, 4)` | `(unique, 0x17200, 4), (unique, 0x100004d1, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x6c359b` | **FLOAT_MULT** | `(unique, 0x100004dd, 4)` | `(unique, 0x17200, 4), (unique, 0x100004d1, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x6c35a5` | **FLOAT_MULT** | `(unique, 0x100004e1, 4)` | `(unique, 0x17200, 4), (unique, 0x100004d1, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x6c35ab` | **FLOAT_MULT** | `(unique, 0x100004ed, 4)` | `(unique, 0x100004d9, 4), (ram, 0x8d3388, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x6c35c3` | **FLOAT_MULT** | `(unique, 0x10000526, 4)` | `(unique, 0x100004dd, 4), (ram, 0x8d3388, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x6c35d5` | **FLOAT_MULT** | `(unique, 0x10000532, 4)` | `(unique, 0x100004e1, 4), (ram, 0x8d3388, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x6c35ed` | **COPY** | `(stack, 0xc, 4)` | `(ram, 0x8d3388, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x6c35f5` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x100004ed, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x6c35f5` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x10000526, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x6c35f5` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x10000532, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x6c35f5` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x100004c9, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x6c35fd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3d4ccccd, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 40 | `0x6c3600` | **CBRANCH** | `` | `(ram, 0x6c3af1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x6c3630` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3f800000, 4), (const, 0x3f8...` | Direct function call |
| 42 | `0x6c3630` | **INDIRECT** | `(ram, 0x8d3388, 4)` | `(ram, 0x8d3388, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6c3630` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6c3630` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6c3630` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6c3630` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x10000085, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6c3630` | **INDIRECT** | `(stack, 0x14, 4)` | `(unique, 0x10000045, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6c3630` | **INDIRECT** | `(stack, 0x18, 4)` | `(unique, 0x10000059, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6c3630` | **INDIRECT** | `(stack, 0x1c, 4)` | `(unique, 0x10000065, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6c3630` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6c3630` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6c3630` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x6c3630` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x6c3630` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6c3630` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6c3630` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x6c3630` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6c3630` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6c3630` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6c3630` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6c3630` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x6c3630` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6c3630` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6c3630` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6c3630` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6c3630` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6c3630` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6c3630` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6c3630` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6c3630` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x6c3630` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x6c3630` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x6c3630` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6c3630` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6c3630` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6c3630` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x6c3630` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x6c3630` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6c3630` | **INDIRECT** | `(stack, 0x100, 4)` | `(stack, 0x100, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x6c3630` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x6c3630` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6c3630` | **INDIRECT** | `(stack, 0x10c, 1)` | `(stack, 0x10c, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x6c363c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x6c363e` | **CBRANCH** | `` | `(ram, 0x6c3668, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x6c3647` | **FLOAT_MULT** | `(unique, 0x100000d5, 4)` | `(stack, 0xac, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x6c365b` | **FLOAT_MULT** | `(unique, 0x100000e1, 4)` | `(stack, 0xb4, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x6c3668` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (unique, 0x100000d5, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x6c3668` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (unique, 0x100000e1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x6c366f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 90 | `0x6c366f` | **INDIRECT** | `(ram, 0x8d3388, 4)` | `(ram, 0x8d3388, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6c366f` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6c366f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6c366f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6c366f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6c366f` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6c366f` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6c366f` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6c366f` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6c366f` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6c366f` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6c366f` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6c366f` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6c366f` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6c366f` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6c366f` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6c366f` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6c366f` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6c366f` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6c366f` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6c366f` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x6c366f` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x6c366f` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x6c366f` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x6c366f` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x6c366f` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x6c366f` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6c366f` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x6c366f` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6c366f` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6c366f` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6c366f` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6c366f` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6c366f` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6c366f` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6c366f` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6c366f` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6c366f` | **INDIRECT** | `(stack, 0x100, 4)` | `(stack, 0x100, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6c366f` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6c366f` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x6c366f` | **INDIRECT** | `(stack, 0x10c, 1)` | `(stack, 0x10c, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 131 | `0x6c3677` | **COPY** | `(register, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x6c367c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 133 | `0x6c367c` | **CBRANCH** | `` | `(ram, 0x6c3680, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 134 | `0x6c367c` | **COPY** | `(unique, 0x1000056d, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x6c367e` | **COPY** | `(unique, 0x10000571, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x6c3680` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000056d, 4), (unique, 0x10000571, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x6c3688` | **FLOAT_MULT** | `(unique, 0x100000f9, 4)` | `(stack, 0x0, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 138 | `0x6c3692` | **FLOAT_MULT** | `(unique, 0x1000011d, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 139 | `0x6c369c` | **FLOAT_MULT** | `(unique, 0x10000145, 4)` | `(stack, 0x8, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x6c36a8` | **FLOAT_MULT** | `(unique, 0x1000010d, 4)` | `(unique, 0x100000f9, 4), (const, 0x42f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x6c36b2` | **FLOAT_MULT** | `(unique, 0x10000135, 4)` | `(unique, 0x1000011d, 4), (const, 0x42f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x6c36c0` | **FLOAT_MULT** | `(unique, 0x10000151, 4)` | `(unique, 0x10000145, 4), (const, 0x42f00000, 4)` | Floating-point multiplication |
| | | | | | |
| 143 | `0x6c36ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 144 | `0x6c36cc` | **INT_ADD** | `(unique, 0x10000581, 4)` | `(unique, 0x10000569, 4), (const, 0x48, 4)` | Integer addition |
| 145 | `0x6c36cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x6c36cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000581, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x6c36cf` | **INT_ADD** | `(unique, 0x10000585, 4)` | `(unique, 0x10000569, 4), (const, 0x4c, 4)` | Integer addition |
| 148 | `0x6c36cf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x6c36cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000585, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x6c36d6` | **FLOAT_MULT** | `(unique, 0x10000199, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 151 | `0x6c36dc` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x6c36e6` | **FLOAT_MULT** | `(unique, 0x1000016d, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 153 | `0x6c36f0` | **FLOAT_MULT** | `(unique, 0x1000018d, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 154 | `0x6c36fe` | **FLOAT_MULT** | `(unique, 0x100001a5, 4)` | `(unique, 0x10000199, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 155 | `0x6c3708` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 156 | `0x6c3708` | **CBRANCH** | `` | `(ram, 0x6c394b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x6c370e` | **INT2FLOAT** | `(unique, 0x100001ad, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 158 | `0x6c3716` | **BRANCH** | `` | `(ram, 0x6c3720, 1)` | Unconditional jump to target address |
| | | | | | |
| 159 | `0x6c3720` | **INT2FLOAT** | `(unique, 0x100001fd, 4)` | `(unique, 0x1000058d, 4)` | P-code operation |
| 160 | `0x6c3720` | **MULTIEQUAL** | `(ram, 0x8d3388, 4)` | `(ram, 0x8d3388, 4), (ram, 0x8d3388, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(stack, 0x0, 4), (unique, 0x10000376, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(unique, 0x1000016d, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(unique, 0x1000018d, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(unique, 0x100001a5, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(unique, 0x1000010d, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(unique, 0x10000135, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(unique, 0x10000151, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (stack, 0xe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (stack, 0xe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (stack, 0xf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (stack, 0xf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (stack, 0xfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0x100, 4)` | `(stack, 0x100, 4), (stack, 0x100, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (stack, 0x104, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (stack, 0x108, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x6c3720` | **MULTIEQUAL** | `(stack, 0x10c, 1)` | `(stack, 0x10c, 1), (stack, 0x10c, 1)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x6c3720` | **COPY** | `(unique, 0x10000565, 4)` | `(unique, 0x10000589, 4)` | Direct copy/assignment of a value |
| 198 | `0x6c3720` | **CAST** | `(unique, 0x10000589, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| 199 | `0x6c3720` | **CAST** | `(unique, 0x1000058d, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x6c3724` | **INT_ADD** | `(unique, 0x10000591, 4)` | `(unique, 0x10000569, 4), (const, 0x14, 4)` | Integer addition |
| 201 | `0x6c3724` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x6c3724` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000591, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x6c3727` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 204 | `0x6c372f` | **FLOAT_DIV** | `(unique, 0x100001b9, 4)` | `(unique, 0x100001fd, 4), (unique, 0x100001ad, 4)` | Floating-point division |
| | | | | | |
| 205 | `0x6c373d` | **FLOAT_MULT** | `(unique, 0x100001c1, 4)` | `(stack, 0x14, 4), (unique, 0x100001b9, 4)` | Floating-point multiplication |
| | | | | | |
| 206 | `0x6c3743` | **FLOAT_MULT** | `(unique, 0x100001c9, 4)` | `(stack, 0x18, 4), (unique, 0x100001b9, 4)` | Floating-point multiplication |
| | | | | | |
| 207 | `0x6c3750` | **FLOAT_MULT** | `(unique, 0x100001d5, 4)` | `(stack, 0x1c, 4), (unique, 0x100001b9, 4)` | Floating-point multiplication |
| | | | | | |
| 208 | `0x6c3759` | **FLOAT_ADD** | `(unique, 0x100001f1, 4)` | `(unique, 0x100001c1, 4), (stack, 0xe8, 4)` | Floating-point addition |
| | | | | | |
| 209 | `0x6c3770` | **FLOAT_ADD** | `(unique, 0x1000020d, 4)` | `(unique, 0x100001c9, 4), (stack, 0xec, 4)` | Floating-point addition |
| | | | | | |
| 210 | `0x6c3785` | **FLOAT_ADD** | `(unique, 0x10000219, 4)` | `(unique, 0x100001d5, 4), (stack, 0xf0, 4)` | Floating-point addition |
| | | | | | |
| 211 | `0x6c3793` | **CALL** | `` | `(ram, 0x59c890, 8), (unique, 0x10000541, 4), (unique, 0x1...` | Direct function call |
| 212 | `0x6c3793` | **INDIRECT** | `(ram, 0x8d3388, 4)` | `(ram, 0x8d3388, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x6c3793` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x6c3793` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x6c3793` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x6c3793` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x6c3793` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x6c3793` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x6c3793` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x6c3793` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x6c3793` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x6c3793` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x6c3793` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6c3793` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6c3793` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6c3793` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x6c3793` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x6c3793` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6c3793` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6c3793` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6c3793` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x6c3793` | **INDIRECT** | `(stack, 0x78, 4)` | `(unique, 0x100001f1, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x6c3793` | **INDIRECT** | `(stack, 0x7c, 4)` | `(unique, 0x1000020d, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x6c3793` | **INDIRECT** | `(stack, 0x80, 4)` | `(unique, 0x10000219, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6c3793` | **INDIRECT** | `(stack, 0x88, 4)` | `(unique, 0x100001c9, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x6c3793` | **INDIRECT** | `(stack, 0x8c, 4)` | `(unique, 0x100001d5, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6c3793` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6c3793` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6c3793` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x6c3793` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x6c3793` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x6c3793` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x6c3793` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6c3793` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x6c3793` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x6c3793` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x6c3793` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6c3793` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x6c3793` | **INDIRECT** | `(stack, 0x100, 4)` | `(stack, 0x100, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x6c3793` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x6c3793` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x6c3793` | **INDIRECT** | `(stack, 0x10c, 1)` | `(stack, 0x10c, 1), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x6c3793` | **PTRSUB** | `(unique, 0x10000541, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 254 | `0x6c3798` | **INT_ADD** | `(unique, 0x10000595, 4)` | `(unique, 0x10000569, 4), (const, 0x36, 4)` | Integer addition |
| 255 | `0x6c3798` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x6c3798` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000595, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x6c379b` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 258 | `0x6c37a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 259 | `0x6c37a4` | **CBRANCH** | `` | `(ram, 0x6c37f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x6c37a6` | **INT_ADD** | `(unique, 0x10000599, 4)` | `(unique, 0x10000569, 4), (const, 0x14, 4)` | Integer addition |
| 261 | `0x6c37a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x6c37a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000599, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x6c37a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 264 | `0x6c37ab` | **CBRANCH** | `` | `(ram, 0x6c37b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x6c37ad` | **INT_ADD** | `(unique, 0x100005a1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 266 | `0x6c37ad` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x6c37b0` | **BRANCH** | `` | `(ram, 0x6c37b5, 1)` | Unconditional jump to target address |
| | | | | | |
| 268 | `0x6c37b2` | **INT_ADD** | `(unique, 0x1000059d, 4)` | `(unique, 0x10000569, 4), (const, 0x4, 4)` | Integer addition |
| 269 | `0x6c37b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x6c37b5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 271 | `0x6c37b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 272 | `0x6c37b9` | **FLOAT_SUB** | `(unique, 0x1000022a, 4)` | `(stack, 0x0, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 273 | `0x6c37c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x6c37c7` | **FLOAT_SUB** | `(unique, 0x10000236, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 275 | `0x6c37c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x6c37f6` | **MULTIEQUAL** | `(stack, 0x100, 4)` | `(stack, 0x100, 4), (unique, 0x1000022a, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x6c37f6` | **MULTIEQUAL** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (unique, 0x10000236, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 278 | `0x6c37fd` | **COPY** | `(stack, 0x108, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x6c3808` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 280 | `0x6c3808` | **INDIRECT** | `(ram, 0x8d3388, 4)` | `(ram, 0x8d3388, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6c3808` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6c3808` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6c3808` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6c3808` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x6c3808` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6c3808` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x6c3808` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x6c3808` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6c3808` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6c3808` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6c3808` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6c3808` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6c3808` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6c3808` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6c3808` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x6c3808` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x6c3808` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6c3808` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x6c3808` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x6c3808` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6c3808` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x6c3808` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6c3808` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6c3808` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6c3808` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x6c3808` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x6c3808` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x6c3808` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x6c3808` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6c3808` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6c3808` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6c3808` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6c3808` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6c3808` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6c3808` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6c3808` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6c3808` | **INDIRECT** | `(stack, 0x100, 4)` | `(stack, 0x100, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6c3808` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6c3808` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6c3808` | **INDIRECT** | `(stack, 0x10c, 1)` | `(stack, 0x10c, 1), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 321 | `0x6c3814` | **FLOAT_MULT** | `(unique, 0x10000252, 4)` | `(stack, 0x100, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 322 | `0x6c381f` | **FLOAT_MULT** | `(unique, 0x10000276, 4)` | `(stack, 0x104, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 323 | `0x6c382a` | **FLOAT_MULT** | `(unique, 0x100002b6, 4)` | `(stack, 0x108, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 324 | `0x6c3837` | **FLOAT_MULT** | `(unique, 0x10000266, 4)` | `(unique, 0x10000252, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 325 | `0x6c3844` | **FLOAT_MULT** | `(unique, 0x1000028e, 4)` | `(unique, 0x10000276, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 326 | `0x6c3851` | **FLOAT_MULT** | `(unique, 0x100002c2, 4)` | `(unique, 0x100002b6, 4), (const, 0x42700000, 4)` | Floating-point multiplication |
| | | | | | |
| 327 | `0x6c385e` | **FLOAT_ADD** | `(unique, 0x10000302, 4)` | `(unique, 0x10000266, 4), (stack, 0x60, 4)` | Floating-point addition |
| | | | | | |
| 328 | `0x6c3868` | **FLOAT_ADD** | `(unique, 0x100002a2, 4)` | `(unique, 0x1000028e, 4), (stack, 0x64, 4)` | Floating-point addition |
| | | | | | |
| 329 | `0x6c3870` | **FLOAT_ADD** | `(unique, 0x100002da, 4)` | `(unique, 0x100002c2, 4), (stack, 0x68, 4)` | Floating-point addition |
| | | | | | |
| 330 | `0x6c3878` | **FLOAT_ADD** | `(unique, 0x1000030e, 4)` | `(unique, 0x10000302, 4), (stack, 0x54, 4)` | Floating-point addition |
| | | | | | |
| 331 | `0x6c388c` | **FLOAT_ADD** | `(unique, 0x1000031a, 4)` | `(unique, 0x100002a2, 4), (stack, 0x58, 4)` | Floating-point addition |
| | | | | | |
| 332 | `0x6c3898` | **FLOAT_ADD** | `(unique, 0x100002ee, 4)` | `(unique, 0x100002da, 4), (stack, 0x5c, 4)` | Floating-point addition |
| | | | | | |
| 333 | `0x6c38af` | **CALL** | `(unique, 0x100005a5, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 334 | `0x6c38af` | **INDIRECT** | `(ram, 0x8d3388, 4)` | `(ram, 0x8d3388, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6c38af` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6c38af` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6c38af` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x6c38af` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x6c38af` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x6c38af` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x6c38af` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x6c38af` | **INDIRECT** | `(stack, 0x48, 4)` | `(unique, 0x10000302, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x6c38af` | **INDIRECT** | `(stack, 0x4c, 4)` | `(unique, 0x100002a2, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x6c38af` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x6c38af` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x6c38af` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x6c38af` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x6c38af` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x6c38af` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x6c38af` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x6c38af` | **INDIRECT** | `(stack, 0x6c, 4)` | `(unique, 0x1000030e, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6c38af` | **INDIRECT** | `(stack, 0x70, 4)` | `(unique, 0x1000031a, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6c38af` | **INDIRECT** | `(stack, 0x74, 4)` | `(unique, 0x100002ee, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6c38af` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6c38af` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6c38af` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6c38af` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6c38af` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6c38af` | **INDIRECT** | `(stack, 0x90, 4)` | `(unique, 0x10000266, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6c38af` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6c38af` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6c38af` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6c38af` | **INDIRECT** | `(stack, 0xc0, 4)` | `(unique, 0x100002b6, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6c38af` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6c38af` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6c38af` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6c38af` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6c38af` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6c38af` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6c38af` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6c38af` | **INDIRECT** | `(stack, 0x100, 4)` | `(stack, 0x100, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6c38af` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6c38af` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6c38af` | **INDIRECT** | `(stack, 0x10c, 1)` | `(stack, 0x10c, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6c38af` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x6c38b8` | **INT2FLOAT** | `(unique, 0x10000386, 4)` | `(unique, 0x100005a9, 4)` | P-code operation |
| 377 | `0x6c38b8` | **CAST** | `(unique, 0x100005a9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x6c38c8` | **FLOAT_MULT** | `(unique, 0x10000336, 4)` | `(unique, 0x10000386, 4), (const, 0x38000100, 4)` | Floating-point multiplication |
| | | | | | |
| 379 | `0x6c38d3` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x9c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 380 | `0x6c38db` | **FLOAT_MULT** | `(unique, 0x1000033a, 4)` | `(unique, 0x10000336, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 381 | `0x6c38ea` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 382 | `0x6c38f1` | **FLOAT_MULT** | `(unique, 0x10000342, 4)` | `(stack, 0x100, 4), (unique, 0x1000033a, 4)` | Floating-point multiplication |
| | | | | | |
| 383 | `0x6c38fb` | **FLOAT_MULT** | `(unique, 0x1000034a, 4)` | `(stack, 0x104, 4), (unique, 0x1000033a, 4)` | Floating-point multiplication |
| | | | | | |
| 384 | `0x6c3908` | **FLOAT_MULT** | `(unique, 0x10000356, 4)` | `(unique, 0x1000033a, 4), (stack, 0x108, 4)` | Floating-point multiplication |
| | | | | | |
| 385 | `0x6c3913` | **FLOAT_ADD** | `(unique, 0x10000376, 4)` | `(unique, 0x10000342, 4), (stack, 0x0, 4)` | Floating-point addition |
| | | | | | |
| 386 | `0x6c391f` | **FLOAT_ADD** | `(unique, 0x100003a2, 4)` | `(unique, 0x1000034a, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 387 | `0x6c392b` | **FLOAT_ADD** | `(unique, 0x100003ae, 4)` | `(unique, 0x10000356, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 388 | `0x6c3939` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x10000545, 4), (unique, 0x7...` | Direct function call |
| 389 | `0x6c3939` | **INDIRECT** | `(ram, 0x8d3388, 4)` | `(ram, 0x8d3388, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x6c3939` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x100003a2, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x6c3939` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x100003ae, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x6c3939` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x6c3939` | **INDIRECT** | `(stack, 0x10, 4)` | `(register, 0x0, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x6c3939` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x6c3939` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x6c3939` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x6c3939` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x6c3939` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x6c3939` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x6c3939` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x6c3939` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x6c3939` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x6c3939` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x6c3939` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x6c3939` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x6c3939` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x6c3939` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x6c3939` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x6c3939` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x6c3939` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x6c3939` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x6c3939` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x6c3939` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x6c3939` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x6c3939` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x6c3939` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x6c3939` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x6c3939` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x6c3939` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x6c3939` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x6c3939` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x6c3939` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x6c3939` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x6c3939` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x6c3939` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x6c3939` | **INDIRECT** | `(stack, 0x100, 4)` | `(stack, 0x100, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x6c3939` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x6c3939` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x6c3939` | **INDIRECT** | `(stack, 0x10c, 1)` | `(stack, 0x10c, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x6c3939` | **PTRSUB** | `(unique, 0x10000545, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 431 | `0x6c393e` | **INT_ADD** | `(unique, 0x100005ad, 4)` | `(unique, 0x10000565, 4), (const, 0x1, 4)` | Integer addition |
| 432 | `0x6c393e` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100005ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x6c3945` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100005b1, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 434 | `0x6c3945` | **CBRANCH** | `` | `(ram, 0x6c3720, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 435 | `0x6c3945` | **CAST** | `(unique, 0x100005b1, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x6c394b` | **INT_ADD** | `(unique, 0x100005b5, 4)` | `(unique, 0x10000569, 4), (const, 0x36, 4)` | Integer addition |
| 437 | `0x6c394b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 438 | `0x6c394b` | **MULTIEQUAL** | `(ram, 0x8d3388, 4)` | `(ram, 0x8d3388, 4), (ram, 0x8d3388, 4)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (stack, 0x4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (stack, 0x50, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x54, 4)` | `(unique, 0x1000016d, 4), (stack, 0x54, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x58, 4)` | `(unique, 0x1000018d, 4), (stack, 0x58, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x5c, 4)` | `(unique, 0x100001a5, 4), (stack, 0x5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x60, 4)` | `(unique, 0x1000010d, 4), (stack, 0x60, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x64, 4)` | `(unique, 0x10000135, 4), (stack, 0x64, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x68, 4)` | `(unique, 0x10000151, 4), (stack, 0x68, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (stack, 0x6c, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (stack, 0x70, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (stack, 0x74, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (stack, 0x78, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (stack, 0x7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (stack, 0x80, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (stack, 0x88, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (stack, 0x8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (stack, 0x90, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (stack, 0x98, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (stack, 0xac, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (stack, 0xb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (stack, 0xc0, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (stack, 0xe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (stack, 0xe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (stack, 0xec, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (stack, 0xf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (stack, 0xf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (stack, 0xf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (stack, 0xfc, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x100, 4)` | `(stack, 0x100, 4), (stack, 0x100, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (stack, 0x104, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (stack, 0x108, 4)` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x6c394b` | **MULTIEQUAL** | `(stack, 0x10c, 1)` | `(stack, 0x10c, 1), (stack, 0x10c, 1)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x6c394b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x6c394e` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 481 | `0x6c3951` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 482 | `0x6c3955` | **CBRANCH** | `` | `(ram, 0x6c3adf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x6c395b` | **INT_ADD** | `(unique, 0x100005b9, 4)` | `(unique, 0x10000569, 4), (const, 0x14, 4)` | Integer addition |
| 484 | `0x6c395b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x6c395b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x6c395e` | **INT_ADD** | `(unique, 0x100005bd, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 487 | `0x6c395e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x6c3963` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 489 | `0x6c3965` | **INT_ADD** | `(unique, 0x100005c1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 490 | `0x6c3965` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 491 | `0x6c3965` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x6c3968` | **INT_ADD** | `(unique, 0x100005c5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 493 | `0x6c3968` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 494 | `0x6c3968` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 495 | `0x6c3978` | **CALL** | `(unique, 0x100005c9, 10)` | `(ram, 0x53cea0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 496 | `0x6c3978` | **INDIRECT** | `(ram, 0x8d3388, 4)` | `(ram, 0x8d3388, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6c3978` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6c3978` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6c3978` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6c3978` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6c3978` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6c3978` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6c3978` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6c3978` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6c3978` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x6c3978` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x6c3978` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6c3978` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6c3978` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6c3978` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6c3978` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6c3978` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6c3978` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6c3978` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6c3978` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6c3978` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6c3978` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6c3978` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6c3978` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6c3978` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6c3978` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6c3978` | **INDIRECT** | `(stack, 0x98, 4)` | `(unique, 0x17200, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6c3978` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6c3978` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6c3978` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6c3978` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6c3978` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x6c3978` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x6c3978` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x6c3978` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x6c3978` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x6c3978` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x6c3978` | **INDIRECT** | `(stack, 0x100, 4)` | `(stack, 0x100, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x6c3978` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x6c3978` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x6c3978` | **INDIRECT** | `(stack, 0x10c, 1)` | `(stack, 0x10c, 1), (const, 0x70e, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x6c3978` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005c9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 538 | `0x6c397d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 539 | `0x6c3986` | **CALL** | `(unique, 0x100005d3, 10)` | `(ram, 0x53cb00, 8), (unique, 0xa900, 4)` | Direct function call |
| 540 | `0x6c3986` | **INDIRECT** | `(ram, 0x8d3388, 4)` | `(ram, 0x8d3388, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x6c3986` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x6c3986` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x6c3986` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0xa900, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x6c3986` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x6c3986` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x6c3986` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x6c3986` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x6c3986` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x6c3986` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x6c3986` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x6c3986` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x6c3986` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x6c3986` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x6c3986` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x6c3986` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x6c3986` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x6c3986` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x6c3986` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x6c3986` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x6c3986` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x6c3986` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x6c3986` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x6c3986` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x6c3986` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x6c3986` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x6c3986` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x6c3986` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x6c3986` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x6c3986` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x6c3986` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x6c3986` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x6c3986` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x6c3986` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x6c3986` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x6c3986` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x6c3986` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x6c3986` | **INDIRECT** | `(stack, 0x100, 4)` | `(stack, 0x100, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x6c3986` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x6c3986` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x6c3986` | **INDIRECT** | `(stack, 0x10c, 1)` | `(stack, 0x10c, 1), (const, 0x722, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6c3986` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005d3, 10)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x6c398b` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x43340000, 4)` | P-code operation |
| 583 | `0x6c398b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 584 | `0x6c399b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 585 | `0x6c39bf` | **CALL** | `` | `(ram, 0x4ab290, 8), (const, 0x3f800000, 4), (const, 0x3f8...` | Direct function call |
| 586 | `0x6c39bf` | **INDIRECT** | `(ram, 0x8d3388, 4)` | `(ram, 0x8d3388, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x6c39bf` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x6c39bf` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x6c39bf` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0xa900, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x6c39bf` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x6c39bf` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x6c39bf` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x6c39bf` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x6c39bf` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x6c39bf` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x6c39bf` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x6c39bf` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x6c39bf` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x6c39bf` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x6c39bf` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x6c39bf` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6c39bf` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x6c39bf` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x6c39bf` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x6c39bf` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x6c39bf` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x6c39bf` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x6c39bf` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x6c39bf` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x6c39bf` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x6c39bf` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x6c39bf` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x6c39bf` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x6c39bf` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6c39bf` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6c39bf` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x6c39bf` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x6c39bf` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6c39bf` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6c39bf` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6c39bf` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6c39bf` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x6c39bf` | **INDIRECT** | `(stack, 0x100, 4)` | `(stack, 0x100, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x6c39bf` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x6c39bf` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x6c39bf` | **INDIRECT** | `(stack, 0x10c, 1)` | `(stack, 0x10c, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 627 | `0x6c39c4` | **INT_ADD** | `(unique, 0x100005dd, 4)` | `(unique, 0x10000569, 4), (const, 0x14, 4)` | Integer addition |
| 628 | `0x6c39c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 629 | `0x6c39c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 630 | `0x6c39c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 631 | `0x6c39c9` | **COPY** | `(stack, 0x48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 632 | `0x6c39d1` | **COPY** | `(stack, 0x4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 633 | `0x6c39d9` | **COPY** | `(stack, 0x50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 634 | `0x6c39e1` | **CBRANCH** | `` | `(ram, 0x6c3a04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 635 | `0x6c39e3` | **INT_ADD** | `(unique, 0x100005f3, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 636 | `0x6c39e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x6c39e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 638 | `0x6c39f0` | **INT_ADD** | `(unique, 0x100005f7, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 639 | `0x6c39f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 640 | `0x6c39f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 641 | `0x6c39f3` | **INT_ADD** | `(unique, 0x100005fb, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 642 | `0x6c39f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 643 | `0x6c39f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x6c39fa` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 645 | `0x6c3a02` | **BRANCH** | `` | `(ram, 0x6c3a18, 1)` | Unconditional jump to target address |
| | | | | | |
| 646 | `0x6c3a04` | **INT_ADD** | `(unique, 0x100005e1, 4)` | `(unique, 0x10000569, 4), (const, 0x10, 4)` | Integer addition |
| 647 | `0x6c3a04` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 648 | `0x6c3a04` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 649 | `0x6c3a04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x6c3a07` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 651 | `0x6c3a0f` | **CALLOTHER** | `` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 652 | `0x6c3a13` | **INT_ADD** | `(unique, 0x100005e5, 4)` | `(unique, 0x10000569, 4), (const, 0x10, 4)` | Integer addition |
| 653 | `0x6c3a13` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 654 | `0x6c3a13` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 655 | `0x6c3a13` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 656 | `0x6c3a16` | **CALLOTHER** | `(unique, 0x100005e9, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 657 | `0x6c3a16` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005e9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 658 | `0x6c3a18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 659 | `0x6c3a18` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x6c3a18` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x17200, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x6c3a18` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(unique, 0x17200, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x6c3a18` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(unique, 0x17200, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 663 | `0x6c3a26` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3ecccccd, 4)` | P-code operation |
| 664 | `0x6c3a26` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 665 | `0x6c3a2c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 666 | `0x6c3a34` | **FLOAT_MULT** | `(unique, 0x100003ff, 4)` | `(stack, 0x1c, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 667 | `0x6c3a3a` | **CBRANCH** | `` | `(ram, 0x6c3a41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 668 | `0x6c3a3c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 669 | `0x6c3a3f` | **BRANCH** | `` | `(ram, 0x6c3a44, 1)` | Unconditional jump to target address |
| | | | | | |
| 670 | `0x6c3a41` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000569, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 671 | `0x6c3a44` | **INT_ADD** | `(unique, 0x100005ff, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 672 | `0x6c3a44` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 673 | `0x6c3a44` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x6c3a44` | **FLOAT_ADD** | `(unique, 0x10000403, 4)` | `(unique, 0x100003ff, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 675 | `0x6c3a44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x6c3a51` | **INT_ADD** | `(unique, 0x10000603, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 677 | `0x6c3a51` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 678 | `0x6c3a51` | **FLOAT_ADD** | `(unique, 0x10000423, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 679 | `0x6c3a51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000603, 4)` | Type cast without changing bit representation |
| | | | | | |
| 680 | `0x6c3a66` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601070, 8)` | Direct function call |
| 681 | `0x6c3a66` | **INDIRECT** | `(ram, 0x8d3388, 4)` | `(ram, 0x8d3388, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x6c3a66` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x10000423, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x6c3a66` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x10000403, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x6c3a66` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x6c3a66` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x6c3a66` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x6c3a66` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x6c3a66` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6c3a66` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6c3a66` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6c3a66` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x6c3a66` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x6c3a66` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x6c3a66` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x6c3a66` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6c3a66` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6c3a66` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x6c3a66` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x6c3a66` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x6c3a66` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x6c3a66` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x6c3a66` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x6c3a66` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x6c3a66` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x6c3a66` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x6c3a66` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x6c3a66` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x6c3a66` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x6c3a66` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x6c3a66` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x6c3a66` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x6c3a66` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x6c3a66` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x6c3a66` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x6c3a66` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x6c3a66` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x6c3a66` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x6c3a66` | **INDIRECT** | `(stack, 0x100, 4)` | `(stack, 0x100, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6c3a66` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6c3a66` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6c3a66` | **INDIRECT** | `(stack, 0x10c, 1)` | `(stack, 0x10c, 1), (const, 0x82a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 722 | `0x6c3a6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 723 | `0x6c3a6d` | **CBRANCH** | `` | `(ram, 0x6c3adf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 724 | `0x6c3a6f` | **INT_ADD** | `(unique, 0x10000607, 4)` | `(unique, 0x10000569, 4), (const, 0x480, 4)` | Integer addition |
| 725 | `0x6c3a6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 726 | `0x6c3a6f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000607, 4)` | Type cast without changing bit representation |
| | | | | | |
| 727 | `0x6c3a75` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 728 | `0x6c3a77` | **CBRANCH** | `` | `(ram, 0x6c3a85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 729 | `0x6c3a79` | **INT_ADD** | `(unique, 0x1000060b, 4)` | `(unique, 0x17200, 4), (const, 0x90, 4)` | Integer addition |
| 730 | `0x6c3a79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 731 | `0x6c3a79` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000060b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 732 | `0x6c3a83` | **BRANCH** | `` | `(ram, 0x6c3a93, 1)` | Unconditional jump to target address |
| | | | | | |
| 733 | `0x6c3a89` | **FLOAT_ADD** | `(unique, 0x10000447, 4)` | `(stack, 0x8, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 734 | `0x6c3a93` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x10000447, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 735 | `0x6c3aa4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 736 | `0x6c3ab4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 737 | `0x6c3abe` | **CALL** | `` | `(ram, 0x4aa440, 8), (unique, 0x10000549, 4), (unique, 0x7...` | Direct function call |
| 738 | `0x6c3abe` | **INDIRECT** | `(ram, 0x8d3388, 4)` | `(ram, 0x8d3388, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x6c3abe` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x6c3abe` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x6c3abe` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x6c3abe` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x6c3abe` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x6c3abe` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x6c3abe` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x6c3abe` | **INDIRECT** | `(stack, 0x48, 4)` | `(stack, 0x48, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x6c3abe` | **INDIRECT** | `(stack, 0x4c, 4)` | `(stack, 0x4c, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x6c3abe` | **INDIRECT** | `(stack, 0x50, 4)` | `(stack, 0x50, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x6c3abe` | **INDIRECT** | `(stack, 0x54, 4)` | `(stack, 0x54, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x6c3abe` | **INDIRECT** | `(stack, 0x58, 4)` | `(stack, 0x58, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x6c3abe` | **INDIRECT** | `(stack, 0x5c, 4)` | `(stack, 0x5c, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x6c3abe` | **INDIRECT** | `(stack, 0x60, 4)` | `(stack, 0x60, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x6c3abe` | **INDIRECT** | `(stack, 0x64, 4)` | `(stack, 0x64, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x6c3abe` | **INDIRECT** | `(stack, 0x68, 4)` | `(stack, 0x68, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x6c3abe` | **INDIRECT** | `(stack, 0x6c, 4)` | `(stack, 0x6c, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x6c3abe` | **INDIRECT** | `(stack, 0x70, 4)` | `(stack, 0x70, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x6c3abe` | **INDIRECT** | `(stack, 0x74, 4)` | `(stack, 0x74, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x6c3abe` | **INDIRECT** | `(stack, 0x78, 4)` | `(stack, 0x78, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x6c3abe` | **INDIRECT** | `(stack, 0x7c, 4)` | `(stack, 0x7c, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x6c3abe` | **INDIRECT** | `(stack, 0x80, 4)` | `(stack, 0x80, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x6c3abe` | **INDIRECT** | `(stack, 0x88, 4)` | `(stack, 0x88, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x6c3abe` | **INDIRECT** | `(stack, 0x8c, 4)` | `(stack, 0x8c, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x6c3abe` | **INDIRECT** | `(stack, 0x90, 4)` | `(stack, 0x90, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x6c3abe` | **INDIRECT** | `(stack, 0x98, 4)` | `(stack, 0x98, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x6c3abe` | **INDIRECT** | `(stack, 0xac, 4)` | `(stack, 0xac, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x6c3abe` | **INDIRECT** | `(stack, 0xb4, 4)` | `(stack, 0xb4, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x6c3abe` | **INDIRECT** | `(stack, 0xc0, 4)` | `(stack, 0xc0, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x6c3abe` | **INDIRECT** | `(stack, 0xe4, 4)` | `(stack, 0xe4, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x6c3abe` | **INDIRECT** | `(stack, 0xe8, 4)` | `(stack, 0xe8, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x6c3abe` | **INDIRECT** | `(stack, 0xec, 4)` | `(stack, 0xec, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x6c3abe` | **INDIRECT** | `(stack, 0xf0, 4)` | `(stack, 0xf0, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x6c3abe` | **INDIRECT** | `(stack, 0xf4, 4)` | `(stack, 0xf4, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x6c3abe` | **INDIRECT** | `(stack, 0xf8, 4)` | `(stack, 0xf8, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x6c3abe` | **INDIRECT** | `(stack, 0xfc, 4)` | `(stack, 0xfc, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x6c3abe` | **INDIRECT** | `(stack, 0x100, 4)` | `(stack, 0x100, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x6c3abe` | **INDIRECT** | `(stack, 0x104, 4)` | `(stack, 0x104, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x6c3abe` | **INDIRECT** | `(stack, 0x108, 4)` | `(stack, 0x108, 4), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x6c3abe` | **INDIRECT** | `(stack, 0x10c, 1)` | `(stack, 0x10c, 1), (const, 0x86e, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x6c3abe` | **PTRSUB** | `(unique, 0x10000549, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 780 | `0x6c3ada` | **CALL** | `` | `(ram, 0x4e2bb0, 8), (const, 0x4c, 4), (const, 0x0, 4), (c...` | Direct function call |
| 781 | `0x6c3ada` | **INDIRECT** | `(ram, 0x8d3388, 4)` | `(ram, 0x8d3388, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x6c3ada` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x6c3ada` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x6c3ada` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)