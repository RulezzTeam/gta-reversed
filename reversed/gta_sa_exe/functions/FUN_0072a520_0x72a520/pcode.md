# P-code Listing: `FUN_0072a520`

> **Function:** `FUN_0072a520` | **Entry:** `0x72a520` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72a52c` | **BRANCHIND** | `` | `(ram, 0xc81314, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x72a533` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8d5ef0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x72a538` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 3 | `0x72a538` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x72a539` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8d5f30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x72a53e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 6 | `0x72a53e` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x72a53f` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8d5f70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x72a544` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 9 | `0x72a544` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x72a545` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8d5fb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x72a54a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x72a54a` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x72a54b` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x8d5eb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x72a550` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 15 | `0x72a550` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |