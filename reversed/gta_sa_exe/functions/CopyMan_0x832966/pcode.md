# P-code Listing: `__CopyMan`

> **Function:** `__CopyMan` | **Entry:** `0x832966` | **Total ops:** 15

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
| 0 | `0x832970` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x832971` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x10000014, 4)` | Integer subtraction |
| 2 | `0x832971` | **CAST** | `(unique, 0x10000014, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x832974` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 4 | `0x832974` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x832974` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x87300, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x832976` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(register, 0x4, 4), (unique, 0x10000018, 4)` | Integer addition |
| 7 | `0x832976` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 8 | `0x832976` | **CAST** | `(unique, 0x10000018, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 9 | `0x832976` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x832979` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x83297c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 12 | `0x83297c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x83297d` | **CBRANCH** | `` | `(ram, 0x832974, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x832980` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |