# P-code Listing: `_GetLcidFromDefault`

> **Function:** `_GetLcidFromDefault` | **Entry:** `0x830646` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858124` | — | — | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x830646` | **INT_OR** | `(ram, 0xc9af04, 2)` | `(ram, 0xc9af04, 2), (const, 0x104, 2)` | Bitwise OR |
| | | | | | |
| 1 | `0x83064f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858124, 8)` | Direct function call |
| 2 | `0x83064f` | **INDIRECT** | `(ram, 0xc9af04, 2)` | `(ram, 0xc9af04, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x83064f` | **INDIRECT** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x83064f` | **INDIRECT** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x830655` | **COPY** | `(ram, 0xc9af0c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x83065a` | **COPY** | `(ram, 0xc9af08, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x83065f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 8 | `0x83065f` | **COPY** | `(ram, 0xc9af04, 2)` | `(ram, 0xc9af04, 2)` | Direct copy/assignment of a value |
| 9 | `0x83065f` | **COPY** | `(ram, 0xc9af08, 4)` | `(ram, 0xc9af08, 4)` | Direct copy/assignment of a value |
| 10 | `0x83065f` | **COPY** | `(ram, 0xc9af0c, 4)` | `(ram, 0xc9af0c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |