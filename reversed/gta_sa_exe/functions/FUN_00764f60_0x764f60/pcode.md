# P-code Listing: `FUN_00764f60`

> **Function:** `FUN_00764f60` | **Entry:** `0x764f60` | **Total ops:** 93

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f2070` | `0x7f2070` | — | [method.md](../FUN_007f2070_0x7f2070/method.md) | No |
| `thunk_FUN_00766a87` | `0x766ab7` | — | [method.md](../thunk_FUN_00766a87_0x766ab7/method.md) | No |
| `FUN_007edb90` | `0x7edb90` | — | [method.md](../FUN_007edb90_0x7edb90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x764f6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc94c70, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x764f6e` | **CBRANCH** | `` | `(ram, 0x76501f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x764f74` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(ram, 0xc94c70, 4), (const, 0xc, 4)` | Integer addition |
| 3 | `0x764f74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x764f74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x764f77` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x10000018, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 6 | `0x764f7a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 7 | `0x764f7a` | **SUBPIECE** | `(unique, 0x10000018, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 8 | `0x764f7c` | **CBRANCH** | `` | `(ram, 0x76501f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x764f87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc94c74, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x764f89` | **CBRANCH** | `` | `(ram, 0x764fcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x764f91` | **CALL** | `` | `(ram, 0x7f2070, 8), (unique, 0x10000081, 4), (ram, 0xc94c...` | Direct function call |
| 12 | `0x764f91` | **INDIRECT** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x764f91` | **INDIRECT** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x764f91` | **INDIRECT** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x764f91` | **INDIRECT** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x764f91` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x764f91` | **INDIRECT** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x764f91` | **PTRSUB** | `(unique, 0x10000081, 4)` | `(const, 0x0, 4), (const, 0x8d73d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x764f9e` | **COPY** | `(ram, 0x8d73dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x764fa8` | **COPY** | `(ram, 0x8d73ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x764fb2` | **COPY** | `(ram, 0x8d73fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x764fbc` | **COPY** | `(ram, 0x8d740c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x764fc6` | **PTRSUB** | `(ram, 0xc94c74, 4)` | `(const, 0x0, 4), (const, 0x8d73d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x764fcb` | **MULTIEQUAL** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (ram, 0x8d73dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x764fcb` | **MULTIEQUAL** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (ram, 0x8d73ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x764fcb` | **MULTIEQUAL** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (ram, 0x8d73fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x764fcb` | **MULTIEQUAL** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (ram, 0x8d740c, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x764fcb` | **MULTIEQUAL** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (ram, 0xc94c70, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x764fcb` | **MULTIEQUAL** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (ram, 0xc94c74, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x764fcb` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x764fcf` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x764fd4` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f13cd3a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x764fdb` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f13cd3a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x764fe2` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3f13cd3a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x764fe9` | **CALL** | `` | `(ram, 0x766ab7, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| 36 | `0x764fe9` | **INDIRECT** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x764fe9` | **INDIRECT** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x764fe9` | **INDIRECT** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x764fe9` | **INDIRECT** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x764fe9` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x764fe9` | **INDIRECT** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x764fe9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x764fe9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x764fe9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x764ff1` | **FLOAT_MULT** | `(unique, 0x1000003a, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | Floating-point multiplication |
| | | | | | |
| 46 | `0x764ff7` | **FLOAT_MULT** | `(unique, 0x10000062, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 47 | `0x764ffa` | **FLOAT_ADD** | `(unique, 0x10000042, 4)` | `(unique, 0x10000062, 4), (unique, 0x1000003a, 4)` | Floating-point addition |
| | | | | | |
| 48 | `0x764fff` | **FLOAT_MULT** | `(unique, 0x10000056, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | Floating-point multiplication |
| | | | | | |
| 49 | `0x765002` | **FLOAT_ADD** | `(unique, 0x1000004e, 4)` | `(unique, 0x10000056, 4), (unique, 0x10000042, 4)` | Floating-point addition |
| | | | | | |
| 50 | `0x76500b` | **CALL** | `(unique, 0x10000091, 10)` | `(ram, 0x7edb90, 8), (unique, 0x1000004e, 4)` | Direct function call |
| 51 | `0x76500b` | **INDIRECT** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x76500b` | **INDIRECT** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x76500b` | **INDIRECT** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x76500b` | **INDIRECT** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x76500b` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x76500b` | **INDIRECT** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x76500b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x76500b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x76500b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x76500b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000004e, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x76500b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000091, 10)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x765016` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 63 | `0x765016` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x765019` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 65 | `0x765019` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 66 | `0x765019` | **INDIRECT** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x765019` | **INDIRECT** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x765019` | **INDIRECT** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x765019` | **INDIRECT** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x765019` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x765019` | **INDIRECT** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x76501e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 73 | `0x76501e` | **COPY** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4)` | Direct copy/assignment of a value |
| 74 | `0x76501e` | **COPY** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4)` | Direct copy/assignment of a value |
| 75 | `0x76501e` | **COPY** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4)` | Direct copy/assignment of a value |
| 76 | `0x76501e` | **COPY** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4)` | Direct copy/assignment of a value |
| 77 | `0x76501e` | **COPY** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4)` | Direct copy/assignment of a value |
| 78 | `0x76501e` | **COPY** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x765025` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0x4, 4)` | Store value to memory address |
| 80 | `0x765025` | **INDIRECT** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x765025` | **INDIRECT** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x765025` | **INDIRECT** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x765025` | **INDIRECT** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x765025` | **INDIRECT** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x765025` | **INDIRECT** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x76502a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 87 | `0x76502a` | **COPY** | `(ram, 0x8d73dc, 4)` | `(ram, 0x8d73dc, 4)` | Direct copy/assignment of a value |
| 88 | `0x76502a` | **COPY** | `(ram, 0x8d73ec, 4)` | `(ram, 0x8d73ec, 4)` | Direct copy/assignment of a value |
| 89 | `0x76502a` | **COPY** | `(ram, 0x8d73fc, 4)` | `(ram, 0x8d73fc, 4)` | Direct copy/assignment of a value |
| 90 | `0x76502a` | **COPY** | `(ram, 0x8d740c, 4)` | `(ram, 0x8d740c, 4)` | Direct copy/assignment of a value |
| 91 | `0x76502a` | **COPY** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4)` | Direct copy/assignment of a value |
| 92 | `0x76502a` | **COPY** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |