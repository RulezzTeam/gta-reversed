# P-code Listing: `FUN_00560350`

> **Function:** `FUN_00560350` | **Entry:** `0x560350` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x560350` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8cd060, 4)` | P-code operation |
| | | | | | |
| 1 | `0x560356` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xb7c4a8, 4)` | P-code operation |
| 2 | `0x560356` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 3 | `0x56035c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 4 | `0x56035c` | **COPY** | `(ram, 0x8cd060, 4)` | `(ram, 0x8cd060, 4)` | Direct copy/assignment of a value |
| 5 | `0x56035c` | **COPY** | `(ram, 0xb7c4a8, 4)` | `(ram, 0xb7c4a8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |