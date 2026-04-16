# P-code Listing: `thunk_FUN_0156e2f0`

> **Function:** `thunk_FUN_0156e2f0` | **Entry:** `0x49b200` | **Total ops:** 34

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
| 0 | `0x156e2f0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x156e2fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x156e2fd` | **PTRSUB** | `(unique, 0x1000001d, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x156e2fd` | **INT_MULT** | `(unique, 0x10000021, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 4 | `0x156e2fd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000001d, 4), (unique, 0x10000021, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x156e303` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(unique, 0x17200, 4), (const, 0x480, 4)` | Integer addition |
| 6 | `0x156e303` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x156e303` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x156e30a` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 9 | `0x156e30a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x156e30a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x156e30e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x156e313` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xa9a810, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x156e313` | **COPY** | `(unique, 0x10000031, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 14 | `0x156e313` | **COPY** | `(unique, 0x10000039, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x156e318` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 16 | `0x156e318` | **CBRANCH** | `` | `(ram, 0x156e31a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 17 | `0x156e318` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 18 | `0x156e318` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 19 | `0x156e318` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 20 | `0x156e318` | **BRANCH** | `` | `(ram, 0x156e318, 1)` | Unconditional jump to target address |
| 21 | `0x156e318` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x156e318` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000031, 4), (unique, 0x10000035, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x156e318` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000039, 4), (unique, 0x1000003d, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x156e318` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x156e318` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x156e318` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x156e318` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x156e318` | **COPY** | `(unique, 0x10000035, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 29 | `0x156e318` | **COPY** | `(unique, 0x1000003d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x156e31b` | **COPY** | `(ram, 0xa97298, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x156e323` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 32 | `0x156e323` | **COPY** | `(ram, 0xa97298, 1)` | `(ram, 0xa97298, 1)` | Direct copy/assignment of a value |
| 33 | `0x156e323` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |