# P-code Listing: `FUN_00700cc5`

> **Function:** `FUN_00700cc5` | **Entry:** `0x700cc5` | **Total ops:** 62

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x700ccc` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 1 | `0x700ccc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x700ccc` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xa, 4), (unique, 0x100000a...` | Indirect (virtual/computed) function call |
| 3 | `0x700ccc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x700ccc` | **PTRSUB** | `(unique, 0x100000aa, 4)` | `(const, 0x0, 4), (const, 0xc40280, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x700ccc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x700cdc` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Integer addition |
| 7 | `0x700cdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x700cdc` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xb, 4), (unique, 0x100000a...` | Indirect (virtual/computed) function call |
| 9 | `0x700cdc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x700cdc` | **PTRSUB** | `(unique, 0x100000ae, 4)` | `(const, 0x0, 4), (const, 0xc40284, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x700cdc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x700cec` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Integer addition |
| 13 | `0x700cec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x700cec` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xe, 4), (unique, 0x100000b...` | Indirect (virtual/computed) function call |
| 15 | `0x700cec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x700cec` | **PTRSUB** | `(unique, 0x100000b2, 4)` | `(const, 0x0, 4), (const, 0xc40288, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x700cec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x700cfb` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Integer addition |
| 19 | `0x700cfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x700cfb` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x14, 4), (unique, 0x100000...` | Indirect (virtual/computed) function call |
| 21 | `0x700cfb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x700cfb` | **PTRSUB** | `(unique, 0x100000b6, 4)` | `(const, 0x0, 4), (const, 0xc4028c, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x700cfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x700d0b` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Integer addition |
| 25 | `0x700d0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x700d0b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x6, 4), (unique, 0x100000b...` | Indirect (virtual/computed) function call |
| 27 | `0x700d0b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x700d0b` | **PTRSUB** | `(unique, 0x100000ba, 4)` | `(const, 0x0, 4), (const, 0xc40290, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x700d0b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x700d1b` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Integer addition |
| 31 | `0x700d1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x700d1b` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x8, 4), (unique, 0x100000b...` | Indirect (virtual/computed) function call |
| 33 | `0x700d1b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x700d1b` | **PTRSUB** | `(unique, 0x100000be, 4)` | `(const, 0x0, 4), (const, 0xc40294, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x700d1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x700d2a` | **INT_ADD** | `(unique, 0x100000ea, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Integer addition |
| 37 | `0x700d2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x700d2a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x7, 4), (unique, 0x100000c...` | Indirect (virtual/computed) function call |
| 39 | `0x700d2a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x700d2a` | **PTRSUB** | `(unique, 0x100000c2, 4)` | `(const, 0x0, 4), (const, 0xc40298, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x700d2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x700d3a` | **INT_ADD** | `(unique, 0x100000ee, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Integer addition |
| 43 | `0x700d3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x700d3a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (unique, 0x100000c...` | Indirect (virtual/computed) function call |
| 45 | `0x700d3a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x700d3a` | **PTRSUB** | `(unique, 0x100000c6, 4)` | `(const, 0x0, 4), (const, 0xc4029c, 4)` | Pointer subtraction or struct field offset access |
| 47 | `0x700d3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x700d4d` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Integer addition |
| 49 | `0x700d4d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x700d4d` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x2, 4), (unique, 0x100000c...` | Indirect (virtual/computed) function call |
| 51 | `0x700d4d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x700d4d` | **PTRSUB** | `(unique, 0x100000ca, 4)` | `(const, 0x0, 4), (const, 0xc402a0, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x700d4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x700d5c` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(ram, 0xc97b24, 4), (const, 0x24, 4)` | Integer addition |
| 55 | `0x700d5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x700d5c` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x9, 4), (unique, 0x100000c...` | Indirect (virtual/computed) function call |
| 57 | `0x700d5c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x700d5c` | **PTRSUB** | `(unique, 0x100000ce, 4)` | `(const, 0x0, 4), (const, 0xc402a4, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x700d5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x700d62` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 61 | `0x700d62` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |