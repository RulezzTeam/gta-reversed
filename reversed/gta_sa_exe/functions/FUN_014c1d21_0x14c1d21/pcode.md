# P-code Listing: `FUN_014c1d21`

> **Function:** `FUN_014c1d21` | **Entry:** `0x14c1d21` | **Total ops:** 31

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10006098, 4)` | — | — | Yes |
| `?` | `(unique, 0x10000038, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c1d21` | **COPY** | `(unique, 0x10000038, 4)` | `(ram, 0x10006098, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14c1d2e` | **CALLIND** | `` | `(ram, 0x10006098, 4), (ram, 0x1000716c, 4)` | Indirect (virtual/computed) function call |
| 2 | `0x14c1d2e` | **INDIRECT** | `(ram, 0x10006098, 4)` | `(ram, 0x10006098, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x14c1d2e` | **INDIRECT** | `(ram, 0x1000712c, 4)` | `(ram, 0x1000712c, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14c1d2e` | **INDIRECT** | `(ram, 0x1000714c, 4)` | `(ram, 0x1000714c, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14c1d2e` | **INDIRECT** | `(ram, 0x1000715c, 4)` | `(ram, 0x1000715c, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14c1d2e` | **INDIRECT** | `(ram, 0x1000716c, 4)` | `(ram, 0x1000716c, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x14c1d36` | **CALLIND** | `` | `(unique, 0x10000038, 4), (ram, 0x1000715c, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x14c1d36` | **INDIRECT** | `(ram, 0x10006098, 4)` | `(ram, 0x10006098, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x14c1d36` | **INDIRECT** | `(ram, 0x1000712c, 4)` | `(ram, 0x1000712c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14c1d36` | **INDIRECT** | `(ram, 0x1000714c, 4)` | `(ram, 0x1000714c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14c1d36` | **INDIRECT** | `(ram, 0x1000715c, 4)` | `(ram, 0x1000715c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14c1d36` | **INDIRECT** | `(ram, 0x1000716c, 4)` | `(ram, 0x1000716c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x14c1d3e` | **CALLIND** | `` | `(unique, 0x10000038, 4), (ram, 0x1000714c, 4)` | Indirect (virtual/computed) function call |
| 14 | `0x14c1d3e` | **INDIRECT** | `(ram, 0x10006098, 4)` | `(ram, 0x10006098, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x14c1d3e` | **INDIRECT** | `(ram, 0x1000712c, 4)` | `(ram, 0x1000712c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x14c1d3e` | **INDIRECT** | `(ram, 0x1000714c, 4)` | `(ram, 0x1000714c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14c1d3e` | **INDIRECT** | `(ram, 0x1000715c, 4)` | `(ram, 0x1000715c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14c1d3e` | **INDIRECT** | `(ram, 0x1000716c, 4)` | `(ram, 0x1000716c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x14c1d46` | **CALLIND** | `` | `(unique, 0x10000038, 4), (ram, 0x1000712c, 4)` | Indirect (virtual/computed) function call |
| 20 | `0x14c1d46` | **INDIRECT** | `(ram, 0x10006098, 4)` | `(ram, 0x10006098, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14c1d46` | **INDIRECT** | `(ram, 0x1000712c, 4)` | `(ram, 0x1000712c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x14c1d46` | **INDIRECT** | `(ram, 0x1000714c, 4)` | `(ram, 0x1000714c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14c1d46` | **INDIRECT** | `(ram, 0x1000715c, 4)` | `(ram, 0x1000715c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x14c1d46` | **INDIRECT** | `(ram, 0x1000716c, 4)` | `(ram, 0x1000716c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x14c1d49` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 26 | `0x14c1d49` | **COPY** | `(ram, 0x10006098, 4)` | `(ram, 0x10006098, 4)` | Direct copy/assignment of a value |
| 27 | `0x14c1d49` | **COPY** | `(ram, 0x1000712c, 4)` | `(ram, 0x1000712c, 4)` | Direct copy/assignment of a value |
| 28 | `0x14c1d49` | **COPY** | `(ram, 0x1000714c, 4)` | `(ram, 0x1000714c, 4)` | Direct copy/assignment of a value |
| 29 | `0x14c1d49` | **COPY** | `(ram, 0x1000715c, 4)` | `(ram, 0x1000715c, 4)` | Direct copy/assignment of a value |
| 30 | `0x14c1d49` | **COPY** | `(ram, 0x1000716c, 4)` | `(ram, 0x1000716c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |