# P-code Listing: `FUN_004a9010`

> **Function:** `FUN_004a9010` | **Entry:** `0x4a9010` | **Total ops:** 42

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
| char | char | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a9014` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x4a901a` | **CBRANCH** | `` | `(ram, 0x4a9033, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4a901c` | **LOAD** | `(unique, 0x1000001c, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 3 | `0x4a901c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4a901e` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4a9022` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 6 | `0x4a9022` | **CBRANCH** | `` | `(ram, 0x4a9050, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4a9024` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x4a9024` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4a9024` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x4a9026` | **CBRANCH** | `` | `(ram, 0x4a904e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4a9028` | **LOAD** | `(unique, 0x10000020, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x4a9028` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 13 | `0x4a9028` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4a9028` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4a902b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 16 | `0x4a902e` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(stack, 0x8, 4), (register, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 17 | `0x4a902e` | **CBRANCH** | `` | `(ram, 0x4a9024, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4a9030` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 19 | `0x4a9033` | **LOAD** | `(unique, 0x10000014, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x4a9033` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4a9033` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x4a9036` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4a903a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 24 | `0x4a903a` | **CBRANCH** | `` | `(ram, 0x4a9050, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4a9040` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 26 | `0x4a9040` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x4a9040` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x4a9042` | **CBRANCH** | `` | `(ram, 0x4a904e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4a9044` | **LOAD** | `(unique, 0x10000018, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 30 | `0x4a9044` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 31 | `0x4a9044` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4a9046` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 33 | `0x4a9049` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(stack, 0x8, 4), (register, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 34 | `0x4a9049` | **CBRANCH** | `` | `(ram, 0x4a9040, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x4a904b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 36 | `0x4a9050` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 37 | `0x4a9050` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x4a9050` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 39 | `0x4a9050` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 40 | `0x4a9050` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 41 | `0x4a9050` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |