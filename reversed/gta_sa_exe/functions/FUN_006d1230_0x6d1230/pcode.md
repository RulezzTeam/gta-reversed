# P-code Listing: `FUN_006d1230`

> **Function:** `FUN_006d1230` | **Entry:** `0x6d1230` | **Total ops:** 33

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
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d1234` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x6d1235` | **CBRANCH** | `` | `(ram, 0x6d126a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6d1237` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x6d123a` | **CBRANCH** | `` | `(ram, 0x6d1261, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x6d1244` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x6d1244` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 6 | `0x6d1244` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x6d1247` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x6d1247` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 9 | `0x6d1247` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 10 | `0x6d1247` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x6d124a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x6d124a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 13 | `0x6d124a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x6d124d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x6d124d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 16 | `0x6d124d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 17 | `0x6d124d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x6d1250` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 19 | `0x6d1252` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 20 | `0x6d1252` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 21 | `0x6d1254` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 22 | `0x6d1254` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 23 | `0x6d1254` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x6d1256` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 25 | `0x6d1258` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(stack, 0x10, 4)` | P-code operation |
| 26 | `0x6d1258` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 27 | `0x6d125c` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 28 | `0x6d125e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 29 | `0x6d1261` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 30 | `0x6d1267` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 31 | `0x6d126a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbf8ccccd, 4)` | P-code operation |
| | | | | | |
| 32 | `0x6d1270` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **FLOAT2FLOAT** | P-code operation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **RETURN** | Return from current function |