# P-code Listing: `FUN_007fe1a0`

> **Function:** `FUN_007fe1a0` | **Entry:** `0x7fe1a0` | **Total ops:** 26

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
| 0 | `0x7fe1a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (ram, 0xc9a4c8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7fe1ab` | **CBRANCH** | `` | `(ram, 0x7fe1e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7fe1b2` | **COPY** | `(ram, 0xc99370, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7fe1b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc99374, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x7fe1ba` | **CBRANCH** | `` | `(ram, 0x7fe1dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7fe1c1` | **COPY** | `(ram, 0xc99374, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7fe1cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x34, 4)` | Store value to memory address |
| 7 | `0x7fe1cb` | **INDIRECT** | `(ram, 0xc99370, 4)` | `(ram, 0xc99370, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7fe1cb` | **INDIRECT** | `(ram, 0xc99374, 4)` | `(ram, 0xc99374, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7fe1cb` | **PTRSUB** | `(unique, 0x10000006, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x7fe1cb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000006, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x7fe1d6` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 12 | `0x7fe1dc` | **COPY** | `(ram, 0xc9a4c8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 13 | `0x7fe1dc` | **MULTIEQUAL** | `(ram, 0xc99370, 4)` | `(ram, 0xc99370, 4), (ram, 0xc99370, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7fe1dc` | **MULTIEQUAL** | `(ram, 0xc99374, 4)` | `(ram, 0xc99374, 4), (ram, 0xc99374, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7fe1dc` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x7fe1e2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 17 | `0x7fe1e2` | **MULTIEQUAL** | `(ram, 0xc99370, 4)` | `(ram, 0xc99370, 4), (ram, 0xc99370, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7fe1e2` | **MULTIEQUAL** | `(ram, 0xc99374, 4)` | `(ram, 0xc99374, 4), (ram, 0xc99374, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7fe1e2` | **MULTIEQUAL** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4), (ram, 0xc9a4c8, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7fe1e2` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x7fe1e7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 22 | `0x7fe1e7` | **COPY** | `(ram, 0xc99370, 4)` | `(ram, 0xc99370, 4)` | Direct copy/assignment of a value |
| 23 | `0x7fe1e7` | **COPY** | `(ram, 0xc99374, 4)` | `(ram, 0xc99374, 4)` | Direct copy/assignment of a value |
| 24 | `0x7fe1e7` | **COPY** | `(ram, 0xc9a4c8, 4)` | `(ram, 0xc9a4c8, 4)` | Direct copy/assignment of a value |
| 25 | `0x7fe1e7` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |