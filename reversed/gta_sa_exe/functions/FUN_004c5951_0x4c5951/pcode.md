# P-code Listing: `FUN_004c5951`

> **Function:** `FUN_004c5951` | **Entry:** `0x4c5951` | **Total ops:** 43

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
| 0 | `0x4c595e` | **INT_SLESS** | `(unique, 0x10000019, 1)` | `(unique, 0x1000001a, 4), (const, 0x4e20, 4)` | Signed integer less-than (<) |
| 1 | `0x4c595e` | **CBRANCH** | `` | `(ram, 0x4c5979, 1), (unique, 0x10000019, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4c595e` | **MULTIEQUAL** | `(unique, 0x1000001a, 4)` | `(unique, 0x10000034, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x4c595e` | **COPY** | `(unique, 0x10000034, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 4 | `0x4c595e` | **COPY** | `(unique, 0x1000003c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4c5960` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 6 | `0x4c5960` | **PTRSUB** | `(unique, 0x10000024, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x4c5960` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000024, 4), (unique, 0x1000001a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x4c5967` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x4c5969` | **CBRANCH** | `` | `(ram, 0x4c5970, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4c596b` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 11 | `0x4c596b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x4c596b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x4c596b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4c596e` | **CBRANCH** | `` | `(ram, 0x4c5997, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4c5970` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000001a, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 16 | `0x4c597b` | **INT_SLESS** | `(unique, 0x1000001e, 1)` | `(unique, 0x1000001f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 17 | `0x4c597d` | **CBRANCH** | `` | `(ram, 0x4c5993, 1), (unique, 0x1000001e, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4c597d` | **MULTIEQUAL** | `(unique, 0x10000040, 4)` | `(unique, 0x10000038, 4), (unique, 0x1000003c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x4c597d` | **COPY** | `(unique, 0x1000001f, 4)` | `(unique, 0x10000040, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4c5980` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 21 | `0x4c5980` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x4c5980` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000028, 4), (unique, 0x1000001f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x4c5987` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x4c5989` | **CBRANCH** | `` | `(ram, 0x4c5990, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4c598b` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 26 | `0x4c598b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x4c598b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 28 | `0x4c598b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4c598e` | **CBRANCH** | `` | `(ram, 0x4c5997, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4c5990` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x1000001f, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 31 | `0x4c5991` | **COPY** | `(unique, 0x10000038, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x4c5993` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x4c5996` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 34 | `0x4c5996` | **COPY** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x4c5997` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x4c5997` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000001a, 4), (unique, 0x1000001f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x4c599b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x4c599d` | **CBRANCH** | `` | `(ram, 0x4c59a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x4c599f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 40 | `0x4c59a1` | **COPY** | `(ram, 0xaae948, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x4c59a8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 42 | `0x4c59a8` | **COPY** | `(ram, 0xaae948, 4)` | `(ram, 0xaae948, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |