# P-code Listing: `Unwind@00846c60`

> **Function:** `Unwind@00846c60` | **Entry:** `0x846c60` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x846c65` | **INT_AND** | `(register, 0x0, 4)` | `(ram, 0xc19684, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x846c68` | **COPY** | `(ram, 0xc19684, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x846c6d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3 | `0x846c6d` | **COPY** | `(ram, 0xc19684, 4)` | `(ram, 0xc19684, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |