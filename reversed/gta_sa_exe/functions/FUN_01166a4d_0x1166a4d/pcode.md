# P-code Listing: `FUN_01166a4d`

> **Function:** `FUN_01166a4d` | **Entry:** `0x1166a4d` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012aa754` | `0x12aa754` | — | [method.md](../FUN_012aa754_0x12aa754/method.md) | No |
| `basic_string<>` | `0xcc1420` | — | [method.md](../basic_string_0xcc1420/method.md) | No |
| `FID_conflict:runtime_error` | `0xcc0fa0` | — | [method.md](../FID_conflict_runtime_error_0xcc0fa0/method.md) | No |
| `__CxxThrowException@8` | `0x115bdce` | — | [method.md](../CxxThrowException@8_0x115bdce/method.md) | No |
| `?` | `(const, 0x10, 4)` | — | — | No |
| `?` | `(unique, 0x7ce00, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1166a52` | **CALL** | `` | `(ram, 0x12aa754, 8)` | Direct function call |
| | | | | | |
| 1 | `0x1166a62` | **CALL** | `` | `(ram, 0xcc1420, 8), (unique, 0x10000041, 4)` | Direct function call |
| 2 | `0x1166a62` | **PTRSUB** | `(unique, 0x10000041, 4)` | `(const, 0x0, 4), (const, 0x1547284, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x1166a67` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(register, 0x14, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 4 | `0x1166a67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 5 | `0x1166a67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1166a6b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffd8, 4)` | Integer addition |
| | | | | | |
| 7 | `0x1166a72` | **CALL** | `` | `(ram, 0xcc0fa0, 8), (unique, 0x6600, 4)` | Direct function call |
| | | | | | |
| 8 | `0x1166a7c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| | | | | | |
| 9 | `0x1166a80` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(register, 0x14, 4), (const, 0xffffffb0, 4)` | Integer addition |
| 10 | `0x1166a80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 11 | `0x1166a80` | **PTRSUB** | `(unique, 0x1000003d, 4)` | `(const, 0x0, 4), (const, 0x1547258, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x1166a80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1166a87` | **CALL** | `` | `(ram, 0x115bdce, 8), (unique, 0x6600, 4), (unique, 0x1000...` | Direct function call |
| 14 | `0x1166a87` | **PTRSUB** | `(unique, 0x10000045, 4)` | `(const, 0x0, 4), (const, 0x154f4a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x1166a8c` | **CALLOTHER** | `(unique, 0x10000051, 4)` | `(const, 0x10, 4), (const, 0x3, 1)` | Special/user-defined call (intrinsic, syscall, ... |
| 16 | `0x1166a8c` | **CALLIND** | `` | `(unique, 0x7ce00, 4)` | Indirect (virtual/computed) function call |
| 17 | `0x1166a8c` | **RETURN** | `` | `(const, 0x0, 1)` | Return from current function |
| 18 | `0x1166a8c` | **CAST** | `(unique, 0x7ce00, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |