# P-code Listing: `thunk_FUN_01561580`

> **Function:** `thunk_FUN_01561580` | **Entry:** `0x455240` | **Total ops:** 19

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1561589` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x1561589` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000015, 2)` | Zero-extend integer to a larger bit-width |
| 2 | `0x1561589` | **PTRSUB** | `(unique, 0x10000005, 4)` | `(const, 0x0, 4), (const, 0x9788da, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x1561589` | **INT_MULT** | `(unique, 0x10000009, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| 4 | `0x1561589` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000005, 4), (unique, 0x10000009, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 5 | `0x1561589` | **CAST** | `(unique, 0x10000015, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1561590` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 7 | `0x1561593` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 8 | `0x156159b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x978624, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 9 | `0x156159e` | **INT_ADD** | `(register, 0x0, 2)` | `(ram, 0x978624, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 10 | `0x15615a0` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x13, 2), (register, 0x0, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x15615a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x8, 4)` | Store value to memory address |
| 12 | `0x15615a4` | **PTRSUB** | `(unique, 0x10000001, 4)` | `(const, 0x0, 4), (const, 0x978628, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x15615a4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000001, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x15615b1` | **CBRANCH** | `` | `(ram, 0x15615bc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x15615b3` | **COPY** | `(ram, 0x978624, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x15615bc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 17 | `0x15615bc` | **COPY** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2)` | Direct copy/assignment of a value |
| 18 | `0x15615bc` | **MULTIEQUAL** | `(ram, 0x978624, 2)` | `(register, 0x0, 2), (ram, 0x978624, 2)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |