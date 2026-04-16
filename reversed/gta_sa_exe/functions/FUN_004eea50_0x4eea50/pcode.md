# P-code Listing: `FUN_004eea50`

> **Function:** `FUN_004eea50` | **Entry:** `0x4eea50` | **Total ops:** 23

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
| 0 | `0x4eea50` | **LOAD** | `(unique, 0x1000001f, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x4eea50` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x205, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x4eea50` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000001f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 3 | `0x4eea56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4eea58` | **CBRANCH** | `` | `(ram, 0x4eea7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4eea5e` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000000c, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x4eea61` | **COPY** | `(register, 0x4, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| 7 | `0x4eea61` | **COPY** | `(unique, 0x10000023, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4eea66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 9 | `0x4eea66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 10 | `0x4eea66` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x4eea66` | **MULTIEQUAL** | `(unique, 0x1000000c, 4)` | `(unique, 0x10000023, 4), (unique, 0x10000027, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x4eea69` | **CBRANCH** | `` | `(ram, 0x4eea76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4eea6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x4eea6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 15 | `0x4eea6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000000c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x4eea6e` | **CBRANCH** | `` | `(ram, 0x4eea76, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4eea70` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x2, 4)` | Store value to memory address |
| | | | | | |
| 18 | `0x4eea79` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 19 | `0x4eea79` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x4eea7a` | **CBRANCH** | `` | `(ram, 0x4eea66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4eea7a` | **COPY** | `(unique, 0x10000027, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4eea7c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |