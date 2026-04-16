# P-code Listing: `FUN_005081c0`

> **Function:** `FUN_005081c0` | **Entry:** `0x5081c0` | **Total ops:** 57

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
| undefined4 | undefined4 | — |
| char | char | — |
| byte | byte | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5081c0` | **COPY** | `(unique, 0x10000064, 4)` | `(ram, 0xb6dcc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5081c9` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0xb6dcc8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x5081cd` | **PTRSUB** | `(unique, 0x10000010, 4)` | `(const, 0x0, 4), (const, 0xb6eba8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5081d3` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000010, 4), (unique, 0x10000030, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 4 | `0x5081d3` | **INT_SUB** | `(unique, 0x10000030, 4)` | `(register, 0x0, 4), (unique, 0x10000068, 4)` | Integer subtraction |
| 5 | `0x5081d3` | **CAST** | `(unique, 0x10000068, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5081d5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 7 | `0x5081d5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5081d5` | **MULTIEQUAL** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (ram, 0xb6dcc8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x5081d7` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x1000006c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5081d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 11 | `0x5081d7` | **INDIRECT** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5081d7` | **CAST** | `(unique, 0x1000006c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5081da` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x5081db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x5081dd` | **CBRANCH** | `` | `(ram, 0x5081d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5081e8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000014, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5081e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000070, 4), (stack, 0x8, 2)` | Store value to memory address |
| 18 | `0x5081e8` | **INDIRECT** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5081e8` | **PTRSUB** | `(unique, 0x10000014, 4)` | `(const, 0x0, 4), (const, 0xb6ebb0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x5081e8` | **CAST** | `(unique, 0x10000070, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5081ef` | **INT_AND** | `(register, 0x8, 1)` | `(stack, 0xc, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 22 | `0x5081f2` | **INT_ZEXT** | `(register, 0x4, 2)` | `(register, 0x8, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 23 | `0x5081f8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x5081f8` | **PTRSUB** | `(unique, 0x10000018, 4)` | `(const, 0x0, 4), (const, 0xb6ebb2, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x5081f8` | **INT_MULT** | `(unique, 0x10000034, 4)` | `(unique, 0x10000064, 4), (const, 0xe, 4)` | Integer multiplication |
| 26 | `0x5081f8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000018, 4), (unique, 0x10000034, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x508200` | **INT_AND** | `(register, 0x8, 2)` | `(unique, 0x17100, 2), (const, 0xfffe, 2)` | Bitwise AND |
| | | | | | |
| 28 | `0x508203` | **INT_OR** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x8, 2)` | Bitwise OR |
| | | | | | |
| 29 | `0x508209` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 2)` | Store value to memory address |
| 30 | `0x508209` | **INDIRECT** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x508209` | **PTRSUB** | `(unique, 0x1000001c, 4)` | `(const, 0x0, 4), (const, 0xb6ebb2, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x508209` | **INT_MULT** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000064, 4), (const, 0xe, 4)` | Integer multiplication |
| 33 | `0x508209` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000001c, 4), (unique, 0x1000003c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x508214` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 4)` | Store value to memory address |
| 35 | `0x508214` | **INDIRECT** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x508214` | **PTRSUB** | `(unique, 0x10000020, 4)` | `(const, 0x0, 4), (const, 0xb6ebb4, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x508214` | **INT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0x10000064, 4), (const, 0x7, 4)` | Integer multiplication |
| 38 | `0x508214` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000020, 4), (unique, 0x10000044, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x50821e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 4)` | Store value to memory address |
| 40 | `0x50821e` | **INDIRECT** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x50821e` | **PTRSUB** | `(unique, 0x10000024, 4)` | `(const, 0x0, 4), (const, 0xb6ebb8, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x50821e` | **INT_MULT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000064, 4), (const, 0x7, 4)` | Integer multiplication |
| 43 | `0x50821e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000024, 4), (unique, 0x1000004c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x508228` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x18, 4)` | Store value to memory address |
| 45 | `0x508228` | **INDIRECT** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x508228` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4), (const, 0xb6ebbc, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x508228` | **INT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0x10000064, 4), (const, 0x7, 4)` | Integer multiplication |
| 48 | `0x508228` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000028, 4), (unique, 0x10000054, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x50822e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 50 | `0x50822e` | **INDIRECT** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x50822e` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0xb6ebc0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x50822e` | **INT_MULT** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000064, 4), (const, 0x7, 4)` | Integer multiplication |
| 53 | `0x50822e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002c, 4), (unique, 0x1000005c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x508234` | **INT_ADD** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 55 | `0x50823a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 56 | `0x50823a` | **COPY** | `(ram, 0xb6dcc8, 4)` | `(ram, 0xb6dcc8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |