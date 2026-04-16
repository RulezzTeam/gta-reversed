# P-code Listing: `FUN_01156ce0`

> **Function:** `FUN_01156ce0` | **Entry:** `0x1156ce0` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01156bd0` | `0x1156bd0` | — | [method.md](../FUN_01156bd0_0x1156bd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| short | short | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1156d01` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000021, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x1156d01` | **INT_RIGHT** | `(unique, 0x10000021, 4)` | `(unique, 0x1000002d, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2 | `0x1156d01` | **CAST** | `(unique, 0x1000002d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1156d15` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000025, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4 | `0x1156d15` | **INT_RIGHT** | `(unique, 0x10000025, 4)` | `(unique, 0x10000031, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x1156d15` | **CAST** | `(unique, 0x10000031, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1156d1f` | **COPY** | `(stack, 0xfffffffffffffff5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1156d23` | **COPY** | `(stack, 0xfffffffffffffffe, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x1156d27` | **COPY** | `(stack, 0xffffffffffffffff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x1156d2e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x1156d36` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000029, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x1156d36` | **INT_RIGHT** | `(unique, 0x10000029, 4)` | `(unique, 0x10000035, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x1156d36` | **CAST** | `(unique, 0x10000035, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1156d41` | **COPY** | `(stack, 0xfffffffffffffff4, 1)` | `(const, 0xd8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x1156d46` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 15 | `0x1156d4a` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x1156bd0, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 16 | `0x1156d4a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(stack, 0xfffffffffffffff4, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1156d4a` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1156d4a` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(register, 0x4, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1156d4a` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(register, 0x4, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1156d4a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(register, 0x4, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1156d4a` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 1)` | `(register, 0x0, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1156d4a` | **INDIRECT** | `(stack, 0xfffffffffffffffe, 1)` | `(stack, 0xfffffffffffffffe, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1156d4a` | **INDIRECT** | `(stack, 0xffffffffffffffff, 1)` | `(stack, 0xffffffffffffffff, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x1156d53` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 25 | `0x1156d5a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |