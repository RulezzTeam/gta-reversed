# P-code Listing: `FUN_0077f165`

> **Function:** `FUN_0077f165` | **Entry:** `0x77f165` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77f171` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x77f172` | **COPY** | `(unique, 0x10000025, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 2 | `0x77f172` | **COPY** | `(unique, 0x1000002d, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x77f174` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x77f174` | **CBRANCH** | `` | `(ram, 0x77f176, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 5 | `0x77f174` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x77f174` | **LOAD** | `(unique, 0x16f00, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 7 | `0x77f174` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 8 | `0x77f174` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x14800, 4), (unique, 0x16f00, 4)` | Integer equality comparison (==) |
| 9 | `0x77f174` | **CBRANCH** | `` | `(ram, 0x77f174, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 10 | `0x77f174` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x77f174` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000025, 4), (unique, 0x10000029, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x77f174` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000002d, 4), (unique, 0x10000031, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x77f174` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x77f174` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x77f174` | **COPY** | `(unique, 0x10000029, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 16 | `0x77f174` | **COPY** | `(unique, 0x10000031, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x77f177` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 18 | `0x77f177` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x77f17b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 20 | `0x77f17b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |