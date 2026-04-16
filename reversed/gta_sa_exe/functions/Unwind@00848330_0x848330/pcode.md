# P-code Listing: `Unwind@00848330`

> **Function:** `Unwind@00848330` | **Entry:** `0x848330` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x848335` | **INT_AND** | `(register, 0x0, 4)` | `(ram, 0xc1c800, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x848338` | **COPY** | `(ram, 0xc1c800, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x84833d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 3 | `0x84833d` | **COPY** | `(ram, 0xc1c800, 4)` | `(ram, 0xc1c800, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |