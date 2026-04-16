# P-code Listing: `FUN_006509b0`

> **Function:** `FUN_006509b0` | **Entry:** `0x6509b0` | **Total ops:** 67

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6509b0` | **COPY** | `(unique, 0x100000dc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6509b8` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 2 | `0x6509b8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x6509b8` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x6509b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x6509bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 6 | `0x6509bc` | **PTRSUB** | `(unique, 0x100000c0, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x6509bc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c0, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x6509c3` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 9 | `0x6509c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x6509c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6509c6` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 12 | `0x6509c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x6509c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x6509c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x6509cb` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 16 | `0x6509cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x6509cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x6509ce` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 19 | `0x6509ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x6509ce` | **FLOAT_SUB** | `(unique, 0x10000011, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 21 | `0x6509ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6509d1` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 23 | `0x6509d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6509d4` | **CBRANCH** | `` | `(ram, 0x6509d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x6509d6` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 26 | `0x6509d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x6509d9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x6509d9` | **FLOAT_MULT** | `(unique, 0x10000015, 4)` | `(unique, 0x10000011, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x6509df` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 30 | `0x6509df` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x6509e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x6509e8` | **FLOAT_ADD** | `(unique, 0x10000019, 4)` | `(unique, 0x10000015, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| | | | | | |
| 33 | `0x6509ee` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 34 | `0x6509ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x6509ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x6509f5` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 37 | `0x6509f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x6509f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x6509fc` | **FLOAT_MULT** | `(unique, 0x10000021, 4)` | `(unique, 0x17200, 4), (unique, 0x10000019, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x650a06` | **FLOAT_MULT** | `(unique, 0x10000029, 4)` | `(unique, 0x17200, 4), (unique, 0x10000019, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x650a0c` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x650a20` | **FLOAT_MULT** | `(unique, 0x10000035, 4)` | `(unique, 0x17200, 4), (unique, 0x10000019, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x650a2e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x650a32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 45 | `0x650a32` | **FLOAT_ADD** | `(unique, 0x10000051, 4)` | `(unique, 0x10000021, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 46 | `0x650a35` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x650a3f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x650a4a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x650a4a` | **FLOAT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000029, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 50 | `0x650a4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x650a55` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x650a55` | **FLOAT_ADD** | `(unique, 0x100000a9, 4)` | `(unique, 0x10000035, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 53 | `0x650a55` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x650a5c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56ba00, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 55 | `0x650a5c` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x650a5c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000051, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x650a5c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000009d, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x650a5c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x100000a9, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x650a64` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x650a66` | **CBRANCH** | `` | `(ram, 0x650a75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x650a68` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x100000dc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x650a6c` | **CBRANCH** | `` | `(ram, 0x650a75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x650a6e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x650a74` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 65 | `0x650a75` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x650a7b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |