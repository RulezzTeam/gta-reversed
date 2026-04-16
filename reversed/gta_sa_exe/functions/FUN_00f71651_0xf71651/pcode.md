# P-code Listing: `FUN_00f71651`

> **Function:** `FUN_00f71651` | **Entry:** `0xf71651` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1557932, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557936, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xf7165c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557932, 4), (unique, 0x10000033, 4)` | Indirect (virtual/computed) function call |
| 1 | `0xf7165c` | **INDIRECT** | `(ram, 0x1557932, 4)` | `(ram, 0x1557932, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0xf7165c` | **INDIRECT** | `(ram, 0x1557936, 4)` | `(ram, 0x1557936, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0xf7165c` | **PTRSUB** | `(unique, 0x10000033, 4)` | `(const, 0x0, 4), (const, 0xf6ded0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0xf7166d` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(register, 0x14, 4), (const, 0xfffffd38, 4)` | Integer addition |
| 5 | `0xf7166d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 6 | `0xf7166d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0xf71679` | **INT_ADD** | `(unique, 0x1000003b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0xf71679` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 9 | `0xf71679` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000003b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0xf7168b` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(register, 0x14, 4), (const, 0xfffffd38, 4)` | Integer addition |
| 11 | `0xf7168b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 12 | `0xf7168b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0xf71697` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 14 | `0xf71697` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 15 | `0xf71697` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0xf716a4` | **CALLIND** | `` | `(ram, 0x1557936, 4), (unique, 0x17200, 4), (unique, 0x172...` | Indirect (virtual/computed) function call |
| 17 | `0xf716a4` | **INDIRECT** | `(ram, 0x1557932, 4)` | `(ram, 0x1557932, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0xf716a4` | **INDIRECT** | `(ram, 0x1557936, 4)` | `(ram, 0x1557936, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0xf716af` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(register, 0x14, 4), (const, 0xffffff70, 4)` | Integer addition |
| 20 | `0xf716af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 21 | `0xf716af` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0xf716b6` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(register, 0x14, 4), (const, 0xfffffd34, 4)` | Integer addition |
| 23 | `0xf716b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 24 | `0xf716b6` | **INDIRECT** | `(ram, 0x1557932, 4)` | `(ram, 0x1557932, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0xf716b6` | **INDIRECT** | `(ram, 0x1557936, 4)` | `(ram, 0x1557936, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0xf716b6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0xf716c2` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(register, 0x14, 4), (const, 0xfffffd34, 4)` | Integer addition |
| 28 | `0xf716c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0xf716c2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0xf716c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0xf716d1` | **CBRANCH** | `` | `(ram, 0xf716e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0xf716dd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 33 | `0xf716dd` | **COPY** | `(ram, 0x1557932, 4)` | `(ram, 0x1557932, 4)` | Direct copy/assignment of a value |
| 34 | `0xf716dd` | **COPY** | `(ram, 0x1557936, 4)` | `(ram, 0x1557936, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0xf716ee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 36 | `0xf716ee` | **COPY** | `(ram, 0x1557932, 4)` | `(ram, 0x1557932, 4)` | Direct copy/assignment of a value |
| 37 | `0xf716ee` | **COPY** | `(ram, 0x1557936, 4)` | `(ram, 0x1557936, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |