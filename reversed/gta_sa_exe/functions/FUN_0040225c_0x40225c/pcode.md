# P-code Listing: `FUN_0040225c`

> **Function:** `FUN_0040225c` | **Entry:** `0x40225c` | **Total ops:** 8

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
| `FUN_00633a97` | `0x633a97` | — | [method.md](../FUN_00633a97_0x633a97/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40226c` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 1 | `0x40226c` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 2 | `0x40226f` | **CALL** | `` | `(ram, 0x633a97, 8)` | Direct function call |
| 3 | `0x40226f` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x40226f` | **INDIRECT** | `(ram, 0x64c6a1, 4)` | `(ram, 0x64c6a1, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x40226f` | **COPY** | `(ram, 0x64c6a1, 4)` | `(ram, 0x64c6a1, 4)` | Direct copy/assignment of a value |
| 6 | `0x40226f` | **INDIRECT** | `(ram, 0x1560738, 4)` | `(ram, 0x1560738, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x40226f` | **COPY** | `(ram, 0x1560738, 4)` | `(ram, 0x1560738, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |