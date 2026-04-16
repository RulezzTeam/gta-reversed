# P-code Listing: `FUN_0040f030`

> **Function:** `FUN_0040f030` | **Entry:** `0x40f030` | **Total ops:** 48

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 * | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40f032` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(unique, 0x10000034, 4), (const, 0x7, 4)` | Integer addition |
| 1 | `0x40f032` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x40f032` | **CAST** | `(unique, 0x10000034, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x40f032` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x40f037` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 5 | `0x40f03a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 6 | `0x40f03d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 7 | `0x40f03d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x40f041` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 9 | `0x40f041` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x40f045` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000003c, 4), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x40f045` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x40f045` | **CAST** | `(unique, 0x1000003c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x40f048` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x10000040, 4), (const, 0x7, 4)` | Integer addition |
| 14 | `0x40f048` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 15 | `0x40f048` | **CAST** | `(unique, 0x10000040, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 16 | `0x40f048` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x40f04b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000048, 4), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x40f04b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x40f04b` | **CAST** | `(unique, 0x10000048, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x40f04e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004c, 4), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x40f04e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x40f04e` | **CAST** | `(unique, 0x1000004c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x40f051` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000050, 4), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x40f051` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x40f051` | **CAST** | `(unique, 0x10000050, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x40f054` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000054, 4), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x40f054` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x40f054` | **CAST** | `(unique, 0x10000054, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x40f057` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000058, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x40f057` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x40f057` | **CAST** | `(unique, 0x10000058, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x40f05a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005c, 4), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x40f05a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x40f05a` | **CAST** | `(unique, 0x1000005c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x40f05d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000060, 4), (const, 0x0, 4)` | Store value to memory address |
| 36 | `0x40f05d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x40f05d` | **CAST** | `(unique, 0x10000060, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x40f060` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000064, 4), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x40f060` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x12, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x40f060` | **CAST** | `(unique, 0x10000064, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x40f063` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000068, 4), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x40f063` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x40f063` | **CAST** | `(unique, 0x10000068, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x40f066` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000006c, 4), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x40f066` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x40f066` | **CAST** | `(unique, 0x1000006c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x40f069` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |