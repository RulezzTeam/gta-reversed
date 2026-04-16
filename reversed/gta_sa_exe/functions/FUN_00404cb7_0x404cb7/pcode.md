# P-code Listing: `FUN_00404cb7`

> **Function:** `FUN_00404cb7` | **Entry:** `0x404cb7` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_005edfb7` | `0x5edfb7` | — | [method.md](../FUN_005edfb7_0x5edfb7/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x404cca` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 1 | `0x404cca` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 2 | `0x404ccd` | **CALL** | `` | `(ram, 0x5edfb7, 8)` | Direct function call |
| 3 | `0x404ccd` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x404ccd` | **INDIRECT** | `(ram, 0x15607bc, 4)` | `(ram, 0x15607bc, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x404ccd` | **COPY** | `(ram, 0x15607bc, 4)` | `(ram, 0x15607bc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |