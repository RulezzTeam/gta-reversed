# P-code Listing: `FUN_00768b11`

> **Function:** `FUN_00768b11` | **Entry:** `0x768b11` | **Total ops:** 68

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
| 0 | `0x768b11` | **COPY** | `(unique, 0x10000134, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x768b1a` | **FLOAT_SUB** | `(unique, 0x10000090, 4)` | `(stack, 0xc, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 2 | `0x768b1d` | **FLOAT_DIV** | `(unique, 0x10000094, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000090, 4)` | Floating-point division |
| | | | | | |
| 3 | `0x768b26` | **FLOAT_SUB** | `(unique, 0x100000dc, 4)` | `(stack, 0x14, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 4 | `0x768b29` | **FLOAT_DIV** | `(unique, 0x100000c4, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000dc, 4)` | Floating-point division |
| | | | | | |
| 5 | `0x768b37` | **FLOAT_MULT** | `(unique, 0x10000098, 4)` | `(unique, 0x10000094, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x768b3a` | **FLOAT_MULT** | `(unique, 0x100000b0, 4)` | `(unique, 0x10000098, 4), (ram, 0x858ca0, 4)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x768b3c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x100000b0, 4)` | Store value to memory address |
| 8 | `0x768b3c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x768b40` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x768b40` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x768b40` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x768b45` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x768b45` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x768b45` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x768b4a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x768b4a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x768b4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x768b4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 19 | `0x768b4f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x768b4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x768b54` | **FLOAT_MULT** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000c4, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x768b57` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000bc, 4), (unique, 0x10000134, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x768b59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 24 | `0x768b59` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x768b59` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x768b60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x768b60` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x768b60` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x768b65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x768b65` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x768b65` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x768b6b` | **FLOAT_ADD** | `(unique, 0x100000a4, 4)` | `(stack, 0x8, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x768b6e` | **FLOAT_MULT** | `(unique, 0x1000009c, 4)` | `(unique, 0x100000a4, 4), (unique, 0x10000094, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x768b70` | **FLOAT_NEG** | `(unique, 0x100000a0, 4)` | `(unique, 0x1000009c, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 35 | `0x768b72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 36 | `0x768b72` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x768b72` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x768b78` | **FLOAT_ADD** | `(unique, 0x100000d0, 4)` | `(stack, 0x10, 4), (stack, 0x14, 4)` | Floating-point addition |
| | | | | | |
| 39 | `0x768b7b` | **FLOAT_MULT** | `(unique, 0x100000c8, 4)` | `(unique, 0x100000d0, 4), (unique, 0x100000c4, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x768b7d` | **FLOAT_NEG** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000c8, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 41 | `0x768b7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 42 | `0x768b7f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x768b7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x768b89` | **FLOAT_SUB** | `(unique, 0x10000038, 4)` | `(stack, 0x1c, 4), (stack, 0x18, 4)` | Floating-point subtraction |
| | | | | | |
| 45 | `0x768b8c` | **FLOAT_DIV** | `(unique, 0x1000003c, 4)` | `(stack, 0x1c, 4), (unique, 0x10000038, 4)` | Floating-point division |
| | | | | | |
| 46 | `0x768b8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 47 | `0x768b8f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x768b8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x768b94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 50 | `0x768b94` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x768b94` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x768b99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x768b99` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x768b99` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x768b9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x768b9e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x768b9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x768ba1` | **FLOAT_MULT** | `(unique, 0x10000058, 4)` | `(unique, 0x1000003c, 4), (stack, 0x18, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x768ba4` | **FLOAT_NEG** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000058, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 60 | `0x768ba6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 61 | `0x768ba6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x768ba6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x768bab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x768bab` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x768bab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x768baf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 67 | `0x768baf` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |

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