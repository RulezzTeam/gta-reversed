# P-code Listing: `siglookup`

> **Function:** `siglookup` | **Entry:** `0x1165a9b` | **Total ops:** 26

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
| 0 | `0x1165aa1` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x14cb058, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1165aa7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x1165aa7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| 3 | `0x1165aa7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x1165aa7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x1165aaa` | **CBRANCH** | `` | `(ram, 0x1165abd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1165aaf` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x1165ab2` | **PTRSUB** | `(unique, 0x10000015, 4)` | `(const, 0x0, 4), (const, 0x14cb058, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x1165ab2` | **INT_MULT** | `(unique, 0x1000001d, 4)` | `(ram, 0x14cb0d8, 4), (const, 0x3, 4)` | Integer multiplication |
| 9 | `0x1165ab2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000015, 4), (unique, 0x1000001d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x1165ab9` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x6f00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x1165abb` | **CBRANCH** | `` | `(ram, 0x1165aa7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x1165abd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x1165ac0` | **PTRSUB** | `(unique, 0x10000019, 4)` | `(const, 0x0, 4), (const, 0x14cb058, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x1165ac0` | **INT_MULT** | `(unique, 0x10000025, 4)` | `(ram, 0x14cb0d8, 4), (const, 0x3, 4)` | Integer multiplication |
| 15 | `0x1165ac0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000019, 4), (unique, 0x10000025, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x1165ac7` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6f00, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 17 | `0x1165aca` | **CBRANCH** | `` | `(ram, 0x1165ad1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1165acc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x1165acc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| 20 | `0x1165acc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x1165acf` | **CBRANCH** | `` | `(ram, 0x1165ad3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x1165ad1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x1165ad3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 24 | `0x1165ad3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x1165ad3` | **COPY** | `(ram, 0x14cb0d8, 4)` | `(ram, 0x14cb0d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |