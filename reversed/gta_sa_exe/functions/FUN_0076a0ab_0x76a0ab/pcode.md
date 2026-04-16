# P-code Listing: `FUN_0076a0ab`

> **Function:** `FUN_0076a0ab` | **Entry:** `0x76a0ab` | **Total ops:** 74

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00766171` | `0x766171` | — | [method.md](../FUN_00766171_0x766171/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76a0ba` | **INT_NOTEQUAL** | `(unique, 0x10000123, 1)` | `(unique, 0x10000128, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x76a0be` | **CBRANCH** | `` | `(ram, 0x76a13a, 1), (unique, 0x10000123, 1)` | Conditional branch based on boolean condition |
| 2 | `0x76a0be` | **MULTIEQUAL** | `(unique, 0x10000124, 4)` | `(unique, 0x1000013c, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x76a0be` | **MULTIEQUAL** | `(unique, 0x10000128, 4)` | `(stack, 0x18, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x76a0be` | **MULTIEQUAL** | `(unique, 0x1000012c, 4)` | `(stack, 0x14, 4), (unique, 0x10000140, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x76a0be` | **MULTIEQUAL** | `(unique, 0x10000130, 4)` | `(stack, 0xc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x76a0be` | **COPY** | `(unique, 0x1000013c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x76a0c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x76a0c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x76a0ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x76a0ca` | **FLOAT_MULT** | `(unique, 0x1000001d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 11 | `0x76a0ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x76a0ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000130, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x76a0d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000012c, 4)` | Load value from memory address |
| 14 | `0x76a0d0` | **FLOAT_MULT** | `(unique, 0x10000035, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x76a0d2` | **FLOAT_ADD** | `(unique, 0x10000025, 4)` | `(unique, 0x10000035, 4), (unique, 0x1000001d, 4)` | Floating-point addition |
| | | | | | |
| 16 | `0x76a0d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x76a0d4` | **FLOAT_ADD** | `(unique, 0x1000002d, 4)` | `(unique, 0x10000025, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 18 | `0x76a0d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x76a0dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x76a0dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x76a0e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000130, 4)` | Load value from memory address |
| 22 | `0x76a0e0` | **FLOAT_MULT** | `(unique, 0x10000051, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x76a0e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x76a0e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x76a0e5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x76a0e5` | **FLOAT_MULT** | `(unique, 0x10000069, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 27 | `0x76a0e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x76a0e8` | **FLOAT_ADD** | `(unique, 0x10000059, 4)` | `(unique, 0x10000069, 4), (unique, 0x10000051, 4)` | Floating-point addition |
| | | | | | |
| 29 | `0x76a0ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x76a0ea` | **FLOAT_ADD** | `(unique, 0x10000061, 4)` | `(unique, 0x10000059, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 31 | `0x76a0ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x76a0f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x76a0f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x76a0f3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000130, 4)` | Load value from memory address |
| 35 | `0x76a0f3` | **FLOAT_MULT** | `(unique, 0x1000007d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x76a0f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x76a0f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x76a0f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x76a0f8` | **FLOAT_MULT** | `(unique, 0x10000095, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 40 | `0x76a0f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x76a0fb` | **FLOAT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x10000095, 4), (unique, 0x1000007d, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x76a0fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x76a0fd` | **FLOAT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000085, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 44 | `0x76a0fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x76a100` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000124, 4), (unique, 0x10...` | Store value to memory address |
| | | | | | |
| 46 | `0x76a105` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 47 | `0x76a105` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x76a117` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x766171, 8), (unique, 0x1000008d, 4), (const, 0x3f...` | Direct function call |
| 49 | `0x76a117` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x76a117` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 51 | `0x76a117` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000134, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 52 | `0x76a117` | **INT_RIGHT** | `(unique, 0x10000134, 8)` | `(unique, 0x10000144, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x76a117` | **CAST** | `(unique, 0x10000144, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x76a11c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x76a11e` | **CBRANCH** | `` | `(ram, 0x76a131, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x76a122` | **FLOAT_DIV** | `(unique, 0x100000b9, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000008d, 4)` | Floating-point division |
| | | | | | |
| 57 | `0x76a127` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000124, 4)` | Load value from memory address |
| 58 | `0x76a127` | **FLOAT_MULT** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000b9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x76a129` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000124, 4), (unique, 0x10...` | Store value to memory address |
| | | | | | |
| 60 | `0x76a12b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x76a12b` | **FLOAT_MULT** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000b9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 62 | `0x76a12b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x76a12e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 64 | `0x76a12e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x76a131` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(register, 0x8, 4), (stack, 0x10, 4)` | Integer addition |
| 66 | `0x76a131` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x76a134` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x10000150, 4), (stack, 0x8, 4)` | Integer addition |
| 68 | `0x76a134` | **CAST** | `(unique, 0x10000150, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| 69 | `0x76a134` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x76a137` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000128, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 71 | `0x76a138` | **COPY** | `(unique, 0x10000140, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x76a13c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x76a140` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_DIV** | Floating-point division |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |