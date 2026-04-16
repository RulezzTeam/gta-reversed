# P-code Listing: `FUN_006f72f0`

> **Function:** `FUN_006f72f0` | **Entry:** `0x6f72f0` | **Total ops:** 90

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006f5f00` | `0x6f5f00` | — | [method.md](../FUN_006f5f00_0x6f5f00/method.md) | No |
| `FUN_00572300` | `0x572300` | — | [method.md](../FUN_00572300_0x572300/method.md) | No |
| `FUN_00558e40` | `0x558e40` | — | [method.md](../FUN_00558e40_0x558e40/method.md) | No |
| `FUN_0040eb70` | `0x40eb70` | — | [method.md](../FUN_0040eb70_0x40eb70/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004414c0` | `0x4414c0` | — | [method.md](../FUN_004414c0_0x4414c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f72f8` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000c9, 4), (const, 0x5d0, 4)` | Integer addition |
| 1 | `0x6f72f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x6f72f8` | **CAST** | `(unique, 0x100000c9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x6f72f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6f72fe` | **INT_NOTEQUAL** | `(unique, 0x100000bc, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x6f7300` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000bd, 4), (const, 0x5d0, 4)` | Integer addition |
| 6 | `0x6f7300` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6f7307` | **CBRANCH** | `` | `(ram, 0x6f7322, 1), (unique, 0x100000bc, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6f7307` | **MULTIEQUAL** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000c5, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x6f7307` | **MULTIEQUAL** | `(unique, 0x17200, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x6f7307` | **COPY** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000d1, 4)` | Direct copy/assignment of a value |
| 11 | `0x6f7307` | **CAST** | `(unique, 0x100000d1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6f7310` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x6f7312` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x17200, 4), (const, 0x5d0, 4)` | Integer addition |
| 14 | `0x6f7312` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x6f7312` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6f7322` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(unique, 0x100000bd, 4), (const, 0x5a8, 4)` | Integer addition |
| 17 | `0x6f7322` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x6f7322` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6f7330` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x6f7330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x6f7330` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x6f7334` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x6f733b` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000bd, 4), (const, 0x5b8, 4)` | Integer addition |
| 24 | `0x6f733b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x6f733b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x6f7341` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 27 | `0x6f7344` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x6f734a` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 29 | `0x6f7351` | **CALL** | `` | `(ram, 0x6f5f00, 8), (register, 0x4, 1), (stack, 0x4, 4), ...` | Direct function call |
| 30 | `0x6f7351` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6f7351` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6f7351` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6f7351` | **COPY** | `(unique, 0x100000c1, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x6f735d` | **PTRSUB** | `(unique, 0x1000009c, 4)` | `(const, 0x0, 4), (const, 0x8d48f8, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x6f735d` | **INT_MULT** | `(unique, 0x100000ac, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3, 4)` | Integer multiplication |
| 36 | `0x6f735d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000009c, 4), (unique, 0x100000ac, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x6f7365` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x572300, 8), (unique, 0x6f00, 4)` | Direct function call |
| 38 | `0x6f7365` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6f7365` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6f7365` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x6f736e` | **INT2FLOAT** | `(unique, 0x1000004f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 42 | `0x6f737b` | **CALL** | `(unique, 0x100000e5, 10)` | `(ram, 0x558e40, 8), (const, 0xb5, 4)` | Direct function call |
| 43 | `0x6f737b` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x6f737b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6f737b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000004f, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6f737b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000e5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x6f7380` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 48 | `0x6f7380` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 49 | `0x6f7389` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(stack, 0xfffffffffffffffc, 4)` | P-code operation |
| 50 | `0x6f7389` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 51 | `0x6f7392` | **CBRANCH** | `` | `(ram, 0x6f7330, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x6f7394` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x100000bd, 4), (const, 0x5b8, 4)` | Integer addition |
| 53 | `0x6f7394` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x6f7394` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x6f739e` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 56 | `0x6f739e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x6f73a4` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0x100000bd, 4), (const, 0x5a8, 4)` | Integer addition |
| 58 | `0x6f73a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 59 | `0x6f73a4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x6f73aa` | **CBRANCH** | `` | `(ram, 0x6f73be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x6f73ac` | **FLOAT_SUB** | `(unique, 0x10000067, 4)` | `(stack, 0x4, 4), (const, 0x41a00000, 4)` | Floating-point subtraction |
| | | | | | |
| 62 | `0x6f73b2` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x100000bd, 4), (const, 0x5a4, 4)` | Integer addition |
| 63 | `0x6f73b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3dccccc...` | Store value to memory address |
| 64 | `0x6f73b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x6f73bc` | **BRANCH** | `` | `(ram, 0x6f73ce, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x6f73be` | **FLOAT_ADD** | `(unique, 0x10000063, 4)` | `(stack, 0x4, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| | | | | | |
| 67 | `0x6f73c4` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(unique, 0x100000bd, 4), (const, 0x5a4, 4)` | Integer addition |
| 68 | `0x6f73c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xbdccccc...` | Store value to memory address |
| 69 | `0x6f73c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x6f73ce` | **MULTIEQUAL** | `(unique, 0x1000006b, 4)` | `(unique, 0x10000067, 4), (unique, 0x10000063, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x6f73d1` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x100000bd, 4), (const, 0x5a8, 4)` | Integer addition |
| 72 | `0x6f73d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 73 | `0x6f73d1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6f73d7` | **PTRSUB** | `(unique, 0x100000a0, 4)` | `(const, 0x0, 4), (const, 0x8d48f8, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x6f73d7` | **INT_MULT** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000c1, 4), (const, 0x3, 4)` | Integer multiplication |
| 76 | `0x6f73d7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a0, 4), (unique, 0x100000b4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x6f73df` | **CALL** | `` | `(ram, 0x40eb70, 8), (unique, 0x6f00, 4)` | Direct function call |
| 78 | `0x6f73df` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x6f73df` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x6f73e6` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x0, 4)` | Direct function call |
| 81 | `0x6f73e6` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x6f73e6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x6f7423` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 84 | `0x6f7423` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x6f7423` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x6f7429` | **CALL** | `` | `(ram, 0x4414c0, 8), (register, 0x0, 4)` | Direct function call |
| 87 | `0x6f7429` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x6f7429` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x6f7436` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |