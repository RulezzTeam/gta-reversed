# P-code Listing: `FUN_0044a170`

> **Function:** `FUN_0044a170` | **Entry:** `0x44a170` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004489f0` | `0x4489f0` | — | [method.md](../FUN_004489f0_0x4489f0/method.md) | No |
| `FUN_00449900` | `0x449900` | — | [method.md](../FUN_00449900_0x449900/method.md) | No |
| `FUN_00449690` | `0x449690` | — | [method.md](../FUN_00449690_0x449690/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44a173` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x96c094, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x44a180` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2 | `0x44a180` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x44a182` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x44a184` | **CBRANCH** | `` | `(ram, 0x44a1c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x44a186` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x11, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x44a188` | **CBRANCH** | `` | `(ram, 0x44a1c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x44a18a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x12, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x44a18c` | **CBRANCH** | `` | `(ram, 0x44a1c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x44a18e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x18, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x44a190` | **CBRANCH** | `` | `(ram, 0x44a1c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x44a192` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x19, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x44a194` | **CBRANCH** | `` | `(ram, 0x44a1c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x44a196` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x44a198` | **CBRANCH** | `` | `(ram, 0x44a1c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x44a19a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x44a19c` | **CBRANCH** | `` | `(ram, 0x44a1c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x44a19e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x44a1a0` | **CBRANCH** | `` | `(ram, 0x44a1c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x44a1a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x44a1a4` | **CBRANCH** | `` | `(ram, 0x44a1c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x44a1a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x44a1a8` | **CBRANCH** | `` | `(ram, 0x44a1c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x44a1aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x44a1ac` | **CBRANCH** | `` | `(ram, 0x44a1c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x44a1ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x44a1b0` | **CBRANCH** | `` | `(ram, 0x44a1c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x44a1b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x27, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x44a1b4` | **CBRANCH** | `` | `(ram, 0x44a1c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x44a1b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x44a1b8` | **CBRANCH** | `` | `(ram, 0x44a1c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x44a1ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x29, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x44a1bc` | **CBRANCH** | `` | `(ram, 0x44a1c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x44a1be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2a, 1)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x44a1c0` | **CBRANCH** | `` | `(ram, 0x44a1c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x44a1c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2d, 1)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x44a1c4` | **CBRANCH** | `` | `(ram, 0x44a1f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x44a1c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 38 | `0x44a1c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x44a1c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x44a1c9` | **CBRANCH** | `` | `(ram, 0x44a1f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x44a1ce` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x44a1d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x44a1d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 44 | `0x44a1d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4489f0, 8), (unique, 0x17000, 1), (const, 0x4, 4)` | Direct function call |
| 45 | `0x44a1d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x44a1dc` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 47 | `0x44a1e2` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000004b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x44a1e2` | **PTRSUB** | `(unique, 0x1000004b, 4)` | `(const, 0x0, 4), (const, 0x96abd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x44a1ea` | **CALL** | `` | `(ram, 0x449900, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| | | | | | |
| 50 | `0x44a1f1` | **CALL** | `` | `(ram, 0x449690, 8)` | Direct function call |
| | | | | | |
| 51 | `0x44a1f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004f, 4), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x44a1f6` | **PTRADD** | `(unique, 0x1000004f, 4)` | `(register, 0x1c, 4), (const, 0xffffffffffffffec, 4), (con...` | Pointer arithmetic with element-size scaling |
| 53 | `0x44a1f6` | **PTRADD** | `(unique, 0x10000053, 4)` | `(register, 0x1c, 4), (const, 0xffffffffffffffed, 4), (con...` | Pointer arithmetic with element-size scaling |
| 54 | `0x44a1f6` | **PTRADD** | `(unique, 0x10000057, 4)` | `(register, 0x1c, 4), (const, 0xffffffffffffffee, 4), (con...` | Pointer arithmetic with element-size scaling |
| 55 | `0x44a1f6` | **PTRADD** | `(unique, 0x1000005b, 4)` | `(register, 0x1c, 4), (const, 0xffffffffffffffef, 4), (con...` | Pointer arithmetic with element-size scaling |
| 56 | `0x44a1f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000053, 4), (const, 0x0, 1)` | Store value to memory address |
| 57 | `0x44a1f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000057, 4), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x44a1f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000005b, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 59 | `0x44a1f9` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xd8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x44a205` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000005f, 4), (const, 0x96eac4, 4)` | Signed integer less-than (<) |
| 61 | `0x44a205` | **CBRANCH** | `` | `(ram, 0x44a180, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 62 | `0x44a205` | **CAST** | `(unique, 0x1000005f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x44a20e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_MULT** | Integer multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |