# P-code Listing: `FUN_004d3ff0`

> **Function:** `FUN_004d3ff0` | **Entry:** `0x4d3ff0` | **Total ops:** 7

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d3ffc` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x4d3ffc` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 2 | `0x4d3ffc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 3 | `0x4d3ffc` | **PTRSUB** | `(unique, 0x10000002, 4)` | `(const, 0x0, 4), (const, 0xb5d4b2, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4d3ffc` | **INT_MULT** | `(unique, 0x10000006, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| 5 | `0x4d3ffc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000002, 4), (unique, 0x10000006, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x4d4000` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |