# P-code Listing: `thunk_FUN_0156ec90`

> **Function:** `thunk_FUN_0156ec90` | **Entry:** `0x44ded0` | **Total ops:** 43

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
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156ec98` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x6, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x156ec9a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000022, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x156ec9a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x156ec9a` | **PTRSUB** | `(unique, 0x10000022, 4)` | `(const, 0x0, 4), (const, 0x96eac0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x156eca0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x156eca2` | **INT_SLESS** | `(unique, 0x1000001a, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 6 | `0x156eca4` | **CBRANCH** | `` | `(ram, 0x156ecb7, 1), (unique, 0x1000001a, 1)` | Conditional branch based on boolean condition |
| 7 | `0x156eca4` | **MULTIEQUAL** | `(unique, 0x10000016, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x156eca4` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x156eca9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000016, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 10 | `0x156eca9` | **CBRANCH** | `` | `(ram, 0x156ecb7, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x156ecab` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000032, 4), (unique, 0x1000003a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 12 | `0x156ecab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 13 | `0x156ecab` | **PTRSUB** | `(unique, 0x10000032, 4)` | `(const, 0x0, 4), (const, 0x96eac1, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x156ecab` | **INT_ADD** | `(unique, 0x1000003a, 4)` | `(register, 0x0, 4), (unique, 0x10000016, 4)` | Integer addition |
| | | | | | |
| 15 | `0x156ecb2` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000016, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 16 | `0x156ecbb` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000026, 4), (unique, 0x1000003e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 17 | `0x156ecbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x8, 1)` | Store value to memory address |
| 18 | `0x156ecbb` | **SUBPIECE** | `(register, 0x8, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x156ecbb` | **PTRSUB** | `(unique, 0x10000026, 4)` | `(const, 0x0, 4), (const, 0x96eac0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x156ecbb` | **INT_ADD** | `(unique, 0x1000003e, 4)` | `(register, 0x0, 4), (unique, 0x10000016, 4)` | Integer addition |
| | | | | | |
| 21 | `0x156ecc5` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| | | | | | |
| 22 | `0x156ecc7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002a, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x156ecc7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x156ecc7` | **PTRSUB** | `(unique, 0x1000002a, 4)` | `(const, 0x0, 4), (const, 0x96eac0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x156eccd` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x156eccf` | **INT_SLESS** | `(unique, 0x1000001f, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 27 | `0x156ecd1` | **CBRANCH** | `` | `(ram, 0x156ece4, 1), (unique, 0x1000001f, 1)` | Conditional branch based on boolean condition |
| 28 | `0x156ecd1` | **MULTIEQUAL** | `(unique, 0x1000001b, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x156ecd1` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x156ecd6` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x1000001b, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 31 | `0x156ecd6` | **CBRANCH** | `` | `(ram, 0x156ece4, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x156ecd8` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000036, 4), (unique, 0x10000042, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 33 | `0x156ecd8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 34 | `0x156ecd8` | **PTRSUB** | `(unique, 0x10000036, 4)` | `(const, 0x0, 4), (const, 0x96eac1, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x156ecd8` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(register, 0x0, 4), (unique, 0x1000001b, 4)` | Integer addition |
| | | | | | |
| 36 | `0x156ecdf` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000001b, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 37 | `0x156ece4` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x1000002e, 4), (unique, 0x10000046, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 38 | `0x156ece4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0xc, 1)` | Store value to memory address |
| 39 | `0x156ece4` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 40 | `0x156ece4` | **PTRSUB** | `(unique, 0x1000002e, 4)` | `(const, 0x0, 4), (const, 0x96eac0, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x156ece4` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(register, 0x0, 4), (unique, 0x1000001b, 4)` | Integer addition |
| | | | | | |
| 42 | `0x156ecec` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |