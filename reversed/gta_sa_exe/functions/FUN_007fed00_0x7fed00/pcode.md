# P-code Listing: `FUN_007fed00`

> **Function:** `FUN_007fed00` | **Entry:** `0x7fed00` | **Total ops:** 30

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
| 0 | `0x7fed09` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (ram, 0xc9a4f0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7fed0b` | **CBRANCH** | `` | `(ram, 0x7fed48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7fed0d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 3 | `0x7fed0d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000006, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 4 | `0x7fed0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000012, 4)` | Load value from memory address |
| 5 | `0x7fed0d` | **PTRSUB** | `(unique, 0x10000006, 4)` | `(const, 0x0, 4), (const, 0x884990, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x7fed0d` | **CAST** | `(unique, 0x10000012, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7fed1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc99284, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x7fed20` | **CBRANCH** | `` | `(ram, 0x7fed42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7fed27` | **COPY** | `(ram, 0xc99284, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7fed31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x16, 4)` | Store value to memory address |
| 11 | `0x7fed31` | **INDIRECT** | `(ram, 0xc99280, 4)` | `(unique, 0x17200, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7fed31` | **INDIRECT** | `(ram, 0xc99284, 4)` | `(ram, 0xc99284, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7fed31` | **PTRSUB** | `(unique, 0x1000000a, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x7fed31` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000000a, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x7fed3c` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 16 | `0x7fed42` | **COPY** | `(ram, 0xc9a4f0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 17 | `0x7fed42` | **MULTIEQUAL** | `(ram, 0xc99280, 4)` | `(unique, 0x17200, 4), (ram, 0xc99280, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7fed42` | **MULTIEQUAL** | `(ram, 0xc99284, 4)` | `(ram, 0xc99284, 4), (ram, 0xc99284, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7fed42` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x7fed48` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 21 | `0x7fed48` | **MULTIEQUAL** | `(ram, 0xc99280, 4)` | `(ram, 0xc99280, 4), (ram, 0xc99280, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7fed48` | **MULTIEQUAL** | `(ram, 0xc99284, 4)` | `(ram, 0xc99284, 4), (ram, 0xc99284, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7fed48` | **MULTIEQUAL** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4), (ram, 0xc9a4f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7fed48` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x7fed4d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 26 | `0x7fed4d` | **COPY** | `(ram, 0xc99280, 4)` | `(ram, 0xc99280, 4)` | Direct copy/assignment of a value |
| 27 | `0x7fed4d` | **COPY** | `(ram, 0xc99284, 4)` | `(ram, 0xc99284, 4)` | Direct copy/assignment of a value |
| 28 | `0x7fed4d` | **COPY** | `(ram, 0xc9a4f0, 4)` | `(ram, 0xc9a4f0, 4)` | Direct copy/assignment of a value |
| 29 | `0x7fed4d` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |