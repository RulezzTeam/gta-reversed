# P-code Listing: `FUN_0049d4d0`

> **Function:** `FUN_0049d4d0` | **Entry:** `0x49d4d0` | **Total ops:** 12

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49d4dc` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x42700000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1 | `0x49d4df` | **CBRANCH** | `` | `(ram, 0x49d4f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x49d4e5` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x43160000, 4), (stack, 0x4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 3 | `0x49d4f0` | **CBRANCH** | `` | `(ram, 0x49d514, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x49d4fe` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x43700000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 5 | `0x49d501` | **CBRANCH** | `` | `(ram, 0x49d51a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x49d507` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x43a50000, 4), (stack, 0x4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 7 | `0x49d512` | **CBRANCH** | `` | `(ram, 0x49d51a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x49d514` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x49d519` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x49d51a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x49d51f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |