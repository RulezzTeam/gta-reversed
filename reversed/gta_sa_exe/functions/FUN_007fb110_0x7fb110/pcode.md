# P-code Listing: `FUN_007fb110`

> **Function:** `FUN_007fb110` | **Entry:** `0x7fb110` | **Total ops:** 38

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
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fb11e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc980d8, 4), (const, 0x28, 4)` | Integer addition |
| 1 | `0x7fb11e` | **INT_ADD** | `(unique, 0x10000025, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 2 | `0x7fb11e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 3 | `0x7fb11e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7fb124` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 5 | `0x7fb127` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc980d8, 4), (const, 0x28, 4)` | Integer addition |
| 6 | `0x7fb127` | **INT_ADD** | `(unique, 0x10000029, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 7 | `0x7fb127` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 8 | `0x7fb127` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7fb127` | **INDIRECT** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7fb127` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7fb131` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 12 | `0x7fb131` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc980d8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 13 | `0x7fb139` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc980d8, 4), (const, 0x28, 4)` | Integer addition |
| 14 | `0x7fb139` | **INT_ADD** | `(unique, 0x1000002d, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 15 | `0x7fb139` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 16 | `0x7fb139` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7fb13d` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(unique, 0x6c00, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 18 | `0x7fb13d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 19 | `0x7fb13d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7fb140` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(ram, 0xc97b24, 4), (const, 0x74, 4)` | Integer addition |
| 21 | `0x7fb140` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x7fb140` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7fb143` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 24 | `0x7fb143` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc980d8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 25 | `0x7fb146` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(unique, 0x6c00, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 26 | `0x7fb146` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 27 | `0x7fb146` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7fb14c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x0, 4), (unique, 0x17200, ...` | Indirect (virtual/computed) function call |
| 29 | `0x7fb14c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7fb14c` | **INDIRECT** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x7fb151` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x7fb153` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x7fb153` | **INT_2COMP** | `(unique, 0x10000021, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 34 | `0x7fb156` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000021, 4), (unique, 0x17200, 4)` | Bitwise AND |
| | | | | | |
| 35 | `0x7fb159` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 36 | `0x7fb159` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 37 | `0x7fb159` | **COPY** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |