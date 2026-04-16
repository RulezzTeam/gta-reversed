# P-code Listing: `FUN_007c3a40`

> **Function:** `FUN_007c3a40` | **Entry:** `0x7c3a40` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xe8, 4)` | — | — | No |
| `?` | `(const, 0xe7, 4)` | — | — | No |
| `?` | `(const, 0xea, 4)` | — | — | No |
| `?` | `(const, 0xec, 4)` | — | — | No |
| `?` | `(const, 0xee, 4)` | — | — | No |
| `?` | `(const, 0xe9, 4)` | — | — | No |
| `?` | `(const, 0xe4, 4)` | — | — | No |
| `?` | `(const, 0xe5, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 | undefined8 | — |
| ulonglong | ulonglong | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c3a40` | **INT_ZEXT** | `(register, 0x1170, 8)` | `(ram, 0x8dec18, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x7c3a47` | **INT_ZEXT** | `(register, 0x1160, 8)` | `(ram, 0x8dec18, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x7c3a4e` | **INT_ZEXT** | `(register, 0x1150, 8)` | `(ram, 0x8dec1c, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x7c3a55` | **INT_AND** | `(register, 0x1170, 8)` | `(register, 0x1170, 8), (register, 0x1100, 8)` | Bitwise AND |
| | | | | | |
| 4 | `0x7c3a58` | **INT_AND** | `(register, 0x1160, 8)` | `(register, 0x1160, 8), (register, 0x1110, 8)` | Bitwise AND |
| | | | | | |
| 5 | `0x7c3a5b` | **INT_RIGHT** | `(unique, 0x10000000, 8)` | `(register, 0x1170, 8), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 6 | `0x7c3a5f` | **INT_OR** | `(register, 0x1170, 8)` | `(unique, 0x10000000, 8), (register, 0x1160, 8)` | Bitwise OR |
| | | | | | |
| 7 | `0x7c3a62` | **INT_AND** | `(register, 0x1110, 8)` | `(register, 0x1110, 8), (register, 0x1150, 8)` | Bitwise AND |
| | | | | | |
| 8 | `0x7c3a65` | **INT_AND** | `(register, 0x1100, 8)` | `(register, 0x1100, 8), (register, 0x1150, 8)` | Bitwise AND |
| | | | | | |
| 9 | `0x7c3a6e` | **INT_SLESS** | `(unique, 0x109f00, 1)` | `(register, 0x1100, 4), (register, 0x1160, 4)` | Signed integer less-than (<) |
| 10 | `0x7c3a6e` | **INT_ZEXT** | `(unique, 0x10a000, 4)` | `(unique, 0x109f00, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x7c3a6e` | **SUBPIECE** | `(register, 0x1100, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x7c3a6e` | **SUBPIECE** | `(register, 0x1160, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 13 | `0x7c3a71` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe8, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 14 | `0x7c3a75` | **INT_MULT** | `(register, 0x1160, 4)` | `(unique, 0x10a000, 4), (const, 0x80000000, 4)` | Integer multiplication |
| | | | | | |
| 15 | `0x7c3a79` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe7, 4), (register, 0x1110, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 16 | `0x7c3a7d` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xea, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 17 | `0x7c3a81` | **INT_ZEXT** | `(register, 0x1150, 8)` | `(ram, 0x8dec58, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 18 | `0x7c3a88` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xec, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 19 | `0x7c3a8c` | **INT_ZEXT** | `(register, 0x1140, 8)` | `(ram, 0x8dec5c, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 20 | `0x7c3a93` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xee, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 21 | `0x7c3a97` | **INT_ZEXT** | `(register, 0x1130, 8)` | `(ram, 0x8dec50, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 22 | `0x7c3a9e` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 23 | `0x7c3aa5` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 24 | `0x7c3aa9` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 25 | `0x7c3aad` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 26 | `0x7c3ab1` | **INT_ZEXT** | `(register, 0x1120, 8)` | `(ram, 0x8dec4c, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 27 | `0x7c3ab8` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 28 | `0x7c3abc` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe4, 4), (register, 0x1140, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 29 | `0x7c3ac0` | **INT_ZEXT** | `(register, 0x1150, 8)` | `(ram, 0x8dec54, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 30 | `0x7c3ac7` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 31 | `0x7c3acb` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 32 | `0x7c3acf` | **INT_ZEXT** | `(register, 0x1120, 8)` | `(ram, 0x8dec48, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x7c3ad6` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 34 | `0x7c3ada` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe4, 4), (register, 0x1140, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 35 | `0x7c3ade` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 36 | `0x7c3ae2` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 37 | `0x7c3ae9` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 38 | `0x7c3aed` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xea, 4), (register, 0x1150, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 39 | `0x7c3af1` | **INT_LEFT** | `(register, 0x1170, 4)` | `(register, 0x1170, 4), (const, 0x1, 4)` | Left bit shift |
| 40 | `0x7c3af1` | **SUBPIECE** | `(register, 0x1170, 4)` | `(register, 0x1170, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 41 | `0x7c3af5` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xec, 4), (register, 0x1130, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 42 | `0x7c3af9` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xee, 4), (register, 0x1130, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 43 | `0x7c3b00` | **INT_ZEXT** | `(register, 0x1170, 8)` | `(unique, 0x10000020, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x7c3b00` | **INT_XOR** | `(unique, 0x10000020, 4)` | `(register, 0x1170, 4), (register, 0x1160, 4)` | Bitwise exclusive OR |
| | | | | | |
| 45 | `0x7c3b03` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 46 | `0x7c3b07` | **INT_ZEXT** | `(register, 0x1130, 8)` | `(ram, 0x8dec78, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 47 | `0x7c3b0e` | **INT_ZEXT** | `(register, 0x1150, 8)` | `(unique, 0x10000024, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x7c3b0e` | **INT_XOR** | `(unique, 0x10000024, 4)` | `(register, 0x1170, 4), (ram, 0x8dec78, 4)` | Bitwise exclusive OR |
| | | | | | |
| 49 | `0x7c3b11` | **INT_SRIGHT** | `(register, 0x1160, 4)` | `(unique, 0x10000028, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 50 | `0x7c3b11` | **INT_ZEXT** | `(register, 0x1160, 8)` | `(unique, 0x1000002c, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x7c3b11` | **CAST** | `(unique, 0x10000028, 4)` | `(register, 0x1160, 4)` | Type cast without changing bit representation |
| 52 | `0x7c3b11` | **CAST** | `(unique, 0x1000002c, 4)` | `(register, 0x1160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x7c3b15` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 54 | `0x7c3b19` | **INT_NEGATE** | `(unique, 0xf3a00, 8)` | `(register, 0x1160, 8)` | Bitwise NOT (one's complement) |
| 55 | `0x7c3b19` | **INT_AND** | `(register, 0x1160, 8)` | `(unique, 0xf3a00, 8), (register, 0x1150, 8)` | Bitwise AND |
| | | | | | |
| 56 | `0x7c3b1c` | **INT_ZEXT** | `(register, 0x1110, 8)` | `(ram, 0x8dec18, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 57 | `0x7c3b23` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe5, 4), (register, 0x1160, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 58 | `0x7c3b27` | **INT_OR** | `(register, 0x1100, 8)` | `(register, 0x1100, 8), (register, 0x1170, 8)` | Bitwise OR |
| | | | | | |
| 59 | `0x7c3b2a` | **INT_AND** | `(register, 0x1110, 8)` | `(register, 0x1110, 8), (register, 0x1170, 8)` | Bitwise AND |
| | | | | | |
| 60 | `0x7c3b2d` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (register, 0x1100, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 61 | `0x7c3b31` | **INT_OR** | `(register, 0x1100, 8)` | `(register, 0x1100, 8), (register, 0x1110, 8)` | Bitwise OR |
| | | | | | |
| 62 | `0x7c3b34` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 8)` | Return from current function |
| 63 | `0x7c3b34` | **COPY** | `(ram, 0x8dec18, 4)` | `(ram, 0x8dec18, 4)` | Direct copy/assignment of a value |
| 64 | `0x7c3b34` | **COPY** | `(ram, 0x8dec1c, 4)` | `(ram, 0x8dec1c, 4)` | Direct copy/assignment of a value |
| 65 | `0x7c3b34` | **COPY** | `(ram, 0x8dec48, 4)` | `(ram, 0x8dec48, 4)` | Direct copy/assignment of a value |
| 66 | `0x7c3b34` | **COPY** | `(ram, 0x8dec4c, 4)` | `(ram, 0x8dec4c, 4)` | Direct copy/assignment of a value |
| 67 | `0x7c3b34` | **COPY** | `(ram, 0x8dec50, 4)` | `(ram, 0x8dec50, 4)` | Direct copy/assignment of a value |
| 68 | `0x7c3b34` | **COPY** | `(ram, 0x8dec54, 4)` | `(ram, 0x8dec54, 4)` | Direct copy/assignment of a value |
| 69 | `0x7c3b34` | **COPY** | `(ram, 0x8dec58, 4)` | `(ram, 0x8dec58, 4)` | Direct copy/assignment of a value |
| 70 | `0x7c3b34` | **COPY** | `(ram, 0x8dec5c, 4)` | `(ram, 0x8dec5c, 4)` | Direct copy/assignment of a value |
| 71 | `0x7c3b34` | **COPY** | `(ram, 0x8dec78, 4)` | `(ram, 0x8dec78, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_MULT** | Integer multiplication |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |