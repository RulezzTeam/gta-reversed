# P-code Listing: `FUN_00539ce0`

> **Function:** `FUN_00539ce0` | **Entry:** `0x539ce0` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x539ce8` | **INT_AND** | `(register, 0x0, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x539ceb` | **INT_RIGHT** | `(register, 0x4, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 2 | `0x539cee` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 3 | `0x539cf1` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x539cf4` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000007, 4), (unique, 0x1000000b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 5 | `0x539cf4` | **PTRSUB** | `(unique, 0x10000007, 4)` | `(const, 0x0, 4), (const, 0xb71b68, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x539cf4` | **INT_ADD** | `(unique, 0x1000000b, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 7 | `0x539cfb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x539cfd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x539cff` | **CBRANCH** | `` | `(ram, 0x539d0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x539d01` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x4, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 11 | `0x539d01` | **CBRANCH** | `` | `(ram, 0x539d0f, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x539d05` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Unsigned integer less-than (<) |
| 13 | `0x539d05` | **CBRANCH** | `` | `(ram, 0x539d0f, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x539d07` | **INT_SUB** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 15 | `0x539d09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x0, 1)` | Store value to memory address |
| 16 | `0x539d09` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x539d0b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 18 | `0x539d0b` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x539d0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x539d0c` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x539d0f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 22 | `0x539d0f` | **COPY** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4)` | Direct copy/assignment of a value |
| 23 | `0x539d0f` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |