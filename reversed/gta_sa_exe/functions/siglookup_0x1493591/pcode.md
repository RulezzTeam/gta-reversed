# P-code Listing: `siglookup`

> **Function:** `siglookup` | **Entry:** `0x1493591` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1493597` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x100141d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x149359d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x149359d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000001d, 4)` | Load value from memory address |
| 3 | `0x149359d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| 4 | `0x149359d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x149359d` | **CAST** | `(unique, 0x1000001d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x14935a0` | **CBRANCH** | `` | `(ram, 0x14935b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x14935a5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x14935a8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x10014250, 4), (const, 0xc, 4)` | Integer multiplication |
| 9 | `0x14935a8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000015, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 10 | `0x14935a8` | **PTRSUB** | `(unique, 0x10000015, 4)` | `(const, 0x0, 4), (const, 0x100141d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x14935af` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x6f00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 12 | `0x14935b1` | **CBRANCH** | `` | `(ram, 0x149359d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x14935b3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x14935b6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x10014250, 4), (const, 0xc, 4)` | Integer multiplication |
| 15 | `0x14935b6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000019, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 16 | `0x14935b6` | **PTRSUB** | `(unique, 0x10000019, 4)` | `(const, 0x0, 4), (const, 0x100141d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x14935bd` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6f00, 4), (register, 0x0, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 18 | `0x14935c0` | **CBRANCH** | `` | `(ram, 0x14935c7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x14935c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x14935c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000021, 4)` | Load value from memory address |
| 21 | `0x14935c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| 22 | `0x14935c2` | **CAST** | `(unique, 0x10000021, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x14935c5` | **CBRANCH** | `` | `(ram, 0x14935c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x14935c7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x14935c9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 26 | `0x14935c9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x14935c9` | **COPY** | `(ram, 0x10014250, 4)` | `(ram, 0x10014250, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |