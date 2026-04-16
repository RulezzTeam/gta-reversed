# P-code Listing: `FUN_00569e20`

> **Function:** `FUN_00569e20` | **Entry:** `0x569e20` | **Total ops:** 153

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
| `FUN_00566140` | `0x566140` | — | [method.md](../FUN_00566140_0x566140/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x569e28` | **FLOAT_SUB** | `(unique, 0x1000004e, 4)` | `(stack, 0x4, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 1 | `0x569e2f` | **FLOAT_MULT** | `(unique, 0x10000052, 4)` | `(unique, 0x1000004e, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x569e3a` | **FLOAT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x10000052, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 3 | `0x569e40` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000056, 4)` | P-code operation |
| | | | | | |
| 4 | `0x569e43` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 5 | `0x569e43` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x569e48` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 7 | `0x569e48` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x569e51` | **FLOAT_SUB** | `(unique, 0x10000086, 4)` | `(stack, 0x8, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 9 | `0x569e5b` | **FLOAT_MULT** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000086, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x569e61` | **FLOAT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x1000008a, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 11 | `0x569e67` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000008e, 4)` | P-code operation |
| | | | | | |
| 12 | `0x569e6a` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 13 | `0x569e6a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x569e6f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 15 | `0x569e6f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x569e78` | **FLOAT_ADD** | `(unique, 0x100000aa, 4)` | `(stack, 0x4, 4), (stack, 0x10, 4)` | Floating-point addition |
| | | | | | |
| 17 | `0x569e7e` | **FLOAT_MULT** | `(unique, 0x100000ae, 4)` | `(unique, 0x100000aa, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x569e84` | **FLOAT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000ae, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x569e8a` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000b2, 4)` | P-code operation |
| | | | | | |
| 20 | `0x569e8d` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 21 | `0x569e8d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x569e92` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 23 | `0x569e92` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x569e9b` | **FLOAT_ADD** | `(unique, 0x100000ce, 4)` | `(stack, 0x8, 4), (stack, 0x10, 4)` | Floating-point addition |
| | | | | | |
| 25 | `0x569ea3` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000ce, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x569ea9` | **FLOAT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000d2, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 27 | `0x569eaf` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000d6, 4)` | P-code operation |
| | | | | | |
| 28 | `0x569eb2` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 29 | `0x569eb2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x569eba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 31 | `0x569eba` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x569ebf` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x569ece` | **CBRANCH** | `` | `(ram, 0x569ed9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x569ed0` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 35 | `0x569ed7` | **BRANCH** | `` | `(ram, 0x569ee7, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x569ed9` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 37 | `0x569ed9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x569ede` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x569eef` | **INT_SLESS** | `(unique, 0x10000208, 1)` | `(register, 0x0, 4), (unique, 0x1000022d, 4)` | Signed integer less-than (<) |
| 40 | `0x569eef` | **CBRANCH** | `` | `(ram, 0x56a0c1, 1), (unique, 0x10000208, 1)` | Conditional branch based on boolean condition |
| 41 | `0x569eef` | **MULTIEQUAL** | `(unique, 0x10000209, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x569eef` | **MULTIEQUAL** | `(unique, 0x1000020d, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x569eef` | **CAST** | `(unique, 0x1000022d, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x569f0a` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x10000231, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 45 | `0x569f0a` | **CBRANCH** | `` | `(ram, 0x56a0b0, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 46 | `0x569f0a` | **CAST** | `(unique, 0x10000231, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x569f14` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000235, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 48 | `0x569f14` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x569f14` | **CAST** | `(unique, 0x10000235, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x569f19` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x10000209, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 51 | `0x569f1c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 52 | `0x569f1d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000209, 4)` | Bitwise AND |
| | | | | | |
| 53 | `0x569f1f` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 54 | `0x569f2a` | **BRANCH** | `` | `(ram, 0x569f30, 1)` | Unconditional jump to target address |
| 55 | `0x569f2a` | **COPY** | `(unique, 0x10000229, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x569f30` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000229, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x569f30` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000020d, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x569f34` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000239, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 59 | `0x569f34` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 60 | `0x569f34` | **CAST** | `(unique, 0x10000239, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x569f37` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 62 | `0x569f38` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 63 | `0x569f3d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x1000023d, 4)` | Signed integer less-than (<) |
| 64 | `0x569f3d` | **CBRANCH** | `` | `(ram, 0x569f44, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 65 | `0x569f3d` | **CAST** | `(unique, 0x1000023d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x569f3f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x569f44` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x569f4b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000241, 4)` | Signed integer less-than (<) |
| 69 | `0x569f4b` | **CBRANCH** | `` | `(ram, 0x569f52, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 70 | `0x569f4b` | **COPY** | `(unique, 0x10000225, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 71 | `0x569f4b` | **CAST** | `(unique, 0x10000241, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x569f4d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x569f52` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| 74 | `0x569f52` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000225, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x569f55` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 76 | `0x569f57` | **PTRSUB** | `(unique, 0x100001c8, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x569f57` | **INT_MULT** | `(unique, 0x100001dc, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 78 | `0x569f57` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001c8, 4), (unique, 0x100001dc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x569f60` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 80 | `0x569f63` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 81 | `0x569f6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x569f72` | **PTRSUB** | `(unique, 0x100001d0, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 83 | `0x569f72` | **INT_MULT** | `(unique, 0x100001e4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 84 | `0x569f72` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001d0, 4), (unique, 0x100001e4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x569f79` | **CBRANCH** | `` | `(ram, 0x569fab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x569f99` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x566140, 8), (unique, 0x6f00, 4), (stack, 0x4, 4),...` | Direct function call |
| 87 | `0x569f99` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x569fa3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x569fa5` | **CBRANCH** | `` | `(ram, 0x56a0c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x569fab` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x569faf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x569fb1` | **CBRANCH** | `` | `(ram, 0x569fe3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x569fd1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x566140, 8), (unique, 0x6f00, 4), (stack, 0x4, 4),...` | Direct function call |
| 94 | `0x569fd1` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x569fdb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x569fdd` | **CBRANCH** | `` | `(ram, 0x56a0c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x569fe3` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 98 | `0x569fe7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x569fe9` | **CBRANCH** | `` | `(ram, 0x56a01e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x56a005` | **PTRSUB** | `(unique, 0x100001d4, 4)` | `(const, 0x0, 4), (const, 0xb992bc, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x56a005` | **INT_MULT** | `(unique, 0x100001ec, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 102 | `0x56a005` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4), (unique, 0x100001ec, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x56a00c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x566140, 8), (unique, 0x6600, 4), (stack, 0x4, 4),...` | Direct function call |
| 104 | `0x56a00c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x56a016` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x56a018` | **CBRANCH** | `` | `(ram, 0x56a0c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x56a01e` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x56a022` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x56a024` | **CBRANCH** | `` | `(ram, 0x56a058, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x56a043` | **PTRSUB** | `(unique, 0x100001d8, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 111 | `0x56a043` | **INT_MULT** | `(unique, 0x100001f4, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 112 | `0x56a043` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100001d8, 4), (unique, 0x100001f4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x56a04a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x566140, 8), (register, 0x1c, 4), (stack, 0x4, 4),...` | Direct function call |
| 114 | `0x56a04a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x56a054` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x56a056` | **CBRANCH** | `` | `(ram, 0x56a0c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x56a058` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x56a05c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x56a05e` | **CBRANCH** | `` | `(ram, 0x56a093, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x56a07e` | **PTRSUB** | `(unique, 0x100001cc, 4)` | `(const, 0x0, 4), (const, 0xb7d0bc, 4)` | Pointer subtraction or struct field offset access |
| 121 | `0x56a07e` | **INT_MULT** | `(unique, 0x100001fc, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 122 | `0x56a07e` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x100001cc, 4), (unique, 0x100001fc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x56a085` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x566140, 8), (register, 0x8, 4), (stack, 0x4, 4), ...` | Direct function call |
| 124 | `0x56a085` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x56a08f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x56a091` | **CBRANCH** | `` | `(ram, 0x56a0c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x56a093` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x56a09b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 129 | `0x56a0a2` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000245, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 130 | `0x56a0a2` | **CBRANCH** | `` | `(ram, 0x569f2c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 131 | `0x56a0a2` | **CAST** | `(unique, 0x10000245, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x56a0b0` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000020d, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x56a0b4` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000209, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 134 | `0x56a0c1` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000020d, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x56a0c2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x56a0c2` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x56a0c2` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 138 | `0x56a0c2` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 139 | `0x56a0c2` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 140 | `0x56a0c2` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x56a0ca` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 142 | `0x56a0ca` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 143 | `0x56a0ca` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 144 | `0x56a0ca` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 145 | `0x56a0ca` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 146 | `0x56a0ca` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 147 | `0x56a0ca` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 148 | `0x56a0ca` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 149 | `0x56a0ca` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 150 | `0x56a0ca` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 151 | `0x56a0ca` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 152 | `0x56a0ca` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |