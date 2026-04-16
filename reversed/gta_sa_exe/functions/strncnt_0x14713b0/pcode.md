# P-code Listing: `_strncnt`

> **Function:** `_strncnt` | **Entry:** `0x14713b0` | **Total ops:** 17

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
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14713b4` | **INT_NOTEQUAL** | `(unique, 0x10000012, 1)` | `(unique, 0x10000013, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x14713b6` | **CBRANCH** | `` | `(ram, 0x14713c3, 1), (unique, 0x10000012, 1)` | Conditional branch based on boolean condition |
| 2 | `0x14713b6` | **MULTIEQUAL** | `(unique, 0x10000013, 4)` | `(unique, 0x10000020, 4), (unique, 0x10000024, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x14713b6` | **MULTIEQUAL** | `(unique, 0x10000017, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x14713b6` | **COPY** | `(unique, 0x10000020, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x14713b8` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000013, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x14713b9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000017, 4)` | Load value from memory address |
| 7 | `0x14713b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x14713bc` | **CBRANCH** | `` | `(ram, 0x14713c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x14713be` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000017, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x14713c1` | **COPY** | `(unique, 0x10000024, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x14713c4` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000013, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x14713ca` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (unique, 0x1000001b, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x14713ca` | **INT_SUB** | `(unique, 0x1000001b, 4)` | `(const, 0xffffffff, 4), (unique, 0x10000028, 4)` | Integer subtraction |
| 14 | `0x14713ca` | **CAST** | `(unique, 0x10000028, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x14713cb` | **RETURN** | `` | `(const, 0x0, 4), (unique, 0x1000002c, 4)` | Return from current function |
| 16 | `0x14713cb` | **CAST** | `(unique, 0x1000002c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |