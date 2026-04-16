# P-code Listing: `FUN_007fb060`

> **Function:** `FUN_007fb060` | **Entry:** `0x7fb060` | **Total ops:** 38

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
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fb06f` | **INT_ADD** | `(unique, 0x1000001a, 4)` | `(ram, 0xc97b24, 4), (const, 0x74, 4)` | Integer addition |
| 1 | `0x7fb06f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7fb06f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x0, 4), (stack, 0x4, 4), (...` | Indirect (virtual/computed) function call |
| 3 | `0x7fb06f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7fb06f` | **INDIRECT** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7fb06f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7fb075` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x7fb077` | **CBRANCH** | `` | `(ram, 0x7fb0a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7fb084` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc980d8, 4), (const, 0x28, 4)` | Integer addition |
| 9 | `0x7fb084` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 10 | `0x7fb084` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 11 | `0x7fb084` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7fb088` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 13 | `0x7fb089` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc980d8, 4), (const, 0x28, 4)` | Integer addition |
| 14 | `0x7fb089` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 15 | `0x7fb089` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 4)` | Store value to memory address |
| 16 | `0x7fb089` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7fb089` | **INDIRECT** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7fb089` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7fb098` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc980d8, 4), (const, 0x28, 4)` | Integer addition |
| 20 | `0x7fb098` | **INT_ADD** | `(unique, 0x10000026, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 21 | `0x7fb098` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 22 | `0x7fb098` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000026, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7fb09c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 24 | `0x7fb09c` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xc980d8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 25 | `0x7fb09f` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(unique, 0x6c00, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 26 | `0x7fb09f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 27 | `0x7fb09f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7fb09f` | **INDIRECT** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7fb09f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7fb0a2` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x7fb0a5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 32 | `0x7fb0a5` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 33 | `0x7fb0a5` | **COPY** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7fb0a6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x7fb0a9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 36 | `0x7fb0a9` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 37 | `0x7fb0a9` | **COPY** | `(ram, 0xc980d8, 4)` | `(ram, 0xc980d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |