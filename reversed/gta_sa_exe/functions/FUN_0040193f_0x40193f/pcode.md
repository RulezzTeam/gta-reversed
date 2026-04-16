# P-code Listing: `FUN_0040193f`

> **Function:** `FUN_0040193f` | **Entry:** `0x40193f` | **Total ops:** 6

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
| `FUN_00499697` | `0x499697` | — | [method.md](../FUN_00499697_0x499697/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40194e` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 1 | `0x40194e` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 2 | `0x401951` | **CALL** | `` | `(ram, 0x499697, 8)` | Direct function call |
| 3 | `0x401951` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x401951` | **INDIRECT** | `(ram, 0x1560694, 4)` | `(ram, 0x1560694, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x401951` | **COPY** | `(ram, 0x1560694, 4)` | `(ram, 0x1560694, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |