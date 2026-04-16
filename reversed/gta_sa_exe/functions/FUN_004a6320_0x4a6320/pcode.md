# P-code Listing: `FUN_004a6320`

> **Function:** `FUN_004a6320` | **Entry:** `0x4a6320` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a8440` | `0x4a8440` | — | [method.md](../FUN_004a8440_0x4a8440/method.md) | No |
| `FUN_004a9ca0` | `0x4a9ca0` | — | [method.md](../FUN_004a9ca0_0x4a9ca0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a6322` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8391c3, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4a632d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4a632d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4a6340` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4a6348` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000002...` | Store value to memory address |
| 5 | `0x4a6348` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000003e, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4a6348` | **PTRSUB** | `(unique, 0x1000002e, 4)` | `(const, 0x0, 4), (const, 0x85a908, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a6348` | **COPY** | `(unique, 0x1000003e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4a634e` | **CALL** | `` | `(ram, 0x4a8440, 8)` | Direct function call |
| 9 | `0x4a634e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4a634e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4a634e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4a634e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x4a635c` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 14 | `0x4a635c` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 15 | `0x4a6361` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000042, 4), (const, 0x402...` | Store value to memory address |
| 16 | `0x4a6361` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4a6361` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4a6361` | **CAST** | `(unique, 0x10000042, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4a6367` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x10000046, 4), (const, 0xe, 4)` | Integer addition |
| 20 | `0x4a6367` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x9, 1)` | Store value to memory address |
| 21 | `0x4a6367` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4a6367` | **CAST** | `(unique, 0x10000046, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 23 | `0x4a6367` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4a636b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9ca0, 8), (const, 0x24, 4), (const, 0x4, 4)` | Direct function call |
| 25 | `0x4a636b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4a636b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4a636b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4a636b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x4a6374` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 30 | `0x4a6374` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x4a637a` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x4a6384` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 33 | `0x4a6384` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |