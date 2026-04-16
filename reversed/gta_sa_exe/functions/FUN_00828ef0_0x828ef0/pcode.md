# P-code Listing: `FUN_00828ef0`

> **Function:** `FUN_00828ef0` | **Entry:** `0x828ef0` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x60, 4)` | — | — | No |
| `?` | `(const, 0x68, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1[10] | undefined1[10 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x828ef2` | **ROUND** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 1 | `0x828ef4` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 2 | `0x828ef8` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 3 | `0x828efa` | **CALLOTHER** | `(unique, 0x10000000, 10)` | `(const, 0x60, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 4 | `0x828efa` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000000, 10)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x828efc` | **INT2FLOAT** | `(unique, 0xb8700, 10)` | `(const, 0x1, 4)` | P-code operation |
| | | | | | |
| 6 | `0x828efe` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(unique, 0xb8700, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 7 | `0x828f00` | **CALLOTHER** | `(register, 0x1100, 10)` | `(const, 0x68, 4), (register, 0x1110, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 8 | `0x828f02` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x828f04` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **ROUND** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |