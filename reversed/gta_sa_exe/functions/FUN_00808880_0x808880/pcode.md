# P-code Listing: `FUN_00808880`

> **Function:** `FUN_00808880` | **Entry:** `0x808880` | **Total ops:** 29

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
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x808880` | **COPY** | `(unique, 0x10000004, 4)` | `(ram, 0xc9a6f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x808890` | **INT_ADD** | `(unique, 0x10000008, 4)` | `(ram, 0xc9a6f0, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 2 | `0x808890` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3 | `0x808890` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x808893` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 5 | `0x808893` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x808893` | **INDIRECT** | `(ram, 0xc9a6f0, 4)` | `(ram, 0xc9a6f0, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x80889b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000004, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x80889b` | **INT_ADD** | `(unique, 0x1000000c, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 9 | `0x80889b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 10 | `0x80889b` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000000c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x80889f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 12 | `0x80889f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x80889f` | **INDIRECT** | `(ram, 0xc9a6f0, 4)` | `(ram, 0xc9a6f0, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x80889f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x8088ae` | **INT_ADD** | `(unique, 0x10000010, 4)` | `(ram, 0xc9a6f0, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 16 | `0x8088ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x8088ae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x8088ae` | **INDIRECT** | `(ram, 0xc9a6f0, 4)` | `(ram, 0xc9a6f0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x8088ae` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x8088c1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9a6f0, 4), (const, 0x4, 4)` | Integer addition |
| 21 | `0x8088c1` | **INT_ADD** | `(unique, 0x10000014, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 22 | `0x8088c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x8000000...` | Store value to memory address |
| 23 | `0x8088c1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x8088c1` | **INDIRECT** | `(ram, 0xc9a6f0, 4)` | `(ram, 0xc9a6f0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x8088c1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x8088c9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 27 | `0x8088c9` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 28 | `0x8088c9` | **COPY** | `(ram, 0xc9a6f0, 4)` | `(ram, 0xc9a6f0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |