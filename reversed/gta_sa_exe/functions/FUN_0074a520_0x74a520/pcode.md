# P-code Listing: `FUN_0074a520`

> **Function:** `FUN_0074a520` | **Entry:** `0x74a520` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74a52a` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(stack, 0x8, 4), (ram, 0xc924dc, 4)` | Integer addition |
| 1 | `0x74a52a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x74a52c` | **LOAD** | `(unique, 0x1000001c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x74a52c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x74a52c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x74a52f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x74a52f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x74a532` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 8 | `0x74a532` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x74a534` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x74a534` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x74a537` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x74a537` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x74a53a` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 14 | `0x74a53a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 15 | `0x74a53a` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x74a53a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x74a53f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x74a53f` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x74a53f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x74a542` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x74a542` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x74a542` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x74a545` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x74a545` | **INDIRECT** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x74a547` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x74a54b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x74a54b` | **COPY** | `(ram, 0xc924dc, 4)` | `(ram, 0xc924dc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |