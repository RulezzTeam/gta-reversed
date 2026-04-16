# P-code Listing: `FUN_0040d3f8`

> **Function:** `FUN_0040d3f8` | **Entry:** `0x40d3f8` | **Total ops:** 372

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `FUN_0040c450` | `0x40c450` | — | [method.md](../FUN_0040c450_0x40c450/method.md) | No |
| `FUN_0040c270` | `0x40c270` | — | [method.md](../FUN_0040c270_0x40c270/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float * | float | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40d3f8` | **COPY** | `(unique, 0x10000351, 4)` | `(stack, 0x48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x40d3fa` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x40d3fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x40d400` | **COPY** | `(stack, 0x0, 4)` | `(const, 0x42a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x40d408` | **CBRANCH** | `` | `(ram, 0x40d412, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x40d40a` | **COPY** | `(stack, 0x0, 4)` | `(const, 0x42200000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x40d412` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(stack, 0x0, 4), (stack, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x40d416` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x48, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x40d418` | **FLOAT_SUB** | `(unique, 0x100000a4, 4)` | `(unique, 0xa900, 4), (stack, 0x0, 4)` | Floating-point subtraction |
| | | | | | |
| 9 | `0x40d424` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x48, 4)` | Load value from memory address |
| 10 | `0x40d424` | **FLOAT_ADD** | `(unique, 0x100000b0, 4)` | `(stack, 0x0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 11 | `0x40d42a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x40d42a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x48, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x40d42d` | **FLOAT_SUB** | `(unique, 0x100000bc, 4)` | `(unique, 0xa900, 4), (stack, 0x0, 4)` | Floating-point subtraction |
| | | | | | |
| 14 | `0x40d439` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x40d439` | **FLOAT_ADD** | `(unique, 0x100000c8, 4)` | `(stack, 0x0, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 16 | `0x40d439` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x48, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x40d44a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 18 | `0x40d44a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x40d44a` | **INDIRECT** | `(stack, 0x4, 4)` | `(unique, 0x100000c8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x40d44a` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x100000b0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x40d44a` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100000bc, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x40d44a` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x100000a4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x40d44f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x48, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x40d451` | **FLOAT_MULT** | `(unique, 0x100000d8, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x40d45e` | **FLOAT_ADD** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000d8, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 26 | `0x40d464` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000dc, 4)` | P-code operation |
| | | | | | |
| 27 | `0x40d467` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 28 | `0x40d467` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x40d467` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x40d467` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x40d467` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x40d467` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x40d46c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 34 | `0x40d46c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x40d46c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x40d46c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x40d46c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x40d46c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x40d471` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x40d471` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x48, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x40d474` | **FLOAT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x40d47e` | **FLOAT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x100000f8, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 43 | `0x40d484` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000fc, 4)` | P-code operation |
| | | | | | |
| 44 | `0x40d487` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 45 | `0x40d487` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x40d487` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x40d487` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x40d487` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x40d487` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x40d48c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 51 | `0x40d48c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x40d48c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x40d48c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x40d48c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x40d48c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x40d495` | **FLOAT_MULT** | `(unique, 0x10000114, 4)` | `(stack, 0x10, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x40d49d` | **FLOAT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x10000114, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x40d4a7` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000118, 4)` | P-code operation |
| | | | | | |
| 59 | `0x40d4aa` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 60 | `0x40d4aa` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x40d4aa` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x40d4aa` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x40d4aa` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x40d4aa` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x40d4b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 66 | `0x40d4b2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x40d4b2` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x40d4b2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x40d4b2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x40d4b2` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x40d4b9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 72 | `0x40d4b9` | **CBRANCH** | `` | `(ram, 0x40d4d8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x40d4c2` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000118, 4)` | P-code operation |
| | | | | | |
| 74 | `0x40d4c5` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 75 | `0x40d4c5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x40d4c5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x40d4c5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x40d4c5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x40d4c5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x40d4cd` | **CALL** | `(unique, 0x1000035d, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 81 | `0x40d4cd` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x40d4cd` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x40d4cd` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x40d4cd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x40d4cd` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x40d4cd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000035d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x40d4d6` | **BRANCH** | `` | `(ram, 0x40d4dc, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x40d4d8` | **COPY** | `(stack, 0x48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x40d4dc` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x40d4dc` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x40d4dc` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x40d4dc` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x40d4dc` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x40d4dc` | **MULTIEQUAL** | `(stack, 0x48, 4)` | `(register, 0x0, 4), (stack, 0x48, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x40d4e3` | **FLOAT_MULT** | `(unique, 0x10000140, 4)` | `(stack, 0xc, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x40d4e9` | **FLOAT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x10000140, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 97 | `0x40d4f3` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000144, 4)` | P-code operation |
| | | | | | |
| 98 | `0x40d4f6` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 99 | `0x40d4f6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x40d4f6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x40d4f6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x40d4f6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x40d4f6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x40d4fe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 105 | `0x40d4fe` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x40d4fe` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x40d4fe` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x40d4fe` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x40d4fe` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x40d505` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 111 | `0x40d505` | **CBRANCH** | `` | `(ram, 0x40d520, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x40d50e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000144, 4)` | P-code operation |
| | | | | | |
| 113 | `0x40d511` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 114 | `0x40d511` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x40d511` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x40d511` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x40d511` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x40d511` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x40d519` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 120 | `0x40d519` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x40d519` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x40d519` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x40d519` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x40d519` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x40d520` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x40d520` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x40d520` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x40d520` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x40d520` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x40d520` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x40d527` | **FLOAT_MULT** | `(unique, 0x10000170, 4)` | `(stack, 0x8, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 132 | `0x40d52d` | **FLOAT_ADD** | `(unique, 0x10000174, 4)` | `(unique, 0x10000170, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 133 | `0x40d537` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000174, 4)` | P-code operation |
| | | | | | |
| 134 | `0x40d53a` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 135 | `0x40d53a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x40d53a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x40d53a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x40d53a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x40d53a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x40d542` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 141 | `0x40d542` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x40d542` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x40d542` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x40d542` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x40d542` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x40d54e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 147 | `0x40d54e` | **CBRANCH** | `` | `(ram, 0x40d56d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x40d557` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000174, 4)` | P-code operation |
| | | | | | |
| 149 | `0x40d55a` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 150 | `0x40d55a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x40d55a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x40d55a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x40d55a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x40d55a` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x40d562` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 156 | `0x40d562` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x40d562` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x40d562` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x40d562` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x40d562` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x40d56b` | **BRANCH** | `` | `(ram, 0x40d571, 1)` | Unconditional jump to target address |
| | | | | | |
| 162 | `0x40d56d` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x40d571` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x40d571` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x40d571` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x40d571` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x40d571` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x40d571` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(register, 0x0, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 169 | `0x40d578` | **FLOAT_MULT** | `(unique, 0x100001a4, 4)` | `(stack, 0x4, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x40d57e` | **FLOAT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x100001a4, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 171 | `0x40d588` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001a8, 4)` | P-code operation |
| | | | | | |
| 172 | `0x40d58b` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 173 | `0x40d58b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x40d58b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x40d58b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x40d58b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x40d58b` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 178 | `0x40d593` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 179 | `0x40d593` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x40d593` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x40d593` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x40d593` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x40d593` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x40d59a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 185 | `0x40d59a` | **CBRANCH** | `` | `(ram, 0x40d5b9, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x40d5a3` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001a8, 4)` | P-code operation |
| | | | | | |
| 187 | `0x40d5a6` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 188 | `0x40d5a6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x40d5a6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x40d5a6` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x40d5a6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x40d5a6` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x40d5ae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 194 | `0x40d5ae` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x40d5ae` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x40d5ae` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x40d5ae` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x40d5ae` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x40d5b7` | **BRANCH** | `` | `(ram, 0x40d5bd, 1)` | Unconditional jump to target address |
| | | | | | |
| 200 | `0x40d5b9` | **COPY** | `(stack, 0x20, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x40d5bd` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 202 | `0x40d5bd` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x40d5bd` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x40d5bd` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x40d5bd` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x40d5bd` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x40d5bd` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(register, 0x0, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x40d5c6` | **CBRANCH** | `` | `(ram, 0x40d5d1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x40d5c8` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 210 | `0x40d5cf` | **BRANCH** | `` | `(ram, 0x40d5df, 1)` | Unconditional jump to target address |
| | | | | | |
| 211 | `0x40d5d1` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 212 | `0x40d5d1` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x40d5d1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x40d5d1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x40d5d1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x40d5d1` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x40d5d6` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x40d5df` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x40d5df` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x40d5df` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x40d5df` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x40d5df` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 223 | `0x40d5e5` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 224 | `0x40d5f1` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x10000361, 4), (stack, 0x20, 4)` | Signed integer less-than-or-equal (<=) |
| 225 | `0x40d5f1` | **CBRANCH** | `` | `(ram, 0x40d7ab, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 226 | `0x40d5f1` | **CAST** | `(unique, 0x10000361, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x40d603` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10000365, 4), (register, 0x0, 4)` | Integer subtraction |
| 228 | `0x40d603` | **CAST** | `(unique, 0x10000365, 4)` | `(stack, 0x48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x40d610` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x40d610` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x40d610` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x40d610` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x40d610` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x40d610` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x40d610` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 236 | `0x40d61e` | **COPY** | `(stack, 0x18, 4)` | `(unique, 0x10000369, 4)` | Direct copy/assignment of a value |
| 237 | `0x40d61e` | **CAST** | `(unique, 0x10000369, 4)` | `(stack, 0x48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x40d622` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x1000036d, 4), (stack, 0x1c, 4)` | Signed integer less-than-or-equal (<=) |
| 239 | `0x40d622` | **CBRANCH** | `` | `(ram, 0x40d795, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 240 | `0x40d622` | **CAST** | `(unique, 0x1000036d, 4)` | `(stack, 0x48, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x40d630` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000371, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 242 | `0x40d630` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 243 | `0x40d630` | **CAST** | `(unique, 0x10000371, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x40d633` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 245 | `0x40d634` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Bitwise AND |
| | | | | | |
| 246 | `0x40d636` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 247 | `0x40d639` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 248 | `0x40d63c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 249 | `0x40d63d` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 250 | `0x40d640` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer multiplication |
| | | | | | |
| 251 | `0x40d653` | **BRANCH** | `` | `(ram, 0x40d661, 1)` | Unconditional jump to target address |
| 252 | `0x40d653` | **COPY** | `(unique, 0x10000359, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x40d661` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x40d661` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x40d661` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x40d661` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x40d661` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x40d661` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(unique, 0x10000359, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x40d661` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 260 | `0x40d665` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000375, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 261 | `0x40d665` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 262 | `0x40d665` | **CAST** | `(unique, 0x10000375, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x40d668` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 264 | `0x40d669` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x18, 4)` | Bitwise AND |
| | | | | | |
| 265 | `0x40d66e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000379, 4)` | Signed integer less-than (<) |
| 266 | `0x40d66e` | **CBRANCH** | `` | `(ram, 0x40d675, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 267 | `0x40d66e` | **CAST** | `(unique, 0x10000379, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x40d670` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x40d675` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x40d67c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x1000037d, 4)` | Signed integer less-than (<) |
| 271 | `0x40d67c` | **CBRANCH** | `` | `(ram, 0x40d683, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 272 | `0x40d67c` | **COPY** | `(unique, 0x10000355, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 273 | `0x40d67c` | **CAST** | `(unique, 0x1000037d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x40d67e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x40d683` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| 276 | `0x40d683` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000355, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 277 | `0x40d686` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 278 | `0x40d68c` | **PTRSUB** | `(unique, 0x100002fc, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 279 | `0x40d68c` | **INT_MULT** | `(unique, 0x1000031c, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 280 | `0x40d68c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100002fc, 4), (unique, 0x1000031c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x40d697` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x18, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 282 | `0x40d69a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 283 | `0x40d6a3` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 284 | `0x40d6a6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 285 | `0x40d6b1` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x8, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 286 | `0x40d6b1` | **CBRANCH** | `` | `(ram, 0x40d6d6, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x40d6b5` | **CALL** | `` | `(ram, 0x40c450, 8)` | Direct function call |
| 288 | `0x40d6b5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x40d6b5` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x40d6b5` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x40d6b5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x40d6b5` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 293 | `0x40d6bb` | **PTRSUB** | `(unique, 0x10000308, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 294 | `0x40d6bb` | **INT_MULT** | `(unique, 0x10000324, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 295 | `0x40d6bb` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x10000308, 4), (unique, 0x10000324, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 296 | `0x40d6bf` | **CALL** | `` | `(ram, 0x40c450, 8), (register, 0xc, 4), (stack, 0x4c, 4)` | Direct function call |
| 297 | `0x40d6bf` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x40d6bf` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x40d6bf` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x40d6bf` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x40d6bf` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x46b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 302 | `0x40d6c5` | **PTRSUB** | `(unique, 0x10000300, 4)` | `(const, 0x0, 4), (const, 0xb7d0bc, 4)` | Pointer subtraction or struct field offset access |
| 303 | `0x40d6c5` | **INT_MULT** | `(unique, 0x1000032c, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 304 | `0x40d6c5` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000300, 4), (unique, 0x1000032c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 305 | `0x40d6c9` | **CALL** | `` | `(ram, 0x40c450, 8), (register, 0x1c, 4), (stack, 0x4c, 4)` | Direct function call |
| 306 | `0x40d6c9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x40d6c9` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x40d6c9` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x40d6c9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x40d6c9` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x47d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x40d6d1` | **BRANCH** | `` | `(ram, 0x40d76b, 1)` | Unconditional jump to target address |
| | | | | | |
| 312 | `0x40d6da` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 313 | `0x40d6df` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 314 | `0x40d6e4` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (register, 0x8, 4)` | Signed integer less-than-or-equal (<=) |
| 315 | `0x40d6e4` | **CBRANCH** | `` | `(ram, 0x40d76b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x40d702` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x40d702` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000351, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 318 | `0x40d706` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000351, 4)` | Load value from memory address |
| | | | | | |
| 319 | `0x40d70c` | **CALL** | `` | `(ram, 0x40c270, 8), (unique, 0x6f00, 4), (unique, 0x17200...` | Direct function call |
| 320 | `0x40d70c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x40d70c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x40d70c` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x40d70c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x40d70c` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 325 | `0x40d729` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 326 | `0x40d729` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000351, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x40d72d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000351, 4)` | Load value from memory address |
| | | | | | |
| 328 | `0x40d732` | **PTRSUB** | `(unique, 0x1000030c, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 329 | `0x40d732` | **INT_MULT** | `(unique, 0x1000033c, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 330 | `0x40d732` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x1000030c, 4), (unique, 0x1000033c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 331 | `0x40d736` | **CALL** | `` | `(ram, 0x40c270, 8), (register, 0xc, 4), (unique, 0x17200,...` | Direct function call |
| 332 | `0x40d736` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x40d736` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x40d736` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x40d736` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x40d736` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x40d756` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x40d756` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000351, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x40d75a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000351, 4)` | Load value from memory address |
| | | | | | |
| 340 | `0x40d75f` | **PTRSUB** | `(unique, 0x10000304, 4)` | `(const, 0x0, 4), (const, 0xb7d0bc, 4)` | Pointer subtraction or struct field offset access |
| 341 | `0x40d75f` | **INT_MULT** | `(unique, 0x10000348, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 342 | `0x40d75f` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000304, 4), (unique, 0x10000348, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x40d763` | **CALL** | `` | `(ram, 0x40c270, 8), (register, 0x1c, 4), (unique, 0x17200...` | Direct function call |
| 344 | `0x40d763` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x40d763` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x40d763` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x40d763` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x40d763` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x5db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 349 | `0x40d76b` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x40d76b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x40d76b` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x40d76b` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x40d76b` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 354 | `0x40d777` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 355 | `0x40d778` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 356 | `0x40d783` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000381, 4), (stack, 0x1c, 4)` | Signed integer less-than-or-equal (<=) |
| 357 | `0x40d783` | **CBRANCH** | `` | `(ram, 0x40d655, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 358 | `0x40d783` | **CAST** | `(unique, 0x10000381, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x40d795` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x40d795` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x40d795` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x40d795` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x40d795` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 364 | `0x40d799` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 365 | `0x40d79a` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 366 | `0x40d7a5` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000385, 4), (stack, 0x20, 4)` | Signed integer less-than-or-equal (<=) |
| 367 | `0x40d7a5` | **CBRANCH** | `` | `(ram, 0x40d610, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 368 | `0x40d7a5` | **CAST** | `(unique, 0x10000385, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 369 | `0x40d7ab` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 370 | `0x40d7b2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 371 | `0x40d7b2` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |