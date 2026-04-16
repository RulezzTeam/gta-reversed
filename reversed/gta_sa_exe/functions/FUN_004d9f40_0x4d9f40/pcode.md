# P-code Listing: `FUN_004d9f40`

> **Function:** `FUN_004d9f40` | **Entry:** `0x4d9f40` | **Total ops:** 22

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
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d9f41` | **INT_ZEXT** | `(register, 0x18, 4)` | `(stack, 0xc, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x4d9f48` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (stack, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x4d9f4d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 3 | `0x4d9f53` | **INT2FLOAT** | `(unique, 0x10000046, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 4 | `0x4d9f57` | **CBRANCH** | `` | `(ram, 0x4d9f5f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4d9f59` | **FLOAT_ADD** | `(unique, 0x1000001a, 4)` | `(unique, 0x10000046, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 6 | `0x4d9f5f` | **MULTIEQUAL** | `(unique, 0x1000001e, 4)` | `(unique, 0x10000046, 4), (unique, 0x1000001a, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x4d9f5f` | **FLOAT_MULT** | `(unique, 0x10000022, 4)` | `(unique, 0x1000001e, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x4d9f69` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 9 | `0x4d9f6b` | **INT2FLOAT** | `(unique, 0x1000003e, 4)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 10 | `0x4d9f6f` | **CBRANCH** | `` | `(ram, 0x4d9f77, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4d9f71` | **FLOAT_ADD** | `(unique, 0x10000036, 4)` | `(unique, 0x1000003e, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 12 | `0x4d9f77` | **FLOAT_MULT** | `(unique, 0x1000002a, 4)` | `(unique, 0x10000032, 4), (unique, 0x10000022, 4)` | Floating-point multiplication |
| 13 | `0x4d9f77` | **MULTIEQUAL** | `(unique, 0x10000032, 4)` | `(unique, 0x1000003e, 4), (unique, 0x10000036, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x4d9f7c` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000002a, 4)` | P-code operation |
| | | | | | |
| 15 | `0x4d9f7f` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| | | | | | |
| 16 | `0x4d9f87` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 17 | `0x4d9f8f` | **INT_MULT** | `(unique, 0x10000056, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x4d9f91` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x10000068, 4)` | Signed integer remainder / modulo |
| 19 | `0x4d9f91` | **CAST** | `(unique, 0x10000068, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4d9f96` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 21 | `0x4d9f98` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INT_SREM** | Signed integer remainder / modulo |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |