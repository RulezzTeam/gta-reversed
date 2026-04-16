# P-code Listing: `FUN_00460780`

> **Function:** `FUN_00460780` | **Entry:** `0x460780` | **Total ops:** 28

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
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x460790` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xa43268, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x460794` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x460799` | **PTRSUB** | `(unique, 0x10000018, 4)` | `(const, 0x0, 4), (const, 0xa43390, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x460799` | **INT_MULT** | `(unique, 0x10000024, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 4 | `0x460799` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000018, 4), (unique, 0x10000024, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x4607a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 6 | `0x4607a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4607a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x4607a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 9 | `0x4607a5` | **PTRSUB** | `(unique, 0x1000001c, 4)` | `(const, 0x0, 4), (const, 0xa43394, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x4607a5` | **INT_MULT** | `(unique, 0x10000030, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 11 | `0x4607a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000001c, 4), (unique, 0x10000030, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x4607a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x4607a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x4607ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 15 | `0x4607ab` | **PTRSUB** | `(unique, 0x10000020, 4)` | `(const, 0x0, 4), (const, 0xa43398, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x4607ab` | **INT_MULT** | `(unique, 0x1000003c, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 17 | `0x4607ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4), (unique, 0x1000003c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x4607b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0x8, 4)` | Store value to memory address |
| 19 | `0x4607b2` | **PTRSUB** | `(unique, 0x10000014, 4)` | `(const, 0x0, 4), (const, 0xa43298, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x4607b2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000014, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x4607b9` | **INT_ADD** | `(register, 0x4, 2)` | `(ram, 0xa43268, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 22 | `0x4607bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0xc, 4)` | Store value to memory address |
| 23 | `0x4607bc` | **PTRSUB** | `(unique, 0x10000010, 4)` | `(const, 0x0, 4), (const, 0xa43270, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x4607bc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000010, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x4607c3` | **COPY** | `(ram, 0xa43268, 2)` | `(register, 0x4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x4607cb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 27 | `0x4607cb` | **COPY** | `(ram, 0xa43268, 2)` | `(ram, 0xa43268, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |