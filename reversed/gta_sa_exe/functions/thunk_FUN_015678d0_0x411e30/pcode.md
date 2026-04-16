# P-code Listing: `thunk_FUN_015678d0`

> **Function:** `thunk_FUN_015678d0` | **Entry:** `0x411e30` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00410865` | `0x410860` | — | [method.md](../thunk_FUN_00410865_0x410860/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15678f1` | **CALL** | `` | `(ram, 0x410860, 8), (ram, 0xb6f9cc, 4), (ram, 0xb6f9d0, 4...` | Direct function call |
| 1 | `0x15678f1` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x15678f1` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x15678f1` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x15678f8` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x0, 4)` | Direct function call |
| 5 | `0x15678f8` | **INDIRECT** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x15678f8` | **INDIRECT** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x15678f8` | **INDIRECT** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x1567900` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9 | `0x1567900` | **COPY** | `(ram, 0xb6f9cc, 4)` | `(ram, 0xb6f9cc, 4)` | Direct copy/assignment of a value |
| 10 | `0x1567900` | **COPY** | `(ram, 0xb6f9d0, 4)` | `(ram, 0xb6f9d0, 4)` | Direct copy/assignment of a value |
| 11 | `0x1567900` | **COPY** | `(ram, 0xb6f9d4, 4)` | `(ram, 0xb6f9d4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |