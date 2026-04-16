# P-code Listing: `FUN_0040384f`

> **Function:** `FUN_0040384f` | **Entry:** `0x40384f` | **Total ops:** 6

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
| `FUN_00634447` | `0x634447` | — | [method.md](../FUN_00634447_0x634447/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40385e` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 1 | `0x40385e` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 2 | `0x403861` | **CALL** | `` | `(ram, 0x634447, 8)` | Direct function call |
| 3 | `0x403861` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x403861` | **INDIRECT** | `(ram, 0x1560764, 4)` | `(ram, 0x1560764, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x403861` | **COPY** | `(ram, 0x1560764, 4)` | `(ram, 0x1560764, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |