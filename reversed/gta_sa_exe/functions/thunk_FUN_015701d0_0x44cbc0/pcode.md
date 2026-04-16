# P-code Listing: `thunk_FUN_015701d0`

> **Function:** `thunk_FUN_015701d0` | **Entry:** `0x44cbc0` | **Total ops:** 53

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
| 0 | `0x15701d5` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x10000044, 4), (const, 0x151, 4)` | Integer addition |
| 1 | `0x15701d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x15701d5` | **CAST** | `(unique, 0x10000044, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 3 | `0x15701d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x15701db` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000010, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x15701de` | **COPY** | `(register, 0x18, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 6 | `0x15701de` | **COPY** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x15701e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x15701e3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x15701e3` | **MULTIEQUAL** | `(unique, 0x10000010, 4)` | `(unique, 0x1000003c, 4), (unique, 0x10000040, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x15701e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000010, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x15701e6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 12 | `0x15701ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000010, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x15701ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 14 | `0x15701f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x15701f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000010, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x15701f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000004c, 4), (const, 0x0, 2)` | Store value to memory address |
| 17 | `0x15701f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000010, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x15701f3` | **CAST** | `(unique, 0x1000004c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x15701f7` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x10000050, 4), (const, 0x52, 4)` | Integer addition |
| 20 | `0x15701f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 21 | `0x15701f7` | **CAST** | `(unique, 0x10000050, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| 22 | `0x15701f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x15701fb` | **INT_ADD** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000058, 4), (const, 0x7e, 4)` | Integer addition |
| 24 | `0x15701fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 25 | `0x15701fb` | **CAST** | `(unique, 0x10000058, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| 26 | `0x15701fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x15701fe` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x10000060, 4), (const, 0x7f, 4)` | Integer addition |
| 28 | `0x15701fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 29 | `0x15701fe` | **CAST** | `(unique, 0x10000060, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| 30 | `0x15701fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x1570205` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 32 | `0x1570205` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x1570206` | **CBRANCH** | `` | `(ram, 0x15701e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 34 | `0x1570206` | **COPY** | `(unique, 0x10000040, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x1570208` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 36 | `0x157020c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 37 | `0x157020c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x157020f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x157020f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x1570213` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000068, 4), (const, 0x0, 2)` | Store value to memory address |
| 41 | `0x1570213` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x1570213` | **CAST** | `(unique, 0x10000068, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x1570218` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000006c, 4), (const, 0x0, 1)` | Store value to memory address |
| 44 | `0x1570218` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x1570218` | **CAST** | `(unique, 0x1000006c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x157021b` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x10000070, 4), (const, 0x39, 4)` | Integer addition |
| 47 | `0x157021b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 48 | `0x157021b` | **CAST** | `(unique, 0x10000070, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 49 | `0x157021b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x157021f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc, 4)` | Store value to memory address |
| 51 | `0x157021f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x1570227` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |