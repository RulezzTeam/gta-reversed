# P-code Listing: `FUN_004eea80`

> **Function:** `FUN_004eea80` | **Entry:** `0x4eea80` | **Total ops:** 8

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
| 0 | `0x4eea84` | **FLOAT_SUB** | `(unique, 0x10000004, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 1 | `0x4eea88` | **FLOAT_ABS** | `(unique, 0x10000008, 4)` | `(unique, 0x10000004, 4)` | Floating-point absolute value |
| | | | | | |
| 2 | `0x4eea8a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000008, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 3 | `0x4eea93` | **CBRANCH** | `` | `(ram, 0x4eea9b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4eea95` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4eea9a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 6 | `0x4eea9b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4eea9d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |