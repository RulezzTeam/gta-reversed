# P-code Listing: `FUN_0059b7e0`

> **Function:** `FUN_0059b7e0` | **Entry:** `0x59b7e0` | **Total ops:** 48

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
| 0 | `0x59b7e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x59b7e7` | **FLOAT_MULT** | `(unique, 0x10000008, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 2 | `0x59b7e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x59b7ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x59b7ee` | **FLOAT_MULT** | `(unique, 0x1000015c, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 5 | `0x59b7ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x59b7f1` | **FLOAT_SUB** | `(unique, 0x10000010, 4)` | `(unique, 0x10000008, 4), (unique, 0x1000015c, 4)` | Floating-point subtraction |
| | | | | | |
| 7 | `0x59b7f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x59b7f7` | **FLOAT_MULT** | `(unique, 0x10000124, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 9 | `0x59b7f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x59b7fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x59b7fe` | **FLOAT_MULT** | `(unique, 0x10000114, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 12 | `0x59b7fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x59b801` | **FLOAT_SUB** | `(unique, 0x10000110, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000114, 4)` | Floating-point subtraction |
| | | | | | |
| 14 | `0x59b807` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x59b807` | **FLOAT_MULT** | `(unique, 0x100000f4, 4)` | `(stack, 0x8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 16 | `0x59b807` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x59b80e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x59b80e` | **FLOAT_MULT** | `(unique, 0x100000e4, 4)` | `(stack, 0x4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 19 | `0x59b80e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x59b811` | **FLOAT_SUB** | `(unique, 0x100000e0, 4)` | `(unique, 0x100000f4, 4), (unique, 0x100000e4, 4)` | Floating-point subtraction |
| | | | | | |
| 21 | `0x59b817` | **FLOAT_MULT** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000e0, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x59b821` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 23 | `0x59b821` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x59b824` | **FLOAT_MULT** | `(unique, 0x100000c4, 4)` | `(unique, 0x10000110, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x59b828` | **FLOAT_SUB** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000d4, 4), (unique, 0x100000c4, 4)` | Floating-point subtraction |
| | | | | | |
| 26 | `0x59b834` | **FLOAT_MULT** | `(unique, 0x1000013c, 4)` | `(unique, 0x10000010, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x59b838` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 28 | `0x59b838` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x59b83f` | **FLOAT_MULT** | `(unique, 0x1000014c, 4)` | `(unique, 0x100000e0, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x59b843` | **FLOAT_SUB** | `(unique, 0x10000144, 4)` | `(unique, 0x1000013c, 4), (unique, 0x1000014c, 4)` | Floating-point subtraction |
| | | | | | |
| 31 | `0x59b851` | **FLOAT_MULT** | `(unique, 0x1000007c, 4)` | `(stack, 0x4, 4), (unique, 0x10000110, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x59b853` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 33 | `0x59b853` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x59b85c` | **FLOAT_MULT** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000010, 4), (stack, 0x8, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x59b860` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 36 | `0x59b860` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x59b867` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 38 | `0x59b867` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x59b86a` | **FLOAT_SUB** | `(unique, 0x10000070, 4)` | `(unique, 0x1000007c, 4), (unique, 0x1000006c, 4)` | Floating-point subtraction |
| | | | | | |
| 40 | `0x59b876` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000001...` | Store value to memory address |
| | | | | | |
| 41 | `0x59b878` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 42 | `0x59b878` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x59b87f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 44 | `0x59b87f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x59b882` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 46 | `0x59b882` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x59b888` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |