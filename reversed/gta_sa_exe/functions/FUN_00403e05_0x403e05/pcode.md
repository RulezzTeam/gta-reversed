# P-code Listing: `FUN_00403e05`

> **Function:** `FUN_00403e05` | **Entry:** `0x403e05` | **Total ops:** 6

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
| `FUN_0063c947` | `0x63c947` | — | [method.md](../FUN_0063c947_0x63c947/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x403e18` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 1 | `0x403e18` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 2 | `0x403e1b` | **CALL** | `` | `(ram, 0x63c947, 8)` | Direct function call |
| 3 | `0x403e1b` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x403e1b` | **INDIRECT** | `(ram, 0x15607b0, 4)` | `(ram, 0x15607b0, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x403e1b` | **COPY** | `(ram, 0x15607b0, 4)` | `(ram, 0x15607b0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |