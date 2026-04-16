# P-code Listing: `FUN_007a6f06`

> **Function:** `FUN_007a6f06` | **Entry:** `0x7a6f06` | **Total ops:** 38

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
| bool | bool | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a6f0c` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (unique, 0x10000037, 4)` | Integer subtraction |
| 1 | `0x7a6f0c` | **CAST** | `(unique, 0x10000037, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x7a6f0f` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7a6f15` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x8dd010, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x7a6f1b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x7a6f1b` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x7a6f22` | **COPY** | `(unique, 0x10000029, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7a6f23` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 8 | `0x7a6f23` | **COPY** | `(unique, 0x10000033, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7a6f24` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(register, 0x8, 4), (unique, 0x1000003b, 4)` | Integer addition |
| 10 | `0x7a6f24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 11 | `0x7a6f24` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000033, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x7a6f24` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7a6f24` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x87300, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7a6f24` | **MULTIEQUAL** | `(unique, 0x10000028, 1)` | `(unique, 0x10000029, 1), (unique, 0x10000026, 1)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7a6f24` | **CAST** | `(unique, 0x1000003b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 16 | `0x7a6f24` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7a6f27` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 18 | `0x7a6f27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x7a6f29` | **CBRANCH** | `` | `(ram, 0x7a6f32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7a6f2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 21 | `0x7a6f2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x7a6f2e` | **CBRANCH** | `` | `(ram, 0x7a6f32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7a6f30` | **COPY** | `(unique, 0x10000027, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x7a6f32` | **MULTIEQUAL** | `(unique, 0x10000026, 1)` | `(unique, 0x10000028, 1), (unique, 0x10000028, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7a6f32` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x7a6f35` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x7a6f38` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 28 | `0x7a6f38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x7a6f39` | **CBRANCH** | `` | `(ram, 0x7a6f24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7a6f3d` | **CBRANCH** | `` | `(ram, 0x7a6f55, 1), (unique, 0x10000026, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x7a6f3f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 32 | `0x7a6f43` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7f, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 33 | `0x7a6f4a` | **CBRANCH** | `` | `(ram, 0x7a6f1b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7a6f4e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x7a6f4e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x7a6f52` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 37 | `0x7a6f52` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |