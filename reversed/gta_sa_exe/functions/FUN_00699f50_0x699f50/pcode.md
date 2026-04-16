# P-code Listing: `FUN_00699f50`

> **Function:** `FUN_00699f50` | **Entry:** `0x699f50` | **Total ops:** 31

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
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x699f56` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x699f5a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc1a4d8, 4)` | Signed integer less-than (<) |
| 2 | `0x699f5a` | **CBRANCH** | `` | `(ram, 0x699f91, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x699f61` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 4 | `0x699f61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 5 | `0x699f61` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x699f61` | **PTRSUB** | `(unique, 0x1000001b, 4)` | `(const, 0x0, 4), (const, 0xc1a4dc, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x699f61` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001b, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x699f68` | **CBRANCH** | `` | `(ram, 0x699f75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x699f6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 10 | `0x699f6a` | **PTRSUB** | `(unique, 0x1000000f, 4)` | `(const, 0x0, 4), (const, 0xc1a2c0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x699f6a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000000f, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x699f71` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000002f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 13 | `0x699f71` | **CAST** | `(unique, 0x1000002f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x699f73` | **CBRANCH** | `` | `(ram, 0x699f7c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x699f75` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 16 | `0x699f78` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(ram, 0xc1a4d8, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 17 | `0x699f78` | **CBRANCH** | `` | `(ram, 0x699f61, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x699f7b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 19 | `0x699f7b` | **COPY** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x699f7c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 21 | `0x699f7c` | **PTRSUB** | `(unique, 0x10000013, 4)` | `(const, 0x0, 4), (const, 0xc1a2c0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x699f7c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000013, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x699f83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 24 | `0x699f83` | **PTRSUB** | `(unique, 0x10000017, 4)` | `(const, 0x0, 4), (const, 0xc1a45c, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x699f83` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000017, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x699f8e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 27 | `0x699f8e` | **INDIRECT** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x699f91` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 29 | `0x699f91` | **COPY** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4)` | Direct copy/assignment of a value |
| 30 | `0x699f91` | **MULTIEQUAL** | `(ram, 0xc1a4d8, 4)` | `(ram, 0xc1a4d8, 4), (ram, 0xc1a4d8, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |