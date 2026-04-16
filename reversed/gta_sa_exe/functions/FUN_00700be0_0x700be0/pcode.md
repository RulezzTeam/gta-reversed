# P-code Listing: `FUN_00700be0`

> **Function:** `FUN_00700be0` | **Entry:** `0x700be0` | **Total ops:** 13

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
| 0 | `0x700be4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 1 | `0x700bef` | **CBRANCH** | `` | `(ram, 0x700bfc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x700bf1` | **COPY** | `(ram, 0xc402c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x700bfb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 4 | `0x700bfb` | **COPY** | `(ram, 0xc402c8, 4)` | `(ram, 0xc402c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x700c08` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 6 | `0x700c0b` | **CBRANCH** | `` | `(ram, 0x700c18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x700c0d` | **COPY** | `(ram, 0xc402c8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x700c17` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9 | `0x700c17` | **COPY** | `(ram, 0xc402c8, 4)` | `(ram, 0xc402c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x700c1c` | **COPY** | `(ram, 0xc402c8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x700c21` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 12 | `0x700c21` | **COPY** | `(ram, 0xc402c8, 4)` | `(ram, 0xc402c8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |