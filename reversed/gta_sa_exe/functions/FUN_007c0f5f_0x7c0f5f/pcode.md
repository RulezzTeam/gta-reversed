# P-code Listing: `FUN_007c0f5f`

> **Function:** `FUN_007c0f5f` | **Entry:** `0x7c0f5f` | **Total ops:** 26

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
| `?` | `(const, 0xe9, 4)` | — | — | No |
| `?` | `(const, 0xe4, 4)` | — | — | No |
| `?` | `(const, 0xe3, 4)` | — | — | No |
| `?` | `(const, 0xeb, 4)` | — | — | No |
| `?` | `(const, 0xe1, 4)` | — | — | No |
| `?` | `(const, 0xed, 4)` | — | — | No |
| `?` | `(const, 0xee, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ulonglong | ulonglong | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c0f5f` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1 | `0x7c0f65` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x7c0f6b` | **LOAD** | `(unique, 0x10000008, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7c0f6b` | **INT_ZEXT** | `(register, 0x1120, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x7c0f6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7c0f6b` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(unique, 0x10000008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 6 | `0x7c0f72` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 7 | `0x7c0f76` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 8 | `0x7c0f7a` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 9 | `0x7c0f7e` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe3, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 10 | `0x7c0f85` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xeb, 4), (register, 0x1140, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 11 | `0x7c0f89` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe1, 4), (register, 0x1100, 8), (const, 0x800000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 12 | `0x7c0f94` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 13 | `0x7c0f98` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xed, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 14 | `0x7c0fa0` | **INT_AND** | `(register, 0x1110, 8)` | `(unique, 0xa400, 8), (register, 0x1150, 8)` | Bitwise AND |
| | | | | | |
| 15 | `0x7c0fa3` | **INT_AND** | `(register, 0x1130, 8)` | `(register, 0x1120, 8), (register, 0x1150, 8)` | Bitwise AND |
| | | | | | |
| 16 | `0x7c0fa6` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xee, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 17 | `0x7c0faa` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 18 | `0x7c0fae` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 19 | `0x7c0fb2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1110, 8)` | Store value to memory address |
| | | | | | |
| 20 | `0x7c0fb5` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x7c0fb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000010, 4), (unique, 0x17...` | Store value to memory address |
| 22 | `0x7c0fb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7c0fb5` | **CAST** | `(unique, 0x10000010, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7c0fb9` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 25 | `0x7c0fbb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |