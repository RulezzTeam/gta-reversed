# P-code Listing: `FUN_0059bbf0`

> **Function:** `FUN_0059bbf0` | **Entry:** `0x59bbf0` | **Total ops:** 49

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
| 0 | `0x59bbf7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x59bbf9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x59bbf9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x59bbfc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x59bbfc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x59bc05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x59bc05` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x59bc08` | **FLOAT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 8 | `0x59bc14` | **FLOAT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 9 | `0x59bc1e` | **FLOAT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 10 | `0x59bc28` | **FLOAT_MULT** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000058, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x59bc32` | **FLOAT_MULT** | `(unique, 0x10000038, 4)` | `(unique, 0x10000070, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x59bc3c` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0x10000120, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x59bc46` | **FLOAT_MULT** | `(unique, 0x1000009c, 4)` | `(unique, 0x10000070, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x59bc50` | **FLOAT_MULT** | `(unique, 0x100000a8, 4)` | `(unique, 0x10000120, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x59bc5a` | **FLOAT_MULT** | `(unique, 0x10000128, 4)` | `(unique, 0x10000120, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x59bc62` | **FLOAT_MULT** | `(unique, 0x10000194, 4)` | `(unique, 0x10000058, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x59bc6e` | **FLOAT_MULT** | `(unique, 0x100001a0, 4)` | `(unique, 0x10000070, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x59bc76` | **FLOAT_MULT** | `(unique, 0x100001f8, 4)` | `(unique, 0x10000120, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x59bc7c` | **FLOAT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000128, 4), (unique, 0x1000009c, 4)` | Floating-point addition |
| | | | | | |
| 20 | `0x59bc80` | **FLOAT_SUB** | `(unique, 0x10000180, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000017c, 4)` | Floating-point subtraction |
| | | | | | |
| 21 | `0x59bc86` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000018...` | Store value to memory address |
| | | | | | |
| 22 | `0x59bc8c` | **FLOAT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x10000038, 4), (unique, 0x100001f8, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x59bc8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 24 | `0x59bc8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x59bc95` | **FLOAT_SUB** | `(unique, 0x100001bc, 4)` | `(unique, 0x10000044, 4), (unique, 0x100001a0, 4)` | Floating-point subtraction |
| | | | | | |
| 26 | `0x59bc97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 27 | `0x59bc97` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x59bc9e` | **FLOAT_SUB** | `(unique, 0x1000021c, 4)` | `(unique, 0x10000038, 4), (unique, 0x100001f8, 4)` | Floating-point subtraction |
| | | | | | |
| 29 | `0x59bca0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 30 | `0x59bca0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x59bca7` | **FLOAT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x10000128, 4), (unique, 0x1000002c, 4)` | Floating-point addition |
| | | | | | |
| 32 | `0x59bcab` | **FLOAT_SUB** | `(unique, 0x1000016c, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000168, 4)` | Floating-point subtraction |
| | | | | | |
| 33 | `0x59bcb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 34 | `0x59bcb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x59bcb8` | **FLOAT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x10000194, 4), (unique, 0x100000a8, 4)` | Floating-point addition |
| | | | | | |
| 36 | `0x59bcba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 37 | `0x59bcba` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x59bcbd` | **FLOAT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x100001a0, 4), (unique, 0x10000044, 4)` | Floating-point addition |
| | | | | | |
| 39 | `0x59bcc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 40 | `0x59bcc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x59bcc4` | **FLOAT_SUB** | `(unique, 0x10000104, 4)` | `(unique, 0x100000a8, 4), (unique, 0x10000194, 4)` | Floating-point subtraction |
| | | | | | |
| 42 | `0x59bcc8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 43 | `0x59bcc8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x59bccf` | **FLOAT_ADD** | `(unique, 0x10000230, 4)` | `(unique, 0x1000009c, 4), (unique, 0x1000002c, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x59bcd3` | **FLOAT_SUB** | `(unique, 0x10000234, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000230, 4)` | Floating-point subtraction |
| | | | | | |
| 46 | `0x59bcd9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 47 | `0x59bcd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x59bcdf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |