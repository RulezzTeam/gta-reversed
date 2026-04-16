# P-code Listing: `FUN_006e5280`

> **Function:** `FUN_006e5280` | **Entry:** `0x6e5280` | **Total ops:** 23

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
| 0 | `0x6e528a` | **FLOAT_SUB** | `(unique, 0x10000004, 4)` | `(const, 0x3f800000, 4), (stack, 0x28, 4)` | Floating-point subtraction |
| | | | | | |
| 1 | `0x6e5294` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000098, 4), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x6e5294` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x6e5294` | **CAST** | `(unique, 0x10000098, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6e5297` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(unique, 0x1000009c, 4), (const, 0xd, 4)` | Integer addition |
| 5 | `0x6e5297` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x6e5297` | **CAST** | `(unique, 0x1000009c, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 7 | `0x6e5297` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6e529a` | **FLOAT_MULT** | `(unique, 0x1000000c, 4)` | `(stack, 0x8, 4), (unique, 0x10000004, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x6e52a0` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(stack, 0x18, 4), (stack, 0x28, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x6e52a4` | **FLOAT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x10000078, 4), (unique, 0x1000000c, 4)` | Floating-point addition |
| | | | | | |
| 11 | `0x6e52a6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000070, 4)` | Store value to memory address |
| | | | | | |
| 12 | `0x6e52ac` | **FLOAT_MULT** | `(unique, 0x10000020, 4)` | `(stack, 0xc, 4), (unique, 0x10000004, 4)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x6e52b2` | **FLOAT_MULT** | `(unique, 0x1000005c, 4)` | `(stack, 0x1c, 4), (stack, 0x28, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x6e52b6` | **FLOAT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x1000005c, 4), (unique, 0x10000020, 4)` | Floating-point addition |
| | | | | | |
| 15 | `0x6e52b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 16 | `0x6e52b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x6e52bb` | **FLOAT_MULT** | `(unique, 0x10000030, 4)` | `(unique, 0x10000004, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x6e52c3` | **FLOAT_MULT** | `(unique, 0x10000040, 4)` | `(stack, 0x20, 4), (stack, 0x28, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x6e52c7` | **FLOAT_ADD** | `(unique, 0x10000038, 4)` | `(unique, 0x10000040, 4), (unique, 0x10000030, 4)` | Floating-point addition |
| | | | | | |
| 20 | `0x6e52c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 21 | `0x6e52c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x6e52cc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |