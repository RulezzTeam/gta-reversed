# P-code Listing: `FUN_005603b0`

> **Function:** `FUN_005603b0` | **Entry:** `0x5603b0` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5603b0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8cd060, 4)` | P-code operation |
| | | | | | |
| 1 | `0x5603b6` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xb7c4c0, 4)` | P-code operation |
| 2 | `0x5603b6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 3 | `0x5603bc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 4 | `0x5603bc` | **COPY** | `(ram, 0x8cd060, 4)` | `(ram, 0x8cd060, 4)` | Direct copy/assignment of a value |
| 5 | `0x5603bc` | **COPY** | `(ram, 0xb7c4c0, 4)` | `(ram, 0xb7c4c0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |