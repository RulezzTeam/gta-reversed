# P-code Listing: `FUN_00617050`

> **Function:** `FUN_00617050` | **Entry:** `0x617050` | **Total ops:** 17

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
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x617054` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x617056` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x8d26d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x617060` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 3 | `0x617060` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x617060` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x617060` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x617063` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x18, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x617065` | **CBRANCH** | `` | `(ram, 0x617076, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x617067` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x61706a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x617071` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000010, 4), (const, 0x8d2bd0, 4)` | Signed integer less-than (<) |
| 11 | `0x617071` | **CBRANCH** | `` | `(ram, 0x617060, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 12 | `0x617071` | **CAST** | `(unique, 0x10000010, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x617076` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 14 | `0x617076` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x617077` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 16 | `0x617077` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |