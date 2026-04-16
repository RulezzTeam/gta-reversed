# P-code Listing: `FUN_006a47f0`

> **Function:** `FUN_006a47f0` | **Entry:** `0x6a47f0` | **Total ops:** 250

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006c21b0` | `0x6c21b0` | — | [method.md](../FUN_006c21b0_0x6c21b0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0055e5c0` | `0x55e5c0` | — | [method.md](../FUN_0055e5c0_0x55e5c0/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| float | float | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a47fe` | **INT_ADD** | `(unique, 0x10000339, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x6a47fe` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6a47fe` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6a47fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6a4802` | **INT_ADD** | `(unique, 0x1000033d, 4)` | `(register, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 5 | `0x6a4802` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x6a4802` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6a4805` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 8 | `0x6a4805` | **PTRSUB** | `(unique, 0x100002ce, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x6a4805` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002ce, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x6a480c` | **INT_ADD** | `(unique, 0x10000341, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 11 | `0x6a480c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x6a480c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6a480f` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 14 | `0x6a480f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6a4817` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 16 | `0x6a4817` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x6a4817` | **FLOAT_MULT** | `(unique, 0x10000040, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 18 | `0x6a4817` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6a481a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x6a481c` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 21 | `0x6a481c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x6a481c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6a481f` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(register, 0x4, 4), (const, 0x848, 4)` | Integer addition |
| 24 | `0x6a481f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6a4825` | **INT_ADD** | `(unique, 0x10000355, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 26 | `0x6a4825` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x6a4825` | **FLOAT_MULT** | `(unique, 0x1000006c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 28 | `0x6a4825` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000355, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x6a4828` | **INT_ADD** | `(unique, 0x10000359, 4)` | `(register, 0x4, 4), (const, 0x747, 4)` | Integer addition |
| 30 | `0x6a4828` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000359, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x6a482e` | **FLOAT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x1000006c, 4), (unique, 0x10000040, 4)` | Floating-point addition |
| | | | | | |
| 32 | `0x6a4830` | **INT_ADD** | `(unique, 0x1000035d, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 33 | `0x6a4830` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x6a4830` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6a4833` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 36 | `0x6a4833` | **FLOAT_MULT** | `(unique, 0x10000060, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x6a4835` | **FLOAT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x10000060, 4), (unique, 0x10000048, 4)` | Floating-point addition |
| | | | | | |
| 38 | `0x6a4837` | **FLOAT_ABS** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000054, 4)` | Floating-point absolute value |
| | | | | | |
| 39 | `0x6a4840` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x6a4840` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x6800, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x6a4840` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x6a4840` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x6a4840` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x6a4847` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c21b0, 8)` | Direct function call |
| 45 | `0x6a4847` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6a4847` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x6a484c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x6a484f` | **CBRANCH** | `` | `(ram, 0x6a485f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x6a4857` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 50 | `0x6a4857` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6a4857` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6a4857` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffe3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x6a485a` | **BRANCH** | `` | `(ram, 0x6a4acf, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x6a4866` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c21b0, 8)` | Direct function call |
| 55 | `0x6a4866` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x6a4866` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x6a486b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x6a486e` | **CBRANCH** | `` | `(ram, 0x6a48e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x6a4870` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 60 | `0x6a4870` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6a4870` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x6a4892` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 63 | `0x6a4892` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6a4892` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x6a48a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 66 | `0x6a48a5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6a48a5` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x6a48ad` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x64, 4)` | Signed integer less-than (<) |
| 69 | `0x6a48ad` | **CBRANCH** | `` | `(ram, 0x6a4acf, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x6a48b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x6a48b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x6a48b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x6a48b6` | **FLOAT_SUB** | `(unique, 0x100000ac, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 74 | `0x6a48b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x6a48b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x6a48b9` | **FLOAT_DIV** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000ac, 4), (unique, 0xa900, 4)` | Floating-point division |
| 77 | `0x6a48b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x6a48bc` | **FLOAT_MULT** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000b0, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x6a48c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x6a48c2` | **FLOAT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000b4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 81 | `0x6a48c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffe3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x6a48c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 83 | `0x6a48c5` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x6a48c5` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6a48c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffe3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x6a48d0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x100000b8, 4)` | Floating-point less-than |
| | | | | | |
| 87 | `0x6a48d3` | **CBRANCH** | `` | `(ram, 0x6a4acf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x6a48df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 89 | `0x6a48df` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6a48df` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6a48df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffe3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x6a48e2` | **BRANCH** | `` | `(ram, 0x6a4acf, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x6a48e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x6a48e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffe3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x6a48ea` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 96 | `0x6a48f5` | **CBRANCH** | `` | `(ram, 0x6a49bb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x6a4905` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55e5c0, 8)` | Direct function call |
| 98 | `0x6a4905` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6a4905` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x6a490a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x6a490d` | **CBRANCH** | `` | `(ram, 0x6a49bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x6a4913` | **INT_ADD** | `(unique, 0x10000361, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 103 | `0x6a4913` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x6a4913` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 105 | `0x6a4913` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000361, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x6a4919` | **CBRANCH** | `` | `(ram, 0x6a49bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x6a491f` | **INT_ADD** | `(unique, 0x10000365, 4)` | `(register, 0x4, 4), (const, 0x38c, 4)` | Integer addition |
| 108 | `0x6a491f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 109 | `0x6a491f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000365, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x6a4925` | **COPY** | `(unique, 0x10000237, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x6a492b` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise AND |
| 112 | `0x6a492b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x6a4930` | **CBRANCH** | `` | `(ram, 0x6a493c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x6a4934` | **COPY** | `(unique, 0x100002a3, 4)` | `(const, 0x3e19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x6a493a` | **BRANCH** | `` | `(ram, 0x6a494b, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x6a493c` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0x100000, 4)` | Bitwise AND |
| 117 | `0x6a493c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 118 | `0x6a4941` | **CBRANCH** | `` | `(ram, 0x6a494b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x6a4945` | **COPY** | `(unique, 0x1000029f, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x6a494b` | **MULTIEQUAL** | `(unique, 0x1000023b, 4)` | `(unique, 0x100002a3, 4), (unique, 0x10000237, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x6a494f` | **FLOAT_DIV** | `(unique, 0x1000027b, 4)` | `(unique, 0x1000005c, 4), (const, 0x3e99999a, 4)` | Floating-point division |
| | | | | | |
| 122 | `0x6a4955` | **FLOAT_MULT** | `(unique, 0x10000273, 4)` | `(unique, 0x1000027b, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x6a495b` | **FLOAT_SUB** | `(unique, 0x1000026f, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000273, 4)` | Floating-point subtraction |
| | | | | | |
| 124 | `0x6a4967` | **FLOAT_MULT** | `(unique, 0x10000263, 4)` | `(ram, 0xc81308, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 125 | `0x6a496d` | **FLOAT_SUB** | `(unique, 0x1000025b, 4)` | `(unique, 0x1000026f, 4), (unique, 0x10000263, 4)` | Floating-point subtraction |
| | | | | | |
| 126 | `0x6a4979` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000025b, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than |
| | | | | | |
| 127 | `0x6a497c` | **CBRANCH** | `` | `(ram, 0x6a4986, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x6a4980` | **COPY** | `(unique, 0x10000257, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x6a4986` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x6a4986` | **MULTIEQUAL** | `(unique, 0x10000253, 4)` | `(unique, 0x1000025b, 4), (unique, 0x10000257, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x6a4986` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x6a4989` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x6a4989` | **FLOAT_SUB** | `(unique, 0x10000293, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 134 | `0x6a4989` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x6a498c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x6a498c` | **FLOAT_DIV** | `(unique, 0x1000028b, 4)` | `(unique, 0x10000293, 4), (unique, 0xa900, 4)` | Floating-point division |
| 137 | `0x6a498c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x6a498f` | **FLOAT_MULT** | `(unique, 0x1000024f, 4)` | `(unique, 0x1000028b, 4), (unique, 0x10000253, 4)` | Floating-point multiplication |
| | | | | | |
| 139 | `0x6a4991` | **FLOAT_MULT** | `(unique, 0x1000023f, 4)` | `(unique, 0x1000024f, 4), (unique, 0x1000023b, 4)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x6a4995` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x6a4995` | **FLOAT_ADD** | `(unique, 0x10000243, 4)` | `(unique, 0x1000023f, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 142 | `0x6a4995` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffe3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x6a499a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 144 | `0x6a499a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6a499a` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6a499a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffe3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x6a49a5` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000243, 4)` | Floating-point less-than |
| | | | | | |
| 148 | `0x6a49a8` | **CBRANCH** | `` | `(ram, 0x6a4acf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x6a49b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 150 | `0x6a49b3` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6a49b3` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6a49b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffe3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x6a49b6` | **BRANCH** | `` | `(ram, 0x6a4acf, 1)` | Unconditional jump to target address |
| | | | | | |
| 154 | `0x6a49bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x6a49bb` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x6a49bb` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4), (ram, 0xc81308, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x6a49bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffe3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x6a49be` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 159 | `0x6a49c9` | **CBRANCH** | `` | `(ram, 0x6a4acf, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x6a49cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 161 | `0x6a49cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xb2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 162 | `0x6a49d3` | **CBRANCH** | `` | `(ram, 0x6a4acf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x6a49d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x6a49db` | **CBRANCH** | `` | `(ram, 0x6a49e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x6a49dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 166 | `0x6a49e0` | **CBRANCH** | `` | `(ram, 0x6a49eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x6a49e6` | **INT_ADD** | `(unique, 0x10000369, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 168 | `0x6a49e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x6a49e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000369, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x6a49e9` | **BRANCH** | `` | `(ram, 0x6a49f2, 1)` | Unconditional jump to target address |
| | | | | | |
| 171 | `0x6a49ef` | **INT_ADD** | `(unique, 0x1000036d, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 172 | `0x6a49ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x6a49ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x6a49f2` | **MULTIEQUAL** | `(unique, 0x10000103, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x6a49f2` | **FLOAT_MULT** | `(unique, 0x10000107, 4)` | `(unique, 0x10000103, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 176 | `0x6a49f8` | **FLOAT_DIV** | `(unique, 0x1000010b, 4)` | `(const, 0x3fc00000, 4), (unique, 0x10000107, 4)` | Floating-point division |
| | | | | | |
| 177 | `0x6a4a0a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e99999a, 4), (unique, 0x1000005c, 4)` | Floating-point less-than |
| | | | | | |
| 178 | `0x6a4a0d` | **CBRANCH** | `` | `(ram, 0x6a4a1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x6a4a13` | **FLOAT_DIV** | `(unique, 0x10000127, 4)` | `(unique, 0x1000005c, 4), (const, 0x3e99999a, 4)` | Floating-point division |
| | | | | | |
| 180 | `0x6a4a19` | **FLOAT_MULT** | `(unique, 0x1000011f, 4)` | `(unique, 0x10000127, 4), (unique, 0x1000010b, 4)` | Floating-point multiplication |
| | | | | | |
| 181 | `0x6a4a1b` | **MULTIEQUAL** | `(unique, 0x10000117, 4)` | `(unique, 0x1000010b, 4), (unique, 0x1000011f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x6a4a24` | **FLOAT_DIV** | `(unique, 0x10000137, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000117, 4)` | Floating-point division |
| | | | | | |
| 183 | `0x6a4a30` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x6a4a30` | **FLOAT_MULT** | `(unique, 0x1000015f, 4)` | `(unique, 0x10000137, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 185 | `0x6a4a30` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffff8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x6a4a37` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000015f, 4)` | P-code operation |
| | | | | | |
| 187 | `0x6a4a3a` | **CALL** | `(unique, 0x10000371, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 188 | `0x6a4a3a` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6a4a3a` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6a4a3a` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000371, 10)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x6a4a3f` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x1000015f, 4)` | P-code operation |
| 192 | `0x6a4a3f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 193 | `0x6a4a43` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 194 | `0x6a4a4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 195 | `0x6a4a4d` | **FLOAT_MULT** | `(unique, 0x100002b2, 4)` | `(ram, 0xb7cb5c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 196 | `0x6a4a4f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x6a4a4f` | **FLOAT_ADD** | `(unique, 0x100002b6, 4)` | `(unique, 0x100002b2, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 198 | `0x6a4a4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xfffffff8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x6a4a52` | **FLOAT_MULT** | `(unique, 0x100002ba, 4)` | `(unique, 0x100002b6, 4), (unique, 0x10000137, 4)` | Floating-point multiplication |
| | | | | | |
| 200 | `0x6a4a5a` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100002ba, 4)` | P-code operation |
| | | | | | |
| 201 | `0x6a4a5d` | **CALL** | `(unique, 0x1000037b, 10)` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 202 | `0x6a4a5d` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x6a4a5d` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x464, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x6a4a5d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000037b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x6a4a62` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x100002ba, 4)` | P-code operation |
| 206 | `0x6a4a62` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 207 | `0x6a4a66` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 208 | `0x6a4a73` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 209 | `0x6a4a76` | **CBRANCH** | `` | `(ram, 0x6a4a83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x6a4a78` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 211 | `0x6a4a78` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 212 | `0x6a4a81` | **CBRANCH** | `` | `(ram, 0x6a4a9f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x6a4a83` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 214 | `0x6a4a85` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 215 | `0x6a4a90` | **CBRANCH** | `` | `(ram, 0x6a4acd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x6a4a92` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 217 | `0x6a4a98` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 218 | `0x6a4a9b` | **CBRANCH** | `` | `(ram, 0x6a4acf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x6a4aa1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x6a4aa1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x6a4aa4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x6a4aa4` | **FLOAT_SUB** | `(unique, 0x1000018b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 223 | `0x6a4aa4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x6a4aa7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x6a4aa7` | **FLOAT_DIV** | `(unique, 0x1000018f, 4)` | `(unique, 0x1000018b, 4), (unique, 0xa900, 4)` | Floating-point division |
| 226 | `0x6a4aa7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x6a4aaa` | **FLOAT_MULT** | `(unique, 0x10000193, 4)` | `(unique, 0x1000018f, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 228 | `0x6a4ab0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x6a4ab0` | **FLOAT_SUB** | `(unique, 0x10000197, 4)` | `(unique, 0xa900, 4), (unique, 0x10000193, 4)` | Floating-point subtraction |
| 230 | `0x6a4ab0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffe3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x6a4abb` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000197, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 232 | `0x6a4abe` | **CBRANCH** | `` | `(ram, 0x6a4ac8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x6a4ac2` | **COPY** | `(unique, 0x1000019f, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x6a4ac8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 235 | `0x6a4ac8` | **MULTIEQUAL** | `(unique, 0x1000019b, 4)` | `(unique, 0x10000197, 4), (unique, 0x1000019f, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x6a4ac8` | **INDIRECT** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6a4ac8` | **INDIRECT** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6a4ac8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffe3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x6a4acb` | **BRANCH** | `` | `(ram, 0x6a4acf, 1)` | Unconditional jump to target address |
| | | | | | |
| 240 | `0x6a4acf` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 241 | `0x6a4acf` | **MULTIEQUAL** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4), (ram, 0xb7cb5c, 4...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x6a4acf` | **MULTIEQUAL** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4), (ram, 0xc81308, 4), (ram, 0xc81308, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 243 | `0x6a4ad0` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 244 | `0x6a4ad3` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 245 | `0x6a4ad9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 246 | `0x6a4ad9` | **CBRANCH** | `` | `(ram, 0x6a4840, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x6a4ae6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 248 | `0x6a4ae6` | **COPY** | `(ram, 0xb7cb5c, 4)` | `(ram, 0xb7cb5c, 4)` | Direct copy/assignment of a value |
| 249 | `0x6a4ae6` | **COPY** | `(ram, 0xc81308, 4)` | `(ram, 0xc81308, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_ABS** | Floating-point absolute value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |