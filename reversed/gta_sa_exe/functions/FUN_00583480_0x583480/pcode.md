# P-code Listing: `FUN_00583480`

> **Function:** `FUN_00583480` | **Entry:** `0x583480` | **Total ops:** 75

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
| 0 | `0x583489` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x58348f` | **CBRANCH** | `` | `(ram, 0x5834b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x583497` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 3 | `0x583497` | **FLOAT_MULT** | `(unique, 0x10000005, 4)` | `(ram, 0xba67ac, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 4 | `0x583499` | **FLOAT_ADD** | `(unique, 0x10000009, 4)` | `(unique, 0x10000005, 4), (ram, 0xba67b0, 4)` | Floating-point addition |
| | | | | | |
| 5 | `0x58349f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000009, 4)` | Store value to memory address |
| 6 | `0x58349f` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x58349f` | **INDIRECT** | `(ram, 0xba67ac, 4)` | `(ram, 0xba67ac, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x58349f` | **INDIRECT** | `(ram, 0xba67b0, 4)` | `(ram, 0xba67b0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x58349f` | **INDIRECT** | `(ram, 0xba67b4, 4)` | `(ram, 0xba67b4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x58349f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x58349f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x5834a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x5834a7` | **FLOAT_MULT** | `(unique, 0x10000019, 4)` | `(ram, 0xba67ac, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 14 | `0x5834a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x5834aa` | **FLOAT_SUB** | `(unique, 0x1000001d, 4)` | `(ram, 0xba67b4, 4), (unique, 0x10000019, 4)` | Floating-point subtraction |
| | | | | | |
| 16 | `0x5834b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 17 | `0x5834b0` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5834b0` | **INDIRECT** | `(ram, 0xba67ac, 4)` | `(ram, 0xba67ac, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5834b0` | **INDIRECT** | `(ram, 0xba67b0, 4)` | `(ram, 0xba67b0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5834b0` | **INDIRECT** | `(ram, 0xba67b4, 4)` | `(ram, 0xba67b4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5834b0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5834b0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5834b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x5834b3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 25 | `0x5834b3` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |
| 26 | `0x5834b3` | **COPY** | `(ram, 0xba67ac, 4)` | `(ram, 0xba67ac, 4)` | Direct copy/assignment of a value |
| 27 | `0x5834b3` | **COPY** | `(ram, 0xba67b0, 4)` | `(ram, 0xba67b0, 4)` | Direct copy/assignment of a value |
| 28 | `0x5834b3` | **COPY** | `(ram, 0xba67b4, 4)` | `(ram, 0xba67b4, 4)` | Direct copy/assignment of a value |
| 29 | `0x5834b3` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 30 | `0x5834b3` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5834b4` | **INT2FLOAT** | `(unique, 0x10000061, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 32 | `0x5834ba` | **FLOAT_MULT** | `(unique, 0x1000002d, 4)` | `(unique, 0x10000061, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x5834c6` | **FLOAT_MULT** | `(unique, 0x10000031, 4)` | `(unique, 0x1000002d, 4), (const, 0x42bc0000, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x5834ce` | **FLOAT_MULT** | `(unique, 0x10000051, 4)` | `(unique, 0x10000031, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x5834d2` | **FLOAT_MULT** | `(unique, 0x10000035, 4)` | `(unique, 0x1000002d, 4), (const, 0x42200000, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x5834d8` | **FLOAT_ADD** | `(unique, 0x10000039, 4)` | `(unique, 0x10000035, 4), (unique, 0x10000051, 4)` | Floating-point addition |
| | | | | | |
| 37 | `0x5834da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 38 | `0x5834da` | **FLOAT_MULT** | `(unique, 0x10000049, 4)` | `(unique, 0x10000031, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x5834dc` | **FLOAT_MULT** | `(unique, 0x10000041, 4)` | `(unique, 0x10000049, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x5834e2` | **FLOAT_ADD** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000041, 4), (unique, 0x10000039, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x5834e4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x1000003d, 4)` | Store value to memory address |
| 42 | `0x5834e4` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5834e4` | **INDIRECT** | `(ram, 0xba67ac, 4)` | `(ram, 0xba67ac, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5834e4` | **INDIRECT** | `(ram, 0xba67b0, 4)` | `(ram, 0xba67b0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5834e4` | **INDIRECT** | `(ram, 0xba67b4, 4)` | `(ram, 0xba67b4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5834e4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5834e4` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x5834e6` | **INT2FLOAT** | `(unique, 0x100000a1, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 49 | `0x5834f2` | **FLOAT_MULT** | `(unique, 0x10000069, 4)` | `(unique, 0x100000a1, 4), (const, 0x3b124925, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x5834fa` | **FLOAT_MULT** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000069, 4), (const, 0x42980000, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x5834fe` | **FLOAT_MULT** | `(unique, 0x10000071, 4)` | `(unique, 0x10000069, 4), (const, 0x42d00000, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x583504` | **FLOAT_SUB** | `(unique, 0x10000075, 4)` | `(unique, 0x100000a1, 4), (unique, 0x10000071, 4)` | Floating-point subtraction |
| | | | | | |
| 53 | `0x583508` | **FLOAT_MULT** | `(unique, 0x10000091, 4)` | `(unique, 0x1000006d, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x58350e` | **FLOAT_ADD** | `(unique, 0x10000079, 4)` | `(unique, 0x10000091, 4), (unique, 0x10000075, 4)` | Floating-point addition |
| | | | | | |
| 55 | `0x583512` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x583512` | **FLOAT_MULT** | `(unique, 0x10000089, 4)` | `(unique, 0x1000006d, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 57 | `0x583512` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x583515` | **FLOAT_MULT** | `(unique, 0x10000081, 4)` | `(unique, 0x10000089, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x58351b` | **FLOAT_SUB** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000079, 4), (unique, 0x10000081, 4)` | Floating-point subtraction |
| | | | | | |
| 60 | `0x58351d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 61 | `0x58351d` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x58351d` | **INDIRECT** | `(ram, 0xba67ac, 4)` | `(ram, 0xba67ac, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x58351d` | **INDIRECT** | `(ram, 0xba67b0, 4)` | `(ram, 0xba67b0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x58351d` | **INDIRECT** | `(ram, 0xba67b4, 4)` | `(ram, 0xba67b4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x58351d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x58351d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x58351d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x583522` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 69 | `0x583522` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |
| 70 | `0x583522` | **COPY** | `(ram, 0xba67ac, 4)` | `(ram, 0xba67ac, 4)` | Direct copy/assignment of a value |
| 71 | `0x583522` | **COPY** | `(ram, 0xba67b0, 4)` | `(ram, 0xba67b0, 4)` | Direct copy/assignment of a value |
| 72 | `0x583522` | **COPY** | `(ram, 0xba67b4, 4)` | `(ram, 0xba67b4, 4)` | Direct copy/assignment of a value |
| 73 | `0x583522` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 74 | `0x583522` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT2FLOAT** | P-code operation |