# P-code Listing: `FUN_00401400`

> **Function:** `FUN_00401400` | **Entry:** `0x401400` | **Total ops:** 8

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
| `FUN_006d03a7` | `0x6d03a7` | — | [method.md](../FUN_006d03a7_0x6d03a7/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x401410` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 1 | `0x401410` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 2 | `0x401413` | **CALL** | `` | `(ram, 0x6d03a7, 8)` | Direct function call |
| 3 | `0x401413` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x401413` | **INDIRECT** | `(ram, 0x561fe3, 4)` | `(ram, 0x561fe3, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x401413` | **COPY** | `(ram, 0x561fe3, 4)` | `(ram, 0x561fe3, 4)` | Direct copy/assignment of a value |
| 6 | `0x401413` | **INDIRECT** | `(ram, 0x1560630, 4)` | `(ram, 0x1560630, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x401413` | **COPY** | `(ram, 0x1560630, 4)` | `(ram, 0x1560630, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |