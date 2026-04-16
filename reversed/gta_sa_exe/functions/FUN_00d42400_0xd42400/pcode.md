# P-code Listing: `FUN_00d42400`

> **Function:** `FUN_00d42400` | **Entry:** `0xd42400` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd42405` | **CBRANCH** | `` | `(ram, 0xd42418, 1), (unique, 0x10000004, 1)` | Conditional branch based on boolean condition |
| 1 | `0xd42405` | **BOOL_NEGATE** | `(unique, 0x10000004, 1)` | `(register, 0x20b, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 2 | `0xd42411` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 3 | `0xd42422` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |