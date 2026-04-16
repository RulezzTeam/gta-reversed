# P-code Listing: `FUN_0061a1d0`

> **Function:** `FUN_0061a1d0` | **Entry:** `0x61a1d0` | **Total ops:** 79

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00681720` | `0x681720` | — | [method.md](../FUN_00681720_0x681720/method.md) | No |
| `FUN_006985e0` | `0x6985e0` | — | [method.md](../FUN_006985e0_0x6985e0/method.md) | No |
| `FUN_00698610` | `0x698610` | — | [method.md](../FUN_00698610_0x698610/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char[4] | char[4 | — |
| char | char | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61a1d0` | **COPY** | `(unique, 0x100000da, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x61a1df` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x61a1e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 3 | `0x61a1e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 4 | `0x61a1e1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x61a1e1` | **INT_MULT** | `(unique, 0x10000080, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 6 | `0x61a1e1` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x10000080, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x61a1e4` | **CBRANCH** | `` | `(ram, 0x61a1ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x61a1e6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 9 | `0x61a1ea` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 10 | `0x61a1ea` | **CBRANCH** | `` | `(ram, 0x61a1e1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x61a1ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x61a1ee` | **INT_MULT** | `(unique, 0x10000088, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 13 | `0x61a1ee` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x10000088, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x61a1f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000de, 4), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x61a1f1` | **INT_MULT** | `(unique, 0x10000094, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 16 | `0x61a1f1` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(unique, 0x10000094, 4), (const, 0x1, 4)` | Integer addition |
| 17 | `0x61a1f1` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x10000098, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x61a1f1` | **CAST** | `(unique, 0x100000de, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x61a1fe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681720, 8)` | Direct function call |
| 20 | `0x61a1fe` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x61a205` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x61a207` | **CBRANCH** | `` | `(ram, 0x61a294, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x61a20d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x61a212` | **PTRSUB** | `(unique, 0x100000c0, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x61a212` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x100000c0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x61a218` | **COPY** | `(stack, 0xfffffffffffffffd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x61a21c` | **INT_AND** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x61a220` | **CALL** | `` | `(ram, 0x6985e0, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 29 | `0x61a220` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x61a220` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x61a225` | **SUBPIECE** | `(stack, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 32 | `0x61a22c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x61a22e` | **CBRANCH** | `` | `(ram, 0x61a253, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x61a230` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x61a235` | **PTRSUB** | `(unique, 0x100000c8, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x61a235` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x100000c8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x61a23b` | **COPY** | `(stack, 0xfffffffffffffffe, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x61a23f` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x61a243` | **CALL** | `` | `(ram, 0x698610, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 40 | `0x61a243` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x61a243` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x61a243` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x61a243` | **INDIRECT** | `(stack, 0xfffffffffffffffe, 1)` | `(stack, 0xfffffffffffffffe, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x61a24f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x61a251` | **CBRANCH** | `` | `(ram, 0x61a267, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x61a253` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 47 | `0x61a253` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x61a255` | **CBRANCH** | `` | `(ram, 0x61a294, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x61a258` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e6, 4), (const, 0x3, 1)` | Store value to memory address |
| 50 | `0x61a258` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x61a258` | **CAST** | `(unique, 0x100000e6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x61a25c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x100000d...` | Store value to memory address |
| | | | | | |
| 53 | `0x61a264` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 54 | `0x61a267` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x61a26c` | **PTRSUB** | `(unique, 0x100000d0, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x61a26c` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x100000d0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x61a272` | **COPY** | `(stack, 0xffffffffffffffff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x61a276` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x61a27a` | **CALL** | `` | `(ram, 0x6985e0, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 60 | `0x61a27a` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x61a27a` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x61a27a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x61a27a` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(stack, 0xfffffffffffffffd, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x61a27a` | **INDIRECT** | `(stack, 0xfffffffffffffffe, 1)` | `(stack, 0xfffffffffffffffe, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x61a27a` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x61a286` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x61a288` | **CBRANCH** | `` | `(ram, 0x61a294, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x61a28a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 69 | `0x61a28a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x61a28c` | **CBRANCH** | `` | `(ram, 0x61a294, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x61a28e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e2, 4), (const, 0x7, 1)` | Store value to memory address |
| 72 | `0x61a28e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x61a28e` | **CAST** | `(unique, 0x100000e2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x61a292` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x100000d...` | Store value to memory address |
| | | | | | |
| 75 | `0x61a29b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 76 | `0x61a29b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 77 | `0x61a29b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 78 | `0x61a29b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |