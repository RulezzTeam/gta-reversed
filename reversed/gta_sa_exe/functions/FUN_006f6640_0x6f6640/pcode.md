# P-code Listing: `FUN_006f6640`

> **Function:** `FUN_006f6640` | **Entry:** `0x6f6640` | **Total ops:** 137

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
| `FUN_006f5cf0` | `0x6f5cf0` | — | [method.md](../FUN_006f5cf0_0x6f5cf0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f6648` | **FLOAT_SUB** | `(unique, 0x1000006c, 4)` | `(stack, 0x4, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 1 | `0x6f6652` | **FLOAT_ADD** | `(unique, 0x100000a8, 4)` | `(stack, 0x4, 4), (stack, 0x10, 4)` | Floating-point addition |
| | | | | | |
| 2 | `0x6f6661` | **FLOAT_SUB** | `(unique, 0x100000bc, 4)` | `(stack, 0x8, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 3 | `0x6f666d` | **FLOAT_ADD** | `(unique, 0x100000c8, 4)` | `(stack, 0x8, 4), (stack, 0x10, 4)` | Floating-point addition |
| | | | | | |
| 4 | `0x6f6675` | **FLOAT_MULT** | `(unique, 0x10000088, 4)` | `(unique, 0x1000006c, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 5 | `0x6f667b` | **FLOAT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000088, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 6 | `0x6f6685` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000008c, 4)` | P-code operation |
| | | | | | |
| 7 | `0x6f6688` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 8 | `0x6f6688` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x6f6690` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 10 | `0x6f6690` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x6f6697` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 12 | `0x6f6697` | **CBRANCH** | `` | `(ram, 0x6f66b8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x6f66a0` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000008c, 4)` | P-code operation |
| | | | | | |
| 14 | `0x6f66a3` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 15 | `0x6f66a3` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x6f66ab` | **CALL** | `(unique, 0x1000020a, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 17 | `0x6f66ab` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6f66ab` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6f66b6` | **BRANCH** | `` | `(ram, 0x6f66c4, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x6f66b8` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x6f66c4` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x6f66c4` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x6f66cb` | **FLOAT_MULT** | `(unique, 0x100000ec, 4)` | `(unique, 0x100000bc, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x6f66d1` | **FLOAT_ADD** | `(unique, 0x100000f0, 4)` | `(unique, 0x100000ec, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 25 | `0x6f66db` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000f0, 4)` | P-code operation |
| | | | | | |
| 26 | `0x6f66de` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 27 | `0x6f66de` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x6f66e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 29 | `0x6f66e6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x6f66ed` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 31 | `0x6f66ed` | **CBRANCH** | `` | `(ram, 0x6f670a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x6f66f6` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000f0, 4)` | P-code operation |
| | | | | | |
| 33 | `0x6f66f9` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 34 | `0x6f66f9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x6f6701` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 36 | `0x6f6701` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x6f6708` | **BRANCH** | `` | `(ram, 0x6f670c, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x6f670a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x6f670c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x6f670c` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x6f6713` | **FLOAT_MULT** | `(unique, 0x1000011c, 4)` | `(unique, 0x100000a8, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x6f6719` | **FLOAT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x1000011c, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 43 | `0x6f6723` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000120, 4)` | P-code operation |
| | | | | | |
| 44 | `0x6f6726` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 45 | `0x6f6726` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x6f672e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 47 | `0x6f672e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x6f673a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 49 | `0x6f673a` | **CBRANCH** | `` | `(ram, 0x6f6759, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x6f6743` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000120, 4)` | P-code operation |
| | | | | | |
| 51 | `0x6f6746` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 52 | `0x6f6746` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x6f674e` | **CALL** | `(unique, 0x1000020e, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 54 | `0x6f674e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x6f674e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6f6757` | **BRANCH** | `` | `(ram, 0x6f675d, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x6f6759` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x6f675d` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x6f675d` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(register, 0x0, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x6f6764` | **FLOAT_MULT** | `(unique, 0x10000150, 4)` | `(unique, 0x100000c8, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x6f676a` | **FLOAT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x10000150, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 62 | `0x6f6774` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000154, 4)` | P-code operation |
| | | | | | |
| 63 | `0x6f6777` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 64 | `0x6f6777` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x6f677f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 66 | `0x6f677f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x6f6786` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x77, 4)` | Signed integer less-than (<) |
| 68 | `0x6f6786` | **CBRANCH** | `` | `(ram, 0x6f67a5, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x6f678f` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000154, 4)` | P-code operation |
| | | | | | |
| 70 | `0x6f6792` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 71 | `0x6f6792` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x6f679a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 73 | `0x6f679a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x6f67a3` | **BRANCH** | `` | `(ram, 0x6f67a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 75 | `0x6f67a5` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x6f67a9` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 77 | `0x6f67a9` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x6f67a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x6f67b2` | **CBRANCH** | `` | `(ram, 0x6f67bd, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x6f67b4` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 81 | `0x6f67bb` | **BRANCH** | `` | `(ram, 0x6f67cb, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x6f67bd` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 83 | `0x6f67bd` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x372, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x6f67c2` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x6f67d3` | **INT_SLESSEQUAL** | `(unique, 0x100001fb, 1)` | `(unique, 0x10000212, 4), (stack, 0xfffffffffffffff4, 4)` | Signed integer less-than-or-equal (<=) |
| 86 | `0x6f67d3` | **CBRANCH** | `` | `(ram, 0x6f6849, 1), (unique, 0x100001fb, 1)` | Conditional branch based on boolean condition |
| 87 | `0x6f67d3` | **MULTIEQUAL** | `(unique, 0x100001fc, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x6f67d3` | **MULTIEQUAL** | `(unique, 0x10000200, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0xc, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x6f67d3` | **MULTIEQUAL** | `(unique, 0x10000204, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x6f67d3` | **CAST** | `(unique, 0x10000212, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x6f67e4` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x10000216, 4), (unique, 0x1000021a, 4)` | Signed integer less-than-or-equal (<=) |
| 92 | `0x6f67e4` | **CBRANCH** | `` | `(ram, 0x6f683b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6f67e4` | **CAST** | `(unique, 0x10000216, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 94 | `0x6f67e4` | **CAST** | `(unique, 0x1000021a, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x6f67e6` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x100001fc, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 96 | `0x6f67e9` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 97 | `0x6f67ec` | **COPY** | `(unique, 0x10000206, 4)` | `(unique, 0x1000021e, 4)` | Direct copy/assignment of a value |
| 98 | `0x6f67ec` | **CAST** | `(unique, 0x1000021e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x6f67f0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000206, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x6f67f0` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000204, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x6f67f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000200, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x6f67f2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x14, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 103 | `0x6f67f5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 104 | `0x6f67fa` | **PTRSUB** | `(unique, 0x100001d7, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x6f67fa` | **INT_MULT** | `(unique, 0x100001e3, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 106 | `0x6f67fa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001d7, 4), (unique, 0x100001e3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x6f6803` | **CALL** | `` | `(ram, 0x6f5cf0, 8), (unique, 0x6f00, 4), (stack, 0x14, 4)...` | Direct function call |
| 108 | `0x6f6803` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6f6803` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x6f680f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x6f6811` | **CBRANCH** | `` | `(ram, 0x6f682a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x6f6813` | **PTRSUB** | `(unique, 0x100001db, 4)` | `(const, 0x0, 4), (const, 0xb992bc, 4)` | Pointer subtraction or struct field offset access |
| 113 | `0x6f6813` | **INT_MULT** | `(unique, 0x100001eb, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 114 | `0x6f6813` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001db, 4), (unique, 0x100001eb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x6f6818` | **CALL** | `` | `(ram, 0x6f5cf0, 8), (unique, 0x6600, 4)` | Direct function call |
| 116 | `0x6f6818` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x6f6818` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 118 | `0x6f681e` | **PTRSUB** | `(unique, 0x100001df, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x6f681e` | **INT_MULT** | `(unique, 0x100001f3, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 120 | `0x6f681e` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100001df, 4), (unique, 0x100001f3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x6f6822` | **CALL** | `` | `(ram, 0x6f5cf0, 8), (register, 0x18, 4), (stack, 0x14, 4)` | Direct function call |
| 122 | `0x6f6822` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6f6822` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x6f682a` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x6f682a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x6f682e` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 127 | `0x6f6831` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x10000222, 4), (unique, 0x10000226, 4)` | Signed integer less-than-or-equal (<=) |
| 128 | `0x6f6831` | **CBRANCH** | `` | `(ram, 0x6f67f0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 129 | `0x6f6831` | **CAST** | `(unique, 0x10000222, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 130 | `0x6f6831` | **CAST** | `(unique, 0x10000226, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x6f683b` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000204, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x6f683b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000200, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 133 | `0x6f683f` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x100001fc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 134 | `0x6f6849` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000204, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x6f684f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 136 | `0x6f684f` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |