# P-code Listing: `FUN_004f5d00`

> **Function:** `FUN_004f5d00` | **Entry:** `0x4f5d00` | **Total ops:** 157

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f5d00` | `0x4f5d00` | — | [method.md](../FUN_004f5d00_0x4f5d00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f5d00` | **SUBPIECE** | `(stack, 0x8, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1 | `0x4f5d0f` | **BRANCHIND** | `` | `(stack, 0x8, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 2 | `0x4f5d16` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6ba64, 4)` | P-code operation |
| | | | | | |
| 3 | `0x4f5d20` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(stack, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 4 | `0x4f5d20` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x4f5d20` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 6 | `0x4f5d20` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 7 | `0x4f5d20` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4f5d23` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbca8, 4)` | P-code operation |
| 9 | `0x4f5d23` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 10 | `0x4f5d29` | **BRANCH** | `` | `(ram, 0x4f5dc4, 1)` | Unconditional jump to target address |
| | | | | | |
| 11 | `0x4f5d32` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 12 | `0x4f5d32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x4f5d32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4f5d35` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 15 | `0x4f5d35` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x4f5d35` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1c9, 2)` | Integer equality comparison (==) |
| 17 | `0x4f5d35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4f5d3b` | **CBRANCH** | `` | `(ram, 0x4f5d4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4f5d3d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8cbc78, 4)` | P-code operation |
| | | | | | |
| 20 | `0x4f5d43` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x41f00000, 4)` | P-code operation |
| 21 | `0x4f5d43` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 22 | `0x4f5d49` | **BRANCH** | `` | `(ram, 0x4f5dc4, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x4f5d4b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6ba44, 4)` | P-code operation |
| | | | | | |
| 24 | `0x4f5d51` | **INT_ADD** | `(unique, 0x1000005f, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 25 | `0x4f5d51` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x4f5d51` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 27 | `0x4f5d51` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 28 | `0x4f5d51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4f5d54` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbc78, 4)` | P-code operation |
| 30 | `0x4f5d54` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 31 | `0x4f5d5a` | **BRANCH** | `` | `(ram, 0x4f5dc4, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x4f5d5c` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 33 | `0x4f5d5c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x4f5d5c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4f5d62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x4f5d64` | **CBRANCH** | `` | `(ram, 0x4f5d6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x4f5d66` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6ba3c, 4)` | P-code operation |
| | | | | | |
| 38 | `0x4f5d6c` | **BRANCH** | `` | `(ram, 0x4f5dc4, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x4f5d6e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6ba54, 4)` | P-code operation |
| | | | | | |
| 40 | `0x4f5d74` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(register, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 41 | `0x4f5d74` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x4f5d74` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 43 | `0x4f5d74` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 44 | `0x4f5d74` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4f5d7a` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0xb6b9d8, 4)` | P-code operation |
| 46 | `0x4f5d7a` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 47 | `0x4f5d80` | **BRANCH** | `` | `(ram, 0x4f5dc4, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x4f5d82` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(register, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 49 | `0x4f5d82` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x4f5d82` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4f5d88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x4f5d8a` | **CBRANCH** | `` | `(ram, 0x4f5d94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x4f5d8c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6ba3c, 4)` | P-code operation |
| | | | | | |
| 54 | `0x4f5d92` | **BRANCH** | `` | `(ram, 0x4f5dc4, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x4f5d94` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(register, 0x4, 4), (const, 0xaa, 4)` | Integer addition |
| 56 | `0x4f5d94` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x4f5d94` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x4f5d94` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4f5d9f` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 60 | `0x4f5da3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xb6ba38, 4)` | P-code operation |
| 61 | `0x4f5da3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x4f5da9` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbc68, 4)` | P-code operation |
| 63 | `0x4f5da9` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 64 | `0x4f5daf` | **BRANCH** | `` | `(ram, 0x4f5dc4, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x4f5db8` | **CALL** | `(unique, 0x1000003d, 10)` | `(ram, 0x4f5d00, 8), (stack, 0x4, 4), (const, 0x2, 4)` | Direct function call |
| 66 | `0x4f5db8` | **INDIRECT** | `(ram, 0x8cbc40, 4)` | `(ram, 0x8cbc40, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4f5db8` | **INDIRECT** | `(ram, 0x8cbc44, 4)` | `(ram, 0x8cbc44, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4f5db8` | **INDIRECT** | `(ram, 0x8cbc4c, 4)` | `(ram, 0x8cbc4c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4f5db8` | **INDIRECT** | `(ram, 0x8cbc68, 4)` | `(ram, 0x8cbc68, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4f5db8` | **INDIRECT** | `(ram, 0x8cbc78, 4)` | `(ram, 0x8cbc78, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4f5db8` | **INDIRECT** | `(ram, 0x8cbca8, 4)` | `(ram, 0x8cbca8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4f5db8` | **INDIRECT** | `(ram, 0xb6b9d8, 4)` | `(ram, 0xb6b9d8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4f5db8` | **INDIRECT** | `(ram, 0xb6ba38, 4)` | `(ram, 0xb6ba38, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4f5db8` | **INDIRECT** | `(ram, 0xb6ba3c, 4)` | `(ram, 0xb6ba3c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4f5db8` | **INDIRECT** | `(ram, 0xb6ba44, 4)` | `(ram, 0xb6ba44, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4f5db8` | **INDIRECT** | `(ram, 0xb6ba54, 4)` | `(ram, 0xb6ba54, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4f5db8` | **INDIRECT** | `(ram, 0xb6ba64, 4)` | `(ram, 0xb6ba64, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4f5db8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000003d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x4f5dbd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 80 | `0x4f5dbd` | **COPY** | `(ram, 0x8cbc40, 4)` | `(ram, 0x8cbc40, 4)` | Direct copy/assignment of a value |
| 81 | `0x4f5dbd` | **COPY** | `(ram, 0x8cbc44, 4)` | `(ram, 0x8cbc44, 4)` | Direct copy/assignment of a value |
| 82 | `0x4f5dbd` | **COPY** | `(ram, 0x8cbc4c, 4)` | `(ram, 0x8cbc4c, 4)` | Direct copy/assignment of a value |
| 83 | `0x4f5dbd` | **COPY** | `(ram, 0x8cbc68, 4)` | `(ram, 0x8cbc68, 4)` | Direct copy/assignment of a value |
| 84 | `0x4f5dbd` | **COPY** | `(ram, 0x8cbc78, 4)` | `(ram, 0x8cbc78, 4)` | Direct copy/assignment of a value |
| 85 | `0x4f5dbd` | **COPY** | `(ram, 0x8cbca8, 4)` | `(ram, 0x8cbca8, 4)` | Direct copy/assignment of a value |
| 86 | `0x4f5dbd` | **COPY** | `(ram, 0xb6b9d8, 4)` | `(ram, 0xb6b9d8, 4)` | Direct copy/assignment of a value |
| 87 | `0x4f5dbd` | **COPY** | `(ram, 0xb6ba38, 4)` | `(ram, 0xb6ba38, 4)` | Direct copy/assignment of a value |
| 88 | `0x4f5dbd` | **COPY** | `(ram, 0xb6ba3c, 4)` | `(ram, 0xb6ba3c, 4)` | Direct copy/assignment of a value |
| 89 | `0x4f5dbd` | **COPY** | `(ram, 0xb6ba44, 4)` | `(ram, 0xb6ba44, 4)` | Direct copy/assignment of a value |
| 90 | `0x4f5dbd` | **COPY** | `(ram, 0xb6ba54, 4)` | `(ram, 0xb6ba54, 4)` | Direct copy/assignment of a value |
| 91 | `0x4f5dbd` | **COPY** | `(ram, 0xb6ba64, 4)` | `(ram, 0xb6ba64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x4f5dc0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 93 | `0x4f5dc4` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 94 | `0x4f5dc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x4f5dc4` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x4f5dc4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x4f5dc7` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(unique, 0x17200, 4), (const, 0x42b, 4)` | Integer addition |
| 98 | `0x4f5dc7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x4f5dc7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 100 | `0x4f5dc7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 101 | `0x4f5dc7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x4f5dce` | **CBRANCH** | `` | `(ram, 0x4f5dd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x4f5dd0` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0x8cbc44, 4)` | P-code operation |
| 104 | `0x4f5dd0` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 105 | `0x4f5dd6` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(unique, 0x17200, 4), (const, 0x4c8, 4)` | Integer addition |
| 106 | `0x4f5dd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x4f5dd6` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x4f5dd6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x4f5ddc` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 110 | `0x4f5ddc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x4f5ddc` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 112 | `0x4f5ddc` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 113 | `0x4f5ddc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x4f5de2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x4f5de4` | **CBRANCH** | `` | `(ram, 0x4f5dec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x4f5de6` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0x8cbc40, 4)` | P-code operation |
| 117 | `0x4f5de6` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 118 | `0x4f5dec` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(register, 0x4, 4), (const, 0x244, 4)` | Integer addition |
| 119 | `0x4f5dec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 120 | `0x4f5dec` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x4f5dec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x4f5df2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x4f5df4` | **CBRANCH** | `` | `(ram, 0x4f5e2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x4f5df6` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(register, 0x4, 4), (const, 0x248, 4)` | Integer addition |
| 125 | `0x4f5df6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 126 | `0x4f5df6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x4f5dfc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 128 | `0x4f5dfc` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 129 | `0x4f5e04` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x4f5e07` | **CBRANCH** | `` | `(ram, 0x4f5e2a, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x4f5e09` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(register, 0x4, 4), (const, 0x248, 4)` | Integer addition |
| 132 | `0x4f5e09` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 133 | `0x4f5e09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x4f5e0f` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 135 | `0x4f5e1a` | **CBRANCH** | `` | `(ram, 0x4f5e2a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x4f5e1c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8cbc4c, 4)` | P-code operation |
| | | | | | |
| 137 | `0x4f5e22` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(register, 0x4, 4), (const, 0x248, 4)` | Integer addition |
| 138 | `0x4f5e22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 139 | `0x4f5e22` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 140 | `0x4f5e22` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 141 | `0x4f5e22` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x4f5e28` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 143 | `0x4f5e2a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 144 | `0x4f5e2a` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x4f5e2a` | **COPY** | `(ram, 0x8cbc40, 4)` | `(ram, 0x8cbc40, 4)` | Direct copy/assignment of a value |
| 146 | `0x4f5e2a` | **COPY** | `(ram, 0x8cbc44, 4)` | `(ram, 0x8cbc44, 4)` | Direct copy/assignment of a value |
| 147 | `0x4f5e2a` | **COPY** | `(ram, 0x8cbc4c, 4)` | `(ram, 0x8cbc4c, 4)` | Direct copy/assignment of a value |
| 148 | `0x4f5e2a` | **COPY** | `(ram, 0x8cbc68, 4)` | `(ram, 0x8cbc68, 4)` | Direct copy/assignment of a value |
| 149 | `0x4f5e2a` | **COPY** | `(ram, 0x8cbc78, 4)` | `(ram, 0x8cbc78, 4)` | Direct copy/assignment of a value |
| 150 | `0x4f5e2a` | **COPY** | `(ram, 0x8cbca8, 4)` | `(ram, 0x8cbca8, 4)` | Direct copy/assignment of a value |
| 151 | `0x4f5e2a` | **COPY** | `(ram, 0xb6b9d8, 4)` | `(ram, 0xb6b9d8, 4)` | Direct copy/assignment of a value |
| 152 | `0x4f5e2a` | **COPY** | `(ram, 0xb6ba38, 4)` | `(ram, 0xb6ba38, 4)` | Direct copy/assignment of a value |
| 153 | `0x4f5e2a` | **COPY** | `(ram, 0xb6ba3c, 4)` | `(ram, 0xb6ba3c, 4)` | Direct copy/assignment of a value |
| 154 | `0x4f5e2a` | **COPY** | `(ram, 0xb6ba44, 4)` | `(ram, 0xb6ba44, 4)` | Direct copy/assignment of a value |
| 155 | `0x4f5e2a` | **COPY** | `(ram, 0xb6ba54, 4)` | `(ram, 0xb6ba54, 4)` | Direct copy/assignment of a value |
| 156 | `0x4f5e2a` | **COPY** | `(ram, 0xb6ba64, 4)` | `(ram, 0xb6ba64, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT2FLOAT** | P-code operation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |