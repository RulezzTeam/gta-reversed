# P-code Listing: `FUN_006d2600`

> **Function:** `FUN_006d2600` | **Entry:** `0x6d2600` | **Total ops:** 29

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2604` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x6d2607` | **CBRANCH** | `` | `(ram, 0x6d262c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6d2609` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x6d260c` | **CBRANCH** | `` | `(ram, 0x6d262c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6d2612` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x44480000, 4), (stack, 0x4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 5 | `0x6d261d` | **CBRANCH** | `` | `(ram, 0x6d263d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6d261f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 7 | `0x6d2623` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x44480000, 4)` | P-code operation |
| 8 | `0x6d2623` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 9 | `0x6d2629` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 10 | `0x6d2630` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x43fa0000, 4), (stack, 0x4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 11 | `0x6d263b` | **CBRANCH** | `` | `(ram, 0x6d2646, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6d263d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| | | | | | |
| 13 | `0x6d2643` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 14 | `0x6d264a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (const, 0x446d8000, 4)` | Floating-point less-than |
| | | | | | |
| 15 | `0x6d2650` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 16 | `0x6d2659` | **CBRANCH** | `` | `(ram, 0x6d2664, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6d265b` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x43fa0000, 4)` | P-code operation |
| 18 | `0x6d265b` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 19 | `0x6d2661` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 20 | `0x6d2664` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x44bb8000, 4)` | P-code operation |
| 21 | `0x6d2664` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 22 | `0x6d266f` | **CBRANCH** | `` | `(ram, 0x6d263d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x6d2671` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 24 | `0x6d2675` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x447a0000, 4)` | P-code operation |
| 25 | `0x6d2675` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 26 | `0x6d267b` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x43fa0000, 4)` | P-code operation |
| 27 | `0x6d267b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 28 | `0x6d2681` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_ADD** | Floating-point addition |