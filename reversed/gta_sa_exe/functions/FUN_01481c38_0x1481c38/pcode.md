# P-code Listing: `FUN_01481c38`

> **Function:** `FUN_01481c38` | **Entry:** `0x1481c38` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(register, 0x0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1481c40` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x1481c40` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x1481c40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1481c4e` | **INT_XOR** | `(unique, 0x10000043, 4)` | `(ram, 0x10334, 4), (const, 0xf231a4fd, 4)` | Bitwise exclusive OR |
| 4 | `0x1481c4e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x1481c53` | **CALLIND** | `` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x1481c53` | **INDIRECT** | `(ram, 0x10328, 4)` | `(ram, 0x10328, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1481c53` | **INDIRECT** | `(ram, 0x10334, 4)` | `(ram, 0x10334, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1481c53` | **INDIRECT** | `(ram, 0x10340, 4)` | `(ram, 0x10340, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x1481c55` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x1481c69` | **INT_XOR** | `(unique, 0x10000047, 4)` | `(ram, 0x10328, 4), (const, 0xf231a4fd, 4)` | Bitwise exclusive OR |
| 11 | `0x1481c69` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x1481c6e` | **CALLIND** | `` | `(register, 0x0, 4), (unique, 0x6600, 4), (const, 0x102ce, 4)` | Indirect (virtual/computed) function call |
| 13 | `0x1481c6e` | **INDIRECT** | `(ram, 0x10328, 4)` | `(ram, 0x10328, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1481c6e` | **INDIRECT** | `(ram, 0x10334, 4)` | `(ram, 0x10334, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1481c6e` | **INDIRECT** | `(ram, 0x10340, 4)` | `(ram, 0x10340, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x1481c70` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x1481c7f` | **INT_XOR** | `(unique, 0x1000004b, 4)` | `(ram, 0x10340, 4), (const, 0xf231a4fd, 4)` | Bitwise exclusive OR |
| 18 | `0x1481c7f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x1481c84` | **CALLIND** | `` | `(register, 0x0, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 20 | `0x1481c84` | **INDIRECT** | `(ram, 0x10328, 4)` | `(ram, 0x10328, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1481c84` | **INDIRECT** | `(ram, 0x10334, 4)` | `(ram, 0x10334, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1481c84` | **INDIRECT** | `(ram, 0x10340, 4)` | `(ram, 0x10340, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x1481c8b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 24 | `0x1481c8b` | **COPY** | `(ram, 0x10328, 4)` | `(ram, 0x10328, 4)` | Direct copy/assignment of a value |
| 25 | `0x1481c8b` | **COPY** | `(ram, 0x10334, 4)` | `(ram, 0x10334, 4)` | Direct copy/assignment of a value |
| 26 | `0x1481c8b` | **COPY** | `(ram, 0x10340, 4)` | `(ram, 0x10340, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_XOR** | Bitwise exclusive OR |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |