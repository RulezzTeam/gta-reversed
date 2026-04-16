# P-code Listing: `FUN_01155d06`

> **Function:** `FUN_01155d06` | **Entry:** `0x1155d06` | **Total ops:** 14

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
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1155d0b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1155d10` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x141eb89, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1155d15` | **COPY** | `(unique, 0x10000015, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1155d16` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x1155d16` | **CBRANCH** | `` | `(ram, 0x1155d18, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x1155d16` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x1155d16` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x1155d16` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x1155d16` | **BRANCH** | `` | `(ram, 0x1155d16, 1)` | Unconditional jump to target address |
| 9 | `0x1155d16` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x1155d16` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000015, 4), (unique, 0x10000019, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x1155d16` | **COPY** | `(unique, 0x10000019, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1155d1a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1155d1b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |