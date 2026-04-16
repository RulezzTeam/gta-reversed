# P-code Listing: `FUN_00f73bf0`

> **Function:** `FUN_00f73bf0` | **Entry:** `0xf73bf0` | **Total ops:** 3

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
| 0 | `0xf73bf5` | **CBRANCH** | `` | `(ram, 0xf73c09, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1 | `0xf73c01` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 2 | `0xf73c13` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |