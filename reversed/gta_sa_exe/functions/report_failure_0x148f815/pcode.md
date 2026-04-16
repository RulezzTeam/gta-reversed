# P-code Listing: `report_failure`

> **Function:** `report_failure` | **Entry:** `0x148f815` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___security_error_handler` | `0x1492771` | — | [method.md](../security_error_handler_0x1492771/method.md) | No |
| `?` | `(ram, 0x10011130, 4)` | — | — | Yes |
| `?` | `(const, 0x10, 4)` | — | — | No |
| `?` | `(unique, 0x7ce00, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148f829` | **CALL** | `` | `(ram, 0x1492771, 8), (const, 0x1, 4), (const, 0x0, 4)` | Direct function call |
| 1 | `0x148f829` | **INDIRECT** | `(ram, 0x10011130, 4)` | `(ram, 0x10011130, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x148f83f` | **CALLIND** | `` | `(ram, 0x10011130, 4), (const, 0x3, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x148f83f` | **INDIRECT** | `(ram, 0x10011130, 4)` | `(ram, 0x10011130, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x148f845` | **CALLOTHER** | `(unique, 0x1000004f, 4)` | `(const, 0x10, 4), (const, 0x3, 1)` | Special/user-defined call (intrinsic, syscall, ... |
| 5 | `0x148f845` | **CALLIND** | `` | `(unique, 0x7ce00, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x148f845` | **RETURN** | `` | `(const, 0x0, 1)` | Return from current function |
| 7 | `0x148f845` | **INDIRECT** | `(ram, 0x10011130, 4)` | `(ram, 0x10011130, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x148f845` | **COPY** | `(ram, 0x10011130, 4)` | `(ram, 0x10011130, 4)` | Direct copy/assignment of a value |
| 9 | `0x148f845` | **CAST** | `(unique, 0x7ce00, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |