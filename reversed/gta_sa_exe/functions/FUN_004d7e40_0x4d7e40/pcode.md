# P-code Listing: `FUN_004d7e40`

> **Function:** `FUN_004d7e40` | **Entry:** `0x4d7e40` | **Total ops:** 54

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0050ae10` | `0x50ae10` | — | [method.md](../FUN_0050ae10_0x50ae10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| float | float | — |
| float10 | float10 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d7e49` | **FLOAT_SUB** | `(unique, 0x10000009, 4)` | `(stack, 0x8, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 1 | `0x4d7e51` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x50ae10, 8)` | Direct function call |
| | | | | | |
| 2 | `0x4d7e56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x4d7e58` | **CBRANCH** | `` | `(ram, 0x4d7ebf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4d7e5e` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 5 | `0x4d7e69` | **CBRANCH** | `` | `(ram, 0x4d7ebf, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4d7e6f` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000009, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 7 | `0x4d7e7a` | **CBRANCH** | `` | `(ram, 0x4d7ebf, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4d7e86` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0xc, 4), (stack, 0x10, 4)` | Unsigned integer less-than (<) |
| 9 | `0x4d7e86` | **CBRANCH** | `` | `(ram, 0x4d7ebf, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4d7e88` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000009, 4)` | P-code operation |
| | | | | | |
| 11 | `0x4d7e8c` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (stack, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 12 | `0x4d7e8e` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000005c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 13 | `0x4d7e8e` | **CAST** | `(unique, 0x1000005c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4d7e90` | **FLOAT2FLOAT** | `(unique, 0xba700, 10)` | `(const, 0x408f400000000000, 8)` | P-code operation |
| 15 | `0x4d7e90` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba700, 10)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x4d7e9a` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000060, 4)` | P-code operation |
| 17 | `0x4d7e9a` | **CAST** | `(unique, 0x10000060, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4d7e9e` | **CBRANCH** | `` | `(ram, 0x4d7ea6, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4d7ea0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x4f800000, 4)` | P-code operation |
| 20 | `0x4d7ea0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 21 | `0x4d7ea6` | **FLOAT_DIV** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| 22 | `0x4d7ea6` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x4d7ea8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x14, 4)` | P-code operation |
| 24 | `0x4d7ea8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x4d7eae` | **FLOAT_ABS** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point absolute value |
| | | | | | |
| 26 | `0x4d7eb0` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x43aa0000, 4)` | P-code operation |
| 27 | `0x4d7eb0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 28 | `0x4d7ebb` | **CBRANCH** | `` | `(ram, 0x4d7ec6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4d7ebf` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 30 | `0x4d7ec5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 31 | `0x4d7ec6` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 32 | `0x4d7ec6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 33 | `0x4d7ed1` | **CBRANCH** | `` | `(ram, 0x4d7ef7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4d7ed3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x420c0000, 4)` | P-code operation |
| | | | | | |
| 35 | `0x4d7ed9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 36 | `0x4d7ee0` | **CBRANCH** | `` | `(ram, 0x4d7eea, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x4d7ee4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x420c0000, 4)` | P-code operation |
| | | | | | |
| 38 | `0x4d7eea` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x43aa0000, 4)` | P-code operation |
| 39 | `0x4d7eea` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 40 | `0x4d7eea` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x4d7ef0` | **FLOAT2FLOAT** | `(unique, 0xb5700, 10)` | `(const, 0x43aa0000, 4)` | P-code operation |
| 42 | `0x4d7ef0` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5700, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 43 | `0x4d7ef6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 44 | `0x4d7ef7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xc20c0000, 4)` | P-code operation |
| | | | | | |
| 45 | `0x4d7f01` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 46 | `0x4d7f04` | **CBRANCH** | `` | `(ram, 0x4d7f0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x4d7f08` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xc20c0000, 4)` | P-code operation |
| | | | | | |
| 48 | `0x4d7f0e` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x43aa0000, 4)` | P-code operation |
| 49 | `0x4d7f0e` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 50 | `0x4d7f0e` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x4d7f14` | **FLOAT2FLOAT** | `(unique, 0xb5700, 10)` | `(const, 0x43aa0000, 4)` | P-code operation |
| 52 | `0x4d7f14` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5700, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 53 | `0x4d7f1a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **INT_LESS** | Unsigned integer less-than (<) |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_DIV** | Floating-point division |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |