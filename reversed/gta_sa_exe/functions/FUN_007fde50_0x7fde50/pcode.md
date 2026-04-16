# P-code Listing: `FUN_007fde50`

> **Function:** `FUN_007fde50` | **Entry:** `0x7fde50` | **Total ops:** 6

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
| 0 | `0x7fde57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1 | `0x7fde57` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 2 | `0x7fde57` | **PTRSUB** | `(unique, 0x10000004, 4)` | `(const, 0x0, 4), (const, 0xc9a508, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x7fde57` | **INT_MULT** | `(unique, 0x10000008, 4)` | `(stack, 0x4, 4), (const, 0x6, 4)` | Integer multiplication |
| 4 | `0x7fde57` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000004, 4), (unique, 0x10000008, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x7fde5e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |