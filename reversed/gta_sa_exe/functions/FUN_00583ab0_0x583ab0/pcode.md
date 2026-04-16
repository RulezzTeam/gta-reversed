# P-code Listing: `FUN_00583ab0`

> **Function:** `FUN_00583ab0` | **Entry:** `0x583ab0` | **Total ops:** 25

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
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583ab4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x583ab7` | **CBRANCH** | `` | `(ram, 0x583aea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x583abb` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x583ac3` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 4 | `0x583ac9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x583ac9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 6 | `0x583ac9` | **SUBPIECE** | `(register, 0x4, 2)` | `(unique, 0x1000002e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x583ac9` | **PTRSUB** | `(unique, 0x10000016, 4)` | `(const, 0x0, 4), (const, 0xba8704, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x583ac9` | **INT_MULT** | `(unique, 0x1000001e, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 9 | `0x583ac9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000016, 4), (unique, 0x1000001e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 10 | `0x583ac9` | **INT_RIGHT** | `(unique, 0x1000002e, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 11 | `0x583ad0` | **CBRANCH** | `` | `(ram, 0x583aea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x583ad2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000001a, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x583ad2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x583ad2` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 15 | `0x583ad2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x583ad2` | **PTRSUB** | `(unique, 0x1000001a, 4)` | `(const, 0x0, 4), (const, 0xba8715, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x583ad9` | **CBRANCH** | `` | `(ram, 0x583aea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x583adb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x583ade` | **CBRANCH** | `` | `(ram, 0x583aea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x583ae4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 21 | `0x583ae4` | **PTRSUB** | `(unique, 0x10000012, 4)` | `(const, 0x0, 4), (const, 0xba86f0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x583ae4` | **INT_MULT** | `(unique, 0x10000026, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| 23 | `0x583ae4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000012, 4), (unique, 0x10000026, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x583aea` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |