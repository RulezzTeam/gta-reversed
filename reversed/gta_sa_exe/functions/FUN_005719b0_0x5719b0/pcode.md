# P-code Listing: `FUN_005719b0`

> **Function:** `FUN_005719b0` | **Entry:** `0x5719b0` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5719b0` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb9b9a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5719b5` | **PTRSUB** | `(ram, 0xba1768, 4)` | `(const, 0x0, 4), (const, 0xb9b9a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5719ba` | **COPY** | `(register, 0x8, 4)` | `(const, 0xbb8, 4)` | Direct copy/assignment of a value |
| 3 | `0x5719ba` | **COPY** | `(unique, 0x1000000c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5719c0` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 5 | `0x5719c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x5719c0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000000c, 4), (unique, 0x10000010, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5719c0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5719c0` | **MULTIEQUAL** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4), (ram, 0xba1768, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x5719c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x5719c4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 11 | `0x5719c4` | **INDIRECT** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x5719c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x5719c6` | **INDIRECT** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5719c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x5719cf` | **CBRANCH** | `` | `(ram, 0x5719c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5719cf` | **COPY** | `(unique, 0x10000010, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x5719d1` | **COPY** | `(ram, 0xba1760, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x5719db` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 19 | `0x5719db` | **COPY** | `(ram, 0xba1760, 4)` | `(ram, 0xba1760, 4)` | Direct copy/assignment of a value |
| 20 | `0x5719db` | **COPY** | `(ram, 0xba1768, 4)` | `(ram, 0xba1768, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |