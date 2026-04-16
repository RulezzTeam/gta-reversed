# P-code Listing: `FUN_00403638`

> **Function:** `FUN_00403638` | **Entry:** `0x403638` | **Total ops:** 53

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
| uint * | uint | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x403638` | **COPY** | `(unique, 0x1000004c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x40363f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x403646` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x10000028, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x403649` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x403651` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x403651` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x403654` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 7 | `0x403656` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004c, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x403658` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 9 | `0x403658` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x40365b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x40365b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x40365e` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 13 | `0x403660` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004c, 4), (register, 0x...` | Store value to memory address |
| 14 | `0x403660` | **COPY** | `(unique, 0x10000050, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x403662` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004c, 4)` | Load value from memory address |
| 16 | `0x403662` | **MULTIEQUAL** | `(unique, 0x10000028, 4)` | `(unique, 0x10000050, 4), (unique, 0x10000054, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x403662` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x403664` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x403664` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x40366b` | **INT_RIGHT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 21 | `0x40366e` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 22 | `0x403670` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x1000002c, 1), (const, 0x1f, 1)` | Bitwise AND |
| | | | | | |
| 23 | `0x40367a` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x20, 1), (unique, 0x10000016, 1)` | Integer subtraction |
| | | | | | |
| 24 | `0x40367f` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 25 | `0x40367f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 26 | `0x40367f` | **SUBPIECE** | `(unique, 0x1000002c, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 27 | `0x403683` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x10000016, 1)` | Left bit shift |
| | | | | | |
| 28 | `0x40368a` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 29 | `0x40368c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| | | | | | |
| 30 | `0x40368f` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 31 | `0x403693` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 32 | `0x403693` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x403696` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 34 | `0x403699` | **INT_AND** | `(unique, 0x10000022, 1)` | `(unique, 0x1000002e, 1), (const, 0x1f, 1)` | Bitwise AND |
| | | | | | |
| 35 | `0x40369c` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 36 | `0x40369e` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0x20, 1), (unique, 0x10000022, 1)` | Integer subtraction |
| | | | | | |
| 37 | `0x4036a2` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 38 | `0x4036a2` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 39 | `0x4036a2` | **SUBPIECE** | `(unique, 0x1000002e, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 40 | `0x4036a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x4036a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000028, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x4036a9` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000022, 1)` | Left bit shift |
| | | | | | |
| 43 | `0x4036ab` | **INT_OR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 44 | `0x4036b1` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 45 | `0x4036b3` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 46 | `0x4036b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x4036b3` | **CAST** | `(unique, 0x10000058, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 48 | `0x4036b3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4036b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004c, 4), (register, 0x...` | Store value to memory address |
| | | | | | |
| 50 | `0x4036ba` | **CBRANCH** | `` | `(ram, 0x403662, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4036ba` | **COPY** | `(unique, 0x10000054, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x4036c0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |