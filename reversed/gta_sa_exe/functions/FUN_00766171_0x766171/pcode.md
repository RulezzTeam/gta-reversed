# P-code Listing: `FUN_00766171`

> **Function:** `FUN_00766171` | **Entry:** `0x766171` | **Total ops:** 16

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
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x766175` | **FLOAT_SUB** | `(unique, 0x10000004, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 1 | `0x76617f` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0x10000004, 4)` | Test whether floating-point value is NaN |
| 2 | `0x76617f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0xb4000000, 4), (unique, 0x10000004, 4)` | Floating-point less-than |
| 3 | `0x76617f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000004, 4), (const, 0xb4000000, 4)` | Floating-point equality comparison |
| | | | | | |
| 4 | `0x766183` | **BOOL_OR** | `(register, 0x202, 1)` | `(unique, 0x52c00, 1), (unique, 0x1000001d, 1)` | Boolean OR |
| 5 | `0x766183` | **INT_EQUAL** | `(unique, 0x1000001d, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x766186` | **CBRANCH** | `` | `(ram, 0x76619a, 1), (register, 0x202, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x766188` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000004, 4), (const, 0x34000000, 4)` | Floating-point less-than |
| 8 | `0x766188` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000004, 4), (const, 0x34000000, 4)` | Floating-point equality comparison |
| | | | | | |
| 9 | `0x766190` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x766193` | **CBRANCH** | `` | `(ram, 0x76619c, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x766197` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x766198` | **BRANCH** | `` | `(ram, 0x76619e, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x76619c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x76619e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 15 | `0x76619e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **BOOL_OR** | Boolean OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |