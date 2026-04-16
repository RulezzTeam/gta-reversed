# P-code Listing: `FUN_00748f70`

> **Function:** `FUN_00748f70` | **Entry:** `0x748f70` | **Total ops:** 44

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f2bb0` | `0x7f2bb0` | — | [method.md](../FUN_007f2bb0_0x7f2bb0/method.md) | No |
| `FUN_007f3bb0` | `0x7f3bb0` | — | [method.md](../FUN_007f3bb0_0x7f3bb0/method.md) | No |
| `FUN_00804550` | `0x804550` | — | [method.md](../FUN_00804550_0x804550/method.md) | No |
| `FUN_007fde60` | `0x7fde60` | — | [method.md](../FUN_007fde60_0x7fde60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x748f81` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f2bb0, 8), (const, 0x0, 4), (const, 0x127, 4), (...` | Direct function call |
| 1 | `0x748f81` | **INDIRECT** | `(ram, 0xc92478, 4)` | `(ram, 0xc92478, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x748f81` | **INDIRECT** | `(ram, 0xc9247c, 4)` | `(ram, 0xc9247c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x748f81` | **PTRSUB** | `(unique, 0x1000005f, 4)` | `(const, 0x0, 4), (const, 0x749000, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x748f81` | **PTRSUB** | `(unique, 0x10000063, 4)` | `(const, 0x0, 4), (const, 0x749010, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x748f89` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 6 | `0x748f8b` | **CBRANCH** | `` | `(ram, 0x748f90, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x748f8d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x748f8f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 9 | `0x748f8f` | **COPY** | `(ram, 0xc92478, 4)` | `(ram, 0xc92478, 4)` | Direct copy/assignment of a value |
| 10 | `0x748f8f` | **COPY** | `(ram, 0xc9247c, 4)` | `(ram, 0xc9247c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x748fa6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3bb0, 8), (const, 0x1, 4), (const, 0x127, 4), (...` | Direct function call |
| 12 | `0x748fa6` | **INDIRECT** | `(ram, 0xc92478, 4)` | `(ram, 0xc92478, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x748fa6` | **INDIRECT** | `(ram, 0xc9247c, 4)` | `(ram, 0xc9247c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x748fa6` | **PTRSUB** | `(unique, 0x10000067, 4)` | `(const, 0x0, 4), (const, 0x749020, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x748fa6` | **PTRSUB** | `(unique, 0x1000006b, 4)` | `(const, 0x0, 4), (const, 0x749030, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x748fa6` | **PTRSUB** | `(unique, 0x1000006f, 4)` | `(const, 0x0, 4), (const, 0x749040, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x748fae` | **COPY** | `(ram, 0xc92478, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x748fb3` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 19 | `0x748fb5` | **CBRANCH** | `` | `(ram, 0x748fba, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x748fb7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x748fb9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 22 | `0x748fb9` | **COPY** | `(ram, 0xc92478, 4)` | `(ram, 0xc92478, 4)` | Direct copy/assignment of a value |
| 23 | `0x748fb9` | **COPY** | `(ram, 0xc9247c, 4)` | `(ram, 0xc9247c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x748fce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x804550, 8), (const, 0x127, 4), (unique, 0x1000007...` | Direct function call |
| 25 | `0x748fce` | **INDIRECT** | `(ram, 0xc92478, 4)` | `(register, 0x0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x748fce` | **INDIRECT** | `(ram, 0xc9247c, 4)` | `(ram, 0xc9247c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x748fce` | **PTRSUB** | `(unique, 0x10000073, 4)` | `(const, 0x0, 4), (const, 0x749060, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x748fce` | **PTRSUB** | `(unique, 0x10000077, 4)` | `(const, 0x0, 4), (const, 0x7490b0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x748fce` | **PTRSUB** | `(unique, 0x1000007b, 4)` | `(const, 0x0, 4), (const, 0x7490f0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x748fd6` | **COPY** | `(ram, 0xc9247c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x748fdb` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 32 | `0x748fdd` | **CBRANCH** | `` | `(ram, 0x748fe2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x748fdf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x748fe1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 35 | `0x748fe1` | **COPY** | `(ram, 0xc92478, 4)` | `(ram, 0xc92478, 4)` | Direct copy/assignment of a value |
| 36 | `0x748fe1` | **COPY** | `(ram, 0xc9247c, 4)` | `(ram, 0xc9247c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x748fe8` | **CALL** | `` | `(ram, 0x7fde60, 8), (ram, 0xc92478, 4)` | Direct function call |
| 38 | `0x748fe8` | **INDIRECT** | `(ram, 0xc92478, 4)` | `(ram, 0xc92478, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x748fe8` | **INDIRECT** | `(ram, 0xc9247c, 4)` | `(register, 0x0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x748ff0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x748ff5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 42 | `0x748ff5` | **COPY** | `(ram, 0xc92478, 4)` | `(ram, 0xc92478, 4)` | Direct copy/assignment of a value |
| 43 | `0x748ff5` | **COPY** | `(ram, 0xc9247c, 4)` | `(ram, 0xc9247c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |