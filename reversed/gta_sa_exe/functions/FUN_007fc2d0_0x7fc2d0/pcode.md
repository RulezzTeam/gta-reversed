# P-code Listing: `FUN_007fc2d0`

> **Function:** `FUN_007fc2d0` | **Entry:** `0x7fc2d0` | **Total ops:** 28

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
| 0 | `0x7fc2d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1 | `0x7fc2d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| 2 | `0x7fc2d8` | **PTRSUB** | `(unique, 0x1000000a, 4)` | `(const, 0x0, 4), (const, 0xc991d0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x7fc2d8` | **INT_MULT** | `(unique, 0x1000001a, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 4 | `0x7fc2d8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000000a, 4), (unique, 0x1000001a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x7fc2df` | **CBRANCH** | `` | `(ram, 0x7fc312, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7fc2e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0x8, 4)` | Store value to memory address |
| 7 | `0x7fc2e1` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7fc2e1` | **PTRSUB** | `(unique, 0x1000000e, 4)` | `(const, 0x0, 4), (const, 0xc991d0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x7fc2e1` | **INT_MULT** | `(unique, 0x10000022, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 10 | `0x7fc2e1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000000e, 4), (unique, 0x10000022, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x7fc2e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 12 | `0x7fc2e8` | **PTRSUB** | `(unique, 0x10000012, 4)` | `(const, 0x0, 4), (const, 0xc991d4, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x7fc2e8` | **INT_MULT** | `(unique, 0x1000002a, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 14 | `0x7fc2e8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000012, 4), (unique, 0x1000002a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x7fc2ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x7fc2f1` | **CBRANCH** | `` | `(ram, 0x7fc312, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x7fc2f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x1, 4)` | Store value to memory address |
| 18 | `0x7fc2f9` | **PTRSUB** | `(unique, 0x10000016, 4)` | `(const, 0x0, 4), (const, 0xc991d4, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x7fc2f9` | **INT_MULT** | `(unique, 0x10000032, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 20 | `0x7fc2f9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000016, 4), (unique, 0x10000032, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x7fc304` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 22 | `0x7fc304` | **PTRSUB** | `(unique, 0x10000006, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x7fc304` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000006, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x7fc30b` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 25 | `0x7fc312` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 26 | `0x7fc312` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |
| 27 | `0x7fc312` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |