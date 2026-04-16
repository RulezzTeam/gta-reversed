# P-code Listing: `thunk_FUN_0156d5d0`

> **Function:** `thunk_FUN_0156d5d0` | **Entry:** `0x420e30` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156d5d0` | **LOAD** | `(unique, 0x10000024, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x156d5d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x156d5d0` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000024, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x156d5d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x156d5d5` | **CBRANCH** | `` | `(ram, 0x156d608, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x156d5d7` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000028, 4), (const, 0x9, 4)` | Integer addition |
| 6 | `0x156d5d7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x156d5d7` | **CAST** | `(unique, 0x10000028, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 8 | `0x156d5d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x156d5da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x156d5dc` | **CBRANCH** | `` | `(ram, 0x156d5f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x156d5eb` | **INT_LEFT** | `(unique, 0x9bb00, 4)` | `(ram, 0x1560598, 4), (const, 0x9, 1)` | Left bit shift |
| 12 | `0x156d5eb` | **INT_RIGHT** | `(unique, 0x9bd00, 4)` | `(ram, 0x1560598, 4), (const, 0x17, 1)` | Unsigned (logical) right bit shift |
| 13 | `0x156d5eb` | **INT_OR** | `(unique, 0x10000030, 4)` | `(unique, 0x9bb00, 4), (unique, 0x9bd00, 4)` | Bitwise OR |
| 14 | `0x156d5eb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x156d5ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x156d5f1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 17 | `0x156d5f1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x156d5f1` | **INDIRECT** | `(ram, 0x1560598, 4)` | `(ram, 0x1560598, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x156d5f3` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(unique, 0x10000034, 4), (const, 0x9, 4)` | Integer addition |
| 20 | `0x156d5f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x156d5f3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x156d5f3` | **INDIRECT** | `(ram, 0x1560598, 4)` | `(ram, 0x1560598, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x156d5f3` | **CAST** | `(unique, 0x10000034, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 24 | `0x156d5f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x156d5f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 26 | `0x156d5f7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x156d5f7` | **MULTIEQUAL** | `(ram, 0x1560598, 4)` | `(ram, 0x1560598, 4), (ram, 0x1560598, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x156d5f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x156d5f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x156d5fc` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 31 | `0x156d5fe` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x1000003c, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| 32 | `0x156d5fe` | **CAST** | `(unique, 0x1000003c, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x156d606` | **COPY** | `(register, 0x0, 1)` | `(register, 0x200, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x156d607` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 35 | `0x156d607` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 36 | `0x156d607` | **COPY** | `(ram, 0x1560598, 4)` | `(ram, 0x1560598, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x156d608` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x156d60a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 39 | `0x156d60a` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 40 | `0x156d60a` | **COPY** | `(ram, 0x1560598, 4)` | `(ram, 0x1560598, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_LEFT** | Left bit shift |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |