# P-code Listing: `FUN_00568b80`

> **Function:** `FUN_00568b80` | **Entry:** `0x568b80` | **Total ops:** 136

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
| `FUN_00565000` | `0x565000` | — | [method.md](../FUN_00565000_0x565000/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| float | float | — |
| undefined4 | undefined4 | — |
| undefined2 * | undefined2 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x568b8b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x568b90` | **FLOAT_SUB** | `(unique, 0x1000005e, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 2 | `0x568b94` | **FLOAT_MULT** | `(unique, 0x10000062, 4)` | `(unique, 0x1000005e, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 3 | `0x568b9a` | **FLOAT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x10000062, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 4 | `0x568ba0` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000066, 4)` | P-code operation |
| | | | | | |
| 5 | `0x568ba3` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 6 | `0x568ba3` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x568ba8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 8 | `0x568ba8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x568bad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x568bad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x568bb0` | **FLOAT_SUB** | `(unique, 0x10000086, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 12 | `0x568bba` | **FLOAT_MULT** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000086, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x568bc0` | **FLOAT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x1000008a, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 14 | `0x568bc6` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000008e, 4)` | P-code operation |
| | | | | | |
| 15 | `0x568bc9` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 16 | `0x568bc9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x568bce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 18 | `0x568bce` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x568bd7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 20 | `0x568bd7` | **FLOAT_ADD** | `(unique, 0x100000aa, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 21 | `0x568bdb` | **FLOAT_MULT** | `(unique, 0x100000ae, 4)` | `(unique, 0x100000aa, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x568be1` | **FLOAT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000ae, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x568be7` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000b2, 4)` | P-code operation |
| | | | | | |
| 24 | `0x568bea` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 25 | `0x568bea` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x568bef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 27 | `0x568bef` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x568bf8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x568bf8` | **FLOAT_ADD** | `(unique, 0x100000ce, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 30 | `0x568bf8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x568bff` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000ce, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x568c05` | **FLOAT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000d2, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x568c0b` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000d6, 4)` | P-code operation |
| | | | | | |
| 34 | `0x568c0e` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 35 | `0x568c0e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x568c16` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 37 | `0x568c16` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x568c1b` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x568c2a` | **CBRANCH** | `` | `(ram, 0x568c35, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x568c2c` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 41 | `0x568c33` | **BRANCH** | `` | `(ram, 0x568c43, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x568c35` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 43 | `0x568c35` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x373, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x568c3a` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x568c43` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x568c49` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 2)` | Store value to memory address |
| 47 | `0x568c49` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x568c54` | **INT_SLESSEQUAL** | `(unique, 0x10000234, 1)` | `(unique, 0x10000244, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 49 | `0x568c54` | **CBRANCH** | `` | `(ram, 0x568dbf, 1), (unique, 0x10000234, 1)` | Conditional branch based on boolean condition |
| 50 | `0x568c54` | **MULTIEQUAL** | `(unique, 0x10000235, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x568c54` | **MULTIEQUAL** | `(unique, 0x10000239, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x568c54` | **CAST** | `(unique, 0x10000244, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x568c6c` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x10000248, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 54 | `0x568c6c` | **CBRANCH** | `` | `(ram, 0x568dae, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 55 | `0x568c6c` | **CAST** | `(unique, 0x10000248, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x568c76` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000024c, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 57 | `0x568c76` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0x568c76` | **CAST** | `(unique, 0x1000024c, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x568c7b` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x10000235, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 60 | `0x568c7e` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 61 | `0x568c7f` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000235, 4)` | Bitwise AND |
| | | | | | |
| 62 | `0x568c81` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 63 | `0x568c8c` | **BRANCH** | `` | `(ram, 0x568c92, 1)` | Unconditional jump to target address |
| 64 | `0x568c8c` | **COPY** | `(unique, 0x10000240, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x568c92` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000240, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x568c92` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000239, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x568c96` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000250, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 68 | `0x568c96` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x568c96` | **CAST** | `(unique, 0x10000250, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x568c99` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 71 | `0x568c9a` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 72 | `0x568c9f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000254, 4)` | Signed integer less-than (<) |
| 73 | `0x568c9f` | **CBRANCH** | `` | `(ram, 0x568ca6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 74 | `0x568c9f` | **CAST** | `(unique, 0x10000254, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x568ca1` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x568ca6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x568cad` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000258, 4)` | Signed integer less-than (<) |
| 78 | `0x568cad` | **CBRANCH** | `` | `(ram, 0x568cb4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 79 | `0x568cad` | **COPY** | `(unique, 0x1000023c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 80 | `0x568cad` | **CAST** | `(unique, 0x10000258, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x568caf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x568cb4` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| 83 | `0x568cb4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000023c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x568cb7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 85 | `0x568cb9` | **PTRSUB** | `(unique, 0x100001f0, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x568cb9` | **INT_MULT** | `(unique, 0x1000020c, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 87 | `0x568cb9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001f0, 4), (unique, 0x1000020c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x568cc2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 89 | `0x568cc5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 90 | `0x568cce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x568cd4` | **PTRSUB** | `(unique, 0x100001f8, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x568cd4` | **INT_MULT** | `(unique, 0x10000214, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 93 | `0x568cd4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001f8, 4), (unique, 0x10000214, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x568cdb` | **CBRANCH** | `` | `(ram, 0x568cf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x568cf0` | **CALL** | `` | `(ram, 0x565000, 8), (unique, 0x6f00, 4), (stack, 0x4, 4),...` | Direct function call |
| 96 | `0x568cf0` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x568cf8` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x568cfc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x568cfe` | **CBRANCH** | `` | `(ram, 0x568d1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x568d13` | **CALL** | `` | `(ram, 0x565000, 8), (unique, 0x6f00, 4), (stack, 0x4, 4),...` | Direct function call |
| 101 | `0x568d13` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x568d1b` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x568d1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x568d21` | **CBRANCH** | `` | `(ram, 0x568d41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x568d34` | **PTRSUB** | `(unique, 0x100001fc, 4)` | `(const, 0x0, 4), (const, 0xb992bc, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x568d34` | **INT_MULT** | `(unique, 0x1000021c, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 107 | `0x568d34` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001fc, 4), (unique, 0x1000021c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x568d39` | **CALL** | `` | `(ram, 0x565000, 8), (unique, 0x6600, 4), (stack, 0x4, 4),...` | Direct function call |
| 109 | `0x568d39` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x568d41` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x568d45` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x568d47` | **CBRANCH** | `` | `(ram, 0x568d67, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x568d5b` | **PTRSUB** | `(unique, 0x10000200, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x568d5b` | **INT_MULT** | `(unique, 0x10000224, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 115 | `0x568d5b` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000200, 4), (unique, 0x10000224, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x568d5f` | **CALL** | `` | `(ram, 0x565000, 8), (register, 0x18, 4), (stack, 0x4, 4),...` | Direct function call |
| 117 | `0x568d5f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x568d67` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 119 | `0x568d6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x2c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 120 | `0x568d6d` | **CBRANCH** | `` | `(ram, 0x568d91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x568d84` | **PTRSUB** | `(unique, 0x100001f4, 4)` | `(const, 0x0, 4), (const, 0xb7d0bc, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x568d84` | **INT_MULT** | `(unique, 0x1000022c, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 123 | `0x568d84` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100001f4, 4), (unique, 0x1000022c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x568d89` | **CALL** | `` | `(ram, 0x565000, 8), (register, 0x4, 4), (stack, 0x4, 4), ...` | Direct function call |
| 125 | `0x568d89` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x568d91` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x568d99` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 128 | `0x568da0` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x1000025c, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 129 | `0x568da0` | **CBRANCH** | `` | `(ram, 0x568c8e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 130 | `0x568da0` | **CAST** | `(unique, 0x1000025c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x568dae` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000239, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x568db2` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000235, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 133 | `0x568dbf` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000239, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x568dc6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 135 | `0x568dc6` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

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