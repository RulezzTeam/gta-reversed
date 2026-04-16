# P-code Listing: `FUN_0114bfb0`

> **Function:** `FUN_0114bfb0` | **Entry:** `0x114bfb0` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x48, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x114bfb5` | **CALLOTHER** | `(unique, 0x96f00, 8)` | `(const, 0x48, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 1 | `0x114bfb5` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000032, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x114bfb5` | **SUBPIECE** | `(register, 0x0, 4)` | `(unique, 0x96f00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x114bfb5` | **INT_RIGHT** | `(unique, 0x10000032, 8)` | `(unique, 0x1000003a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x114bfb5` | **CAST** | `(unique, 0x1000003a, 8)` | `(unique, 0x96f00, 8)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x114bfb7` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x78787878, 4)` | Bitwise exclusive OR |
| | | | | | |
| 6 | `0x114bfbd` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 7 | `0x114bfc2` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x114bfc8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_XOR** | Bitwise exclusive OR |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |