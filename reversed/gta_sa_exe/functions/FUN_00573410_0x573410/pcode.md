# P-code Listing: `FUN_00573410`

> **Function:** `FUN_00573410` | **Entry:** `0x573410` | **Total ops:** 12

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
| 0 | `0x573410` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17048, 4), (const, 0x1c0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x57341a` | **CBRANCH** | `` | `(ram, 0x573423, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x57341c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 3 | `0x573420` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 4 | `0x573420` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x573423` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 6 | `0x573429` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 7 | `0x573429` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x57342d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3b124925, 4)` | P-code operation |
| 9 | `0x57342d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x573433` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 11 | `0x573433` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |