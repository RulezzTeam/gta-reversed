# P-code Listing: `FUN_00768c98`

> **Function:** `FUN_00768c98` | **Entry:** `0x768c98` | **Total ops:** 65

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
| 0 | `0x768c98` | **COPY** | `(unique, 0x10000110, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x768ca8` | **FLOAT_SUB** | `(unique, 0x100000c8, 4)` | `(stack, 0xc, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 2 | `0x768cab` | **FLOAT_DIV** | `(unique, 0x10000080, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000c8, 4)` | Floating-point division |
| | | | | | |
| 3 | `0x768cb0` | **FLOAT_SUB** | `(unique, 0x10000098, 4)` | `(stack, 0x14, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 4 | `0x768cb3` | **FLOAT_DIV** | `(unique, 0x10000084, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000098, 4)` | Floating-point division |
| | | | | | |
| 5 | `0x768cc0` | **FLOAT_MULT** | `(unique, 0x100000a4, 4)` | `(unique, 0x10000080, 4), (ram, 0x858ca0, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x768cc2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x100000a4, 4)` | Store value to memory address |
| 7 | `0x768cc2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x768cc6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x768cc6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x768cc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x768ccb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x768ccb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x768ccb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x768cd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x768cd0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x768cd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x768cd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x768cd5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x768cd5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x768cdb` | **FLOAT_MULT** | `(unique, 0x100000c0, 4)` | `(unique, 0x10000084, 4), (unique, 0x10000110, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x768cdd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 22 | `0x768cdd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x768cdd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x768ce4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x768ce4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x768ce4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x768ce9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x768ce9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x768ce9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x768cee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x768cee` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x768cee` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x768cf3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x768cf3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x768cf3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x768cf9` | **FLOAT_SUB** | `(unique, 0x1000008c, 4)` | `(stack, 0x18, 4), (stack, 0x1c, 4)` | Floating-point subtraction |
| | | | | | |
| 37 | `0x768cfc` | **FLOAT_DIV** | `(unique, 0x10000088, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000008c, 4)` | Floating-point division |
| | | | | | |
| 38 | `0x768d01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 39 | `0x768d01` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x768d01` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x768d06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x768d06` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x768d06` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x768d0c` | **FLOAT_ADD** | `(unique, 0x100000b0, 4)` | `(stack, 0x8, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x768d0f` | **FLOAT_MULT** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000b0, 4), (unique, 0x10000080, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x768d11` | **FLOAT_NEG** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000a8, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 47 | `0x768d13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 48 | `0x768d13` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x768d13` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x768d1d` | **FLOAT_ADD** | `(unique, 0x10000054, 4)` | `(stack, 0x10, 4), (stack, 0x14, 4)` | Floating-point addition |
| | | | | | |
| 51 | `0x768d20` | **FLOAT_MULT** | `(unique, 0x10000058, 4)` | `(unique, 0x10000054, 4), (unique, 0x10000084, 4)` | Floating-point multiplication |
| | | | | | |
| 52 | `0x768d23` | **FLOAT_NEG** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000058, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 53 | `0x768d25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 54 | `0x768d25` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x768d25` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x768d2b` | **FLOAT_MULT** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000088, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x768d2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 58 | `0x768d2e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x768d2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x768d33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 61 | `0x768d33` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x768d33` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x768d37` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 64 | `0x768d37` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |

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