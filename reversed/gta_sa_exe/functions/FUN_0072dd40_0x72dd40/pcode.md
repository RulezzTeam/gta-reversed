# P-code Listing: `FUN_0072dd40`

> **Function:** `FUN_0072dd40` | **Entry:** `0x72dd40` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72dd45` | **INT_RIGHT** | `(register, 0x0, 1)` | `(ram, 0xc87ab8, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 1 | `0x72dd48` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 2 | `0x72dd4a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 3 | `0x72dd4a` | **COPY** | `(ram, 0xc87ab8, 1)` | `(ram, 0xc87ab8, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |