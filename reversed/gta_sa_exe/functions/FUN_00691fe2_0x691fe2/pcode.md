# P-code Listing: `FUN_00691fe2`

> **Function:** `FUN_00691fe2` | **Entry:** `0x691fe2` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x691fe2` | **INT_ADD** | `(unique, 0x10000002, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 1 | `0x691fe2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 2 | `0x691fe2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x691fe2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000002, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x691fe5` | **INT_ADD** | `(unique, 0x10000006, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer addition |
| 5 | `0x691fe5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 6 | `0x691fe5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x691fe5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000006, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x691fe8` | **INT_ADD** | `(unique, 0x1000000a, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 9 | `0x691fe8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 10 | `0x691fe8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x691fe8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x691ff0` | **INT_ADD** | `(unique, 0x1000000e, 4)` | `(register, 0x18, 4), (const, 0x25, 4)` | Integer addition |
| 13 | `0x691ff0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 14 | `0x691ff0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x691ff0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x691ffa` | **INT_ADD** | `(unique, 0x10000012, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 17 | `0x691ffa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 18 | `0x691ffa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x691ffa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000012, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x692002` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer addition |
| 21 | `0x692002` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 22 | `0x692002` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x692002` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000016, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x692005` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 25 | `0x692005` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 26 | `0x692005` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x692005` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x692008` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(register, 0x18, 4), (const, 0xc, 4)` | Integer addition |
| 29 | `0x692008` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 2)` | Store value to memory address |
| 30 | `0x692008` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x692008` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x69200c` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(register, 0x18, 4), (const, 0xe, 4)` | Integer addition |
| 33 | `0x69200c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 2)` | Store value to memory address |
| 34 | `0x69200c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x69200c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x692013` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 37 | `0x692013` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |