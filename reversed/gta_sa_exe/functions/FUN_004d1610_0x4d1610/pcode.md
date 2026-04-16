# P-code Listing: `FUN_004d1610`

> **Function:** `FUN_004d1610` | **Entry:** `0x4d1610` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d1610` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x4d1610` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x4d1613` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x4d1613` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x4d1616` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x4d1616` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x4d1619` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x4d161d` | **FLOAT_MULT** | `(unique, 0x100000c8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x4d1621` | **FLOAT_MULT** | `(unique, 0x100000dc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x4d1623` | **FLOAT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000dc, 4), (unique, 0x100000c8, 4)` | Floating-point addition |
| | | | | | |
| 10 | `0x4d1627` | **FLOAT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x4d1629` | **FLOAT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000f8, 4), (unique, 0x100000c0, 4)` | Floating-point addition |
| | | | | | |
| 12 | `0x4d162d` | **FLOAT_MULT** | `(unique, 0x1000002c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x4d162f` | **FLOAT_ADD** | `(unique, 0x10000030, 4)` | `(unique, 0x1000002c, 4), (unique, 0x100000b4, 4)` | Floating-point addition |
| | | | | | |
| 14 | `0x4d1639` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000030, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 15 | `0x4d1644` | **CBRANCH** | `` | `(ram, 0x4d1650, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4d1648` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 17 | `0x4d1648` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x4d164f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x4d1650` | **FLOAT_SQRT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000030, 4)` | Floating-point square root |
| | | | | | |
| 20 | `0x4d1652` | **FLOAT_DIV** | `(unique, 0x10000050, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000004c, 4)` | Floating-point division |
| | | | | | |
| 21 | `0x4d165a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 22 | `0x4d165a` | **FLOAT_MULT** | `(unique, 0x1000009c, 4)` | `(unique, 0x10000050, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x4d165c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000009...` | Store value to memory address |
| | | | | | |
| 24 | `0x4d1660` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x4d1660` | **FLOAT_MULT** | `(unique, 0x10000090, 4)` | `(unique, 0x10000050, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 26 | `0x4d1660` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x4d1663` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 28 | `0x4d1663` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x4d1668` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x4d1668` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(unique, 0x10000050, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 31 | `0x4d1668` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x4d166b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 33 | `0x4d166b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x4d166e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x4d166e` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(unique, 0x10000050, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 36 | `0x4d166e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x4d1671` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 38 | `0x4d1671` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x4d1674` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_DIV** | Floating-point division |