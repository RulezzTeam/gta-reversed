# P-code Listing: `FUN_0072dd60`

> **Function:** `FUN_0072dd60` | **Entry:** `0x72dd60` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72dd68` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000009, 4), (const, 0xffff01, 4)` | Bitwise AND |
| 1 | `0x72dd68` | **INT_RIGHT** | `(unique, 0x10000009, 4)` | `(ram, 0xc87ab8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2 | `0x72dd6a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 3 | `0x72dd6a` | **COPY** | `(ram, 0xc87ab8, 4)` | `(ram, 0xc87ab8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |