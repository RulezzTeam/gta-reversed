# P-code Listing: `FUN_007edb90`

> **Function:** `FUN_007edb90` | **Entry:** `0x7edb90` | **Total ops:** 24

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
| 0 | `0x7edb9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7edb9e` | **CBRANCH** | `` | `(ram, 0x7edbe2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7edbac` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc97934, 4), (const, 0x4, 4)` | Integer addition |
| 3 | `0x7edbac` | **INT_ADD** | `(unique, 0x10000001, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 4 | `0x7edbac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 5 | `0x7edbac` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000001, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7edbb4` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000005, 4), (const, 0x800, 4)` | Integer addition |
| 7 | `0x7edbb4` | **CAST** | `(unique, 0x10000005, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7edbc2` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 9 | `0x7edbc5` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfff, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x7edbcb` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 11 | `0x7edbcb` | **INT_ADD** | `(unique, 0x10000009, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 12 | `0x7edbcb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 13 | `0x7edbcb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000009, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7edbd2` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 15 | `0x7edbd4` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 16 | `0x7edbd6` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3fc00000, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x7edbdc` | **INT_ADD** | `(unique, 0x1000000d, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| 18 | `0x7edbdc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7edbe2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 20 | `0x7edbe2` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x7edbe6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 22 | `0x7edbe6` | **COPY** | `(ram, 0xc97934, 4)` | `(ram, 0xc97934, 4)` | Direct copy/assignment of a value |
| 23 | `0x7edbe6` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **FLOAT2FLOAT** | P-code operation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |