# P-code Listing: `thunk_FUN_00405b0e`

> **Function:** `thunk_FUN_00405b0e` | **Entry:** `0x4f4ed0` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x405b14` | **INT_NEGATE** | `(register, 0x0, 4)` | `(ram, 0x15607ec, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 1 | `0x405b16` | **INT_XOR** | `(unique, 0x10000004, 4)` | `(register, 0x0, 4), (const, 0xcdd61de9, 4)` | Bitwise exclusive OR |
| 2 | `0x405b16` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000004, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x405b1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 4 | `0x405b1c` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4f4ed5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 6 | `0x4f4ed5` | **COPY** | `(ram, 0x15607ec, 4)` | `(ram, 0x15607ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_XOR** | Bitwise exclusive OR |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |