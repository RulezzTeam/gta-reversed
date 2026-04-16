# P-code Listing: `thunk_FUN_01566da0`

> **Function:** `thunk_FUN_01566da0` | **Entry:** `0x4152c0` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1566da4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x1566da6` | **CBRANCH** | `` | `(ram, 0x1566dcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1566dac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x1566dae` | **CBRANCH** | `` | `(ram, 0x1566dcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1566db0` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(stack, 0x8, 4), (const, 0x590, 4)` | Integer addition |
| 5 | `0x1566db0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x1566db0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x1566db6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x1566db8` | **CBRANCH** | `` | `(ram, 0x1566dd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1566dba` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(stack, 0x8, 4), (const, 0x8e8, 4)` | Integer addition |
| 10 | `0x1566dba` | **COPY** | `(unique, 0x10000029, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x1566dba` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x1566dc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 13 | `0x1566dc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 14 | `0x1566dc0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000029, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x1566dc0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x1566dc2` | **CBRANCH** | `` | `(ram, 0x1566def, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1566dc4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 18 | `0x1566dc5` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x1566dcb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000049, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 20 | `0x1566dcb` | **CBRANCH** | `` | `(ram, 0x1566dc0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 21 | `0x1566dcb` | **CAST** | `(unique, 0x10000049, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x1566dcd` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 23 | `0x1566dcd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x1566dcf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 25 | `0x1566dd0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x1566dd3` | **CBRANCH** | `` | `(ram, 0x1566dcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x1566dd5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1566dd7` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(stack, 0x8, 4), (const, 0x7c0, 4)` | Integer addition |
| 29 | `0x1566dd7` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x1566ddf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 31 | `0x1566ddf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| 32 | `0x1566ddf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x1566ddf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x1566de1` | **CBRANCH** | `` | `(ram, 0x1566def, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x1566de3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 36 | `0x1566de4` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x1566dea` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (unique, 0x10000041, 4)` | Signed integer less-than (<) |
| 38 | `0x1566dea` | **CBRANCH** | `` | `(ram, 0x1566ddf, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 39 | `0x1566dea` | **CAST** | `(unique, 0x10000041, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x1566dec` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 41 | `0x1566dee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 42 | `0x1566def` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000035, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 43 | `0x1566def` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 44 | `0x1566def` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x1566def` | **INT_RIGHT** | `(unique, 0x10000035, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 46 | `0x1566df1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |