# P-code Listing: `FUN_00420800`

> **Function:** `FUN_00420800` | **Entry:** `0x420800` | **Total ops:** 6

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
| 0 | `0x42080a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (stack, 0x4, 4)` | Floating-point less-than |
| | | | | | |
| 1 | `0x42080d` | **CBRANCH** | `` | `(ram, 0x420814, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x42080f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 3 | `0x420813` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 4 | `0x420814` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 5 | `0x420818` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |