# P-code Listing: `FUN_0040382d`

> **Function:** `FUN_0040382d` | **Entry:** `0x40382d` | **Total ops:** 6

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
| `FUN_004c6d97` | `0x4c6d97` | — | [method.md](../FUN_004c6d97_0x4c6d97/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40383c` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 1 | `0x40383c` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 2 | `0x40383f` | **CALL** | `` | `(ram, 0x4c6d97, 8)` | Direct function call |
| 3 | `0x40383f` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x40383f` | **INDIRECT** | `(ram, 0x1560760, 4)` | `(ram, 0x1560760, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x40383f` | **COPY** | `(ram, 0x1560760, 4)` | `(ram, 0x1560760, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |