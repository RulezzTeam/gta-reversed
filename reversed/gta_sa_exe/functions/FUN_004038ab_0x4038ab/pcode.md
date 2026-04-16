# P-code Listing: `FUN_004038ab`

> **Function:** `FUN_004038ab` | **Entry:** `0x4038ab` | **Total ops:** 6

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
| `FUN_0060e537` | `0x60e537` | — | [method.md](../FUN_0060e537_0x60e537/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4038ba` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 1 | `0x4038ba` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 2 | `0x4038bd` | **CALL** | `` | `(ram, 0x60e537, 8)` | Direct function call |
| 3 | `0x4038bd` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x4038bd` | **INDIRECT** | `(ram, 0x156076c, 4)` | `(ram, 0x156076c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4038bd` | **COPY** | `(ram, 0x156076c, 4)` | `(ram, 0x156076c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |