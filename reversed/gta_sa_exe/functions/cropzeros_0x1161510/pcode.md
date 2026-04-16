# P-code Listing: `__cropzeros`

> **Function:** `__cropzeros` | **Entry:** `0x1161510` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x116151b` | **BRANCH** | `` | `(ram, 0x1161522, 1)` | Unconditional jump to target address |
| | | | | | |
| 1 | `0x116151d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (ram, 0x14cafa8, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x116151f` | **CBRANCH** | `` | `(ram, 0x1161528, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1161521` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x1161522` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 5 | `0x1161522` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x1161524` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x1161526` | **CBRANCH** | `` | `(ram, 0x116151d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x1161528` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x116152a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x116152b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x116152d` | **CBRANCH** | `` | `(ram, 0x1161559, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x1161531` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x1161534` | **CBRANCH** | `` | `(ram, 0x1161542, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x1161534` | **COPY** | `(unique, 0x1000001e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1161536` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x45, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x1161539` | **CBRANCH** | `` | `(ram, 0x1161542, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17 | `0x1161539` | **COPY** | `(unique, 0x10000022, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x116153c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 19 | `0x116153c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x116153e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x1161540` | **CBRANCH** | `` | `(ram, 0x1161531, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 22 | `0x1161540` | **COPY** | `(unique, 0x1000001a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x1161544` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x1161544` | **MULTIEQUAL** | `(unique, 0x10000026, 4)` | `(unique, 0x10000016, 4), (unique, 0x1000001a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x1161544` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000026, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x1161545` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 27 | `0x1161545` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x1161548` | **CBRANCH** | `` | `(ram, 0x1161544, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 29 | `0x1161548` | **COPY** | `(unique, 0x10000016, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x116154a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 31 | `0x116154a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (ram, 0x14cafa8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x116154c` | **CBRANCH** | `` | `(ram, 0x116154f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x116154e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x116154f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 35 | `0x116154f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x116154f` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x116154f` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1), (ram, 0x14cafa8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x1161551` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x1161552` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x1161553` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x1161555` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 42 | `0x1161555` | **INDIRECT** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x1161557` | **CBRANCH** | `` | `(ram, 0x116154f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x1161559` | **MULTIEQUAL** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1), (ram, 0x14cafa8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x116155a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 46 | `0x116155a` | **COPY** | `(ram, 0x14cafa8, 1)` | `(ram, 0x14cafa8, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |