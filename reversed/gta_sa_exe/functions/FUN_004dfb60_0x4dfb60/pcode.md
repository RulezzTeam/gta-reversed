# P-code Listing: `FUN_004dfb60`

> **Function:** `FUN_004dfb60` | **Entry:** `0x4dfb60` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 * | undefined2 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dfb65` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(register, 0x4, 4), (const, 0x3e, 4)` | Integer addition |
| 1 | `0x4dfb65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x4dfb68` | **COPY** | `(register, 0x18, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4dfb70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 4 | `0x4dfb70` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x4dfb70` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x4dfb70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x4dfb74` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffff, 2)` | Store value to memory address |
| | | | | | |
| 8 | `0x4dfb77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xffff, 2)` | Store value to memory address |
| 9 | `0x4dfb77` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x4dfb7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000024, 4), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x4dfb7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4dfb7b` | **CAST** | `(unique, 0x10000024, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4dfb7e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000028, 4), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x4dfb7e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffd, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x4dfb7e` | **CAST** | `(unique, 0x10000028, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x4dfb81` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x4dfb84` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 18 | `0x4dfb84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x4dfb85` | **CBRANCH** | `` | `(ram, 0x4dfb70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4dfb88` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(register, 0x4, 4), (const, 0x664, 4)` | Integer addition |
| 21 | `0x4dfb88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 22 | `0x4dfb88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4dfb8f` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(register, 0x4, 4), (const, 0x666, 4)` | Integer addition |
| 24 | `0x4dfb8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 25 | `0x4dfb8f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4dfb96` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(register, 0x4, 4), (const, 0x668, 4)` | Integer addition |
| 27 | `0x4dfb96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 28 | `0x4dfb96` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4dfb9e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |