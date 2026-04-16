# P-code Listing: `FUN_00564c70`

> **Function:** `FUN_00564c70` | **Entry:** `0x564c70` | **Total ops:** 136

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
| `FUN_005635c0` | `0x5635c0` | — | [method.md](../FUN_005635c0_0x5635c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined2 * | undefined2 | — |
| char | char | — |
| float * | float | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x564c7b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x564c80` | **FLOAT_SUB** | `(unique, 0x1000005e, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 2 | `0x564c84` | **FLOAT_MULT** | `(unique, 0x10000062, 4)` | `(unique, 0x1000005e, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 3 | `0x564c8a` | **FLOAT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x10000062, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 4 | `0x564c90` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000066, 4)` | P-code operation |
| | | | | | |
| 5 | `0x564c93` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 6 | `0x564c93` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x564c98` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 8 | `0x564c98` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x564c9d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x564c9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x564ca0` | **FLOAT_SUB** | `(unique, 0x10000086, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 12 | `0x564caa` | **FLOAT_MULT** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000086, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x564cb0` | **FLOAT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x1000008a, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 14 | `0x564cb6` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000008e, 4)` | P-code operation |
| | | | | | |
| 15 | `0x564cb9` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 16 | `0x564cb9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x564cbe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 18 | `0x564cbe` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x564cc7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 20 | `0x564cc7` | **FLOAT_ADD** | `(unique, 0x100000aa, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 21 | `0x564ccb` | **FLOAT_MULT** | `(unique, 0x100000ae, 4)` | `(unique, 0x100000aa, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x564cd1` | **FLOAT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000ae, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x564cd7` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000b2, 4)` | P-code operation |
| | | | | | |
| 24 | `0x564cda` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 25 | `0x564cda` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x564cdf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 27 | `0x564cdf` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x564ce8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x564ce8` | **FLOAT_ADD** | `(unique, 0x100000ce, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 30 | `0x564ce8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x564cef` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000ce, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x564cf5` | **FLOAT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000d2, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x564cfb` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000d6, 4)` | P-code operation |
| | | | | | |
| 34 | `0x564cfe` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 35 | `0x564cfe` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x564d06` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 37 | `0x564d06` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x564d0b` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x564d1a` | **CBRANCH** | `` | `(ram, 0x564d25, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x564d1c` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 41 | `0x564d23` | **BRANCH** | `` | `(ram, 0x564d33, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x564d25` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 43 | `0x564d25` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x564d2a` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x564d33` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x564d39` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 2)` | Store value to memory address |
| 47 | `0x564d39` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x564d44` | **INT_SLESSEQUAL** | `(unique, 0x10000248, 1)` | `(unique, 0x10000258, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 49 | `0x564d44` | **CBRANCH** | `` | `(ram, 0x564ec8, 1), (unique, 0x10000248, 1)` | Conditional branch based on boolean condition |
| 50 | `0x564d44` | **MULTIEQUAL** | `(unique, 0x10000249, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x564d44` | **MULTIEQUAL** | `(unique, 0x1000024d, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x564d44` | **CAST** | `(unique, 0x10000258, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x564d5c` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x1000025c, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 54 | `0x564d5c` | **CBRANCH** | `` | `(ram, 0x564eb7, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 55 | `0x564d5c` | **CAST** | `(unique, 0x1000025c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x564d66` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000260, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 57 | `0x564d66` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x564d66` | **CAST** | `(unique, 0x10000260, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x564d6b` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x10000249, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 60 | `0x564d6e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 61 | `0x564d6f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000249, 4)` | Bitwise AND |
| | | | | | |
| 62 | `0x564d71` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 63 | `0x564d7c` | **BRANCH** | `` | `(ram, 0x564d82, 1)` | Unconditional jump to target address |
| 64 | `0x564d7c` | **COPY** | `(unique, 0x10000254, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x564d82` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000254, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x564d82` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000024d, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x564d86` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000264, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 68 | `0x564d86` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x564d86` | **CAST** | `(unique, 0x10000264, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x564d89` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 71 | `0x564d8a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 72 | `0x564d8f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000268, 4)` | Signed integer less-than (<) |
| 73 | `0x564d8f` | **CBRANCH** | `` | `(ram, 0x564d96, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 74 | `0x564d8f` | **CAST** | `(unique, 0x10000268, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x564d91` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x564d96` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x564d9d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x1000026c, 4)` | Signed integer less-than (<) |
| 78 | `0x564d9d` | **CBRANCH** | `` | `(ram, 0x564da4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 79 | `0x564d9d` | **COPY** | `(unique, 0x10000250, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 80 | `0x564d9d` | **CAST** | `(unique, 0x1000026c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x564d9f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x564da4` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| 83 | `0x564da4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000250, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x564da7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 85 | `0x564da9` | **PTRSUB** | `(unique, 0x10000204, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x564da9` | **INT_MULT** | `(unique, 0x10000220, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 87 | `0x564da9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000204, 4), (unique, 0x10000220, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x564db2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 89 | `0x564db5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 90 | `0x564dbe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x564dc4` | **PTRSUB** | `(unique, 0x1000020c, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x564dc4` | **INT_MULT** | `(unique, 0x10000228, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 93 | `0x564dc4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000020c, 4), (unique, 0x10000228, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x564dcb` | **CBRANCH** | `` | `(ram, 0x564ded, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x564de5` | **CALL** | `` | `(ram, 0x5635c0, 8), (stack, 0x4, 4), (unique, 0x6f00, 4),...` | Direct function call |
| 96 | `0x564de5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x564ded` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x564df1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x564df3` | **CBRANCH** | `` | `(ram, 0x564e15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x564e0d` | **CALL** | `` | `(ram, 0x5635c0, 8), (stack, 0x4, 4), (unique, 0x6f00, 4),...` | Direct function call |
| 101 | `0x564e0d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x259, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x564e15` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x564e19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x564e1b` | **CBRANCH** | `` | `(ram, 0x564e40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x564e33` | **PTRSUB** | `(unique, 0x10000210, 4)` | `(const, 0x0, 4), (const, 0xb992bc, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x564e33` | **INT_MULT** | `(unique, 0x10000230, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 107 | `0x564e33` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000210, 4), (unique, 0x10000230, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x564e38` | **CALL** | `` | `(ram, 0x5635c0, 8), (stack, 0x4, 4), (unique, 0x6600, 4),...` | Direct function call |
| 109 | `0x564e38` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x564e40` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x564e44` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x2c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x564e46` | **CBRANCH** | `` | `(ram, 0x564e6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x564e5e` | **PTRSUB** | `(unique, 0x10000214, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x564e5e` | **INT_MULT** | `(unique, 0x10000238, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 115 | `0x564e5e` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000214, 4), (unique, 0x10000238, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x564e63` | **CALL** | `` | `(ram, 0x5635c0, 8), (stack, 0x4, 4), (register, 0x18, 4),...` | Direct function call |
| 117 | `0x564e63` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x564e6b` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x564e6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x564e71` | **CBRANCH** | `` | `(ram, 0x564e9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x564e8d` | **PTRSUB** | `(unique, 0x10000208, 4)` | `(const, 0x0, 4), (const, 0xb7d0bc, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x564e8d` | **INT_MULT** | `(unique, 0x10000240, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 123 | `0x564e8d` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x10000208, 4), (unique, 0x10000240, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x564e92` | **CALL** | `` | `(ram, 0x5635c0, 8), (stack, 0x4, 4), (register, 0x8, 4), ...` | Direct function call |
| 125 | `0x564e92` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x564e9a` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x564ea2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 128 | `0x564ea9` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000270, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 129 | `0x564ea9` | **CBRANCH** | `` | `(ram, 0x564d7e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 130 | `0x564ea9` | **CAST** | `(unique, 0x10000270, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x564eb7` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000024d, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x564ebb` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000249, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 133 | `0x564ec8` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000024d, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x564ecf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 135 | `0x564ecf` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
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
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |