# P-code Listing: `FUN_006e73a0`

> **Function:** `FUN_006e73a0` | **Entry:** `0x6e73a0` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006ec5d0` | `0x6ec5d0` | — | [method.md](../FUN_006ec5d0_0x6ec5d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| float | float | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e73b5` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 1 | `0x6e73bb` | **INT2FLOAT** | `(unique, 0x1000019a, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 2 | `0x6e73c1` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 3 | `0x6e73c7` | **FLOAT_DIV** | `(unique, 0x10000192, 4)` | `(unique, 0x1000019a, 4), (unique, 0x10000196, 4)` | Floating-point division |
| 4 | `0x6e73c7` | **INT2FLOAT** | `(unique, 0x10000196, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 5 | `0x6e73d6` | **INT_AND** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x6e73e1` | **INT_AND** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x6e73eb` | **FLOAT_SUB** | `(unique, 0x10000036, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000192, 4)` | Floating-point subtraction |
| | | | | | |
| 8 | `0x6e73f4` | **FLOAT_MULT** | `(unique, 0x1000003e, 4)` | `(stack, 0x38, 4), (unique, 0x10000036, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x6e73fd` | **FLOAT_MULT** | `(unique, 0x1000015a, 4)` | `(stack, 0x48, 4), (unique, 0x10000192, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x6e73ff` | **FLOAT_ADD** | `(unique, 0x1000015e, 4)` | `(unique, 0x1000015a, 4), (unique, 0x1000003e, 4)` | Floating-point addition |
| | | | | | |
| 11 | `0x6e7416` | **FLOAT_MULT** | `(unique, 0x10000052, 4)` | `(stack, 0x3c, 4), (unique, 0x10000036, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x6e741f` | **FLOAT_MULT** | `(unique, 0x10000136, 4)` | `(stack, 0x4c, 4), (unique, 0x10000192, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x6e7421` | **FLOAT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0x10000136, 4), (unique, 0x10000052, 4)` | Floating-point addition |
| | | | | | |
| 14 | `0x6e7439` | **FLOAT_MULT** | `(unique, 0x10000066, 4)` | `(stack, 0x40, 4), (unique, 0x10000036, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x6e7442` | **FLOAT_MULT** | `(unique, 0x10000112, 4)` | `(stack, 0x50, 4), (unique, 0x10000192, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x6e7444` | **FLOAT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0x10000112, 4), (unique, 0x10000066, 4)` | Floating-point addition |
| | | | | | |
| 17 | `0x6e7459` | **FLOAT_MULT** | `(unique, 0x1000007a, 4)` | `(stack, 0x18, 4), (unique, 0x10000036, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x6e7469` | **FLOAT_MULT** | `(unique, 0x100000ee, 4)` | `(stack, 0x28, 4), (unique, 0x10000192, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x6e7476` | **FLOAT_ADD** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000ee, 4), (unique, 0x1000007a, 4)` | Floating-point addition |
| | | | | | |
| 20 | `0x6e7495` | **FLOAT_MULT** | `(unique, 0x1000008e, 4)` | `(stack, 0x1c, 4), (unique, 0x10000036, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x6e749e` | **FLOAT_MULT** | `(unique, 0x100000ca, 4)` | `(stack, 0x2c, 4), (unique, 0x10000192, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x6e74a0` | **FLOAT_ADD** | `(unique, 0x100000ce, 4)` | `(unique, 0x100000ca, 4), (unique, 0x1000008e, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x6e74aa` | **FLOAT_MULT** | `(unique, 0x1000009e, 4)` | `(unique, 0x10000036, 4), (stack, 0x20, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x6e74b5` | **FLOAT_MULT** | `(unique, 0x100000b6, 4)` | `(stack, 0x30, 4), (unique, 0x10000192, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x6e74b7` | **FLOAT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000b6, 4), (unique, 0x1000009e, 4)` | Floating-point addition |
| | | | | | |
| 26 | `0x6e752b` | **CALL** | `` | `(ram, 0x6ec5d0, 8), (stack, 0x8, 4), (stack, 0x4, 4), (st...` | Direct function call |
| | | | | | |
| 27 | `0x6e75d7` | **INT_AND** | `(stack, 0x44, 4)` | `(stack, 0x44, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x6e7627` | **INT_AND** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 29 | `0x6e7652` | **CALL** | `` | `(ram, 0x6ec5d0, 8), (stack, 0x4, 4), (stack, 0xc, 4), (st...` | Direct function call |
| | | | | | |
| 30 | `0x6e7661` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **INT_AND** | Bitwise AND |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |