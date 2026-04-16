# P-code Listing: `FUN_00804140`

> **Function:** `FUN_00804140` | **Entry:** `0x804140` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x804145` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(ram, 0xc97b24, 4), (const, 0xc4, 4)` | Integer addition |
| 1 | `0x804145` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 2 | `0x804145` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x804145` | **PTRSUB** | `(unique, 0x10000000, 4)` | `(const, 0x0, 4), (const, 0x804200, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x804145` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x804155` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(ram, 0xc97b24, 4), (const, 0xc8, 4)` | Integer addition |
| 6 | `0x804155` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 7 | `0x804155` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x804155` | **PTRSUB** | `(unique, 0x10000008, 4)` | `(const, 0x0, 4), (const, 0x8232d8, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x804155` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x804165` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(ram, 0xc97b24, 4), (const, 0xcc, 4)` | Integer addition |
| 11 | `0x804165` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 12 | `0x804165` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x804165` | **PTRSUB** | `(unique, 0x10000004, 4)` | `(const, 0x0, 4), (const, 0x82318b, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x804165` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x804174` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(ram, 0xc97b24, 4), (const, 0xd0, 4)` | Integer addition |
| 16 | `0x804174` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 17 | `0x804174` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x804174` | **PTRSUB** | `(unique, 0x1000000c, 4)` | `(const, 0x0, 4), (const, 0x823521, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x804174` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x804184` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(ram, 0xc97b24, 4), (const, 0xd4, 4)` | Integer addition |
| 21 | `0x804184` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 22 | `0x804184` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x804184` | **PTRSUB** | `(unique, 0x10000010, 4)` | `(const, 0x0, 4), (const, 0x823674, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x804184` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x804194` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(ram, 0xc97b24, 4), (const, 0xd8, 4)` | Integer addition |
| 26 | `0x804194` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 27 | `0x804194` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x804194` | **PTRSUB** | `(unique, 0x10000018, 4)` | `(const, 0x0, 4), (const, 0x823798, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x804194` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x8041a3` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(ram, 0xc97b24, 4), (const, 0xdc, 4)` | Integer addition |
| 31 | `0x8041a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 32 | `0x8041a3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x8041a3` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4), (const, 0x8262b8, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x8041a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x8041b3` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(ram, 0xc97b24, 4), (const, 0xe0, 4)` | Integer addition |
| 36 | `0x8041b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 37 | `0x8041b3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x8041b3` | **PTRSUB** | `(unique, 0x10000024, 4)` | `(const, 0x0, 4), (const, 0x8262a2, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x8041b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x8041c3` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(ram, 0xc97b24, 4), (const, 0xe4, 4)` | Integer addition |
| 41 | `0x8041c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 42 | `0x8041c3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x8041c3` | **PTRSUB** | `(unique, 0x10000014, 4)` | `(const, 0x0, 4), (const, 0x82374f, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x8041c3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x8041d2` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(ram, 0xc97b24, 4), (const, 0xe8, 4)` | Integer addition |
| 46 | `0x8041d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 47 | `0x8041d2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x8041d2` | **PTRSUB** | `(unique, 0x1000001c, 4)` | `(const, 0x0, 4), (const, 0x823e86, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x8041d2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x8041e2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x8041e7` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(ram, 0xc97b24, 4), (const, 0xec, 4)` | Integer addition |
| 52 | `0x8041e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 53 | `0x8041e7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x8041e7` | **PTRSUB** | `(unique, 0x10000020, 4)` | `(const, 0x0, 4), (const, 0x826261, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x8041e7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x8041f1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x8041f1` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |