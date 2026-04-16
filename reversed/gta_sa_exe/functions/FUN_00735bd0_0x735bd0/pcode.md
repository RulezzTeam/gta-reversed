# P-code Listing: `FUN_00735bd0`

> **Function:** `FUN_00735bd0` | **Entry:** `0x735bd0` | **Total ops:** 35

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
| 0 | `0x735bdb` | **COPY** | `(ram, 0xc886a4, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x735be5` | **COPY** | `(ram, 0xc886a8, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x735bef` | **COPY** | `(ram, 0xc886ac, 4)` | `(const, 0x3f19999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x735bf9` | **COPY** | `(ram, 0xc88694, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x735c03` | **COPY** | `(ram, 0xc88698, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x735c0d` | **COPY** | `(ram, 0xc8869c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x735c17` | **CALL** | `` | `(ram, 0x751a90, 8), (ram, 0xc886e8, 4), (unique, 0x100000...` | Direct function call |
| 7 | `0x735c17` | **INDIRECT** | `(ram, 0xc88694, 4)` | `(ram, 0xc88694, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x735c17` | **INDIRECT** | `(ram, 0xc88698, 4)` | `(ram, 0xc88698, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x735c17` | **INDIRECT** | `(ram, 0xc8869c, 4)` | `(ram, 0xc8869c, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x735c17` | **INDIRECT** | `(ram, 0xc886a4, 4)` | `(ram, 0xc886a4, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x735c17` | **INDIRECT** | `(ram, 0xc886a8, 4)` | `(ram, 0xc886a8, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x735c17` | **INDIRECT** | `(ram, 0xc886ac, 4)` | `(ram, 0xc886ac, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x735c17` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x735c17` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x735c17` | **PTRSUB** | `(unique, 0x10000026, 4)` | `(const, 0x0, 4), (const, 0xc886a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x735c28` | **CALL** | `` | `(ram, 0x751a90, 8), (ram, 0xc886ec, 4), (unique, 0x100000...` | Direct function call |
| 17 | `0x735c28` | **INDIRECT** | `(ram, 0xc88694, 4)` | `(ram, 0xc88694, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x735c28` | **INDIRECT** | `(ram, 0xc88698, 4)` | `(ram, 0xc88698, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x735c28` | **INDIRECT** | `(ram, 0xc8869c, 4)` | `(ram, 0xc8869c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x735c28` | **INDIRECT** | `(ram, 0xc886a4, 4)` | `(ram, 0xc886a4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x735c28` | **INDIRECT** | `(ram, 0xc886a8, 4)` | `(ram, 0xc886a8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x735c28` | **INDIRECT** | `(ram, 0xc886ac, 4)` | `(ram, 0xc886ac, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x735c28` | **INDIRECT** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x735c28` | **INDIRECT** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x735c28` | **PTRSUB** | `(unique, 0x10000022, 4)` | `(const, 0x0, 4), (const, 0xc88694, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x735c30` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 27 | `0x735c30` | **COPY** | `(ram, 0xc88694, 4)` | `(ram, 0xc88694, 4)` | Direct copy/assignment of a value |
| 28 | `0x735c30` | **COPY** | `(ram, 0xc88698, 4)` | `(ram, 0xc88698, 4)` | Direct copy/assignment of a value |
| 29 | `0x735c30` | **COPY** | `(ram, 0xc8869c, 4)` | `(ram, 0xc8869c, 4)` | Direct copy/assignment of a value |
| 30 | `0x735c30` | **COPY** | `(ram, 0xc886a4, 4)` | `(ram, 0xc886a4, 4)` | Direct copy/assignment of a value |
| 31 | `0x735c30` | **COPY** | `(ram, 0xc886a8, 4)` | `(ram, 0xc886a8, 4)` | Direct copy/assignment of a value |
| 32 | `0x735c30` | **COPY** | `(ram, 0xc886ac, 4)` | `(ram, 0xc886ac, 4)` | Direct copy/assignment of a value |
| 33 | `0x735c30` | **COPY** | `(ram, 0xc886e8, 4)` | `(ram, 0xc886e8, 4)` | Direct copy/assignment of a value |
| 34 | `0x735c30` | **COPY** | `(ram, 0xc886ec, 4)` | `(ram, 0xc886ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |