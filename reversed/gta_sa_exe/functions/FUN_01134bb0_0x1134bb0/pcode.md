# P-code Listing: `FUN_01134bb0`

> **Function:** `FUN_01134bb0` | **Entry:** `0x1134bb0` | **Total ops:** 46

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1134bc9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x141a7fc, 4), (const, 0x4, 4)` | Integer multiplication |
| 1 | `0x1134bc9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000034, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2 | `0x1134bc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000048, 4)` | Load value from memory address |
| 3 | `0x1134bc9` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(const, 0x0, 4), (const, 0x149d088, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x1134bc9` | **CAST** | `(unique, 0x10000048, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x1134bd1` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xadc8, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 6 | `0x1134bd6` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xbc8f, 4)` | Integer multiplication |
| | | | | | |
| 7 | `0x1134be2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x141a7fc, 4), (const, 0x4, 4)` | Integer multiplication |
| 8 | `0x1134be2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000038, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 9 | `0x1134be2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004c, 4)` | Load value from memory address |
| 10 | `0x1134be2` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0x149d088, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x1134be2` | **CAST** | `(unique, 0x1000004c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x1134bea` | **INT_SDIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xadc8, 4)` | Signed integer division |
| | | | | | |
| 13 | `0x1134bf1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x10000024, 4)` | Integer addition |
| 14 | `0x1134bf1` | **INT_MULT** | `(unique, 0x10000024, 4)` | `(register, 0x0, 4), (const, 0xfffff2b9, 4)` | Integer multiplication |
| | | | | | |
| 15 | `0x1134bfa` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x4, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 16 | `0x1134bfa` | **CBRANCH** | `` | `(ram, 0x1134c0d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1134c04` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x141a7fc, 4), (const, 0x4, 4)` | Integer multiplication |
| 18 | `0x1134c04` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000003c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 19 | `0x1134c04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000054, 4), (register, 0x...` | Store value to memory address |
| 20 | `0x1134c04` | **INDIRECT** | `(ram, 0x141a7fc, 4)` | `(ram, 0x141a7fc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1134c04` | **INDIRECT** | `(ram, 0x1543370, 8)` | `(ram, 0x1543370, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1134c04` | **PTRSUB** | `(unique, 0x1000003c, 4)` | `(const, 0x0, 4), (const, 0x149d088, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x1134c04` | **CAST** | `(unique, 0x10000054, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x1134c0b` | **BRANCH** | `` | `(ram, 0x1134c22, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x1134c10` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x7fffffff, 4)` | Integer addition |
| | | | | | |
| 26 | `0x1134c1b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x141a7fc, 4), (const, 0x4, 4)` | Integer multiplication |
| 27 | `0x1134c1b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000044, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 28 | `0x1134c1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000050, 4), (register, 0x...` | Store value to memory address |
| 29 | `0x1134c1b` | **INDIRECT** | `(ram, 0x141a7fc, 4)` | `(ram, 0x141a7fc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1134c1b` | **INDIRECT** | `(ram, 0x1543370, 8)` | `(ram, 0x1543370, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1134c1b` | **PTRSUB** | `(unique, 0x10000044, 4)` | `(const, 0x0, 4), (const, 0x149d088, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x1134c1b` | **CAST** | `(unique, 0x10000050, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x1134c22` | **MULTIEQUAL** | `(ram, 0x141a7fc, 4)` | `(ram, 0x141a7fc, 4), (ram, 0x141a7fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x1134c22` | **MULTIEQUAL** | `(ram, 0x1543370, 8)` | `(ram, 0x1543370, 8), (ram, 0x1543370, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x1134c28` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x141a7fc, 4), (const, 0x4, 4)` | Integer multiplication |
| 36 | `0x1134c28` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000040, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 37 | `0x1134c28` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000058, 4)` | Load value from memory address |
| 38 | `0x1134c28` | **PTRSUB** | `(unique, 0x10000040, 4)` | `(const, 0x0, 4), (const, 0x149d088, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x1134c28` | **CAST** | `(unique, 0x10000058, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x1134c32` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 41 | `0x1134c35` | **FLOAT2FLOAT** | `(unique, 0xb4d00, 10)` | `(ram, 0x1543370, 8)` | P-code operation |
| 42 | `0x1134c35` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4d00, 10)` | Floating-point division |
| | | | | | |
| 43 | `0x1134c3e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 44 | `0x1134c3e` | **COPY** | `(ram, 0x141a7fc, 4)` | `(ram, 0x141a7fc, 4)` | Direct copy/assignment of a value |
| 45 | `0x1134c3e` | **COPY** | `(ram, 0x1543370, 8)` | `(ram, 0x1543370, 8)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_SDIV** | Signed integer division |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |