# P-code Listing: `FUN_0071d730`

> **Function:** `FUN_0071d730` | **Entry:** `0x71d730` | **Total ops:** 13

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
| 0 | `0x71d734` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (stack, 0x4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 1 | `0x71d73f` | **CBRANCH** | `` | `(ram, 0x71d74c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x71d741` | **COPY** | `(ram, 0xc73c58, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x71d74b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4 | `0x71d74b` | **COPY** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x71d758` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 6 | `0x71d75b` | **CBRANCH** | `` | `(ram, 0x71d768, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x71d75d` | **COPY** | `(ram, 0xc73c58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x71d767` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9 | `0x71d767` | **COPY** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x71d76c` | **COPY** | `(ram, 0xc73c58, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x71d771` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 12 | `0x71d771` | **COPY** | `(ram, 0xc73c58, 4)` | `(ram, 0xc73c58, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |