# P-code Listing: `FUN_004226f0`

> **Function:** `FUN_004226f0` | **Entry:** `0x4226f0` | **Total ops:** 21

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
| 0 | `0x4226f4` | **FLOAT_MULT** | `(unique, 0x10000004, 4)` | `(stack, 0xc, 4), (stack, 0x20, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x4226fc` | **FLOAT_MULT** | `(unique, 0x10000090, 4)` | `(stack, 0x10, 4), (stack, 0x1c, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x422700` | **FLOAT_SUB** | `(unique, 0x1000000c, 4)` | `(unique, 0x10000004, 4), (unique, 0x10000090, 4)` | Floating-point subtraction |
| | | | | | |
| 3 | `0x422702` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000000c, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 4 | `0x42270d` | **CBRANCH** | `` | `(ram, 0x42272d, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x422713` | **FLOAT_SUB** | `(unique, 0x10000080, 4)` | `(stack, 0x14, 4), (stack, 0x4, 4)` | Floating-point subtraction |
| | | | | | |
| 6 | `0x422717` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(unique, 0x10000080, 4), (stack, 0x20, 4)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x42271f` | **FLOAT_SUB** | `(unique, 0x10000068, 4)` | `(stack, 0x18, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 8 | `0x422723` | **FLOAT_MULT** | `(unique, 0x10000060, 4)` | `(unique, 0x10000068, 4), (stack, 0x1c, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x422727` | **FLOAT_SUB** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000078, 4), (unique, 0x10000060, 4)` | Floating-point subtraction |
| | | | | | |
| 10 | `0x422729` | **FLOAT_DIV** | `(unique, 0x10000020, 4)` | `(unique, 0x1000005c, 4), (unique, 0x1000000c, 4)` | Floating-point division |
| | | | | | |
| 11 | `0x42272b` | **BRANCH** | `` | `(ram, 0x422735, 1)` | Unconditional jump to target address |
| | | | | | |
| 12 | `0x42272f` | **COPY** | `(unique, 0x10000054, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x422735` | **MULTIEQUAL** | `(unique, 0x10000028, 4)` | `(unique, 0x10000020, 4), (unique, 0x10000054, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x422741` | **FLOAT_MULT** | `(unique, 0x10000030, 4)` | `(stack, 0xc, 4), (unique, 0x10000028, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x422743` | **FLOAT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x10000030, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 16 | `0x422747` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x24, 4), (unique, 0x10000048, 4)` | Store value to memory address |
| | | | | | |
| 17 | `0x422749` | **FLOAT_MULT** | `(unique, 0x10000038, 4)` | `(unique, 0x10000028, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x42274d` | **FLOAT_ADD** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000038, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x422751` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x28, 4), (unique, 0x1000003c, 4)` | Store value to memory address |
| | | | | | |
| 20 | `0x422753` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_DIV** | Floating-point division |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |