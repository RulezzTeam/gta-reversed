# P-code Listing: `FUN_01087f96`

> **Function:** `FUN_01087f96` | **Entry:** `0x1087f96` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x1480924` | `DAT_01480924` | read,write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_01480924/code.c) | [references.md](../../data/globals/DAT_01480924/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1087f96` | **COPY** | `(unique, 0x10000060, 4)` | `(ram, 0x1480924, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1087fa2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x1480924, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x1087fa4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (ram, 0x1480924, 4)` | Load value from memory address |
| 3 | `0x1087fa4` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 4 | `0x1087fa4` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0x1480924, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 5 | `0x1087fa4` | **INDIRECT** | `(ram, 0x1480924, 4)` | `(ram, 0x1480924, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x1087fab` | **INT_MULT** | `(unique, 0x10000030, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer multiplication |
| 7 | `0x1087fab` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(unique, 0x10000030, 4), (const, 0x1, 4)` | Integer addition |
| 8 | `0x1087fab` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x10000060, 4), (unique, 0x10000034, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x1087fb1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (stack, 0x8, 4)` | Store value to memory address |
| 10 | `0x1087fb1` | **INDIRECT** | `(ram, 0x1480924, 4)` | `(ram, 0x1480924, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x1087fb6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 12 | `0x1087fb6` | **INDIRECT** | `(ram, 0x1480924, 4)` | `(ram, 0x1480924, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1087fb6` | **INT_MULT** | `(unique, 0x1000003c, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer multiplication |
| 14 | `0x1087fb6` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(unique, 0x1000003c, 4), (const, 0x2, 4)` | Integer addition |
| 15 | `0x1087fb6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4), (unique, 0x10000040, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x1087fbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 17 | `0x1087fbc` | **INDIRECT** | `(ram, 0x1480924, 4)` | `(ram, 0x1480924, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1087fbc` | **INT_MULT** | `(unique, 0x10000048, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer multiplication |
| 19 | `0x1087fbc` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000048, 4), (const, 0x3, 4)` | Integer addition |
| 20 | `0x1087fbc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4), (unique, 0x1000004c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x1087fc2` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(stack, 0xc, 4), (const, 0x3c, 4)` | Integer addition |
| 22 | `0x1087fc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x1087fc2` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 24 | `0x1087fc2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x1087fc5` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 26 | `0x1087fc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x1087fc5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x1087fc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 29 | `0x1087fc8` | **INDIRECT** | `(ram, 0x1480924, 4)` | `(ram, 0x1480924, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1087fc8` | **INT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer multiplication |
| 31 | `0x1087fc8` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x10000054, 4), (const, 0x4, 4)` | Integer addition |
| 32 | `0x1087fc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4), (unique, 0x10000058, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x1087fd0` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 34 | `0x1087fd0` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| 35 | `0x1087fd0` | **COPY** | `(ram, 0x1480924, 4)` | `(ram, 0x1480924, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |