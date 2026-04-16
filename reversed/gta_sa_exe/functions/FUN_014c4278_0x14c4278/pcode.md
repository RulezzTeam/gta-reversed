# P-code Listing: `FUN_014c4278`

> **Function:** `FUN_014c4278` | **Entry:** `0x14c4278` | **Total ops:** 20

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
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c4280` | **INT_NOTEQUAL** | `(unique, 0x10000014, 1)` | `(unique, 0x10000015, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x14c4283` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x10000015, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 2 | `0x14c4286` | **CBRANCH** | `` | `(ram, 0x14c4295, 1), (unique, 0x10000014, 1)` | Conditional branch based on boolean condition |
| 3 | `0x14c4286` | **MULTIEQUAL** | `(unique, 0x10000015, 4)` | `(unique, 0x1000001f, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x14c4286` | **MULTIEQUAL** | `(unique, 0x10000019, 4)` | `(unique, 0x10000023, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x14c4286` | **COPY** | `(unique, 0x1000001f, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 6 | `0x14c4286` | **COPY** | `(unique, 0x10000023, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x14c4288` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000019, 4)` | Load value from memory address |
| 8 | `0x14c4288` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x14c428b` | **CBRANCH** | `` | `(ram, 0x14c4295, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x14c428d` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000019, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x14c4295` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000019, 4)` | Load value from memory address |
| 12 | `0x14c4295` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x14c4299` | **CBRANCH** | `` | `(ram, 0x14c42a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x14c429b` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000027, 4), (unique, 0x1000002b, 4)` | Integer subtraction |
| 15 | `0x14c429b` | **CAST** | `(unique, 0x10000027, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| 16 | `0x14c429b` | **CAST** | `(unique, 0x1000002b, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x14c429f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x14c42a0` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x14c42a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |