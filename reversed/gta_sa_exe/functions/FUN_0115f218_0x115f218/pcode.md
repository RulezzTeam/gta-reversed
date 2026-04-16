# P-code Listing: `FUN_0115f218`

> **Function:** `FUN_0115f218` | **Entry:** `0x115f218` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115f218` | **COPY** | `(unique, 0x1000000c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x115f21c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 2 | `0x115f21c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000000c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x115f220` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x115f221` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x115f224` | **CBRANCH** | `` | `(ram, 0x115f21c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x115f226` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000010, 4), (unique, 0x10000014, 4)` | Integer subtraction |
| 7 | `0x115f226` | **CAST** | `(unique, 0x10000010, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 8 | `0x115f226` | **CAST** | `(unique, 0x10000014, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x115f22a` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 10 | `0x115f22c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 11 | `0x115f22d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |