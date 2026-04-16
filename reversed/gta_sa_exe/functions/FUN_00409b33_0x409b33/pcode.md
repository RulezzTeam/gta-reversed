# P-code Listing: `FUN_00409b33`

> **Function:** `FUN_00409b33` | **Entry:** `0x409b33` | **Total ops:** 6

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
| `FUN_0057b246` | `0x57b246` | — | [method.md](../FUN_0057b246_0x57b246/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x409b43` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 1 | `0x409b43` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 2 | `0x409b46` | **CALL** | `` | `(ram, 0x57b246, 8)` | Direct function call |
| 3 | `0x409b46` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x409b46` | **INDIRECT** | `(ram, 0x15608e8, 4)` | `(ram, 0x15608e8, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x409b46` | **COPY** | `(ram, 0x15608e8, 4)` | `(ram, 0x15608e8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |