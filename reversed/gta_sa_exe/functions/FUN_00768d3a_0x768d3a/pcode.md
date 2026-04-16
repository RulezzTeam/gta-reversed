# P-code Listing: `FUN_00768d3a`

> **Function:** `FUN_00768d3a` | **Entry:** `0x768d3a` | **Total ops:** 66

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
| 0 | `0x768d3a` | **COPY** | `(unique, 0x10000114, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x768d4a` | **FLOAT_SUB** | `(unique, 0x100000cc, 4)` | `(stack, 0xc, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 2 | `0x768d4d` | **FLOAT_DIV** | `(unique, 0x10000084, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000cc, 4)` | Floating-point division |
| | | | | | |
| 3 | `0x768d52` | **FLOAT_SUB** | `(unique, 0x1000009c, 4)` | `(stack, 0x14, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 4 | `0x768d55` | **FLOAT_DIV** | `(unique, 0x10000088, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000009c, 4)` | Floating-point division |
| | | | | | |
| 5 | `0x768d62` | **FLOAT_MULT** | `(unique, 0x100000a8, 4)` | `(unique, 0x10000084, 4), (ram, 0x858ca0, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x768d64` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x100000a8, 4)` | Store value to memory address |
| 7 | `0x768d64` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x768d68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x768d68` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x768d68` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x768d6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x768d6d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x768d6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x768d72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x768d72` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x768d72` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x768d77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x768d77` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x768d77` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x768d7d` | **FLOAT_MULT** | `(unique, 0x100000c4, 4)` | `(unique, 0x10000088, 4), (unique, 0x10000114, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x768d7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 22 | `0x768d7f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x768d7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x768d86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x768d86` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x768d86` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x768d8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x768d8b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x768d8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x768d90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x768d90` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x768d90` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x768d95` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x768d95` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x768d95` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x768d9b` | **FLOAT_SUB** | `(unique, 0x10000090, 4)` | `(stack, 0x1c, 4), (stack, 0x18, 4)` | Floating-point subtraction |
| | | | | | |
| 37 | `0x768d9e` | **FLOAT_DIV** | `(unique, 0x1000008c, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000090, 4)` | Floating-point division |
| | | | | | |
| 38 | `0x768da3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 39 | `0x768da3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x768da3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x768da8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x768da8` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x768da8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x768dae` | **FLOAT_ADD** | `(unique, 0x100000b4, 4)` | `(stack, 0x8, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x768db1` | **FLOAT_MULT** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000b4, 4), (unique, 0x10000084, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x768db3` | **FLOAT_NEG** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000ac, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 47 | `0x768db5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 48 | `0x768db5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x768db5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x768dbf` | **FLOAT_ADD** | `(unique, 0x10000054, 4)` | `(stack, 0x10, 4), (stack, 0x14, 4)` | Floating-point addition |
| | | | | | |
| 51 | `0x768dc2` | **FLOAT_MULT** | `(unique, 0x10000058, 4)` | `(unique, 0x10000054, 4), (unique, 0x10000088, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x768dc5` | **FLOAT_NEG** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000058, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 53 | `0x768dc7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 54 | `0x768dc7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x768dc7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x768dcd` | **FLOAT_MULT** | `(unique, 0x1000006c, 4)` | `(unique, 0x1000008c, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x768dd0` | **FLOAT_NEG** | `(unique, 0x10000070, 4)` | `(unique, 0x1000006c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 58 | `0x768dd2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 59 | `0x768dd2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x768dd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x768dd7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 62 | `0x768dd7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x768dd7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x768ddb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 65 | `0x768ddb` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **RETURN** | Return from current function |