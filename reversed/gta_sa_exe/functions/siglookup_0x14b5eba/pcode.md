# P-code Listing: `siglookup`

> **Function:** `siglookup` | **Entry:** `0x14b5eba` | **Total ops:** 19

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
| 0 | `0x14b5ec0` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x41c050, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x14b5ec6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x14b5ec6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| 3 | `0x14b5ec6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x14b5ec6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x14b5ec9` | **CBRANCH** | `` | `(ram, 0x14b5edc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x14b5ece` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x14b5ed8` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x8738f30, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 8 | `0x14b5eda` | **CBRANCH** | `` | `(ram, 0x14b5ec6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x14b5edc` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x14b5ee6` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x8738f2f, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 11 | `0x14b5ee9` | **CBRANCH** | `` | `(ram, 0x14b5ef0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x14b5eeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x14b5eeb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| 14 | `0x14b5eeb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x14b5eee` | **CBRANCH** | `` | `(ram, 0x14b5ef2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x14b5ef0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x14b5ef2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 18 | `0x14b5ef2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |