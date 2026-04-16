# P-code Listing: `FUN_006e723a`

> **Function:** `FUN_006e723a` | **Entry:** `0x6e723a` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| uint | uint | — |
| float * | float | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e726f` | **INT2FLOAT** | `(unique, 0x10000013, 4)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 1 | `0x6e72a3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 2 | `0x6e72a3` | **INDIRECT** | `(register, 0x1110, 10)` | `(const, 0x0, 10), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x6e72a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x6e72a3` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6e72a3` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x10000013, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x6e72ac` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0x6e72b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 8 | `0x6e72b1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000005b, 4)` | P-code operation |
| 9 | `0x6e72b1` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0xbb3e00, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e72b1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000043, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6e72b1` | **CAST** | `(unique, 0x1000005b, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6e72bd` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40000000, 4)` | P-code operation |
| 13 | `0x6e72bd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x6e72c3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x6e72c5` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x10, 4)` | P-code operation |
| 16 | `0x6e72c5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x6e72c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 18 | `0x6e72c9` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 19 | `0x6e72c9` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 20 | `0x6e72cb` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 21 | `0x6e72cf` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 22 | `0x6e72cf` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 23 | `0x6e72cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6e72cf` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x6e7316` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 26 | `0x6e7316` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6e7316` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6e7316` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6e7316` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x6e731b` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 31 | `0x6e7320` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 32 | `0x6e7320` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x1000005f, 4)` | P-code operation |
| 33 | `0x6e7320` | **PTRSUB** | `(unique, 0x10000047, 4)` | `(const, 0x0, 4), (const, 0xbb3e00, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x6e7320` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000047, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6e7320` | **CAST** | `(unique, 0x1000005f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x6e732c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 37 | `0x6e732c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x6e7332` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x6e7334` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x14, 4)` | P-code operation |
| 40 | `0x6e7334` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x6e7338` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 42 | `0x6e7338` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 43 | `0x6e733c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 44 | `0x6e733c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 45 | `0x6e733c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6e733c` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x6e7379` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 48 | `0x6e7379` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x6e7379` | **INDIRECT** | `(register, 0x1110, 10)` | `(const, 0x0, 10), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x6e7379` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x6e7379` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x6e7379` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x6e737e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 54 | `0x6e7383` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 55 | `0x6e7383` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000063, 4)` | P-code operation |
| 56 | `0x6e7383` | **PTRSUB** | `(unique, 0x1000004b, 4)` | `(const, 0x0, 4), (const, 0xbb3e00, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x6e7383` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004b, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6e7383` | **CAST** | `(unique, 0x10000063, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x6e738a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 60 | `0x6e738a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 61 | `0x6e7390` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x6e7392` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x14, 4)` | P-code operation |
| 63 | `0x6e7392` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x6e7396` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 65 | `0x6e7398` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 66 | `0x6e7398` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 67 | `0x6e7398` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6e7398` | **INDIRECT** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x6e739f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 70 | `0x6e739f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 71 | `0x6e739f` | **COPY** | `(ram, 0xc228a4, 4)` | `(ram, 0xc228a4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **LOAD** | Load value from memory address |
| **FLOAT2FLOAT** | P-code operation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |