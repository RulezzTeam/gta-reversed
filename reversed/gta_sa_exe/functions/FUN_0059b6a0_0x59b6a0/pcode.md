# P-code Listing: `FUN_0059b6a0`

> **Function:** `FUN_0059b6a0` | **Entry:** `0x59b6a0` | **Total ops:** 99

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
| 0 | `0x59b6a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x59b6a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x59b6a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x59b6a6` | **FLOAT_MULT** | `(unique, 0x10000008, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 4 | `0x59b6a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x59b6a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x59b6a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x59b6ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x59b6ac` | **FLOAT_MULT** | `(unique, 0x100003b8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 9 | `0x59b6ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x59b6af` | **FLOAT_SUB** | `(unique, 0x10000010, 4)` | `(unique, 0x10000008, 4), (unique, 0x100003b8, 4)` | Floating-point subtraction |
| | | | | | |
| 11 | `0x59b6b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x59b6b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x59b6b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x59b6b4` | **FLOAT_MULT** | `(unique, 0x100003cc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 15 | `0x59b6b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x59b6b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x59b6b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x59b6b9` | **FLOAT_MULT** | `(unique, 0x100003dc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 19 | `0x59b6b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x59b6bc` | **FLOAT_SUB** | `(unique, 0x100003d4, 4)` | `(unique, 0x100003cc, 4), (unique, 0x100003dc, 4)` | Floating-point subtraction |
| | | | | | |
| 21 | `0x59b6c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x59b6c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x59b6c5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 24 | `0x59b6c5` | **FLOAT_MULT** | `(unique, 0x10000398, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x59b6c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x59b6c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x59b6ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x59b6ca` | **FLOAT_MULT** | `(unique, 0x10000388, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 29 | `0x59b6ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x59b6cd` | **FLOAT_SUB** | `(unique, 0x10000384, 4)` | `(unique, 0x10000398, 4), (unique, 0x10000388, 4)` | Floating-point subtraction |
| | | | | | |
| 31 | `0x59b6d3` | **FLOAT_MULT** | `(unique, 0x10000378, 4)` | `(unique, 0x10000384, 4), (unique, 0x10000384, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x59b6db` | **FLOAT_MULT** | `(unique, 0x100003a4, 4)` | `(unique, 0x100003d4, 4), (unique, 0x100003d4, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x59b6df` | **FLOAT_ADD** | `(unique, 0x10000370, 4)` | `(unique, 0x100003a4, 4), (unique, 0x10000378, 4)` | Floating-point addition |
| | | | | | |
| 34 | `0x59b6e3` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0x10000010, 4), (unique, 0x10000010, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x59b6e5` | **FLOAT_ADD** | `(unique, 0x10000364, 4)` | `(unique, 0x10000044, 4), (unique, 0x10000370, 4)` | Floating-point addition |
| | | | | | |
| 36 | `0x59b6e7` | **FLOAT_SQRT** | `(unique, 0x1000035c, 4)` | `(unique, 0x10000364, 4)` | Floating-point square root |
| | | | | | |
| 37 | `0x59b6e9` | **FLOAT_DIV** | `(unique, 0x10000358, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000035c, 4)` | Floating-point division |
| | | | | | |
| 38 | `0x59b6f3` | **FLOAT_MULT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000358, 4), (unique, 0x10000010, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x59b6f9` | **FLOAT_MULT** | `(unique, 0x100002dc, 4)` | `(unique, 0x10000358, 4), (unique, 0x100003d4, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x59b701` | **FLOAT_MULT** | `(unique, 0x100002f4, 4)` | `(unique, 0x10000358, 4), (unique, 0x10000384, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x59b709` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x59b709` | **FLOAT_MULT** | `(unique, 0x100002ec, 4)` | `(unique, 0x100002f4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 43 | `0x59b709` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x59b70e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x59b70e` | **FLOAT_MULT** | `(unique, 0x100002b8, 4)` | `(unique, 0x100002dc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 46 | `0x59b70e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x59b711` | **FLOAT_SUB** | `(unique, 0x100002b4, 4)` | `(unique, 0x100002ec, 4), (unique, 0x100002b8, 4)` | Floating-point subtraction |
| | | | | | |
| 48 | `0x59b715` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x59b715` | **FLOAT_MULT** | `(unique, 0x10000338, 4)` | `(unique, 0x1000004c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 50 | `0x59b715` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x59b71c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x59b71c` | **FLOAT_MULT** | `(unique, 0x10000348, 4)` | `(unique, 0x100002f4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 53 | `0x59b71c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x59b71f` | **FLOAT_SUB** | `(unique, 0x10000340, 4)` | `(unique, 0x10000338, 4), (unique, 0x10000348, 4)` | Floating-point subtraction |
| | | | | | |
| 55 | `0x59b727` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x59b727` | **FLOAT_MULT** | `(unique, 0x100001e0, 4)` | `(unique, 0x100002dc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 57 | `0x59b727` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x59b72c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x59b72c` | **FLOAT_MULT** | `(unique, 0x10000314, 4)` | `(unique, 0x1000004c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 60 | `0x59b72c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x59b72f` | **FLOAT_SUB** | `(unique, 0x100001e8, 4)` | `(unique, 0x100001e0, 4), (unique, 0x10000314, 4)` | Floating-point subtraction |
| | | | | | |
| 62 | `0x59b735` | **FLOAT_MULT** | `(unique, 0x100001f0, 4)` | `(unique, 0x100001e8, 4), (unique, 0x100001e8, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x59b73d` | **FLOAT_MULT** | `(unique, 0x10000304, 4)` | `(unique, 0x10000340, 4), (unique, 0x10000340, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x59b741` | **FLOAT_ADD** | `(unique, 0x100001f8, 4)` | `(unique, 0x10000304, 4), (unique, 0x100001f0, 4)` | Floating-point addition |
| | | | | | |
| 65 | `0x59b745` | **FLOAT_MULT** | `(unique, 0x10000218, 4)` | `(unique, 0x100002b4, 4), (unique, 0x100002b4, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x59b747` | **FLOAT_ADD** | `(unique, 0x10000204, 4)` | `(unique, 0x10000218, 4), (unique, 0x100001f8, 4)` | Floating-point addition |
| | | | | | |
| 67 | `0x59b749` | **FLOAT_SQRT** | `(unique, 0x1000020c, 4)` | `(unique, 0x10000204, 4)` | Floating-point square root |
| | | | | | |
| 68 | `0x59b74b` | **FLOAT_DIV** | `(unique, 0x10000210, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000020c, 4)` | Floating-point division |
| | | | | | |
| 69 | `0x59b755` | **FLOAT_MULT** | `(unique, 0x10000228, 4)` | `(unique, 0x100002b4, 4), (unique, 0x10000210, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x59b75d` | **FLOAT_MULT** | `(unique, 0x10000198, 4)` | `(unique, 0x10000340, 4), (unique, 0x10000210, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x59b765` | **FLOAT_MULT** | `(unique, 0x100001a4, 4)` | `(unique, 0x100001e8, 4), (unique, 0x10000210, 4)` | Floating-point multiplication |
| | | | | | |
| 72 | `0x59b76d` | **FLOAT_MULT** | `(unique, 0x10000138, 4)` | `(unique, 0x100001a4, 4), (unique, 0x100002dc, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x59b771` | **FLOAT_MULT** | `(unique, 0x10000148, 4)` | `(unique, 0x10000198, 4), (unique, 0x100002f4, 4)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x59b775` | **FLOAT_SUB** | `(unique, 0x10000140, 4)` | `(unique, 0x10000138, 4), (unique, 0x10000148, 4)` | Floating-point subtraction |
| | | | | | |
| 75 | `0x59b77d` | **FLOAT_MULT** | `(unique, 0x10000270, 4)` | `(unique, 0x10000228, 4), (unique, 0x100002f4, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x59b785` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x100001a4, 4), (unique, 0x1000004c, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x59b787` | **FLOAT_SUB** | `(unique, 0x10000278, 4)` | `(unique, 0x10000270, 4), (unique, 0x100000b8, 4)` | Floating-point subtraction |
| | | | | | |
| 78 | `0x59b797` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 79 | `0x59b797` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x59b79e` | **FLOAT_MULT** | `(unique, 0x100000c8, 4)` | `(unique, 0x10000198, 4), (unique, 0x1000004c, 4)` | Floating-point multiplication |
| | | | | | |
| 81 | `0x59b7a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 82 | `0x59b7a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x59b7a5` | **FLOAT_MULT** | `(unique, 0x100000f0, 4)` | `(unique, 0x10000228, 4), (unique, 0x100002dc, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x59b7a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 85 | `0x59b7a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x59b7ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 87 | `0x59b7ae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x59b7b1` | **FLOAT_SUB** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000c8, 4), (unique, 0x100000f0, 4)` | Floating-point subtraction |
| | | | | | |
| 89 | `0x59b7bd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000022...` | Store value to memory address |
| | | | | | |
| 90 | `0x59b7bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 91 | `0x59b7bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x59b7c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 93 | `0x59b7c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x59b7c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 95 | `0x59b7c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x59b7ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 97 | `0x59b7ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x59b7d0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_DIV** | Floating-point division |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |