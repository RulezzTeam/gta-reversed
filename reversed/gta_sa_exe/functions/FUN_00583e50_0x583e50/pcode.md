# P-code Listing: `FUN_00583e50`

> **Function:** `FUN_00583e50` | **Entry:** `0x583e50` | **Total ops:** 35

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
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583e54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x583e57` | **CBRANCH** | `` | `(ram, 0x583ea8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x583e5b` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x583e64` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 4 | `0x583e6a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x583e6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 6 | `0x583e6a` | **SUBPIECE** | `(register, 0x8, 2)` | `(unique, 0x10000030, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x583e6a` | **PTRSUB** | `(unique, 0x10000018, 4)` | `(const, 0x0, 4), (const, 0xba8704, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x583e6a` | **INT_MULT** | `(unique, 0x10000028, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| 9 | `0x583e6a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000018, 4), (unique, 0x10000028, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 10 | `0x583e6a` | **INT_RIGHT** | `(unique, 0x10000030, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 11 | `0x583e71` | **CBRANCH** | `` | `(ram, 0x583ea8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x583e73` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000001c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x583e73` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x583e73` | **PTRSUB** | `(unique, 0x1000001c, 4)` | `(const, 0x0, 4), (const, 0xba8715, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x583e79` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 16 | `0x583e79` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x583e7c` | **CBRANCH** | `` | `(ram, 0x583ea8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x583e7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x583e81` | **CBRANCH** | `` | `(ram, 0x583ea8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x583e83` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000024, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x583e83` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x583e83` | **PTRSUB** | `(unique, 0x10000024, 4)` | `(const, 0x0, 4), (const, 0xba8716, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x583e89` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x3c, 1)` | Bitwise AND |
| | | | | | |
| 24 | `0x583e8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x583e8f` | **CBRANCH** | `` | `(ram, 0x583ea8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x583e98` | **INT_LESS** | `(unique, 0x18100, 1)` | `(stack, 0x8, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 27 | `0x583e98` | **CBRANCH** | `` | `(ram, 0x583ea8, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x583e9a` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x3f, 1)` | Bitwise AND |
| | | | | | |
| 29 | `0x583e9d` | **INT_LEFT** | `(register, 0x4, 1)` | `(stack, 0x8, 1), (const, 0x6, 4)` | Left bit shift |
| | | | | | |
| 30 | `0x583ea0` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 31 | `0x583ea2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000020, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x583ea2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 33 | `0x583ea2` | **PTRSUB** | `(unique, 0x10000020, 4)` | `(const, 0x0, 4), (const, 0xba8715, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x583ea8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |