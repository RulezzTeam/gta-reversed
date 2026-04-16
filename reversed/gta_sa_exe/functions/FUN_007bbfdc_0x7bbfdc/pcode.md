# P-code Listing: `FUN_007bbfdc`

> **Function:** `FUN_007bbfdc` | **Entry:** `0x7bbfdc` | **Total ops:** 14

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007bbe18` | `0x7bbe18` | — | [method.md](../FUN_007bbe18_0x7bbe18/method.md) | No |
| `?` | `(const, 0xe9, 4)` | — | — | No |
| `?` | `(const, 0xe5, 4)` | — | — | No |
| `?` | `(const, 0xf1, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined8 | undefined8 | — |
| ulonglong | ulonglong | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bbfef` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x7bbffe` | **CALL** | `` | `(ram, 0x7bbe18, 8), (unique, 0x7600, 4), (stack, 0x8, 4),...` | Direct function call |
| | | | | | |
| 2 | `0x7bc016` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x7bc025` | **CALL** | `` | `(ram, 0x7bbe18, 8), (unique, 0x7600, 4), (stack, 0xc, 4),...` | Direct function call |
| 4 | `0x7bc025` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x7bc02d` | **INT_ZEXT** | `(register, 0x1100, 8)` | `(stack, 0x18, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 6 | `0x7bc039` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x7bc03d` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 8 | `0x7bc045` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe5, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 9 | `0x7bc054` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (const, 0x400000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 10 | `0x7bc05c` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 11 | `0x7bc061` | **CALL** | `` | `(ram, 0x7bbe18, 8), (stack, 0x4, 4), (register, 0x10, 4),...` | Direct function call |
| | | | | | |
| 12 | `0x7bc069` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 13 | `0x7bc06b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |