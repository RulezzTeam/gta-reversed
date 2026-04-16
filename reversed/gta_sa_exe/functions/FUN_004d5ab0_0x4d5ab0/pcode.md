# P-code Listing: `FUN_004d5ab0`

> **Function:** `FUN_004d5ab0` | **Entry:** `0x4d5ab0` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d5abd` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x4d5ac0` | **PTRSUB** | `(unique, 0x10000008, 4)` | `(const, 0x0, 4), (const, 0xbc2cc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4d5ac6` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x10000008, 4), (unique, 0x10000010, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 3 | `0x4d5ac6` | **INT_SUB** | `(unique, 0x10000010, 4)` | `(register, 0x4, 4), (unique, 0x10000014, 4)` | Integer subtraction |
| 4 | `0x4d5ac6` | **CAST** | `(unique, 0x10000014, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4d5ac8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 6 | `0x4d5ac8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x4d5aca` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x10000018, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x4d5aca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 9 | `0x4d5aca` | **CAST** | `(unique, 0x10000018, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4d5acd` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x4d5ace` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x4d5ad0` | **CBRANCH** | `` | `(ram, 0x4d5ac8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4d5ad2` | **INT_ADD** | `(register, 0x18, 4)` | `(ram, 0xbc3ff4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 14 | `0x4d5ad9` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 15 | `0x4d5adc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000000c, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 16 | `0x4d5adc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 17 | `0x4d5adc` | **INDIRECT** | `(ram, 0xbc3ff4, 4)` | `(register, 0x18, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4d5adc` | **PTRSUB** | `(unique, 0x1000000c, 4)` | `(const, 0x0, 4), (const, 0xbc2cc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x4d5ae3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 20 | `0x4d5ae3` | **COPY** | `(ram, 0xbc3ff4, 4)` | `(ram, 0xbc3ff4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |