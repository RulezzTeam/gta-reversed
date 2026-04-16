# P-code Listing: `FUN_007ed5f0`

> **Function:** `FUN_007ed5f0` | **Entry:** `0x7ed5f0` | **Total ops:** 44

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ed5f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7ed5f6` | **CBRANCH** | `` | `(ram, 0x7ed5fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7ed5f8` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x7ed730, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x7ed5fd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x7ed609` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc97934, 4), (const, 0x8, 4)` | Integer addition |
| 5 | `0x7ed609` | **INT_ADD** | `(unique, 0x10000004, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 6 | `0x7ed609` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 7 | `0x7ed609` | **INDIRECT** | `(ram, 0xc97934, 4)` | `(ram, 0xc97934, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7ed609` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7ed609` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000004, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7ed611` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x7ed613` | **CBRANCH** | `` | `(ram, 0x7ed61a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7ed615` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x7ed670, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x7ed61a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x7ed626` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc97934, 4), (const, 0xc, 4)` | Integer addition |
| 15 | `0x7ed626` | **INT_ADD** | `(unique, 0x10000008, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 16 | `0x7ed626` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 17 | `0x7ed626` | **INDIRECT** | `(ram, 0xc97934, 4)` | `(ram, 0xc97934, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7ed626` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7ed626` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7ed62e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x7ed630` | **CBRANCH** | `` | `(ram, 0x7ed637, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x7ed632` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x7ed880, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x7ed637` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x7ed643` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc97934, 4), (const, 0x10, 4)` | Integer addition |
| 25 | `0x7ed643` | **INT_ADD** | `(unique, 0x1000000c, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 26 | `0x7ed643` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 27 | `0x7ed643` | **INDIRECT** | `(ram, 0xc97934, 4)` | `(ram, 0xc97934, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7ed643` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7ed643` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000000c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7ed657` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x7ed659` | **CBRANCH** | `` | `(ram, 0x7ed660, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7ed65b` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x7ed7d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x7ed660` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc97934, 4), (const, 0x14, 4)` | Integer addition |
| 34 | `0x7ed660` | **INT_ADD** | `(unique, 0x10000010, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 35 | `0x7ed660` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 36 | `0x7ed660` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x7ed660` | **INDIRECT** | `(ram, 0xc97934, 4)` | `(ram, 0xc97934, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7ed660` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7ed660` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7ed664` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x7ed669` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 42 | `0x7ed669` | **COPY** | `(ram, 0xc97934, 4)` | `(ram, 0xc97934, 4)` | Direct copy/assignment of a value |
| 43 | `0x7ed669` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |