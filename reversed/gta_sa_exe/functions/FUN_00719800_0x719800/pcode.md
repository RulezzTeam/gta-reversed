# P-code Listing: `FUN_00719800`

> **Function:** `FUN_00719800` | **Entry:** `0x719800` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0040a196` | `0x70cfb0` | — | [method.md](../thunk_FUN_0040a196_0x70cfb0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x719802` | **COPY** | `(ram, 0xc71a9b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x719807` | **COPY** | `(ram, 0xc71a9c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x71980c` | **COPY** | `(ram, 0xc71a96, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x719811` | **COPY** | `(ram, 0xc71a55, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x719816` | **COPY** | `(ram, 0xc71a54, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x71981b` | **COPY** | `(ram, 0xc71acc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x719824` | **PTRSUB** | `(ram, 0xc716a8, 4)` | `(const, 0x0, 4), (const, 0xc716b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x71982e` | **CALL** | `` | `(ram, 0x70cfb0, 8)` | Direct function call |
| 8 | `0x71982e` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x71982e` | **INDIRECT** | `(ram, 0xc716a8, 4)` | `(ram, 0xc716a8, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x71982e` | **COPY** | `(ram, 0xc716a8, 4)` | `(ram, 0xc716a8, 4)` | Direct copy/assignment of a value |
| 11 | `0x71982e` | **INDIRECT** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x71982e` | **COPY** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1)` | Direct copy/assignment of a value |
| 13 | `0x71982e` | **INDIRECT** | `(ram, 0xc71a55, 1)` | `(ram, 0xc71a55, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x71982e` | **COPY** | `(ram, 0xc71a55, 1)` | `(ram, 0xc71a55, 1)` | Direct copy/assignment of a value |
| 15 | `0x71982e` | **INDIRECT** | `(ram, 0xc71a96, 1)` | `(ram, 0xc71a96, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x71982e` | **COPY** | `(ram, 0xc71a96, 1)` | `(ram, 0xc71a96, 1)` | Direct copy/assignment of a value |
| 17 | `0x71982e` | **INDIRECT** | `(ram, 0xc71a9b, 1)` | `(ram, 0xc71a9b, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x71982e` | **COPY** | `(ram, 0xc71a9b, 1)` | `(ram, 0xc71a9b, 1)` | Direct copy/assignment of a value |
| 19 | `0x71982e` | **INDIRECT** | `(ram, 0xc71a9c, 1)` | `(ram, 0xc71a9c, 1), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x71982e` | **COPY** | `(ram, 0xc71a9c, 1)` | `(ram, 0xc71a9c, 1)` | Direct copy/assignment of a value |
| 21 | `0x71982e` | **INDIRECT** | `(ram, 0xc71acc, 2)` | `(ram, 0xc71acc, 2), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x71982e` | **COPY** | `(ram, 0xc71acc, 2)` | `(ram, 0xc71acc, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |