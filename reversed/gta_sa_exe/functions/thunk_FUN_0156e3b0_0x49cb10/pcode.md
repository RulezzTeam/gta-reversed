# P-code Listing: `thunk_FUN_0156e3b0`

> **Function:** `thunk_FUN_0156e3b0` | **Entry:** `0x49cb10` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01562930` | `0x49c9a0` | — | [method.md](../thunk_FUN_01562930_0x49c9a0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156e3b6` | **CALL** | `` | `(ram, 0x49c9a0, 8)` | Direct function call |
| 1 | `0x156e3b6` | **INDIRECT** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4), (const, 0x4, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x156e3b6` | **INDIRECT** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1), (const, 0x4, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x156e3b6` | **INDIRECT** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4), (const, 0x4, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x156e3b6` | **INDIRECT** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4), (const, 0x4, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x156e3b6` | **INDIRECT** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4), (const, 0x4, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x156e3b6` | **INDIRECT** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4), (const, 0x4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x156e3bd` | **COPY** | `(ram, 0xa9a88c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x156e3c2` | **COPY** | `(ram, 0xa9a891, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x156e3c7` | **COPY** | `(ram, 0xa9a894, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x156e3cc` | **COPY** | `(ram, 0xa9a898, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x156e3d1` | **COPY** | `(ram, 0xa9a89c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x156e3d6` | **COPY** | `(ram, 0xa9a8a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x156e3db` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 14 | `0x156e3db` | **COPY** | `(ram, 0xa9a88c, 4)` | `(ram, 0xa9a88c, 4)` | Direct copy/assignment of a value |
| 15 | `0x156e3db` | **COPY** | `(ram, 0xa9a891, 1)` | `(ram, 0xa9a891, 1)` | Direct copy/assignment of a value |
| 16 | `0x156e3db` | **COPY** | `(ram, 0xa9a894, 4)` | `(ram, 0xa9a894, 4)` | Direct copy/assignment of a value |
| 17 | `0x156e3db` | **COPY** | `(ram, 0xa9a898, 4)` | `(ram, 0xa9a898, 4)` | Direct copy/assignment of a value |
| 18 | `0x156e3db` | **COPY** | `(ram, 0xa9a89c, 4)` | `(ram, 0xa9a89c, 4)` | Direct copy/assignment of a value |
| 19 | `0x156e3db` | **COPY** | `(ram, 0xa9a8a0, 4)` | `(ram, 0xa9a8a0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |