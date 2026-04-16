# P-code Listing: `___sbh_heap_init`

> **Function:** `___sbh_heap_init` | **Entry:** `0x82c556` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x8581f8` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x82c563` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8581f8, 8), (ram, 0xc9c2f4, 4), (const, 0x0, 4), ...` | Direct function call |
| 1 | `0x82c563` | **INDIRECT** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x82c563` | **INDIRECT** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x82c563` | **INDIRECT** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x82c563` | **INDIRECT** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x82c563` | **INDIRECT** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x82c563` | **INDIRECT** | `(ram, 0xc9c2ec, 4)` | `(ram, 0xc9c2ec, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x82c563` | **INDIRECT** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x82c569` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x82c56b` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x82c570` | **CBRANCH** | `` | `(ram, 0x82c573, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x82c572` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x82c572` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x82c572` | **COPY** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4)` | Direct copy/assignment of a value |
| 14 | `0x82c572` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 15 | `0x82c572` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 16 | `0x82c572` | **COPY** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4)` | Direct copy/assignment of a value |
| 17 | `0x82c572` | **COPY** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4)` | Direct copy/assignment of a value |
| 18 | `0x82c572` | **COPY** | `(ram, 0xc9c2ec, 4)` | `(ram, 0xc9c2ec, 4)` | Direct copy/assignment of a value |
| 19 | `0x82c572` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x82c577` | **COPY** | `(ram, 0xc9c2d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x82c57e` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x82c585` | **COPY** | `(ram, 0xc9c2e8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x82c58c` | **COPY** | `(ram, 0xc9c2e4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x82c592` | **COPY** | `(ram, 0xc9c2ec, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x82c59c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x82c59d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 27 | `0x82c59d` | **COPY** | `(ram, 0xc9c2d8, 4)` | `(ram, 0xc9c2d8, 4)` | Direct copy/assignment of a value |
| 28 | `0x82c59d` | **COPY** | `(ram, 0xc9c2dc, 4)` | `(ram, 0xc9c2dc, 4)` | Direct copy/assignment of a value |
| 29 | `0x82c59d` | **COPY** | `(ram, 0xc9c2e0, 4)` | `(ram, 0xc9c2e0, 4)` | Direct copy/assignment of a value |
| 30 | `0x82c59d` | **COPY** | `(ram, 0xc9c2e4, 4)` | `(ram, 0xc9c2e4, 4)` | Direct copy/assignment of a value |
| 31 | `0x82c59d` | **COPY** | `(ram, 0xc9c2e8, 4)` | `(ram, 0xc9c2e8, 4)` | Direct copy/assignment of a value |
| 32 | `0x82c59d` | **COPY** | `(ram, 0xc9c2ec, 4)` | `(ram, 0xc9c2ec, 4)` | Direct copy/assignment of a value |
| 33 | `0x82c59d` | **COPY** | `(ram, 0xc9c2f4, 4)` | `(ram, 0xc9c2f4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |