# P-code Listing: `FUN_00583cc0`

> **Function:** `FUN_00583cc0` | **Entry:** `0x583cc0` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583cc4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x583cc7` | **CBRANCH** | `` | `(ram, 0x583ceb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x583ccb` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x583cd3` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 4 | `0x583cd9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x583cd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 6 | `0x583cd9` | **SUBPIECE** | `(register, 0x4, 2)` | `(unique, 0x10000036, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x583cd9` | **PTRSUB** | `(unique, 0x1000001a, 4)` | `(const, 0x0, 4), (const, 0xba8704, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x583cd9` | **INT_MULT** | `(unique, 0x10000026, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 9 | `0x583cd9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000001a, 4), (unique, 0x10000026, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 10 | `0x583cd9` | **INT_RIGHT** | `(unique, 0x10000036, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 11 | `0x583ce0` | **CBRANCH** | `` | `(ram, 0x583ceb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x583ce2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000022, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x583ce2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x583ce2` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 15 | `0x583ce2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x583ce2` | **PTRSUB** | `(unique, 0x10000022, 4)` | `(const, 0x0, 4), (const, 0xba8715, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x583ce9` | **CBRANCH** | `` | `(ram, 0x583cee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x583ceb` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x583cee` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x583cf4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x583cf6` | **COPY** | `(register, 0x4, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x583cfb` | **CBRANCH** | `` | `(ram, 0x583d01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 23 | `0x583cfb` | **COPY** | `(unique, 0x1000003a, 2)` | `(register, 0x4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x583cfd` | **COPY** | `(unique, 0x1000003c, 2)` | `(stack, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x583d01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 26 | `0x583d01` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(unique, 0x1000003a, 2), (unique, 0x1000003c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x583d04` | **CBRANCH** | `` | `(ram, 0x583d11, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x583d09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 2)` | Store value to memory address |
| 29 | `0x583d09` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x583d09` | **PTRSUB** | `(unique, 0x1000001e, 4)` | `(const, 0x0, 4), (const, 0xba870c, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x583d09` | **INT_MULT** | `(unique, 0x1000002e, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 32 | `0x583d09` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001e, 4), (unique, 0x1000002e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x583d11` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 34 | `0x583d11` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |
| 35 | `0x583d11` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1)` | SSA phi-node: merge values from multiple contro... |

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
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |