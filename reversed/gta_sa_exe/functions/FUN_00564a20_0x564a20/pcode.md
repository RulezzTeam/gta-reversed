# P-code Listing: `FUN_00564a20`

> **Function:** `FUN_00564a20` | **Entry:** `0x564a20` | **Total ops:** 136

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
| `FUN_00563500` | `0x563500` | — | [method.md](../FUN_00563500_0x563500/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| undefined2 * | undefined2 | — |
| char | char | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x564a2b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x564a30` | **FLOAT_SUB** | `(unique, 0x1000005e, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 2 | `0x564a34` | **FLOAT_MULT** | `(unique, 0x10000062, 4)` | `(unique, 0x1000005e, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 3 | `0x564a3a` | **FLOAT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x10000062, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 4 | `0x564a40` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000066, 4)` | P-code operation |
| | | | | | |
| 5 | `0x564a43` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 6 | `0x564a43` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x564a48` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 8 | `0x564a48` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x564a4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x564a4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x564a50` | **FLOAT_SUB** | `(unique, 0x10000086, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 12 | `0x564a5a` | **FLOAT_MULT** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000086, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x564a60` | **FLOAT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x1000008a, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 14 | `0x564a66` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000008e, 4)` | P-code operation |
| | | | | | |
| 15 | `0x564a69` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 16 | `0x564a69` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x564a6e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 18 | `0x564a6e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x564a77` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 20 | `0x564a77` | **FLOAT_ADD** | `(unique, 0x100000aa, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 21 | `0x564a7b` | **FLOAT_MULT** | `(unique, 0x100000ae, 4)` | `(unique, 0x100000aa, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x564a81` | **FLOAT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000ae, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x564a87` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000b2, 4)` | P-code operation |
| | | | | | |
| 24 | `0x564a8a` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 25 | `0x564a8a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x564a8f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 27 | `0x564a8f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x564a98` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x564a98` | **FLOAT_ADD** | `(unique, 0x100000ce, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 30 | `0x564a98` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x564a9f` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000ce, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x564aa5` | **FLOAT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000d2, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x564aab` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000d6, 4)` | P-code operation |
| | | | | | |
| 34 | `0x564aae` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 35 | `0x564aae` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x564ab6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 37 | `0x564ab6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x564abb` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x564aca` | **CBRANCH** | `` | `(ram, 0x564ad5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x564acc` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 41 | `0x564ad3` | **BRANCH** | `` | `(ram, 0x564ae3, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x564ad5` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 43 | `0x564ad5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x564ada` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x564ae3` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x564ae9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 2)` | Store value to memory address |
| 47 | `0x564ae9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x564af4` | **INT_SLESSEQUAL** | `(unique, 0x10000234, 1)` | `(unique, 0x10000244, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 49 | `0x564af4` | **CBRANCH** | `` | `(ram, 0x564c5f, 1), (unique, 0x10000234, 1)` | Conditional branch based on boolean condition |
| 50 | `0x564af4` | **MULTIEQUAL** | `(unique, 0x10000235, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x564af4` | **MULTIEQUAL** | `(unique, 0x10000239, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x564af4` | **CAST** | `(unique, 0x10000244, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x564b0c` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x10000248, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 54 | `0x564b0c` | **CBRANCH** | `` | `(ram, 0x564c4e, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 55 | `0x564b0c` | **CAST** | `(unique, 0x10000248, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x564b16` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000024c, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 57 | `0x564b16` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x564b16` | **CAST** | `(unique, 0x1000024c, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x564b1b` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x10000235, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 60 | `0x564b1e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 61 | `0x564b1f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000235, 4)` | Bitwise AND |
| | | | | | |
| 62 | `0x564b21` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 63 | `0x564b2c` | **BRANCH** | `` | `(ram, 0x564b32, 1)` | Unconditional jump to target address |
| 64 | `0x564b2c` | **COPY** | `(unique, 0x10000240, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x564b32` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000240, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x564b32` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000239, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x564b36` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000250, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 68 | `0x564b36` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x564b36` | **CAST** | `(unique, 0x10000250, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x564b39` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 71 | `0x564b3a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 72 | `0x564b3f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000254, 4)` | Signed integer less-than (<) |
| 73 | `0x564b3f` | **CBRANCH** | `` | `(ram, 0x564b46, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 74 | `0x564b3f` | **CAST** | `(unique, 0x10000254, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x564b41` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x564b46` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x564b4d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000258, 4)` | Signed integer less-than (<) |
| 78 | `0x564b4d` | **CBRANCH** | `` | `(ram, 0x564b54, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 79 | `0x564b4d` | **COPY** | `(unique, 0x1000023c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 80 | `0x564b4d` | **CAST** | `(unique, 0x10000258, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x564b4f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x564b54` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| 83 | `0x564b54` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000023c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x564b57` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 85 | `0x564b59` | **PTRSUB** | `(unique, 0x100001f0, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x564b59` | **INT_MULT** | `(unique, 0x1000020c, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 87 | `0x564b59` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001f0, 4), (unique, 0x1000020c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x564b62` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 89 | `0x564b65` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 90 | `0x564b6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x564b74` | **PTRSUB** | `(unique, 0x100001f8, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x564b74` | **INT_MULT** | `(unique, 0x10000214, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 93 | `0x564b74` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001f8, 4), (unique, 0x10000214, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x564b7b` | **CBRANCH** | `` | `(ram, 0x564b98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x564b90` | **CALL** | `` | `(ram, 0x563500, 8), (unique, 0x6f00, 4), (stack, 0x4, 4),...` | Direct function call |
| 96 | `0x564b90` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x564b98` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x564b9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x564b9e` | **CBRANCH** | `` | `(ram, 0x564bbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x564bb3` | **CALL** | `` | `(ram, 0x563500, 8), (unique, 0x6f00, 4), (stack, 0x4, 4),...` | Direct function call |
| 101 | `0x564bb3` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x564bbb` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x564bbf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x564bc1` | **CBRANCH** | `` | `(ram, 0x564be1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x564bd4` | **PTRSUB** | `(unique, 0x100001fc, 4)` | `(const, 0x0, 4), (const, 0xb992bc, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x564bd4` | **INT_MULT** | `(unique, 0x1000021c, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 107 | `0x564bd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001fc, 4), (unique, 0x1000021c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x564bd9` | **CALL** | `` | `(ram, 0x563500, 8), (unique, 0x6600, 4), (stack, 0x4, 4),...` | Direct function call |
| 109 | `0x564bd9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x564be1` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x564be5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x564be7` | **CBRANCH** | `` | `(ram, 0x564c07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x564bfb` | **PTRSUB** | `(unique, 0x10000200, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x564bfb` | **INT_MULT** | `(unique, 0x10000224, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 115 | `0x564bfb` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000200, 4), (unique, 0x10000224, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x564bff` | **CALL** | `` | `(ram, 0x563500, 8), (register, 0x18, 4), (stack, 0x4, 4),...` | Direct function call |
| 117 | `0x564bff` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x564c07` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x564c0b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x2c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x564c0d` | **CBRANCH** | `` | `(ram, 0x564c31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x564c24` | **PTRSUB** | `(unique, 0x100001f4, 4)` | `(const, 0x0, 4), (const, 0xb7d0bc, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x564c24` | **INT_MULT** | `(unique, 0x1000022c, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 123 | `0x564c24` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100001f4, 4), (unique, 0x1000022c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x564c29` | **CALL** | `` | `(ram, 0x563500, 8), (register, 0x4, 4), (stack, 0x4, 4), ...` | Direct function call |
| 125 | `0x564c29` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x564c31` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x564c39` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 128 | `0x564c40` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x1000025c, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 129 | `0x564c40` | **CBRANCH** | `` | `(ram, 0x564b2e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 130 | `0x564c40` | **CAST** | `(unique, 0x1000025c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x564c4e` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000239, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x564c52` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000235, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 133 | `0x564c5f` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000239, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x564c66` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 135 | `0x564c66` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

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