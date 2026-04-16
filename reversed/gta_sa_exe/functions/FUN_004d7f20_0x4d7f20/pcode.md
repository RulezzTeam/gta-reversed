# P-code Listing: `FUN_004d7f20`

> **Function:** `FUN_004d7f20` | **Entry:** `0x4d7f20` | **Total ops:** 15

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
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d7f24` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x43000000, 4), (stack, 0x4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1 | `0x4d7f2f` | **CBRANCH** | `` | `(ram, 0x4d7f38, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4d7f31` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xc2c80000, 4)` | P-code operation |
| | | | | | |
| 3 | `0x4d7f37` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 4 | `0x4d7f3f` | **FLOAT_MULT** | `(unique, 0x1000001e, 4)` | `(stack, 0x4, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| | | | | | |
| 5 | `0x4d7f45` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000001e, 4)` | P-code operation |
| | | | | | |
| 6 | `0x4d7f48` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| | | | | | |
| 7 | `0x4d7f50` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 8 | `0x4d7f55` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 9 | `0x4d7f55` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000033, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 10 | `0x4d7f55` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000037, 4)` | Load value from memory address |
| 11 | `0x4d7f55` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 12 | `0x4d7f55` | **PTRSUB** | `(unique, 0x10000033, 4)` | `(const, 0x0, 4), (const, 0x8ac270, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x4d7f55` | **CAST** | `(unique, 0x10000037, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4d7f5c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALL** | Direct function call |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |