# P-code Listing: `FUN_004a1280`

> **Function:** `FUN_004a1280` | **Entry:** `0x4a1280` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a8e30` | `0x4a8e30` | — | [method.md](../FUN_004a8e30_0x4a8e30/method.md) | No |
| `FUN_004aa3f0` | `0x4aa3f0` | — | [method.md](../FUN_004aa3f0_0x4aa3f0/method.md) | No |
| `thunk_FUN_004a8dc0` | `0x49ea70` | — | [method.md](../thunk_FUN_004a8dc0_0x49ea70/method.md) | No |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a1281` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(register, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 1 | `0x4a1281` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x4a1285` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x4a1287` | **INT_EQUAL** | `(unique, 0x10000049, 1)` | `(unique, 0x10000045, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4a1289` | **CBRANCH** | `` | `(ram, 0x4a12c1, 1), (unique, 0x10000049, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4a1289` | **MULTIEQUAL** | `(unique, 0x10000054, 4)` | `(unique, 0x1000004c, 4), (unique, 0x10000050, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x4a1289` | **COPY** | `(unique, 0x1000004c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 7 | `0x4a1289` | **COPY** | `(unique, 0x10000045, 4)` | `(unique, 0x10000054, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4a1291` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x1000005c, 4), (const, 0xc, 4)` | Integer addition |
| 9 | `0x4a1291` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4a1291` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| 11 | `0x4a1291` | **CAST** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| 12 | `0x4a1291` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4a1294` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x10000064, 4), (const, 0x4, 4)` | Integer addition |
| 14 | `0x4a1294` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x4a1294` | **CAST** | `(unique, 0x10000064, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| 16 | `0x4a1294` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4a1297` | **CBRANCH** | `` | `(ram, 0x4a12b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4a1297` | **COPY** | `(unique, 0x10000050, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4a129c` | **CALL** | `` | `(ram, 0x4a8e30, 8), (unique, 0x10000045, 4)` | Direct function call |
| | | | | | |
| 20 | `0x4a12a4` | **CALL** | `` | `(ram, 0x4aa3f0, 8)` | Direct function call |
| | | | | | |
| 21 | `0x4a12ab` | **CALL** | `` | `(ram, 0x49ea70, 8)` | Direct function call |
| | | | | | |
| 22 | `0x4a12b1` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x10000045, 4)` | Direct function call |
| 23 | `0x4a12b1` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 24 | `0x4a12c3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |