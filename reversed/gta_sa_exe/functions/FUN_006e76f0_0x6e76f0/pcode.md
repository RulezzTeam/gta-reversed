# P-code Listing: `FUN_006e76f0`

> **Function:** `FUN_006e76f0` | **Entry:** `0x6e76f0` | **Total ops:** 30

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| uint3 | uint3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e76f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x6e76fb` | **FLOAT_MULT** | `(unique, 0x10000020, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x6e7701` | **FLOAT_ADD** | `(unique, 0x10000024, 4)` | `(unique, 0x10000020, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 3 | `0x6e7707` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000024, 4)` | P-code operation |
| | | | | | |
| 4 | `0x6e770a` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| | | | | | |
| 5 | `0x6e770f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 6 | `0x6e7714` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x6e7714` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x6e7717` | **FLOAT_MULT** | `(unique, 0x10000040, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x6e771f` | **FLOAT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x10000040, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 10 | `0x6e7725` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000044, 4)` | P-code operation |
| | | | | | |
| 11 | `0x6e7728` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| | | | | | |
| 12 | `0x6e7730` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 13 | `0x6e773b` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 14 | `0x6e773b` | **CBRANCH** | `` | `(ram, 0x6e7755, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 15 | `0x6e773b` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000078, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 16 | `0x6e773b` | **INT_RIGHT** | `(unique, 0x10000078, 4)` | `(unique, 0x1000007c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x6e773b` | **CAST** | `(unique, 0x1000007c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x6e7742` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x78, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 19 | `0x6e7746` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 20 | `0x6e7746` | **CBRANCH** | `` | `(ram, 0x6e7755, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x6e774a` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 22 | `0x6e774a` | **CBRANCH** | `` | `(ram, 0x6e7755, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x6e774e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 24 | `0x6e774e` | **CBRANCH** | `` | `(ram, 0x6e7755, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6e7751` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x1000006c, 4), (const, 0x8, 4)` | Left bit shift |
| 26 | `0x6e7751` | **INT_ZEXT** | `(unique, 0x1000006c, 4)` | `(register, 0x1, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 27 | `0x6e7754` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 28 | `0x6e7756` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 29 | `0x6e7759` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |