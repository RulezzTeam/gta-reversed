# P-code Listing: `FUN_004f28a0`

> **Function:** `FUN_004f28a0` | **Entry:** `0x4f28a0` | **Total ops:** 43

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
| undefined2 | undefined2 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f28aa` | **INT_ADD** | `(unique, 0x10000000, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 1 | `0x4f28aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 2)` | Store value to memory address |
| 2 | `0x4f28aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4f28b3` | **INT_ADD** | `(unique, 0x10000004, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 4 | `0x4f28b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 2)` | Store value to memory address |
| 5 | `0x4f28b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000004, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4f28bf` | **INT_ADD** | `(unique, 0x10000008, 4)` | `(register, 0x4, 4), (const, 0x8e, 4)` | Integer addition |
| 7 | `0x4f28bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 2)` | Store value to memory address |
| 8 | `0x4f28bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4f28cb` | **INT_ADD** | `(unique, 0x1000000c, 4)` | `(register, 0x4, 4), (const, 0x7e, 4)` | Integer addition |
| 10 | `0x4f28cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 2)` | Store value to memory address |
| 11 | `0x4f28cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4f28d3` | **INT_ADD** | `(unique, 0x10000010, 4)` | `(register, 0x4, 4), (const, 0x8a, 4)` | Integer addition |
| 13 | `0x4f28d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 14 | `0x4f28d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4f28da` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 16 | `0x4f28da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 17 | `0x4f28da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4f28e3` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 19 | `0x4f28e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 4)` | Store value to memory address |
| 20 | `0x4f28e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4f28ee` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 22 | `0x4f28ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x4f28ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4f28f4` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 25 | `0x4f28f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x4f28f4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4f28ff` | **INT_ADD** | `(unique, 0x10000024, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 28 | `0x4f28ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x18, 2)` | Store value to memory address |
| 29 | `0x4f28ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4f290b` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(register, 0x4, 4), (const, 0x9a, 4)` | Integer addition |
| 31 | `0x4f290b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x1c, 2)` | Store value to memory address |
| 32 | `0x4f290b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4f2917` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 34 | `0x4f2917` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 35 | `0x4f2917` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4f291d` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 37 | `0x4f291d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x20, 2)` | Store value to memory address |
| 38 | `0x4f291d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4f2924` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 40 | `0x4f2924` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 2)` | Store value to memory address |
| 41 | `0x4f2924` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4f292b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |