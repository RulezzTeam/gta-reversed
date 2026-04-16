# P-code Listing: `FUN_007f12c0`

> **Function:** `FUN_007f12c0` | **Entry:** `0x7f12c0` | **Total ops:** 14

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f12d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7f12d2` | **CBRANCH** | `` | `(ram, 0x7f12d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7f12d4` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x7f12f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x7f12d9` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc979bc, 4), (const, 0x8, 4)` | Integer addition |
| 4 | `0x7f12d9` | **INT_ADD** | `(unique, 0x10000001, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 5 | `0x7f12d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 6 | `0x7f12d9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x7f12d9` | **INDIRECT** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7f12d9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7f12d9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000001, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7f12dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7f12e2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x7f12e2` | **COPY** | `(ram, 0xc979bc, 4)` | `(ram, 0xc979bc, 4)` | Direct copy/assignment of a value |
| 13 | `0x7f12e2` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |