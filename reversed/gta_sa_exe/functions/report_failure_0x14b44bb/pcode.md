# P-code Listing: `report_failure`

> **Function:** `report_failure` | **Entry:** `0x14b44bb` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___security_error_handler` | `0x14b56bf` | — | [method.md](../security_error_handler_0x14b56bf/method.md) | No |
| `?` | `(const, 0x8d506424, 4)` | — | — | Yes |
| `?` | `(const, 0x10, 4)` | — | — | No |
| `?` | `(unique, 0x7ce00, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b44cf` | **CALL** | `` | `(ram, 0x14b56bf, 8), (const, 0x1, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 1 | `0x14b44e5` | **CALLIND** | `` | `(const, 0x8d506424, 4), (const, 0x3, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 2 | `0x14b44eb` | **CALLOTHER** | `(unique, 0x1000004f, 4)` | `(const, 0x10, 4), (const, 0x3, 1)` | Special/user-defined call (intrinsic, syscall, ... |
| 3 | `0x14b44eb` | **CALLIND** | `` | `(unique, 0x7ce00, 4)` | Indirect (virtual/computed) function call |
| 4 | `0x14b44eb` | **RETURN** | `` | `(const, 0x0, 1)` | Return from current function |
| 5 | `0x14b44eb` | **CAST** | `(unique, 0x7ce00, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **CAST** | Type cast without changing bit representation |