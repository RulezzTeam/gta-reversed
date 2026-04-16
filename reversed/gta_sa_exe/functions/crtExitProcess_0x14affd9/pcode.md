# P-code Listing: `___crtExitProcess`

> **Function:** `___crtExitProcess` | **Entry:** `0x14affd9` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x8ddb8504, 4)` | — | — | Yes |
| `?` | `(const, 0xf99ee850, 4)` | — | — | Yes |
| `?` | `(register, 0x0, 4)` | — | — | Yes |
| `?` | `(const, 0x8d506424, 4)` | — | — | Yes |
| `?` | `(const, 0x10, 4)` | — | — | No |
| `?` | `(unique, 0x7ce00, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined * | undefined | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14affde` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8ddb8504, 4), (unique, 0x10000043, 4)` | Indirect (virtual/computed) function call |
| 1 | `0x14affde` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0x417878, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x14affe4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x14affe6` | **CBRANCH** | `` | `(ram, 0x14afffe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x14affee` | **CALLIND** | `(unique, 0x10000047, 4)` | `(const, 0xf99ee850, 4), (register, 0x0, 4), (unique, 0x10...` | Indirect (virtual/computed) function call |
| 5 | `0x14affee` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(const, 0x0, 4), (const, 0x417868, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x14affee` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x14afff4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x14afff6` | **CBRANCH** | `` | `(ram, 0x14afffe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x14afffc` | **CALLIND** | `` | `(register, 0x0, 4), (stack, 0x0, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 10 | `0x14b0002` | **CALLIND** | `` | `(const, 0x8d506424, 4), (stack, 0x0, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 11 | `0x14b0008` | **CALLOTHER** | `(unique, 0x1000004b, 4)` | `(const, 0x10, 4), (const, 0x3, 1)` | Special/user-defined call (intrinsic, syscall, ... |
| 12 | `0x14b0008` | **CALLIND** | `` | `(unique, 0x7ce00, 4)` | Indirect (virtual/computed) function call |
| 13 | `0x14b0008` | **RETURN** | `` | `(const, 0x0, 1)` | Return from current function |
| 14 | `0x14b0008` | **CAST** | `(unique, 0x7ce00, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |