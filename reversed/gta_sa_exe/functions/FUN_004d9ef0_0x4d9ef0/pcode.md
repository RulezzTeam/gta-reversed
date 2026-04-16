# P-code Listing: `FUN_004d9ef0`

> **Function:** `FUN_004d9ef0` | **Entry:** `0x4d9ef0` | **Total ops:** 20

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
| float | float | — |
| ushort | ushort | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d9ef4` | **INT2FLOAT** | `(unique, 0x1000003a, 4)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 1 | `0x4d9ef8` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 2 | `0x4d9efa` | **CBRANCH** | `` | `(ram, 0x4d9f02, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4d9efc` | **FLOAT_ADD** | `(unique, 0x1000000e, 4)` | `(unique, 0x1000003a, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 4 | `0x4d9f02` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xc, 2)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4d9f02` | **MULTIEQUAL** | `(unique, 0x10000012, 4)` | `(unique, 0x1000003a, 4), (unique, 0x1000000e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x4d9f07` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 7 | `0x4d9f0c` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000054, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 8 | `0x4d9f0c` | **CAST** | `(unique, 0x10000054, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4d9f12` | **INT2FLOAT** | `(unique, 0x10000036, 4)` | `(unique, 0x10000058, 4)` | P-code operation |
| 10 | `0x4d9f12` | **CAST** | `(unique, 0x10000058, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4d9f16` | **CBRANCH** | `` | `(ram, 0x4d9f1e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4d9f18` | **FLOAT_ADD** | `(unique, 0x1000002e, 4)` | `(unique, 0x10000036, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 13 | `0x4d9f1e` | **FLOAT_MULT** | `(unique, 0x10000022, 4)` | `(unique, 0x1000002a, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| 14 | `0x4d9f1e` | **MULTIEQUAL** | `(unique, 0x1000002a, 4)` | `(unique, 0x10000036, 4), (unique, 0x1000002e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x4d9f27` | **FLOAT_DIV** | `(unique, 0x1000001a, 4)` | `(unique, 0x10000012, 4), (unique, 0x10000022, 4)` | Floating-point division |
| | | | | | |
| 16 | `0x4d9f29` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000001a, 4)` | P-code operation |
| | | | | | |
| 17 | `0x4d9f2c` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| | | | | | |
| 18 | `0x4d9f34` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 19 | `0x4d9f34` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |