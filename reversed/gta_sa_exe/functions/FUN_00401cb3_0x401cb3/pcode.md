# P-code Listing: `FUN_00401cb3`

> **Function:** `FUN_00401cb3` | **Entry:** `0x401cb3` | **Total ops:** 6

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
| `FUN_006a61e7` | `0x6a61e7` | — | [method.md](../FUN_006a61e7_0x6a61e7/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x401cc3` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 1 | `0x401cc3` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 2 | `0x401cc6` | **CALL** | `` | `(ram, 0x6a61e7, 8)` | Direct function call |
| 3 | `0x401cc6` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x401cc6` | **INDIRECT** | `(ram, 0x15606d8, 4)` | `(ram, 0x15606d8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x401cc6` | **COPY** | `(ram, 0x15606d8, 4)` | `(ram, 0x15606d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |