# P-code Listing: `FUN_0050ab50`

> **Function:** `FUN_0050ab50` | **Entry:** `0x50ab50` | **Total ops:** 59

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
| 0 | `0x50ab55` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x50ab55` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x50ab55` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x50ab5b` | **INT2FLOAT** | `(unique, 0x1000000c, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 4 | `0x50ab61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 5 | `0x50ab61` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x50ab61` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x50ab61` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x50ab64` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(register, 0x4, 4), (const, 0x3d, 4)` | Integer addition |
| 9 | `0x50ab64` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x50ab64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x50ab67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x50ab69` | **CBRANCH** | `` | `(ram, 0x50abdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x50ab73` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17048, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 14 | `0x50ab79` | **INT2FLOAT** | `(unique, 0x10000039, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 15 | `0x50ab7d` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 16 | `0x50ab7d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x50ab7d` | **FLOAT_MULT** | `(unique, 0x10000015, 4)` | `(unique, 0x10000039, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 18 | `0x50ab7d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x50ab83` | **FLOAT_MULT** | `(unique, 0x10000019, 4)` | `(unique, 0x10000015, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x50ab89` | **INT2FLOAT** | `(unique, 0x10000031, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 21 | `0x50ab8f` | **FLOAT_MULT** | `(unique, 0x10000029, 4)` | `(unique, 0x10000031, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x50ab95` | **FLOAT_MULT** | `(unique, 0x10000021, 4)` | `(unique, 0x10000029, 4), (const, 0x41b00000, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x50ab9b` | **FLOAT_SUB** | `(unique, 0x1000001d, 4)` | `(unique, 0x10000019, 4), (unique, 0x10000021, 4)` | Floating-point subtraction |
| | | | | | |
| 24 | `0x50ab9d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 25 | `0x50ab9d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x50ab9d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x50ab9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x50aba5` | **INT2FLOAT** | `(unique, 0x10000061, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 29 | `0x50abae` | **INT_SDIV** | `(register, 0x0, 4)` | `(ram, 0xc17048, 4), (const, 0x2, 4)` | Signed integer division |
| | | | | | |
| 30 | `0x50abb4` | **INT2FLOAT** | `(unique, 0x10000069, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 31 | `0x50abb8` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(register, 0x4, 4), (const, 0x144, 4)` | Integer addition |
| 32 | `0x50abb8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x50abb8` | **FLOAT_MULT** | `(unique, 0x10000041, 4)` | `(unique, 0x10000069, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 34 | `0x50abb8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x50abbe` | **FLOAT_MULT** | `(unique, 0x10000045, 4)` | `(unique, 0x10000041, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x50abc4` | **FLOAT_SUB** | `(unique, 0x10000049, 4)` | `(unique, 0x10000061, 4), (unique, 0x10000045, 4)` | Floating-point subtraction |
| | | | | | |
| 37 | `0x50abc8` | **FLOAT_MULT** | `(unique, 0x10000059, 4)` | `(unique, 0x10000061, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x50abce` | **FLOAT_MULT** | `(unique, 0x10000051, 4)` | `(unique, 0x10000059, 4), (const, 0x41600000, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x50abd4` | **FLOAT_SUB** | `(unique, 0x1000004d, 4)` | `(unique, 0x10000049, 4), (unique, 0x10000051, 4)` | Floating-point subtraction |
| | | | | | |
| 40 | `0x50abd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 41 | `0x50abd6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x50abd6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x50abd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x50abda` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 45 | `0x50abda` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 46 | `0x50abda` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x50abdd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x50abdd` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x50abdd` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x50abdd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x50abe4` | **INT2FLOAT** | `(unique, 0x1000006d, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 52 | `0x50abea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 53 | `0x50abea` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x50abea` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x50abea` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x50abee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 57 | `0x50abee` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 58 | `0x50abee` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT2FLOAT** | P-code operation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SDIV** | Signed integer division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |