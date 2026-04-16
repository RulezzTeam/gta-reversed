# P-code Listing: `FUN_014b629f`

> **Function:** `FUN_014b629f` | **Entry:** `0x14b629f` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014b62e8` | `0x14b62e8` | — | [method.md](../FUN_014b62e8_0x14b62e8/method.md) | No |
| `basic_string<>` | `0x14ab39c` | — | [method.md](../basic_string_0x14ab39c/method.md) | No |
| `FID_conflict:runtime_error` | `0x14aacdc` | — | [method.md](../FID_conflict_runtime_error_0x14aacdc/method.md) | No |
| `__CxxThrowException@8` | `0x14b0ed9` | — | [method.md](../CxxThrowException@8_0x14b0ed9/method.md) | No |
| `?` | `(const, 0x10, 4)` | — | — | No |
| `?` | `(unique, 0x7ce00, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b62a4` | **CALL** | `` | `(ram, 0x14b62e8, 8)` | Direct function call |
| | | | | | |
| 1 | `0x14b62b4` | **CALL** | `` | `(ram, 0x14ab39c, 8), (const, 0x4185a8, 4)` | Direct function call |
| | | | | | |
| 2 | `0x14b62b9` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 3 | `0x14b62b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x14b62b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x14b62bd` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffd8, 4)` | Integer addition |
| | | | | | |
| 6 | `0x14b62c4` | **CALL** | `` | `(ram, 0x14aacdc, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 7 | `0x14b62ce` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| | | | | | |
| 8 | `0x14b62d2` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| 9 | `0x14b62d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x41857c, 4)` | Store value to memory address |
| 10 | `0x14b62d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x14b62d9` | **CALL** | `` | `(ram, 0x14b0ed9, 8), (unique, 0x6600, 4), (const, 0x4188d...` | Direct function call |
| | | | | | |
| 12 | `0x14b62de` | **CALLOTHER** | `(unique, 0x10000045, 4)` | `(const, 0x10, 4), (const, 0x3, 1)` | Special/user-defined call (intrinsic, syscall, ... |
| 13 | `0x14b62de` | **CALLIND** | `` | `(unique, 0x7ce00, 4)` | Indirect (virtual/computed) function call |
| 14 | `0x14b62de` | **RETURN** | `` | `(const, 0x0, 1)` | Return from current function |
| 15 | `0x14b62de` | **CAST** | `(unique, 0x7ce00, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |