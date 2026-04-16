# P-code Listing: `FUN_0059c970`

> **Function:** `FUN_0059c970` | **Entry:** `0x59c970` | **Total ops:** 46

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
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59c970` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x59c970` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 2 | `0x59c970` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x59c973` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x59c973` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 5 | `0x59c973` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x59c976` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 7 | `0x59c976` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 8 | `0x59c97a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x59c97e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x59c980` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 11 | `0x59c984` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x59c986` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 13 | `0x59c98e` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 14 | `0x59c98e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1110, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| 15 | `0x59c98e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1110, 10), (unique, 0xb4200, 10)` | Floating-point equality comparison |
| | | | | | |
| 16 | `0x59c996` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x59c999` | **CBRANCH** | `` | `(ram, 0x59c9aa, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x59c99d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x3f800000...` | Store value to memory address |
| | | | | | |
| 19 | `0x59c9a3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 20 | `0x59c9a9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 21 | `0x59c9aa` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point square root |
| | | | | | |
| 22 | `0x59c9ac` | **FLOAT2FLOAT** | `(unique, 0xb5700, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 23 | `0x59c9ac` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5700, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 24 | `0x59c9b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 25 | `0x59c9b4` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 26 | `0x59c9b4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x59c9b6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 28 | `0x59c9b6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0xa900, 4)` | Store value to memory address |
| | | | | | |
| 29 | `0x59c9ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x59c9ba` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 31 | `0x59c9ba` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 32 | `0x59c9ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x59c9bd` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 34 | `0x59c9bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 35 | `0x59c9bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x59c9c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x59c9c2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 38 | `0x59c9c2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 39 | `0x59c9c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x59c9c5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 41 | `0x59c9c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 42 | `0x59c9c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x59c9c8` | **FLOAT2FLOAT** | `(unique, 0xb5700, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 44 | `0x59c9c8` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5700, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 45 | `0x59c9ce` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT2FLOAT** | P-code operation |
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