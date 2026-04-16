# P-code Listing: `thunk_FUN_0156d280`

> **Function:** `thunk_FUN_0156d280` | **Entry:** `0x415540` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571a00` | `0x571a00` | — | [method.md](../FUN_00571a00_0x571a00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint * | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156d286` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156d28a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x9655dc, 4)` | Signed integer less-than (<) |
| 2 | `0x156d28a` | **CBRANCH** | `` | `(ram, 0x156d2bf, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x156d28d` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x9655a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x156d292` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 5 | `0x156d292` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x156d292` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x156d292` | **MULTIEQUAL** | `(ram, 0x9655dc, 4)` | `(ram, 0x9655dc, 4), (ram, 0x9655dc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x156d294` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x156d296` | **CBRANCH** | `` | `(ram, 0x156d2b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x156d298` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 11 | `0x156d298` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x156d298` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x80, 4)` | Bitwise OR |
| 13 | `0x156d298` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 14 | `0x156d298` | **INDIRECT** | `(ram, 0x9655dc, 4)` | `(ram, 0x9655dc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x156d298` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x156d29f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x156d2a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x156d2a3` | **CBRANCH** | `` | `(ram, 0x156d2ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x156d2a6` | **CALL** | `` | `(ram, 0x571a00, 8), (register, 0x18, 4)` | Direct function call |
| 20 | `0x156d2a6` | **INDIRECT** | `(ram, 0x9655dc, 4)` | `(ram, 0x9655dc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x156d2ab` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x156d2ab` | **INDIRECT** | `(ram, 0x9655dc, 4)` | `(ram, 0x9655dc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x156d2ab` | **MULTIEQUAL** | `(ram, 0x9655dc, 4)` | `(ram, 0x9655dc, 4), (ram, 0x9655dc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x156d2b1` | **MULTIEQUAL** | `(ram, 0x9655dc, 4)` | `(ram, 0x9655dc, 4), (ram, 0x9655dc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x156d2b6` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 26 | `0x156d2b7` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x156d2bc` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (ram, 0x9655dc, 4)` | Signed integer less-than (<) |
| 28 | `0x156d2bc` | **CBRANCH** | `` | `(ram, 0x156d292, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x156d2bf` | **COPY** | `(ram, 0x9655dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x156d2ca` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 31 | `0x156d2ca` | **COPY** | `(ram, 0x9655dc, 4)` | `(ram, 0x9655dc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |