# P-code Listing: `thunk_FUN_01561690`

> **Function:** `thunk_FUN_01561690` | **Entry:** `0x4476d0` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| byte | byte | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1561690` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x1561699` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xd8, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x15616a4` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1, 1), (stack, 0x8, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 3 | `0x15616a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000014, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x15616a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 1)` | Store value to memory address |
| 5 | `0x15616a7` | **PTRSUB** | `(unique, 0x10000014, 4)` | `(const, 0x0, 4), (const, 0x96c094, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x15616aa` | **CBRANCH** | `` | `(ram, 0x15616b6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x15616af` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 1), (const, 0x6, 1)` | Unsigned integer less-than (<) |
| 8 | `0x15616af` | **CBRANCH** | `` | `(ram, 0x15616bf, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x15616b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x2b, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x15616b4` | **CBRANCH** | `` | `(ram, 0x15616be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x15616b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000018, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x15616b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x15616b8` | **PTRSUB** | `(unique, 0x10000018, 4)` | `(const, 0x0, 4), (const, 0x96c095, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x15616bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x15616bb` | **PTRSUB** | `(unique, 0x1000000c, 4)` | `(const, 0x0, 4), (const, 0x96c080, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x15616bb` | **INT_MULT** | `(unique, 0x10000024, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer multiplication |
| 17 | `0x15616bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000000c, 4), (unique, 0x10000024, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x15616be` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 19 | `0x15616be` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 20 | `0x15616be` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 21 | `0x15616bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000001c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x15616bf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x15616bf` | **PTRSUB** | `(unique, 0x1000001c, 4)` | `(const, 0x0, 4), (const, 0x96c095, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x15616c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x15616c4` | **CBRANCH** | `` | `(ram, 0x15616be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x15616c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x15616c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 28 | `0x15616c6` | **PTRSUB** | `(unique, 0x10000020, 4)` | `(const, 0x0, 4), (const, 0x96c095, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x15616ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 30 | `0x15616ca` | **PTRSUB** | `(unique, 0x10000010, 4)` | `(const, 0x0, 4), (const, 0x96c080, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x15616ca` | **INT_MULT** | `(unique, 0x1000002c, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer multiplication |
| 32 | `0x15616ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000010, 4), (unique, 0x1000002c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x15616d1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |