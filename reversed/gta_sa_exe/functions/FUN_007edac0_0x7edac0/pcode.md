# P-code Listing: `FUN_007edac0`

> **Function:** `FUN_007edac0` | **Entry:** `0x7edac0` | **Total ops:** 34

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
| 0 | `0x7edac4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x7edac4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x7edac7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x7edac9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7edac9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x7edace` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x7edad2` | **FLOAT_MULT** | `(unique, 0x10000018, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x7edad4` | **FLOAT_ADD** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000018, 4), (unique, 0x10000054, 4)` | Floating-point addition |
| | | | | | |
| 8 | `0x7edad8` | **FLOAT_MULT** | `(unique, 0x10000030, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x7edada` | **FLOAT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x10000030, 4), (unique, 0x1000001c, 4)` | Floating-point addition |
| 10 | `0x7edada` | **CAST** | `(unique, 0x10000028, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7edae8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000028, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x7edaec` | **CBRANCH** | `` | `(ram, 0x7edb2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7edafd` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x1000007d, 4), (const, 0x800, 4)` | Integer addition |
| 14 | `0x7edafd` | **CAST** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7edb07` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(ram, 0xc97934, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 16 | `0x7edb07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 17 | `0x7edb07` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7edb0e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 19 | `0x7edb11` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfff, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x7edb17` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 21 | `0x7edb17` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 22 | `0x7edb17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 23 | `0x7edb17` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7edb1e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 25 | `0x7edb20` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3fc00000, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x7edb25` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 27 | `0x7edb25` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7edb2b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000008d, 4)` | P-code operation |
| 29 | `0x7edb2b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000028, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7edb2b` | **CAST** | `(unique, 0x1000008d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7edb2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 32 | `0x7edb2f` | **COPY** | `(ram, 0xc97934, 4)` | `(ram, 0xc97934, 4)` | Direct copy/assignment of a value |
| 33 | `0x7edb2f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **FLOAT2FLOAT** | P-code operation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |