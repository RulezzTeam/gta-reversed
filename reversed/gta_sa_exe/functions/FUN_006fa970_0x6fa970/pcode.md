# P-code Listing: `FUN_006fa970`

> **Function:** `FUN_006fa970` | **Entry:** `0x6fa970` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074cd70` | `0x74cd70` | — | [method.md](../FUN_0074cd70_0x74cd70/method.md) | No |
| `FUN_0074cda0` | `0x74cda0` | — | [method.md](../FUN_0074cda0_0x74cda0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fa986` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74cd70, 8), (const, 0x4, 4), (const, 0x253f2f8, 4...` | Direct function call |
| 1 | `0x6fa986` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x6fa986` | **PTRSUB** | `(unique, 0x1000003a, 4)` | `(const, 0x0, 4), (const, 0x6f9f90, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x6fa986` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(const, 0x0, 4), (const, 0x6f9fb0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x6fa986` | **PTRSUB** | `(unique, 0x1000004e, 4)` | `(const, 0x0, 4), (const, 0x6fa880, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x6fa9a4` | **CALL** | `` | `(ram, 0x74cda0, 8), (const, 0x253f2f8, 4), (unique, 0x100...` | Direct function call |
| 6 | `0x6fa9a4` | **INDIRECT** | `(ram, 0xc3a1e0, 4)` | `(register, 0x0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6fa9a4` | **PTRSUB** | `(unique, 0x10000042, 4)` | `(const, 0x0, 4), (const, 0x6f9fd0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x6fa9a4` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0x6fa620, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x6fa9a4` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(const, 0x0, 4), (const, 0x6fa630, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x6fa9b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc3a1e0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x6fa9b7` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x6fa9ba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 13 | `0x6fa9ba` | **COPY** | `(ram, 0xc3a1e0, 4)` | `(ram, 0xc3a1e0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |