# P-code Listing: `FUN_00401bc5`

> **Function:** `FUN_00401bc5` | **Entry:** `0x401bc5` | **Total ops:** 8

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
| `FUN_00569694` | `0x569694` | — | [method.md](../FUN_00569694_0x569694/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x401bd8` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 1 | `0x401bd8` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 2 | `0x401bdb` | **CALL** | `` | `(ram, 0x569694, 8)` | Direct function call |
| 3 | `0x401bdb` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x401bdb` | **INDIRECT** | `(ram, 0x407ad0, 4)` | `(ram, 0x407ad0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x401bdb` | **COPY** | `(ram, 0x407ad0, 4)` | `(ram, 0x407ad0, 4)` | Direct copy/assignment of a value |
| 6 | `0x401bdb` | **INDIRECT** | `(ram, 0x15606c0, 4)` | `(ram, 0x15606c0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x401bdb` | **COPY** | `(ram, 0x15606c0, 4)` | `(ram, 0x15606c0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |