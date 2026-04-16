# P-code Listing: `FUN_00598390`

> **Function:** `FUN_00598390` | **Entry:** `0x598390` | **Total ops:** 24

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
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x598391` | **INT_ADD** | `(unique, 0x1000001f, 4)` | `(register, 0x4, 4), (const, 0x43a8, 4)` | Integer addition |
| 1 | `0x598391` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x598391` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000001f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x598397` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x59839b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 5 | `0x59839b` | **CBRANCH** | `` | `(ram, 0x5983c8, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5983a2` | **INT_ADD** | `(unique, 0x10000023, 4)` | `(register, 0x4, 4), (const, 0x43ac, 4)` | Integer addition |
| 7 | `0x5983a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000023, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5983a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 9 | `0x5983a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| 10 | `0x5983a8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5983a8` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x5983aa` | **CBRANCH** | `` | `(ram, 0x5983b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5983ac` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 14 | `0x5983ad` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x5983b2` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 16 | `0x5983b2` | **CBRANCH** | `` | `(ram, 0x5983a8, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5983b6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x5983bd` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 19 | `0x5983c1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x43c4, 4)` | Integer addition |
| 20 | `0x5983c1` | **INT_ADD** | `(unique, 0x10000027, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 21 | `0x5983c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0x8, 1)` | Store value to memory address |
| 22 | `0x5983c1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5983c9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |