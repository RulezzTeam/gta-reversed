# P-code Listing: `FUN_004c88b0`

> **Function:** `FUN_004c88b0` | **Entry:** `0x4c88b0` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00812140` | `0x812140` | — | [method.md](../FUN_00812140_0x812140/method.md) | No |
| `FUN_00812680` | `0x812680` | — | [method.md](../FUN_00812680_0x812680/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c88b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x812140, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 1 | `0x4c88be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x4c88c1` | **CBRANCH** | `` | `(ram, 0x4c88e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4c88c7` | **INT2FLOAT** | `(unique, 0x1000002e, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 4 | `0x4c88cb` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 5 | `0x4c88cd` | **CBRANCH** | `` | `(ram, 0x4c88d5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4c88cf` | **FLOAT_ADD** | `(unique, 0x1000001e, 4)` | `(unique, 0x1000002e, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 7 | `0x4c88d5` | **MULTIEQUAL** | `(unique, 0x10000022, 4)` | `(unique, 0x1000002e, 4), (unique, 0x1000001e, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x4c88d5` | **FLOAT_MULT** | `(unique, 0x10000026, 4)` | `(unique, 0x10000022, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x4c88e0` | **CALL** | `` | `(ram, 0x812680, 8), (stack, 0x4, 4), (unique, 0x10000026, 4)` | Direct function call |
| | | | | | |
| 10 | `0x4c88e8` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4c88eb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |