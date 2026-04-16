# P-code Listing: `_strncmp`

> **Function:** `_strncmp` | **Entry:** `0x14c2d9c` | **Total ops:** 57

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
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c2da5` | **INT_NOTEQUAL** | `(unique, 0x7de00, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x14c2da5` | **CBRANCH** | `` | `(ram, 0x14c2dcd, 1), (unique, 0x7de00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x14c2da5` | **COPY** | `(unique, 0x10000035, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x14c2da5` | **COPY** | `(unique, 0x1000003d, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 4 | `0x14c2da5` | **COPY** | `(unique, 0x1000005d, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x14c2db0` | **INT_EQUAL** | `(unique, 0x19b00, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x14c2db0` | **CBRANCH** | `` | `(ram, 0x14c2db2, 1), (unique, 0x19b00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x14c2db0` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 8 | `0x14c2db0` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x14c2db0` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 10 | `0x14c2db0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x15500, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x14c2db0` | **CBRANCH** | `` | `(ram, 0x14c2db0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 12 | `0x14c2db0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000039, 4), (unique, 0x1000003d, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x14c2db0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000059, 4), (unique, 0x1000005d, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x14c2db0` | **COPY** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 15 | `0x14c2db0` | **COPY** | `(unique, 0x10000059, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x14c2db2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x14c2db4` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 18 | `0x14c2db8` | **COPY** | `(unique, 0x10000041, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 19 | `0x14c2db8` | **COPY** | `(unique, 0x1000004d, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x14c2dbb` | **INT_EQUAL** | `(unique, 0x19700, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x14c2dbb` | **CBRANCH** | `` | `(ram, 0x14c2dbd, 1), (unique, 0x19700, 1)` | Conditional branch based on boolean condition |
| 22 | `0x14c2dbb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 23 | `0x14c2dbb` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x14c2dbb` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x14c2dbb` | **LOAD** | `(unique, 0x15500, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 26 | `0x14c2dbb` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 27 | `0x14c2dbb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x12e00, 1), (unique, 0x15500, 1)` | Integer equality comparison (==) |
| 28 | `0x14c2dbb` | **CBRANCH** | `` | `(ram, 0x14c2dbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 29 | `0x14c2dbb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x14c2dbb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000041, 4), (unique, 0x10000045, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x14c2dbb` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000004d, 4), (unique, 0x10000051, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x14c2dbb` | **COPY** | `(unique, 0x10000045, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 33 | `0x14c2dbb` | **COPY** | `(unique, 0x10000049, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 34 | `0x14c2dbb` | **COPY** | `(unique, 0x10000051, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 35 | `0x14c2dbb` | **COPY** | `(unique, 0x10000055, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x14c2dbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x14c2dbd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x14c2dbd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000049, 4), (unique, 0x12a00, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x14c2dbd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000055, 4), (unique, 0x15100, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x14c2dc0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x14c2dc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x14c2dc2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x14c2dc2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x14c2dc5` | **CBRANCH** | `` | `(ram, 0x14c2dcb, 1), (unique, 0x10000032, 1)` | Conditional branch based on boolean condition |
| 45 | `0x14c2dc5` | **INT_LESSEQUAL** | `(unique, 0x10000032, 1)` | `(unique, 0x10000061, 1), (unique, 0x10000062, 1)` | Unsigned integer less-than-or-equal (<=) |
| 46 | `0x14c2dc5` | **CAST** | `(unique, 0x10000061, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| 47 | `0x14c2dc5` | **CAST** | `(unique, 0x10000062, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x14c2dc7` | **CBRANCH** | `` | `(ram, 0x14c2dcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x14c2dca` | **COPY** | `(register, 0x4, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x14c2dcb` | **INT_NEGATE** | `(register, 0x4, 4)` | `(register, 0x4, 4)` | Bitwise NOT (one's complement) |
| 51 | `0x14c2dcb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x14c2dcd` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 53 | `0x14c2dcd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000035, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x14c2dcd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x14c2dd3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 56 | `0x14c2dd3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SUB** | Integer subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CAST** | Type cast without changing bit representation |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **RETURN** | Return from current function |