# P-code Listing: `FUN_00735ef0`

> **Function:** `FUN_00735ef0` | **Entry:** `0x735ef0` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00751a90` | `0x751a90` | — | [method.md](../FUN_00751a90_0x751a90/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x735efb` | **CALL** | `` | `(ram, 0x751a90, 8), (ram, 0xc886e8, 4), (unique, 0x100000...` | Direct function call |
| 1 | `0x735efb` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x735efb` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x9, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x735efb` | **PTRSUB** | `(unique, 0x10000026, 4)` | `(const, 0x0, 4), (const, 0xc8866c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x735f0c` | **CALL** | `` | `(ram, 0x751a90, 8), (ram, 0xc886ec, 4), (unique, 0x100000...` | Direct function call |
| 5 | `0x735f0c` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x735f0c` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x735f0c` | **PTRSUB** | `(unique, 0x10000022, 4)` | `(const, 0x0, 4), (const, 0xc8865c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x735f14` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9 | `0x735f14` | **COPY** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4)` | Direct copy/assignment of a value |
| 10 | `0x735f14` | **COPY** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |