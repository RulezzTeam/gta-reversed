# P-code Listing: `FUN_00422620`

> **Function:** `FUN_00422620` | **Entry:** `0x422620` | **Total ops:** 74

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| short * | short | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42262b` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x422630` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x422634` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100000ca, 4), (const, 0x3f, 4)` | Bitwise AND |
| 3 | `0x422634` | **INT_RIGHT** | `(unique, 0x100000ca, 4)` | `(stack, 0x8, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 4 | `0x422639` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 5 | `0x422639` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d0, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 6 | `0x422639` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d8, 4)` | Load value from memory address |
| 7 | `0x422639` | **PTRSUB** | `(unique, 0x100000d0, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x422639` | **CAST** | `(unique, 0x100000d8, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x422640` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 10 | `0x422640` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x422640` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x422643` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 13 | `0x422643` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x422645` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x422647` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 16 | `0x422647` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x42264a` | **CBRANCH** | `` | `(ram, 0x4226b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x42264c` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 19 | `0x42264c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x42264f` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 21 | `0x42264f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x422654` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 23 | `0x422659` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 24 | `0x42265c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 25 | `0x42265f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x42265f` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 27 | `0x42265f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x42265f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x42265f` | **MULTIEQUAL** | `(unique, 0x100000c0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x42265f` | **MULTIEQUAL** | `(unique, 0x100000c4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x42265f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x422663` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 33 | `0x422663` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 34 | `0x42266a` | **INT2FLOAT** | `(unique, 0x100000ae, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 35 | `0x422672` | **FLOAT_MULT** | `(unique, 0x1000001a, 4)` | `(unique, 0x100000ae, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x422678` | **INT2FLOAT** | `(unique, 0x1000008a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 37 | `0x42267c` | **FLOAT_MULT** | `(unique, 0x10000082, 4)` | `(unique, 0x1000008a, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x422684` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 39 | `0x422684` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x422684` | **FLOAT_SUB** | `(unique, 0x1000009e, 4)` | `(unique, 0x1000001a, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 41 | `0x422684` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x422689` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 43 | `0x422689` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x422689` | **FLOAT_SUB** | `(unique, 0x1000002e, 4)` | `(unique, 0x1000001a, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 45 | `0x422689` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x42268c` | **FLOAT_MULT** | `(unique, 0x10000032, 4)` | `(unique, 0x1000002e, 4), (unique, 0x1000009e, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x422690` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c0, 4)` | Load value from memory address |
| 48 | `0x422690` | **FLOAT_SUB** | `(unique, 0x10000062, 4)` | `(unique, 0x10000082, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 49 | `0x422694` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c4, 4)` | Load value from memory address |
| 50 | `0x422694` | **FLOAT_SUB** | `(unique, 0x1000008e, 4)` | `(unique, 0x10000082, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 51 | `0x422698` | **FLOAT_MULT** | `(unique, 0x10000056, 4)` | `(unique, 0x1000008e, 4), (unique, 0x10000062, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x42269b` | **FLOAT_ADD** | `(unique, 0x10000042, 4)` | `(unique, 0x10000056, 4), (unique, 0x10000032, 4)` | Floating-point addition |
| | | | | | |
| 53 | `0x42269d` | **FLOAT_SQRT** | `(unique, 0x1000004a, 4)` | `(unique, 0x10000042, 4)` | Floating-point square root |
| | | | | | |
| 54 | `0x4226a3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x40a00000, 4), (unique, 0x1000004a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 55 | `0x4226ae` | **CBRANCH** | `` | `(ram, 0x4226c1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x4226b0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| | | | | | |
| 57 | `0x4226b6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 58 | `0x4226b7` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 59 | `0x4226b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4226bc` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 61 | `0x4226bf` | **BRANCH** | `` | `(ram, 0x42265f, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x4226c5` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x41700000, 4), (unique, 0x1000004a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 63 | `0x4226d0` | **CBRANCH** | `` | `(ram, 0x4226e9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x4226d2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000004a, 4)` | P-code operation |
| | | | | | |
| 65 | `0x4226d6` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40a00000, 4)` | P-code operation |
| 66 | `0x4226d6` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 67 | `0x4226dc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3d4ccccd, 4)` | P-code operation |
| 68 | `0x4226dc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 69 | `0x4226e2` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 70 | `0x4226e2` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 71 | `0x4226e8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 72 | `0x4226e9` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 73 | `0x4226ef` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |