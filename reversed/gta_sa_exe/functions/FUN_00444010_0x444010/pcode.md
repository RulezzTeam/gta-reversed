# P-code Listing: `FUN_00444010`

> **Function:** `FUN_00444010` | **Entry:** `0x444010` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00572440` | `0x572440` | — | [method.md](../FUN_00572440_0x572440/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x444019` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 1 | `0x444019` | **PTRSUB** | `(unique, 0x10000005, 4)` | `(const, 0x0, 4), (const, 0x96ab68, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x444019` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000005, 4), (ram, 0x96ab94, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x444020` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x96ab94, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 4 | `0x44402e` | **CALL** | `` | `(ram, 0x572440, 8)` | Direct function call |
| 5 | `0x44402e` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x44402e` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x44402e` | **COPY** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |