# P-code Listing: `FUN_0044e480`

> **Function:** `FUN_0044e480` | **Entry:** `0x44e480` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44e480` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x44e480` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x44e483` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x44e487` | **FLOAT_MULT** | `(unique, 0x10000060, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 4 | `0x44e48b` | **FLOAT_MULT** | `(unique, 0x10000014, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 5 | `0x44e48d` | **FLOAT_ADD** | `(unique, 0x10000018, 4)` | `(unique, 0x10000014, 4), (unique, 0x10000060, 4)` | Floating-point addition |
| | | | | | |
| 6 | `0x44e493` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000018, 4), (const, 0x0, 4)` | Floating-point less-than |
| 7 | `0x44e493` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000018, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 8 | `0x44e49b` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x44e49e` | **CBRANCH** | `` | `(ram, 0x44e4a9, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x44e4a2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x3f800000...` | Store value to memory address |
| | | | | | |
| 11 | `0x44e4a8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 12 | `0x44e4a9` | **FLOAT_SQRT** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000018, 4)` | Floating-point square root |
| | | | | | |
| 13 | `0x44e4ab` | **FLOAT_DIV** | `(unique, 0x10000030, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000002c, 4)` | Floating-point division |
| | | | | | |
| 14 | `0x44e4b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 15 | `0x44e4b3` | **FLOAT_MULT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000030, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x44e4b5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000004...` | Store value to memory address |
| | | | | | |
| 17 | `0x44e4b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x44e4b7` | **FLOAT_MULT** | `(unique, 0x10000040, 4)` | `(unique, 0x10000030, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 19 | `0x44e4b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x44e4ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 21 | `0x44e4ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x44e4bd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_DIV** | Floating-point division |