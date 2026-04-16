# P-code Listing: `FUN_0072df70`

> **Function:** `FUN_0072df70` | **Entry:** `0x72df70` | **Total ops:** 80

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072db50` | `0x72db50` | — | [method.md](../FUN_0072db50_0x72db50/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined2 | undefined2 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72df75` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 1 | `0x72df75` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x20, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x72df7c` | **CBRANCH** | `` | `(ram, 0x72df83, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x72df7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000035, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x72df7e` | **INT_AND** | `(unique, 0x10000035, 4)` | `(stack, 0x20, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x72df81` | **CBRANCH** | `` | `(ram, 0x72dfb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x72dfa3` | **CALL** | `` | `(ram, 0x72db50, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 7 | `0x72dfa3` | **INDIRECT** | `(ram, 0xc87ac8, 4)` | `(ram, 0xc87ac8, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x72dfab` | **INT_AND** | `(register, 0xc, 4)` | `(stack, 0x20, 4), (const, 0xf77f, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x72dfb1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 10 | `0x72dfb1` | **SUBPIECE** | `(register, 0xc, 2)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x72dfb1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x20, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x72dfb1` | **MULTIEQUAL** | `(ram, 0xc87ac8, 4)` | `(ram, 0xc87ac8, 4), (ram, 0xc87ac8, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x72dfb1` | **COPY** | `(unique, 0x100000b7, 4)` | `(ram, 0xc87ac8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x72dfb4` | **CBRANCH** | `` | `(ram, 0x72e06d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x72dfd0` | **INT_MULT** | `(register, 0x18, 4)` | `(ram, 0xc87ac8, 4), (const, 0x12, 4)` | Integer multiplication |
| | | | | | |
| 16 | `0x72dfd2` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 17 | `0x72dfd2` | **INDIRECT** | `(ram, 0xc87ac8, 4)` | `(ram, 0xc87ac8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x72dfd7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008b, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 19 | `0x72dfd7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000bb, 4), (register, 0x...` | Store value to memory address |
| 20 | `0x72dfd7` | **INDIRECT** | `(ram, 0xc87ac8, 4)` | `(ram, 0xc87ac8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x72dfd7` | **PTRSUB** | `(unique, 0x1000008b, 4)` | `(const, 0x0, 4), (const, 0xc81f50, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x72dfd7` | **CAST** | `(unique, 0x100000bb, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x72dfe9` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 24 | `0x72dfe9` | **INDIRECT** | `(ram, 0xc87ac8, 4)` | `(ram, 0xc87ac8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x72dff4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008f, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 26 | `0x72dff4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000bf, 4), (register, 0x...` | Store value to memory address |
| 27 | `0x72dff4` | **INDIRECT** | `(ram, 0xc87ac8, 4)` | `(ram, 0xc87ac8, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x72dff4` | **PTRSUB** | `(unique, 0x1000008f, 4)` | `(const, 0x0, 4), (const, 0xc81f52, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x72dff4` | **CAST** | `(unique, 0x100000bf, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x72dffb` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 31 | `0x72dffb` | **INDIRECT** | `(ram, 0xc87ac8, 4)` | `(ram, 0xc87ac8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x72e006` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000093, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 33 | `0x72e006` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c3, 4), (register, 0x...` | Store value to memory address |
| 34 | `0x72e006` | **INDIRECT** | `(ram, 0xc87ac8, 4)` | `(ram, 0xc87ac8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x72e006` | **PTRSUB** | `(unique, 0x10000093, 4)` | `(const, 0x0, 4), (const, 0xc81f54, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x72e006` | **CAST** | `(unique, 0x100000c3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x72e00d` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 38 | `0x72e00d` | **INDIRECT** | `(ram, 0xc87ac8, 4)` | `(ram, 0xc87ac8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x72e016` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000097, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 40 | `0x72e016` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c7, 4), (register, 0x...` | Store value to memory address |
| 41 | `0x72e016` | **INDIRECT** | `(ram, 0xc87ac8, 4)` | `(ram, 0xc87ac8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x72e016` | **PTRSUB** | `(unique, 0x10000097, 4)` | `(const, 0x0, 4), (const, 0xc81f56, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x72e016` | **CAST** | `(unique, 0x100000c7, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x72e01d` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 45 | `0x72e01d` | **INDIRECT** | `(ram, 0xc87ac8, 4)` | `(ram, 0xc87ac8, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x72e028` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a3, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 47 | `0x72e028` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000cb, 4), (register, 0x...` | Store value to memory address |
| 48 | `0x72e028` | **INDIRECT** | `(ram, 0xc87ac8, 4)` | `(ram, 0xc87ac8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x72e028` | **PTRSUB** | `(unique, 0x100000a3, 4)` | `(const, 0x0, 4), (const, 0xc81f5c, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x72e028` | **CAST** | `(unique, 0x100000cb, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x72e02f` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 52 | `0x72e02f` | **INDIRECT** | `(ram, 0xc87ac8, 4)` | `(ram, 0xc87ac8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x72e03a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000009b, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 54 | `0x72e03a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000cf, 4), (register, 0x...` | Store value to memory address |
| 55 | `0x72e03a` | **INDIRECT** | `(ram, 0xc87ac8, 4)` | `(ram, 0xc87ac8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x72e03a` | **PTRSUB** | `(unique, 0x1000009b, 4)` | `(const, 0x0, 4), (const, 0xc81f58, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x72e03a` | **CAST** | `(unique, 0x100000cf, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x72e041` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 59 | `0x72e041` | **INDIRECT** | `(ram, 0xc87ac8, 4)` | `(ram, 0xc87ac8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x72e04a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000009f, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 61 | `0x72e04a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d3, 4), (register, 0x...` | Store value to memory address |
| 62 | `0x72e04a` | **INDIRECT** | `(ram, 0xc87ac8, 4)` | `(ram, 0xc87ac8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x72e04a` | **PTRSUB** | `(unique, 0x1000009f, 4)` | `(const, 0x0, 4), (const, 0xc81f5a, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x72e04a` | **CAST** | `(unique, 0x100000d3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x72e051` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 66 | `0x72e051` | **INDIRECT** | `(ram, 0xc87ac8, 4)` | `(ram, 0xc87ac8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x72e056` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x100000b7, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 68 | `0x72e057` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a7, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 69 | `0x72e057` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d7, 4), (register, 0x...` | Store value to memory address |
| 70 | `0x72e057` | **PTRSUB** | `(unique, 0x100000a7, 4)` | `(const, 0x0, 4), (const, 0xc81f5e, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x72e057` | **CAST** | `(unique, 0x100000d7, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x72e065` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 73 | `0x72e065` | **INDIRECT** | `(ram, 0xc87ac8, 4)` | `(register, 0x1c, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x72e065` | **PTRSUB** | `(unique, 0x100000ab, 4)` | `(const, 0x0, 4), (const, 0xc81f60, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x72e065` | **INT_MULT** | `(unique, 0x100000af, 4)` | `(unique, 0x100000b7, 4), (const, 0x9, 4)` | Integer multiplication |
| 76 | `0x72e065` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ab, 4), (unique, 0x100000af, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x72e06d` | **MULTIEQUAL** | `(ram, 0xc87ac8, 4)` | `(ram, 0xc87ac8, 4), (ram, 0xc87ac8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x72e06f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 79 | `0x72e06f` | **COPY** | `(ram, 0xc87ac8, 4)` | `(ram, 0xc87ac8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |