# P-code Listing: `FUN_005733ea`

> **Function:** `FUN_005733ea` | **Entry:** `0x5733ea` | **Total ops:** 11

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
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5733ea` | **CBRANCH** | `` | `(ram, 0x5733f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1 | `0x5733ec` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 2 | `0x5733f0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 3 | `0x5733f0` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5733f3` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 5 | `0x5733f9` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 6 | `0x5733f9` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x5733fd` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3acccccd, 4)` | P-code operation |
| 8 | `0x5733fd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x573403` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 10 | `0x573403` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |