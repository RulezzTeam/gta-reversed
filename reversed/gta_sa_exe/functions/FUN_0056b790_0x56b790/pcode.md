# P-code Listing: `FUN_0056b790`

> **Function:** `FUN_0056b790` | **Entry:** `0x56b790` | **Total ops:** 77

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
| `FUN_00567750` | `0x567750` | — | [method.md](../FUN_00567750_0x567750/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| uint | uint | — |
| int | int | — |
| longlong | longlong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56b79a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x56b79f` | **FLOAT_SUB** | `(unique, 0x1000004b, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 2 | `0x56b7a3` | **FLOAT_MULT** | `(unique, 0x1000004f, 4)` | `(unique, 0x1000004b, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 3 | `0x56b7a9` | **FLOAT_ADD** | `(unique, 0x10000053, 4)` | `(unique, 0x1000004f, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 4 | `0x56b7af` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000053, 4)` | P-code operation |
| | | | | | |
| 5 | `0x56b7b2` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| | | | | | |
| 6 | `0x56b7b7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 7 | `0x56b7bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x56b7bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x56b7bf` | **FLOAT_SUB** | `(unique, 0x10000073, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 10 | `0x56b7c9` | **FLOAT_MULT** | `(unique, 0x10000077, 4)` | `(unique, 0x10000073, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x56b7cf` | **FLOAT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0x10000077, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 12 | `0x56b7d5` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000007b, 4)` | P-code operation |
| | | | | | |
| 13 | `0x56b7d8` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| | | | | | |
| 14 | `0x56b7dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 15 | `0x56b7e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 16 | `0x56b7e6` | **FLOAT_ADD** | `(unique, 0x10000097, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 17 | `0x56b7ea` | **FLOAT_MULT** | `(unique, 0x1000009b, 4)` | `(unique, 0x10000097, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x56b7f0` | **FLOAT_ADD** | `(unique, 0x1000009f, 4)` | `(unique, 0x1000009b, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x56b7f6` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000009f, 4)` | P-code operation |
| | | | | | |
| 20 | `0x56b7f9` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| | | | | | |
| 21 | `0x56b7fe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 22 | `0x56b807` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x56b807` | **FLOAT_ADD** | `(unique, 0x100000bb, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 24 | `0x56b807` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x56b80e` | **FLOAT_MULT** | `(unique, 0x100000bf, 4)` | `(unique, 0x100000bb, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x56b814` | **FLOAT_ADD** | `(unique, 0x100000c3, 4)` | `(unique, 0x100000bf, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 27 | `0x56b81a` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000c3, 4)` | P-code operation |
| | | | | | |
| 28 | `0x56b81d` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| | | | | | |
| 29 | `0x56b825` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 30 | `0x56b836` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x100001a3, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 31 | `0x56b836` | **CBRANCH** | `` | `(ram, 0x56b907, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 32 | `0x56b836` | **CAST** | `(unique, 0x100001a3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x56b83c` | **INT_LEFT** | `(stack, 0xffffffffffffffdc, 8)` | `(unique, 0x10000160, 8), (const, 0x20, 4)` | Left bit shift |
| 34 | `0x56b83c` | **INT_ZEXT** | `(unique, 0x10000160, 8)` | `(register, 0x14, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 35 | `0x56b841` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x56b841` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x56b845` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x100001a7, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 38 | `0x56b845` | **CBRANCH** | `` | `(ram, 0x56b8f9, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 39 | `0x56b845` | **CAST** | `(unique, 0x100001a7, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x56b84b` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 41 | `0x56b84e` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 42 | `0x56b855` | **BRANCH** | `` | `(ram, 0x56b860, 1)` | Unconditional jump to target address |
| 43 | `0x56b855` | **COPY** | `(unique, 0x1000019f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x56b860` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000019f, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x56b860` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x56b866` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 47 | `0x56b869` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 48 | `0x56b86f` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000197, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 49 | `0x56b86f` | **INT_RIGHT** | `(unique, 0x10000197, 8)` | `(unique, 0x100001ab, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x56b86f` | **CAST** | `(unique, 0x100001ab, 8)` | `(stack, 0xffffffffffffffdc, 8)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x56b884` | **PTRSUB** | `(unique, 0x1000016a, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x56b884` | **INT_MULT** | `(unique, 0x1000017e, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 53 | `0x56b884` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000016a, 4), (unique, 0x1000017e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x56b88d` | **CALL** | `` | `(ram, 0x567750, 8), (unique, 0x6f00, 4), (stack, 0x4, 4),...` | Direct function call |
| 55 | `0x56b88d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x56b8ac` | **PTRSUB** | `(unique, 0x1000016e, 4)` | `(const, 0x0, 4), (const, 0xb992bc, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x56b8ac` | **INT_MULT** | `(unique, 0x10000186, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 58 | `0x56b8ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4), (unique, 0x10000186, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x56b8b1` | **CALL** | `` | `(ram, 0x567750, 8), (unique, 0x6600, 4), (stack, 0x4, 4),...` | Direct function call |
| 60 | `0x56b8b1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x56b8c5` | **PIECE** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0x1c, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 62 | `0x56b8d4` | **PTRSUB** | `(unique, 0x10000172, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x56b8d4` | **INT_MULT** | `(unique, 0x1000018e, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 64 | `0x56b8d4` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000172, 4), (unique, 0x1000018e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x56b8d8` | **CALL** | `` | `(ram, 0x567750, 8), (register, 0x18, 4), (stack, 0x4, 4),...` | Direct function call |
| 66 | `0x56b8d8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x56b8e4` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 68 | `0x56b8e7` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x100001b3, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 69 | `0x56b8e7` | **CBRANCH** | `` | `(ram, 0x56b857, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x56b8e7` | **CAST** | `(unique, 0x100001b3, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x56b8f9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 72 | `0x56b8f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 8)` | `(stack, 0xffffffffffffffdc, 8), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x56b900` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x100001b7, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 74 | `0x56b900` | **CBRANCH** | `` | `(ram, 0x56b841, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x56b900` | **CAST** | `(unique, 0x100001b7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x56b90d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |