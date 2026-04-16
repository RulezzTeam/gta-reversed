# P-code Listing: `FUN_007bbf4f`

> **Function:** `FUN_007bbf4f` | **Entry:** `0x7bbf4f` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xf1, 4)` | — | — | No |
| `?` | `(const, 0xe4, 4)` | — | — | No |
| `FUN_007bbe18` | `0x7bbe18` | — | [method.md](../FUN_007bbe18_0x7bbe18/method.md) | No |
| `?` | `(const, 0xea, 4)` | — | — | No |
| `?` | `(const, 0xec, 4)` | — | — | No |
| `?` | `(const, 0xee, 4)` | — | — | No |
| `?` | `(const, 0xe9, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 | undefined8 | — |
| ulonglong | ulonglong | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bbf58` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x7bbf5d` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 2 | `0x7bbf5f` | **INT_ZEXT** | `(register, 0x1100, 8)` | `(stack, 0x14, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x7bbf63` | **INT_ZEXT** | `(register, 0x1110, 8)` | `(stack, 0x18, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 4 | `0x7bbf67` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 5 | `0x7bbf6b` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 6 | `0x7bbf7d` | **CALL** | `` | `(ram, 0x7bbe18, 8), (register, 0x10, 4), (stack, 0x8, 4),...` | Direct function call |
| 7 | `0x7bbf7d` | **INDIRECT** | `(register, 0x1120, 8)` | `(register, 0x1120, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x7bbf82` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x7bbf90` | **CALL** | `` | `(ram, 0x7bbe18, 8), (unique, 0x7600, 4), (stack, 0x8, 4),...` | Direct function call |
| 10 | `0x7bbf90` | **INDIRECT** | `(register, 0x1120, 8)` | `(register, 0x1120, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7bbf90` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x7bbf95` | **INT_AND** | `(register, 0x1100, 8)` | `(register, 0x1100, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| | | | | | |
| 13 | `0x7bbf99` | **INT_ZEXT** | `(register, 0x1110, 8)` | `(stack, 0x18, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 14 | `0x7bbf9d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x7bbfa4` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xea, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 16 | `0x7bbfa8` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xec, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 17 | `0x7bbfac` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xee, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 18 | `0x7bbfb0` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 19 | `0x7bbfbe` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 20 | `0x7bbfc6` | **CALL** | `` | `(ram, 0x7bbe18, 8), (stack, 0x4, 4), (register, 0x10, 4),...` | Direct function call |
| | | | | | |
| 21 | `0x7bbfcb` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x7bbfce` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 23 | `0x7bbfd9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |