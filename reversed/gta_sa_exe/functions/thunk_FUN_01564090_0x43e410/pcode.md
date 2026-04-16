# P-code Listing: `thunk_FUN_01564090`

> **Function:** `thunk_FUN_01564090` | **Entry:** `0x43e410` | **Total ops:** 46

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1564094` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(stack, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 1 | `0x1564094` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x1564094` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1564097` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x156409b` | **CBRANCH** | `` | `(ram, 0x156409f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5 | `0x156409b` | **COPY** | `(unique, 0x10000029, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x156409d` | **COPY** | `(unique, 0x1000002d, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x156409f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000029, 4), (unique, 0x1000002d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x15640a6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x96a7c4, 4)` | Signed integer less-than (<) |
| 9 | `0x15640a6` | **CBRANCH** | `` | `(ram, 0x15640c9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x15640a8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x96a7c4, 4), (const, 0x4, 4)` | Integer multiplication |
| 11 | `0x15640a8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 12 | `0x15640a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000035, 4)` | Load value from memory address |
| 13 | `0x15640a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| 14 | `0x15640a8` | **PTRSUB** | `(unique, 0x1000001d, 4)` | `(const, 0x0, 4), (const, 0x96a71c, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x15640a8` | **CAST** | `(unique, 0x10000035, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x15640af` | **CBRANCH** | `` | `(ram, 0x15640c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x15640b1` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x96a7c4, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 18 | `0x15640c1` | **INT_LEFT** | `(unique, 0x9bb00, 4)` | `(ram, 0x15604e0, 4), (const, 0x9, 1)` | Left bit shift |
| 19 | `0x15640c1` | **INT_RIGHT** | `(unique, 0x9bd00, 4)` | `(ram, 0x15604e0, 4), (const, 0x17, 1)` | Unsigned (logical) right bit shift |
| 20 | `0x15640c1` | **INT_OR** | `(unique, 0x1000003d, 4)` | `(unique, 0x9bb00, 4), (unique, 0x9bd00, 4)` | Bitwise OR |
| 21 | `0x15640c1` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x15640c4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| 23 | `0x15640c4` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x15640c4` | **INDIRECT** | `(ram, 0x15604e0, 4)` | `(ram, 0x15604e0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x15640c8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 26 | `0x15640c8` | **COPY** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4)` | Direct copy/assignment of a value |
| 27 | `0x15640c8` | **COPY** | `(ram, 0x15604e0, 4)` | `(ram, 0x15604e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x15640ca` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Integer addition |
| 29 | `0x15640ca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x15640ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x15640cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x15640d0` | **CBRANCH** | `` | `(ram, 0x15640dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x15640d2` | **COPY** | `(ram, 0x96a7c4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x15640dc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 35 | `0x15640dc` | **COPY** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4)` | Direct copy/assignment of a value |
| 36 | `0x15640dc` | **COPY** | `(ram, 0x15604e0, 4)` | `(ram, 0x15604e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x15640dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 38 | `0x15640dd` | **INDIRECT** | `(ram, 0x15604e0, 4)` | `(ram, 0x15604e0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x15640dd` | **PTRSUB** | `(unique, 0x10000021, 4)` | `(const, 0x0, 4), (const, 0x96a720, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x15640dd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000021, 4), (ram, 0x96a7c4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x15640e4` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x96a7c4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 42 | `0x15640e5` | **COPY** | `(ram, 0x96a7c4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x15640ea` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 44 | `0x15640ea` | **COPY** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4)` | Direct copy/assignment of a value |
| 45 | `0x15640ea` | **COPY** | `(ram, 0x15604e0, 4)` | `(ram, 0x15604e0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LEFT** | Left bit shift |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |