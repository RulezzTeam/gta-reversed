# P-code Listing: `thunk_FUN_0156ac70`

> **Function:** `thunk_FUN_0156ac70` | **Entry:** `0x49acd0` | **Total ops:** 42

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
| 0 | `0x156ac76` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156ac7a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xa9a7d0, 4)` | Signed integer less-than (<) |
| 2 | `0x156ac7a` | **CBRANCH** | `` | `(ram, 0x156ac8e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x156ac80` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 4 | `0x156ac80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 5 | `0x156ac80` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x156ac80` | **PTRSUB** | `(unique, 0x10000013, 4)` | `(const, 0x0, 4), (const, 0xa98650, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x156ac80` | **INT_MULT** | `(unique, 0x10000027, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 8 | `0x156ac80` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000013, 4), (unique, 0x10000027, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x156ac87` | **CBRANCH** | `` | `(ram, 0x156ac8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x156ac89` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 11 | `0x156ac8c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (ram, 0xa9a7d0, 4)` | Signed integer less-than (<) |
| 12 | `0x156ac8c` | **CBRANCH** | `` | `(ram, 0x156ac80, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x156ac8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (ram, 0xa9a7d0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x156ac8e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x156ac90` | **CBRANCH** | `` | `(ram, 0x156acb9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 16 | `0x156ac90` | **COPY** | `(unique, 0x10000053, 4)` | `(ram, 0xa9a7d0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x156ac92` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xa9a7d0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 18 | `0x156ac9b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 19 | `0x156ac9b` | **CBRANCH** | `` | `(ram, 0x156acb9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x156ac9b` | **COPY** | `(unique, 0x10000057, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x156ac9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 22 | `0x156ac9d` | **PTRSUB** | `(unique, 0x10000017, 4)` | `(const, 0x0, 4), (const, 0xa98650, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x156ac9d` | **INT_MULT** | `(unique, 0x1000002f, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 24 | `0x156ac9d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000017, 4), (unique, 0x1000002f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x156aca4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 26 | `0x156aca4` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(unique, 0x10000057, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x156aca4` | **PTRSUB** | `(unique, 0x1000001b, 4)` | `(const, 0x0, 4), (const, 0xa98650, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x156aca4` | **INT_MULT** | `(unique, 0x10000037, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 29 | `0x156aca4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001b, 4), (unique, 0x10000037, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x156acab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 31 | `0x156acab` | **PTRSUB** | `(unique, 0x1000001f, 4)` | `(const, 0x0, 4), (const, 0xa98654, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x156acab` | **INT_MULT** | `(unique, 0x1000003f, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 33 | `0x156acab` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001f, 4), (unique, 0x1000003f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x156acb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 35 | `0x156acb2` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x156acb2` | **PTRSUB** | `(unique, 0x10000023, 4)` | `(const, 0x0, 4), (const, 0xa98654, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x156acb2` | **INT_MULT** | `(unique, 0x10000047, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 38 | `0x156acb2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000023, 4), (unique, 0x10000047, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x156acb9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 40 | `0x156acb9` | **COPY** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4)` | Direct copy/assignment of a value |
| 41 | `0x156acb9` | **MULTIEQUAL** | `(ram, 0xa9a7d0, 4)` | `(unique, 0x10000053, 4), (unique, 0x10000057, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |