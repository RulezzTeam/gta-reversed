# P-code Listing: `FUN_00412a30`

> **Function:** `FUN_00412a30` | **Entry:** `0x412a30` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x412a30` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x14, 4)` | P-code operation |
| | | | | | |
| 1 | `0x412a34` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 2 | `0x412a34` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 3 | `0x412a38` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x18, 4)` | P-code operation |
| | | | | | |
| 4 | `0x412a3c` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 5 | `0x412a3c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 6 | `0x412a42` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xc, 4)` | P-code operation |
| 7 | `0x412a42` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x412a48` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x10, 4)` | P-code operation |
| 9 | `0x412a48` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x412a4c` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 11 | `0x412a50` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x412a54` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x412a56` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 14 | `0x412a5a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (register, 0x1110, 10)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x412a5c` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 16 | `0x412a64` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 17 | `0x412a64` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1110, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 18 | `0x412a64` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1110, 10), (unique, 0xb4200, 10)` | Floating-point equality comparison |
| | | | | | |
| 19 | `0x412a6c` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x412a6f` | **CBRANCH** | `` | `(ram, 0x412a7a, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x412a73` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 22 | `0x412a79` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 23 | `0x412a7a` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 24 | `0x412a7c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **FLOAT_SQRT** | Floating-point square root |