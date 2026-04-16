# P-code Listing: `FUN_00571ee0`

> **Function:** `FUN_00571ee0` | **Entry:** `0x571ee0` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015701d0` | `0x44cbc0` | — | [method.md](../thunk_FUN_015701d0_0x44cbc0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x571ee5` | **COPY** | `(ram, 0xba18f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x571eef` | **COPY** | `(ram, 0xba18f8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x571ef8` | **CALL** | `` | `(ram, 0x44cbc0, 8)` | Direct function call |
| 3 | `0x571ef8` | **INDIRECT** | `(ram, 0xba18f4, 4)` | `(ram, 0xba18f4, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x571ef8` | **INDIRECT** | `(ram, 0xba18f8, 2)` | `(ram, 0xba18f8, 2), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x571ef8` | **INDIRECT** | `(ram, 0xba18fc, 4)` | `(ram, 0xba18fc, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x571efd` | **COPY** | `(ram, 0xba18fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x571f07` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 8 | `0x571f07` | **COPY** | `(ram, 0xba18f4, 4)` | `(ram, 0xba18f4, 4)` | Direct copy/assignment of a value |
| 9 | `0x571f07` | **COPY** | `(ram, 0xba18f8, 2)` | `(ram, 0xba18f8, 2)` | Direct copy/assignment of a value |
| 10 | `0x571f07` | **COPY** | `(ram, 0xba18fc, 4)` | `(ram, 0xba18fc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |