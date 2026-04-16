# P-code Listing: `FUN_007faff0`

> **Function:** `FUN_007faff0` | **Entry:** `0x7faff0` | **Total ops:** 16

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
| 0 | `0x7fafff` | **INT_ADD** | `(unique, 0x10000019, 4)` | `(ram, 0xc97b24, 4), (const, 0xa8, 4)` | Integer addition |
| 1 | `0x7fafff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x7fafff` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x0, 4), (stack, 0x4, 4), (...` | Indirect (virtual/computed) function call |
| 3 | `0x7fafff` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7fafff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7fb005` | **INT_ADD** | `(unique, 0x1000001d, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 6 | `0x7fb005` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7fb005` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7fb00b` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xe7, 1)` | Bitwise AND |
| | | | | | |
| 9 | `0x7fb00d` | **INT_ADD** | `(unique, 0x10000021, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 10 | `0x7fb00d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 11 | `0x7fb00d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7fb00d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7fb010` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7fb013` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 15 | `0x7fb013` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |