# P-code Listing: `FUN_0080b490`

> **Function:** `FUN_0080b490` | **Entry:** `0x80b490` | **Total ops:** 55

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
| float * | float | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80b49d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 1 | `0x80b49d` | **FLOAT_DIV** | `(unique, 0x10000008, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| | | | | | |
| 2 | `0x80b49f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x80b49f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x80b4a2` | **FLOAT_MULT** | `(unique, 0x10000010, 4)` | `(unique, 0xa900, 4), (unique, 0x10000008, 4)` | Floating-point multiplication |
| | | | | | |
| 5 | `0x80b4a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x80b4a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x80b4a7` | **FLOAT_MULT** | `(unique, 0x10000018, 4)` | `(unique, 0xa900, 4), (unique, 0x10000008, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x80b4ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x80b4ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x80b4b0` | **FLOAT_MULT** | `(unique, 0x10000024, 4)` | `(unique, 0xa900, 4), (unique, 0x10000008, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x80b4b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x80b4b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x80b4b9` | **FLOAT_MULT** | `(unique, 0x10000030, 4)` | `(unique, 0xa900, 4), (unique, 0x10000008, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x80b4bf` | **FLOAT_MULT** | `(unique, 0x10000058, 4)` | `(unique, 0x10000010, 4), (const, 0x3ffb4a7d, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x80b4cb` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(unique, 0x10000024, 4), (const, 0x40a4c59d, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x80b4d5` | **FLOAT_MULT** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000058, 4), (const, 0x437ffd71, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x80b4f8` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x10000090, 4)` | P-code operation |
| 18 | `0x80b4f8` | **ROUND** | `(unique, 0x10000090, 4)` | `(unique, 0x1000006c, 4)` | P-code operation |
| | | | | | |
| 19 | `0x80b504` | **FLOAT_MULT** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000018, 4), (const, 0x437ffd71, 4)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x80b527` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100000a6, 4)` | P-code operation |
| 21 | `0x80b527` | **ROUND** | `(unique, 0x100000a6, 4)` | `(unique, 0x1000009a, 4)` | P-code operation |
| | | | | | |
| 22 | `0x80b533` | **FLOAT_MULT** | `(unique, 0x100000b0, 4)` | `(unique, 0x10000084, 4), (const, 0x437ffd71, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x80b556` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100000bc, 4)` | P-code operation |
| 24 | `0x80b556` | **ROUND** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000b0, 4)` | P-code operation |
| | | | | | |
| 25 | `0x80b562` | **FLOAT_MULT** | `(unique, 0x100000c6, 4)` | `(unique, 0x10000030, 4), (const, 0x437ffd71, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x80b585` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0x100000d2, 4)` | P-code operation |
| 27 | `0x80b585` | **ROUND** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000c6, 4)` | P-code operation |
| | | | | | |
| 28 | `0x80b59c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 29 | `0x80b59e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0xa300, 4), (const, 0xff, 4)` | Signed integer less-than (<) |
| 30 | `0x80b59e` | **CBRANCH** | `` | `(ram, 0x80b5a2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x80b5a0` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 1)` | Store value to memory address |
| 32 | `0x80b5a0` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 33 | `0x80b5a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x80b5a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 35 | `0x80b5ab` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0xa300, 4), (const, 0xff, 4)` | Signed integer less-than (<) |
| 36 | `0x80b5ab` | **CBRANCH** | `` | `(ram, 0x80b5b0, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x80b5ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x80b5ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 39 | `0x80b5ad` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 40 | `0x80b5b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x80b5b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 42 | `0x80b5b9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0xa300, 4), (const, 0xff, 4)` | Signed integer less-than (<) |
| 43 | `0x80b5b9` | **CBRANCH** | `` | `(ram, 0x80b5be, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x80b5bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x80b5bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 46 | `0x80b5bb` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 47 | `0x80b5c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x80b5c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 49 | `0x80b5c7` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0xa300, 4), (const, 0xff, 4)` | Signed integer less-than (<) |
| 50 | `0x80b5c7` | **CBRANCH** | `` | `(ram, 0x80b5cc, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x80b5c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x80b5c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 53 | `0x80b5c9` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 54 | `0x80b5cf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_DIV** | Floating-point division |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **TRUNC** | P-code operation |
| **ROUND** | P-code operation |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |