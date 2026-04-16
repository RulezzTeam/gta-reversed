# P-code Listing: `FUN_004156d0`

> **Function:** `FUN_004156d0` | **Entry:** `0x4156d0` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4156d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x4156d9` | **FLOAT_ABS** | `(unique, 0x10000008, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 2 | `0x4156db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x4156db` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x4156de` | **FLOAT_ABS** | `(unique, 0x10000028, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 5 | `0x4156e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4156e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x4156e7` | **FLOAT_ABS** | `(unique, 0x10000030, 4)` | `(unique, 0xa900, 4)` | Floating-point absolute value |
| | | | | | |
| 8 | `0x4156f3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000028, 4), (unique, 0x10000008, 4)` | Floating-point less-than |
| | | | | | |
| 9 | `0x4156f6` | **CBRANCH** | `` | `(ram, 0x415709, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4156fe` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000030, 4), (unique, 0x10000008, 4)` | Floating-point less-than |
| | | | | | |
| 11 | `0x415701` | **CBRANCH** | `` | `(ram, 0x41570b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x415703` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x415708` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x415715` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000028, 4), (unique, 0x10000030, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 15 | `0x415718` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x41571d` | **CBRANCH** | `` | `(ram, 0x415724, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x41571f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x415724` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x415727` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_ABS** | Floating-point absolute value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |