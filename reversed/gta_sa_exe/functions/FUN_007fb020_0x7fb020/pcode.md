# P-code Listing: `FUN_007fb020`

> **Function:** `FUN_007fb020` | **Entry:** `0x7fb020` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00808740` | `0x808740` | — | [method.md](../FUN_00808740_0x808740/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fb02b` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x1000003b, 4), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x7fb02b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7fb02b` | **INDIRECT** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7fb02b` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0x8e2518, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x7fb03a` | **INT_ADD** | `(unique, 0x1000003f, 4)` | `(ram, 0xc97b24, 4), (const, 0x5c, 4)` | Integer addition |
| 5 | `0x7fb03a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7fb03a` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4), (stack, 0x4, 4), (...` | Indirect (virtual/computed) function call |
| 7 | `0x7fb03a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7fb03a` | **INDIRECT** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7fb03a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7fb049` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc980d8, 4), (const, 0x60, 4)` | Integer addition |
| 11 | `0x7fb049` | **INT_ADD** | `(unique, 0x10000043, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 12 | `0x7fb049` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 13 | `0x7fb049` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7fb04e` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 15 | `0x7fb04e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x7fb04e` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 17 | `0x7fb04e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7fb04e` | **INDIRECT** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7fb04e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7fb057` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x7fb05d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 22 | `0x7fb05d` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 23 | `0x7fb05d` | **COPY** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |