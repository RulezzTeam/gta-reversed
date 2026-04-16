# P-code Listing: `FUN_006d3e00`

> **Function:** `FUN_006d3e00` | **Entry:** `0x6d3e00` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d3e00` | **INT_ADD** | `(unique, 0x10000005, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x6d3e00` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6d3e00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000005, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6d3e17` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 4 | `0x6d3e1e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x41c80000, 4)` | P-code operation |
| | | | | | |
| 5 | `0x6d3e24` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 6 | `0x6d3e25` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x41200000, 4)` | P-code operation |
| | | | | | |
| 7 | `0x6d3e2b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 8 | `0x6d3e2c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x41700000, 4)` | P-code operation |
| | | | | | |
| 9 | `0x6d3e32` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 10 | `0x6d3e33` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x41700000, 4)` | P-code operation |
| | | | | | |
| 11 | `0x6d3e39` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 12 | `0x6d3e3a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x41700000, 4)` | P-code operation |
| | | | | | |
| 13 | `0x6d3e40` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 14 | `0x6d3e41` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x41700000, 4)` | P-code operation |
| | | | | | |
| 15 | `0x6d3e47` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 16 | `0x6d3e48` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x41700000, 4)` | P-code operation |
| | | | | | |
| 17 | `0x6d3e4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 18 | `0x6d3e4f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x41700000, 4)` | P-code operation |
| | | | | | |
| 19 | `0x6d3e55` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 20 | `0x6d3e56` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| | | | | | |
| 21 | `0x6d3e5c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 22 | `0x6d3e5d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x41f00000, 4)` | P-code operation |
| | | | | | |
| 23 | `0x6d3e63` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 24 | `0x6d3e64` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 25 | `0x6d3e6a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |