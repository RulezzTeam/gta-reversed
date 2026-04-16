# P-code Listing: `FUN_007681ff`

> **Function:** `FUN_007681ff` | **Entry:** `0x7681ff` | **Total ops:** 92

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
| 0 | `0x76820e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x768210` | **FLOAT_MULT** | `(unique, 0x100001b0, 4)` | `(unique, 0xa900, 4), (ram, 0x858ca0, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x768215` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x768215` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x768218` | **FLOAT_MULT** | `(unique, 0x100001b4, 4)` | `(unique, 0xa900, 4), (ram, 0x858ca0, 4)` | Floating-point multiplication |
| | | | | | |
| 5 | `0x76821d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x76821d` | **FLOAT_MULT** | `(unique, 0x100001b8, 4)` | `(ram, 0x858ca0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 7 | `0x76821d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x768223` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x768223` | **FLOAT_MULT** | `(unique, 0x10000008, 4)` | `(unique, 0x100001b0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 10 | `0x768223` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x768229` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x768229` | **FLOAT_MULT** | `(unique, 0x100000b0, 4)` | `(unique, 0x100001b4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 13 | `0x768229` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x76822e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x76822e` | **FLOAT_MULT** | `(unique, 0x100001bc, 4)` | `(unique, 0x100001b8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 16 | `0x76822e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x768234` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 18 | `0x768234` | **FLOAT_MULT** | `(unique, 0x10000148, 4)` | `(unique, 0x100001b0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x76823c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 20 | `0x76823c` | **FLOAT_MULT** | `(unique, 0x10000154, 4)` | `(unique, 0x100001b4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x768243` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 22 | `0x768243` | **FLOAT_MULT** | `(unique, 0x100001c0, 4)` | `(unique, 0x100001b8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x76824b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x76824b` | **FLOAT_MULT** | `(unique, 0x10000160, 4)` | `(unique, 0x100001b4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 25 | `0x76824b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x768253` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x768253` | **FLOAT_MULT** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001b8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 28 | `0x768253` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x76825b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x76825b` | **FLOAT_MULT** | `(unique, 0x100001c8, 4)` | `(unique, 0x100001b8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 31 | `0x76825b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x768263` | **FLOAT_SUB** | `(unique, 0x100001e0, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000160, 4)` | Floating-point subtraction |
| | | | | | |
| 33 | `0x768266` | **FLOAT_SUB** | `(unique, 0x100001cc, 4)` | `(unique, 0x100001e0, 4), (unique, 0x100001c8, 4)` | Floating-point subtraction |
| | | | | | |
| 34 | `0x768268` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x100001cc, 4)` | Store value to memory address |
| 35 | `0x768268` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x76826d` | **FLOAT_ADD** | `(unique, 0x100001f8, 4)` | `(unique, 0x10000154, 4), (unique, 0x100001bc, 4)` | Floating-point addition |
| | | | | | |
| 37 | `0x76826f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 38 | `0x76826f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x76826f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x768275` | **FLOAT_SUB** | `(unique, 0x100000f8, 4)` | `(unique, 0x100001c0, 4), (unique, 0x100000b0, 4)` | Floating-point subtraction |
| | | | | | |
| 41 | `0x768277` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 42 | `0x768277` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x768277` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x76827c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x76827c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x76827c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x768282` | **FLOAT_SUB** | `(unique, 0x100001fc, 4)` | `(unique, 0x10000154, 4), (unique, 0x100001bc, 4)` | Floating-point subtraction |
| | | | | | |
| 48 | `0x768284` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 49 | `0x768284` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x768284` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x768289` | **FLOAT_SUB** | `(unique, 0x100001d4, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000148, 4)` | Floating-point subtraction |
| | | | | | |
| 52 | `0x76828f` | **FLOAT_SUB** | `(unique, 0x100001d0, 4)` | `(unique, 0x100001d4, 4), (unique, 0x100001c8, 4)` | Floating-point subtraction |
| | | | | | |
| 53 | `0x768291` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 54 | `0x768291` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x768291` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x76829b` | **FLOAT_ADD** | `(unique, 0x1000007c, 4)` | `(unique, 0x100001c4, 4), (unique, 0x10000008, 4)` | Floating-point addition |
| | | | | | |
| 57 | `0x76829d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 58 | `0x76829d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x76829d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x7682a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x7682a2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7682a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x7682a8` | **FLOAT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x100001c0, 4), (unique, 0x100000b0, 4)` | Floating-point addition |
| | | | | | |
| 64 | `0x7682aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 65 | `0x7682aa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7682aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x7682b2` | **FLOAT_SUB** | `(unique, 0x1000009c, 4)` | `(unique, 0x100001c4, 4), (unique, 0x10000008, 4)` | Floating-point subtraction |
| | | | | | |
| 68 | `0x7682b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 69 | `0x7682b4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7682b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x7682be` | **FLOAT_SUB** | `(unique, 0x1000017c, 4)` | `(unique, 0x100001d4, 4), (unique, 0x10000160, 4)` | Floating-point subtraction |
| | | | | | |
| 72 | `0x7682c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 73 | `0x7682c1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7682c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x7682c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x7682c6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7682c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x7682cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x7682cb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7682cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x7682d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 82 | `0x7682d0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7682d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x7682d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x7682d5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7682d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x7682da` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 88 | `0x7682da` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7682da` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x7682de` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 91 | `0x7682de` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |