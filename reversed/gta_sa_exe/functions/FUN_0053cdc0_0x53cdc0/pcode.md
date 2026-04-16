# P-code Listing: `FUN_0053cdc0`

> **Function:** `FUN_0053cdc0` | **Entry:** `0x53cdc0` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53cdce` | **CALL** | `(unique, 0x10000048, 10)` | `(ram, 0x53cbe0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| 1 | `0x53cdce` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000048, 10)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x53cdd3` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 3 | `0x53cdd3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 4 | `0x53cde1` | **CBRANCH** | `` | `(ram, 0x53cde9, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x53cde3` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 6 | `0x53cde3` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 7 | `0x53cde9` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 8 | `0x53cde9` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| 9 | `0x53cde9` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x53cdef` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3ec90fdb, 4)` | P-code operation |
| 11 | `0x53cdef` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 12 | `0x53cdf5` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 13 | `0x53cdf5` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 14 | `0x53ce00` | **CBRANCH** | `` | `(ram, 0x53ce08, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x53ce02` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 16 | `0x53ce02` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 17 | `0x53ce08` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e22f983, 4)` | P-code operation |
| 18 | `0x53ce08` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 19 | `0x53ce08` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x53ce11` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41000000, 4)` | P-code operation |
| 21 | `0x53ce11` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x53ce17` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 23 | `0x53ce1a` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| | | | | | |
| 24 | `0x53ce22` | **CALL** | `` | `(ram, 0x821b40, 8)` | Direct function call |
| 25 | `0x53ce22` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |