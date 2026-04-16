# P-code Listing: `FUN_0072fab0`

> **Function:** `FUN_0072fab0` | **Entry:** `0x72fab0` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f1260` | `0x7f1260` | — | [method.md](../FUN_007f1260_0x7f1260/method.md) | No |
| `FUN_00807580` | `0x807580` | — | [method.md](../FUN_00807580_0x807580/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72fac6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f1260, 8), (const, 0x18, 4), (const, 0x253f2fe, ...` | Direct function call |
| 1 | `0x72fac6` | **INDIRECT** | `(ram, 0xc87c5c, 4)` | `(ram, 0xc87c5c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x72fac6` | **PTRSUB** | `(unique, 0x1000003a, 4)` | `(const, 0x0, 4), (const, 0x72f9c0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x72fac6` | **PTRSUB** | `(unique, 0x1000003e, 4)` | `(const, 0x0, 4), (const, 0x72f9e0, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x72fac6` | **PTRSUB** | `(unique, 0x10000042, 4)` | `(const, 0x0, 4), (const, 0x72f9f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x72fae4` | **CALL** | `` | `(ram, 0x807580, 8), (const, 0x253f2fe, 4), (unique, 0x100...` | Direct function call |
| 6 | `0x72fae4` | **INDIRECT** | `(ram, 0xc87c5c, 4)` | `(register, 0x0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x72fae4` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0x72fa20, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x72fae4` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(const, 0x0, 4), (const, 0x72fa50, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x72fae4` | **PTRSUB** | `(unique, 0x1000004e, 4)` | `(const, 0x0, 4), (const, 0x72fa80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x72faf4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc87c5c, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x72faf7` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x72fafa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 13 | `0x72fafa` | **COPY** | `(ram, 0xc87c5c, 4)` | `(ram, 0xc87c5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |