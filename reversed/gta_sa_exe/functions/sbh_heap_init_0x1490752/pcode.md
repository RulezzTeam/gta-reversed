# P-code Listing: `___sbh_heap_init`

> **Function:** `___sbh_heap_init` | **Entry:** `0x1490752` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10011120, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1490757` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x149075f` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011120, 4), (ram, 0x10015f5c, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 2 | `0x149075f` | **INDIRECT** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x149075f` | **INDIRECT** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x149075f` | **INDIRECT** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x149075f` | **INDIRECT** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x149075f` | **INDIRECT** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x149075f` | **INDIRECT** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x149075f` | **INDIRECT** | `(ram, 0x10015f54, 4)` | `(ram, 0x10015f54, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x149075f` | **INDIRECT** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x149075f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x1490765` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x1490767` | **COPY** | `(ram, 0x10015f48, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x149076c` | **CBRANCH** | `` | `(ram, 0x149076f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x149076e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 15 | `0x149076e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x149076e` | **COPY** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4)` | Direct copy/assignment of a value |
| 17 | `0x149076e` | **COPY** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4)` | Direct copy/assignment of a value |
| 18 | `0x149076e` | **COPY** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4)` | Direct copy/assignment of a value |
| 19 | `0x149076e` | **COPY** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4)` | Direct copy/assignment of a value |
| 20 | `0x149076e` | **COPY** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4)` | Direct copy/assignment of a value |
| 21 | `0x149076e` | **COPY** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4)` | Direct copy/assignment of a value |
| 22 | `0x149076e` | **COPY** | `(ram, 0x10015f54, 4)` | `(ram, 0x10015f54, 4)` | Direct copy/assignment of a value |
| 23 | `0x149076e` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x1490773` | **COPY** | `(ram, 0x10015f40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x149077a` | **COPY** | `(ram, 0x10015f44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x1490781` | **COPY** | `(ram, 0x10015f50, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x1490788` | **COPY** | `(ram, 0x10015f4c, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x149078e` | **COPY** | `(ram, 0x10015f54, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x1490798` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x1490799` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 31 | `0x1490799` | **COPY** | `(ram, 0x10011120, 4)` | `(ram, 0x10011120, 4)` | Direct copy/assignment of a value |
| 32 | `0x1490799` | **COPY** | `(ram, 0x10015f40, 4)` | `(ram, 0x10015f40, 4)` | Direct copy/assignment of a value |
| 33 | `0x1490799` | **COPY** | `(ram, 0x10015f44, 4)` | `(ram, 0x10015f44, 4)` | Direct copy/assignment of a value |
| 34 | `0x1490799` | **COPY** | `(ram, 0x10015f48, 4)` | `(ram, 0x10015f48, 4)` | Direct copy/assignment of a value |
| 35 | `0x1490799` | **COPY** | `(ram, 0x10015f4c, 4)` | `(ram, 0x10015f4c, 4)` | Direct copy/assignment of a value |
| 36 | `0x1490799` | **COPY** | `(ram, 0x10015f50, 4)` | `(ram, 0x10015f50, 4)` | Direct copy/assignment of a value |
| 37 | `0x1490799` | **COPY** | `(ram, 0x10015f54, 4)` | `(ram, 0x10015f54, 4)` | Direct copy/assignment of a value |
| 38 | `0x1490799` | **COPY** | `(ram, 0x10015f5c, 4)` | `(ram, 0x10015f5c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |