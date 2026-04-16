# P-code Listing: `FUN_007077a0`

> **Function:** `FUN_007077a0` | **Entry:** `0x7077a0` | **Total ops:** 33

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
| 0 | `0x7077ab` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc40410, 4), (ram, 0xc4b954, 4)` | Integer addition |
| | | | | | |
| 1 | `0x7077af` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(register, 0x4, 4), (ram, 0xc4b954, 4)` | Signed integer less-than-or-equal (<=) |
| 2 | `0x7077af` | **CBRANCH** | `` | `(ram, 0x7077e0, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7077c0` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 4 | `0x7077c0` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (register, 0x8, 2)` | Integer addition |
| 5 | `0x7077c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 6 | `0x7077c0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x7077c0` | **SUBPIECE** | `(register, 0x8, 2)` | `(ram, 0xc4b950, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 8 | `0x7077c0` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7077c0` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7077c0` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7077c0` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x7077c0` | **PTRSUB** | `(unique, 0x10000009, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x7077c0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000009, 4), (register, 0x0, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x7077c8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 15 | `0x7077cb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 16 | `0x7077cb` | **CBRANCH** | `` | `(ram, 0x7077c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7077cd` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc40414, 4)` | Integer addition |
| | | | | | |
| 18 | `0x7077d3` | **COPY** | `(ram, 0xc4b950, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7077d9` | **COPY** | `(ram, 0xc4b954, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x7077df` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 21 | `0x7077df` | **COPY** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4)` | Direct copy/assignment of a value |
| 22 | `0x7077df` | **COPY** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4)` | Direct copy/assignment of a value |
| 23 | `0x7077df` | **COPY** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 24 | `0x7077df` | **COPY** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7077eb` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc40414, 4)` | Integer addition |
| | | | | | |
| 26 | `0x7077ed` | **COPY** | `(ram, 0xc4b950, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x7077f2` | **COPY** | `(ram, 0xc4b954, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x7077f8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 29 | `0x7077f8` | **COPY** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4)` | Direct copy/assignment of a value |
| 30 | `0x7077f8` | **COPY** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4)` | Direct copy/assignment of a value |
| 31 | `0x7077f8` | **COPY** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 32 | `0x7077f8` | **COPY** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |