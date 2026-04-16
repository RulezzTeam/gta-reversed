# P-code Listing: `FUN_0071db30`

> **Function:** `FUN_0071db30` | **Entry:** `0x71db30` | **Total ops:** 17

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
| 0 | `0x71db34` | **FLOAT_SUB** | `(unique, 0x10000004, 4)` | `(stack, 0x4, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 1 | `0x71db38` | **FLOAT_MULT** | `(unique, 0x10000008, 4)` | `(unique, 0x10000004, 4), (stack, 0x20, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x71db40` | **FLOAT_SUB** | `(unique, 0x1000006c, 4)` | `(stack, 0x8, 4), (stack, 0x18, 4)` | Floating-point subtraction |
| | | | | | |
| 3 | `0x71db44` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(unique, 0x1000006c, 4), (stack, 0x1c, 4)` | Floating-point multiplication |
| | | | | | |
| 4 | `0x71db48` | **FLOAT_SUB** | `(unique, 0x10000010, 4)` | `(unique, 0x10000008, 4), (unique, 0x10000064, 4)` | Floating-point subtraction |
| | | | | | |
| 5 | `0x71db4e` | **FLOAT_SUB** | `(unique, 0x10000058, 4)` | `(stack, 0xc, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 6 | `0x71db52` | **FLOAT_MULT** | `(unique, 0x10000050, 4)` | `(unique, 0x10000058, 4), (stack, 0x20, 4)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x71db5a` | **FLOAT_SUB** | `(unique, 0x10000040, 4)` | `(stack, 0x10, 4), (stack, 0x18, 4)` | Floating-point subtraction |
| | | | | | |
| 8 | `0x71db5e` | **FLOAT_MULT** | `(unique, 0x10000038, 4)` | `(unique, 0x10000040, 4), (stack, 0x1c, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x71db62` | **FLOAT_SUB** | `(unique, 0x10000034, 4)` | `(unique, 0x10000050, 4), (unique, 0x10000038, 4)` | Floating-point subtraction |
| | | | | | |
| 10 | `0x71db64` | **FLOAT_MULT** | `(unique, 0x10000024, 4)` | `(unique, 0x10000034, 4), (unique, 0x10000010, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x71db66` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000024, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 12 | `0x71db71` | **CBRANCH** | `` | `(ram, 0x71db79, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x71db73` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x71db78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 15 | `0x71db79` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x71db7b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |