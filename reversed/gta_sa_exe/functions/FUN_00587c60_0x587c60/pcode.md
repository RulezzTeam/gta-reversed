# P-code Listing: `FUN_00587c60`

> **Function:** `FUN_00587c60` | **Entry:** `0x587c60` | **Total ops:** 53

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x587c6b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x587c72` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000040, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x587c72` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x587c72` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x587c72` | **PTRSUB** | `(unique, 0x10000040, 4)` | `(const, 0x0, 4), (const, 0xba8716, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x587c7a` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x10000048, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x587c7a` | **CAST** | `(unique, 0x10000048, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x587c7f` | **INT_RIGHT** | `(register, 0xc, 4)` | `(unique, 0x10000010, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x587c7f` | **INT_AND** | `(unique, 0x10000010, 4)` | `(register, 0xc, 4), (const, 0x3c, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x587c82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x587c84` | **CBRANCH** | `` | `(ram, 0x587cc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x587c86` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(unique, 0x10000049, 4), (register, 0x0, 4)` | Integer addition |
| 12 | `0x587c86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x587c86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| 14 | `0x587c86` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4), (const, 0xba86f4, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x587c86` | **CAST** | `(unique, 0x10000049, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| 16 | `0x587c86` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x587c8c` | **CBRANCH** | `` | `(ram, 0x587cc7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x587c90` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000051, 4)` | Signed integer less-than (<) |
| 19 | `0x587c90` | **CAST** | `(unique, 0x10000051, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x587c92` | **CBRANCH** | `` | `(ram, 0x587cc7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x587c99` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000055, 4), (const, 0x1b58, 4)` | Signed integer less-than (<) |
| 22 | `0x587c99` | **CBRANCH** | `` | `(ram, 0x587cc7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 23 | `0x587c99` | **CAST** | `(unique, 0x10000055, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x587c9b` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xc0, 1)` | Bitwise AND |
| | | | | | |
| 25 | `0x587c9e` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000059, 4), (register, 0x0, 4)` | Integer addition |
| 26 | `0x587c9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 27 | `0x587c9e` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0xba8708, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x587c9e` | **CAST** | `(unique, 0x10000059, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| 29 | `0x587c9e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x587ca8` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x10000061, 4), (register, 0x0, 4)` | Integer addition |
| 31 | `0x587ca8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 2)` | Store value to memory address |
| 32 | `0x587ca8` | **PTRSUB** | `(unique, 0x10000030, 4)` | `(const, 0x0, 4), (const, 0xba870c, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x587ca8` | **CAST** | `(unique, 0x10000061, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| 34 | `0x587ca8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x587caf` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000069, 4), (register, 0x0, 4)` | Integer addition |
| 36 | `0x587caf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x587caf` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(const, 0x0, 4), (const, 0xba8710, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x587caf` | **CAST** | `(unique, 0x10000069, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| 39 | `0x587caf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x587cb5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000038, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x587cb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x587cb5` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0xba8714, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x587cbb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 44 | `0x587cbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 45 | `0x587cbb` | **PTRSUB** | `(unique, 0x1000003c, 4)` | `(const, 0x0, 4), (const, 0xba8715, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x587cc1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000044, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x587cc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 48 | `0x587cc1` | **PTRSUB** | `(unique, 0x10000044, 4)` | `(const, 0x0, 4), (const, 0xba8716, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x587cc7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| | | | | | |
| 50 | `0x587cca` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x1b58, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 51 | `0x587ccf` | **CBRANCH** | `` | `(ram, 0x587c72, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x587cd4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |