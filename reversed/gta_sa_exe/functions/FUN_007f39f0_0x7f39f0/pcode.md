# P-code Listing: `FUN_007f39f0`

> **Function:** `FUN_007f39f0` | **Entry:** `0x7f39f0` | **Total ops:** 50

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
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f39f5` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x7f39f5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x7f39fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000046, 4)` | Load value from memory address |
| 3 | `0x7f39fb` | **CAST** | `(unique, 0x10000046, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7f3a01` | **INT_EQUAL** | `(unique, 0x1000003c, 1)` | `(unique, 0x10000038, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x7f3a03` | **CBRANCH** | `` | `(ram, 0x7f3a5c, 1), (unique, 0x1000003c, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7f3a03` | **MULTIEQUAL** | `(unique, 0x10000038, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x7f3a09` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x7f3a0c` | **PTRADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x10000038, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7f3a0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7f3a0f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6600, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x7f3a11` | **CBRANCH** | `` | `(ram, 0x7f3a52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7f3a17` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x7f3a19` | **INT_NOTEQUAL** | `(unique, 0x1000002a, 1)` | `(unique, 0x10000029, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x7f3a1b` | **CBRANCH** | `` | `(ram, 0x7f3a4a, 1), (unique, 0x1000002a, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7f3a1b` | **MULTIEQUAL** | `(unique, 0x10000025, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7f3a1b` | **MULTIEQUAL** | `(unique, 0x10000029, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7f3a1b` | **MULTIEQUAL** | `(unique, 0x1000002b, 4)` | `(unique, 0x1000003e, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7f3a1b` | **COPY** | `(unique, 0x1000003e, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7f3a1d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000002b, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x7f3a1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x7f3a21` | **CBRANCH** | `` | `(ram, 0x7f3a4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x7f3a26` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x60, 1), (unique, 0x10000029, 1)` | Signed integer less-than (<) |
| 23 | `0x7f3a26` | **CBRANCH** | `` | `(ram, 0x7f3a30, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7f3a2b` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x10000029, 1), (const, 0x7b, 1)` | Signed integer less-than (<) |
| 25 | `0x7f3a2b` | **CBRANCH** | `` | `(ram, 0x7f3a30, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x7f3a2d` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x10000029, 1), (const, 0xe0, 1)` | Integer addition |
| | | | | | |
| 27 | `0x7f3a30` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x10000029, 1), (unique, 0x10000029, 1), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x7f3a33` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x60, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 29 | `0x7f3a33` | **CBRANCH** | `` | `(ram, 0x7f3a3d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7f3a38` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x7b, 1)` | Signed integer less-than (<) |
| 31 | `0x7f3a38` | **CBRANCH** | `` | `(ram, 0x7f3a3d, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7f3a3a` | **INT_ADD** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xe0, 1)` | Integer addition |
| | | | | | |
| 33 | `0x7f3a3d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (register, 0x8, 1)` | Integer inequality comparison (!=) |
| 34 | `0x7f3a3d` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x7f3a3f` | **CBRANCH** | `` | `(ram, 0x7f3a52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x7f3a41` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000025, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x7f3a41` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 38 | `0x7f3a44` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000025, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x7f3a45` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000002b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x7f3a4a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000025, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x7f3a4c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000002b, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x7f3a4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x7f3a50` | **CBRANCH** | `` | `(ram, 0x7f3a5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x7f3a52` | **LOAD** | `(unique, 0x1000004e, 4)` | `(const, 0x1a1, 4), (unique, 0x10000038, 4)` | Load value from memory address |
| 45 | `0x7f3a52` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7f3a5e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x7f3a5e` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x7f3a62` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 49 | `0x7f3a62` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |