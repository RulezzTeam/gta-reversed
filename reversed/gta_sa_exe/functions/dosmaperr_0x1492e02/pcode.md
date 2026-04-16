# P-code Listing: `__dosmaperr`

> **Function:** `__dosmaperr` | **Entry:** `0x1492e02` | **Total ops:** 39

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
| ulong | ulong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1492e06` | **COPY** | `(ram, 0x10014990, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1492e0b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1492e0d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 3 | `0x1492e0d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000000f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4 | `0x1492e0d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000013, 4)` | Load value from memory address |
| 5 | `0x1492e0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 6 | `0x1492e0d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x1492e0d` | **PTRSUB** | `(unique, 0x1000000f, 4)` | `(const, 0x0, 4), (const, 0x100143f0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x1492e0d` | **CAST** | `(unique, 0x10000013, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x1492e14` | **CBRANCH** | `` | `(ram, 0x1492e31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x1492e16` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 11 | `0x1492e17` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x2d, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 12 | `0x1492e1a` | **CBRANCH** | `` | `(ram, 0x1492e0d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1492e1c` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x12, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 14 | `0x1492e1f` | **CBRANCH** | `` | `(ram, 0x1492e3e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1492e24` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0x4, 4), (const, 0x25, 4)` | Unsigned integer less-than (<) |
| 16 | `0x1492e24` | **CBRANCH** | `` | `(ram, 0x1492e3e, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1492e26` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1492e30` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 19 | `0x1492e30` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 20 | `0x1492e30` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x1492e31` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 22 | `0x1492e31` | **INT_ADD** | `(unique, 0x10000017, 4)` | `(unique, 0x6d00, 4), (const, 0x100143f4, 4)` | Integer addition |
| 23 | `0x1492e31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 24 | `0x1492e31` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x1492e38` | **COPY** | `(ram, 0x1001498c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x1492e3d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 27 | `0x1492e3d` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 28 | `0x1492e3d` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x1492e3e` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 4), (const, 0xbc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 30 | `0x1492e43` | **CBRANCH** | `` | `(ram, 0x1492e56, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x1492e4a` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x1492e54` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xca, 4), (stack, 0x4, 4)` | Unsigned integer less-than (<) |
| 33 | `0x1492e54` | **CBRANCH** | `` | `(ram, 0x1492e60, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x1492e56` | **COPY** | `(ram, 0x1001498c, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x1492e60` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 36 | `0x1492e60` | **COPY** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4)` | Direct copy/assignment of a value |
| 37 | `0x1492e60` | **MULTIEQUAL** | `(ram, 0x1001498c, 4)` | `(ram, 0x1001498c, 4), (ram, 0x1001498c, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x1492e60` | **COPY** | `(ram, 0x10014990, 4)` | `(ram, 0x10014990, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |