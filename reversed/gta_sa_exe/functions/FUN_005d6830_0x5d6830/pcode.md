# P-code Listing: `FUN_005d6830`

> **Function:** `FUN_005d6830` | **Entry:** `0x5d6830` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d6839` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc02c14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1 | `0x5d683a` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x5d683d` | **COPY** | `(ram, 0xc02c14, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5d6842` | **COPY** | `(ram, 0xc02c18, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5d6848` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 5 | `0x5d6848` | **COPY** | `(ram, 0xc02c14, 4)` | `(ram, 0xc02c14, 4)` | Direct copy/assignment of a value |
| 6 | `0x5d6848` | **COPY** | `(ram, 0xc02c18, 4)` | `(ram, 0xc02c18, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |