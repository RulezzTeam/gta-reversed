# P-code Listing: `thunk_FUN_01562430`

> **Function:** `thunk_FUN_01562430` | **Entry:** `0x470660` | **Total ops:** 30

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
| 0 | `0x1562431` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 1 | `0x1562431` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x1562434` | **COPY** | `(register, 0x18, 4)` | `(const, 0x52, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x156243b` | **BRANCH** | `` | `(ram, 0x1562440, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x1562440` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000020, 4), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x1562440` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x1562440` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x1562440` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffd, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x1562440` | **CAST** | `(unique, 0x10000020, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x1562443` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000024, 4), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x1562443` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x1562443` | **CAST** | `(unique, 0x10000024, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x1562446` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0xffff, 2)` | Store value to memory address |
| | | | | | |
| 13 | `0x156244b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000028, 4), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x156244b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x156244b` | **CAST** | `(unique, 0x10000028, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x156244e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000002c, 4), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x156244e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xb, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x156244e` | **CAST** | `(unique, 0x1000002c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x1562451` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x1562454` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 21 | `0x1562454` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x1562455` | **CBRANCH** | `` | `(ram, 0x1562440, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x1562457` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(register, 0x4, 4), (const, 0xa40, 4)` | Integer addition |
| 24 | `0x1562457` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x1562457` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x156245d` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(register, 0x4, 4), (const, 0xa44, 4)` | Integer addition |
| 27 | `0x156245d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 2)` | Store value to memory address |
| 28 | `0x156245d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x1562465` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |