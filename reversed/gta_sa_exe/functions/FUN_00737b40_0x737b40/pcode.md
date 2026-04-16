# P-code Listing: `FUN_00737b40`

> **Function:** `FUN_00737b40` | **Entry:** `0x737b40` | **Total ops:** 29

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
| 0 | `0x737b41` | **COPY** | `(register, 0x4, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x737b48` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc89110, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x737b48` | **COPY** | `(unique, 0x10000029, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x737b4d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x737b4d` | **CBRANCH** | `` | `(ram, 0x737b4f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x737b4d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x737b4d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x737b4d` | **BRANCH** | `` | `(ram, 0x737b4d, 1)` | Unconditional jump to target address |
| 8 | `0x737b4d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x737b4d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000029, 4), (unique, 0x1000002d, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x737b4d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x737b4d` | **COPY** | `(unique, 0x1000002d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x737b4f` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xc891ac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x737b60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x10, 4)` | Store value to memory address |
| 14 | `0x737b60` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x737b60` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x737b63` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 17 | `0x737b65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x737b65` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x737b68` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000031, 4), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x737b68` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x737b68` | **CAST** | `(unique, 0x10000031, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x737b6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x737b6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x737b6e` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x737b77` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000035, 4), (const, 0xc8962c, 4)` | Signed integer less-than (<) |
| 26 | `0x737b77` | **CBRANCH** | `` | `(ram, 0x737b60, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 27 | `0x737b77` | **CAST** | `(unique, 0x10000035, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x737b79` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |