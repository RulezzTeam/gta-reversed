# P-code Listing: `FUN_004e49e0`

> **Function:** `FUN_004e49e0` | **Entry:** `0x4e49e0` | **Total ops:** 26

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
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e49e4` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x4, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 1 | `0x4e49e7` | **CBRANCH** | `` | `(ram, 0x4e4a1a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4e49ed` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x167, 2), (stack, 0x4, 2)` | Signed integer less-than (<) |
| 3 | `0x4e49ed` | **CBRANCH** | `` | `(ram, 0x4e4a1a, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4e49f3` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x153, 2), (stack, 0x4, 2)` | Signed integer less-than (<) |
| 5 | `0x4e49f3` | **CBRANCH** | `` | `(ram, 0x4e4a0d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4e49f9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 2), (const, 0x167, 2)` | Signed integer less-than (<) |
| 7 | `0x4e49f9` | **CBRANCH** | `` | `(ram, 0x4e4a0d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4e49fb` | **INT_ADD** | `(register, 0x0, 2)` | `(stack, 0x4, 2), (const, 0xfeac, 2)` | Integer addition |
| | | | | | |
| 9 | `0x4e4a00` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000018, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x4e4a00` | **CAST** | `(unique, 0x10000018, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4e4a03` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 12 | `0x4e4a03` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 13 | `0x4e4a03` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 14 | `0x4e4a03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 15 | `0x4e4a03` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 16 | `0x4e4a03` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4e4a0a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x4e4a0d` | **INT_SEXT** | `(register, 0x4, 4)` | `(stack, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 19 | `0x4e4a10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 20 | `0x4e4a10` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 21 | `0x4e4a10` | **PTRSUB** | `(unique, 0x10000010, 4)` | `(const, 0x0, 4), (const, 0xb61670, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x4e4a10` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000010, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x4e4a17` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 24 | `0x4e4a1a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x4e4a1c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |