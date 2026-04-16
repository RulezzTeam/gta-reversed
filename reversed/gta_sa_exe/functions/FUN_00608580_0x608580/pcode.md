# P-code Listing: `FUN_00608580`

> **Function:** `FUN_00608580` | **Entry:** `0x608580` | **Total ops:** 19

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
| 0 | `0x608585` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x608587` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x608589` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xc0b1ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x608590` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 4 | `0x608590` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 5 | `0x608590` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x608590` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x608592` | **CBRANCH** | `` | `(ram, 0x6085a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x608594` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x608597` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x60859e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000020, 4), (const, 0xc0bbec, 4)` | Signed integer less-than (<) |
| 11 | `0x60859e` | **CBRANCH** | `` | `(ram, 0x608590, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 12 | `0x60859e` | **CAST** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6085a1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 14 | `0x6085a5` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6f00, 4)` | Direct copy/assignment of a value |
| 15 | `0x6085a5` | **PTRSUB** | `(unique, 0x10000010, 4)` | `(const, 0x0, 4), (const, 0xc0b1e8, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x6085a5` | **INT_MULT** | `(unique, 0x10000018, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Integer multiplication |
| 17 | `0x6085a5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000010, 4), (unique, 0x10000018, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x6085ad` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |