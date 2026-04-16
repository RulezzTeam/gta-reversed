# P-code Listing: `thunk_FUN_0156c9e0`

> **Function:** `thunk_FUN_0156c9e0` | **Entry:** `0x407c00` | **Total ops:** 33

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
| 0 | `0x156c9e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1 | `0x156c9e5` | **PTRSUB** | `(unique, 0x10000013, 4)` | `(const, 0x0, 4), (const, 0x8a5aa0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x156c9e5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000013, 4), (ram, 0xba6718, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x156c9f0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 4 | `0x156c9f0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 5 | `0x156c9f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 6 | `0x156c9f0` | **PTRSUB** | `(unique, 0x1000001f, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x156c9f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x156c9fb` | **CBRANCH** | `` | `(ram, 0x156ca1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x156c9fd` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x156ca00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 11 | `0x156ca00` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x156ca00` | **PTRSUB** | `(unique, 0x10000017, 4)` | `(const, 0x0, 4), (const, 0x8a5aa0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x156ca00` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000017, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x156ca0a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 15 | `0x156ca0a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000023, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 16 | `0x156ca0a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 17 | `0x156ca0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 18 | `0x156ca0a` | **PTRSUB** | `(unique, 0x10000023, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x156ca11` | **CBRANCH** | `` | `(ram, 0x156ca1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x156ca13` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 21 | `0x156ca17` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 22 | `0x156ca17` | **CBRANCH** | `` | `(ram, 0x156ca00, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x156ca19` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x156ca1c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x156ca1d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 26 | `0x156ca1d` | **COPY** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x156ca1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 28 | `0x156ca1e` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 29 | `0x156ca1e` | **PTRSUB** | `(unique, 0x1000001b, 4)` | `(const, 0x0, 4), (const, 0x8a5aa0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x156ca1e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001b, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x156ca26` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 32 | `0x156ca26` | **COPY** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |