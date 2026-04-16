# P-code Listing: `FUN_0082134f`

> **Function:** `FUN_0082134f` | **Entry:** `0x82134f` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x821354` | **PTRSUB** | `(ram, 0x8e30f0, 4)` | `(const, 0x0, 4), (const, 0x826e61, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x821359` | **PTRSUB** | `(ram, 0x8e30f4, 4)` | `(const, 0x0, 4), (const, 0x826adb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x821363` | **PTRSUB** | `(ram, 0x8e30f8, 4)` | `(const, 0x0, 4), (const, 0x826b40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x82136d` | **PTRSUB** | `(ram, 0x8e30fc, 4)` | `(const, 0x0, 4), (const, 0x826a9f, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x821377` | **PTRSUB** | `(ram, 0x8e3100, 4)` | `(const, 0x0, 4), (const, 0x826b26, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x821381` | **PTRSUB** | `(ram, 0x8e3104, 4)` | `(const, 0x0, 4), (const, 0x826e61, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x821386` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 7 | `0x821386` | **COPY** | `(ram, 0x8e30f0, 4)` | `(ram, 0x8e30f0, 4)` | Direct copy/assignment of a value |
| 8 | `0x821386` | **COPY** | `(ram, 0x8e30f4, 4)` | `(ram, 0x8e30f4, 4)` | Direct copy/assignment of a value |
| 9 | `0x821386` | **COPY** | `(ram, 0x8e30f8, 4)` | `(ram, 0x8e30f8, 4)` | Direct copy/assignment of a value |
| 10 | `0x821386` | **COPY** | `(ram, 0x8e30fc, 4)` | `(ram, 0x8e30fc, 4)` | Direct copy/assignment of a value |
| 11 | `0x821386` | **COPY** | `(ram, 0x8e3100, 4)` | `(ram, 0x8e3100, 4)` | Direct copy/assignment of a value |
| 12 | `0x821386` | **COPY** | `(ram, 0x8e3104, 4)` | `(ram, 0x8e3104, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |