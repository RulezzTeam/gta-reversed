# P-code Listing: `FUN_007c3b40`

> **Function:** `FUN_007c3b40` | **Entry:** `0x7c3b40` | **Total ops:** 75

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xe9, 4)` | — | — | No |
| `?` | `(const, 0xe6, 4)` | — | — | No |
| `?` | `(const, 0xeb, 4)` | — | — | No |
| `?` | `(const, 0xed, 4)` | — | — | No |
| `?` | `(const, 0xee, 4)` | — | — | No |
| `?` | `(const, 0xe4, 4)` | — | — | No |
| `?` | `(const, 0xea, 4)` | — | — | No |
| `?` | `(const, 0xec, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined8 | undefined8 | — |
| ulonglong | ulonglong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c3b40` | **INT_ZEXT** | `(register, 0x1160, 8)` | `(ram, 0x8dec18, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x7c3b47` | **INT_ZEXT** | `(register, 0x1170, 8)` | `(ram, 0x8dec1c, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x7c3b4e` | **INT_ZEXT** | `(register, 0x1140, 8)` | `(ram, 0x8dec2c, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x7c3b55` | **INT_AND** | `(register, 0x1160, 8)` | `(register, 0x1160, 8), (register, 0x1100, 8)` | Bitwise AND |
| | | | | | |
| 4 | `0x7c3b5f` | **INT_AND** | `(register, 0x1100, 8)` | `(register, 0x1100, 8), (register, 0x1170, 8)` | Bitwise AND |
| | | | | | |
| 5 | `0x7c3b65` | **INT_SLESS** | `(unique, 0x109f00, 1)` | `(ram, 0x8dec28, 4), (register, 0x1130, 4)` | Signed integer less-than (<) |
| 6 | `0x7c3b65` | **INT_ZEXT** | `(unique, 0x10a000, 4)` | `(unique, 0x109f00, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x7c3b65` | **INT_2COMP** | `(register, 0x1130, 4)` | `(unique, 0x10a000, 4)` | Two's complement negation (unary minus) |
| 8 | `0x7c3b65` | **SUBPIECE** | `(register, 0x1130, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 9 | `0x7c3b65` | **INT_ZEXT** | `(register, 0x1130, 8)` | `(register, 0x1130, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 10 | `0x7c3b6b` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 11 | `0x7c3b76` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe6, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 12 | `0x7c3b7a` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xeb, 4), (register, 0x1170, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 13 | `0x7c3b81` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (register, 0x1170, 8), (register, 0x117...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 14 | `0x7c3b85` | **INT_SLESS** | `(unique, 0x109f00, 1)` | `(register, 0x1130, 4), (ram, 0x8dec60, 4)` | Signed integer less-than (<) |
| 15 | `0x7c3b85` | **INT_ZEXT** | `(unique, 0x10a000, 4)` | `(unique, 0x109f00, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x7c3b85` | **INT_2COMP** | `(register, 0x1120, 4)` | `(unique, 0x10a000, 4)` | Two's complement negation (unary minus) |
| 17 | `0x7c3b85` | **INT_ZEXT** | `(register, 0x1120, 8)` | `(register, 0x1120, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 18 | `0x7c3b88` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xed, 4), (register, 0x1170, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 19 | `0x7c3b8c` | **INT_ZEXT** | `(register, 0x1140, 8)` | `(ram, 0x8dec70, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 20 | `0x7c3b93` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xee, 4), (register, 0x1170, 8), (register, 0x117...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 21 | `0x7c3b97` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (register, 0x1170, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 22 | `0x7c3b9e` | **INT_AND** | `(register, 0x1150, 8)` | `(register, 0x1100, 8), (unique, 0x10000000, 8)` | Bitwise AND |
| 23 | `0x7c3b9e` | **INT_ZEXT** | `(unique, 0x10000000, 8)` | `(register, 0x1120, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 24 | `0x7c3ba1` | **INT_NEGATE** | `(unique, 0xf3a00, 8)` | `(register, 0x1120, 8)` | Bitwise NOT (one's complement) |
| 25 | `0x7c3ba1` | **INT_AND** | `(register, 0x1100, 8)` | `(unique, 0xf3a00, 8), (register, 0x1170, 8)` | Bitwise AND |
| | | | | | |
| 26 | `0x7c3ba4` | **INT_ZEXT** | `(register, 0x1170, 8)` | `(ram, 0x8dec68, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 27 | `0x7c3bab` | **INT_OR** | `(register, 0x1100, 8)` | `(register, 0x1100, 8), (register, 0x1150, 8)` | Bitwise OR |
| | | | | | |
| 28 | `0x7c3bb1` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 29 | `0x7c3bb5` | **INT_ZEXT** | `(register, 0x1150, 8)` | `(ram, 0x8dec64, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 30 | `0x7c3bbc` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (register, 0x1170, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 31 | `0x7c3bc0` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe4, 4), (register, 0x1140, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 32 | `0x7c3bc4` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 33 | `0x7c3bc8` | **INT_ZEXT** | `(register, 0x1150, 8)` | `(ram, 0x8dec6c, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 34 | `0x7c3bcf` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (register, 0x1170, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 35 | `0x7c3bd3` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 36 | `0x7c3bd7` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (register, 0x1100, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 37 | `0x7c3bdb` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (register, 0x1170, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 38 | `0x7c3bdf` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xea, 4), (register, 0x1140, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 39 | `0x7c3be3` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xec, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 40 | `0x7c3be7` | **INT_ZEXT** | `(register, 0x1150, 8)` | `(ram, 0x8dec78, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 41 | `0x7c3bee` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xee, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 42 | `0x7c3bf2` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x117...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 43 | `0x7c3bf9` | **INT_NEGATE** | `(unique, 0xf3a00, 8)` | `(register, 0x1120, 8)` | Bitwise NOT (one's complement) |
| 44 | `0x7c3bf9` | **INT_AND** | `(register, 0x1120, 8)` | `(unique, 0xf3a00, 8), (register, 0x1150, 8)` | Bitwise AND |
| | | | | | |
| 45 | `0x7c3bfc` | **INT_ZEXT** | `(register, 0x1150, 8)` | `(ram, 0x8dec74, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 46 | `0x7c3c06` | **INT_XOR** | `(register, 0x1120, 8)` | `(register, 0x1120, 8), (register, 0x1160, 8)` | Bitwise exclusive OR |
| | | | | | |
| 47 | `0x7c3c09` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe4, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 48 | `0x7c3c14` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 49 | `0x7c3c18` | **INT_MULT** | `(register, 0x1170, 4)` | `(unique, 0x10a000, 4), (const, 0x80000000, 4)` | Integer multiplication |
| 50 | `0x7c3c18` | **INT_ZEXT** | `(register, 0x1170, 8)` | `(register, 0x1170, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 51 | `0x7c3c1c` | **INT_NEGATE** | `(unique, 0xf3a00, 8)` | `(register, 0x1120, 8)` | Bitwise NOT (one's complement) |
| 52 | `0x7c3c1c` | **INT_AND** | `(register, 0x1140, 8)` | `(unique, 0xf3a00, 8), (register, 0x1110, 8)` | Bitwise AND |
| | | | | | |
| 53 | `0x7c3c1f` | **INT_XOR** | `(register, 0x1170, 8)` | `(register, 0x1170, 8), (register, 0x1160, 8)` | Bitwise exclusive OR |
| | | | | | |
| 54 | `0x7c3c22` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe4, 4), (register, 0x1110, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 55 | `0x7c3c26` | **INT_ZEXT** | `(register, 0x1100, 8)` | `(unique, 0x10000010, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x7c3c26` | **INT_AND** | `(unique, 0x10000010, 4)` | `(ram, 0x8dec34, 4), (register, 0x1130, 4)` | Bitwise AND |
| | | | | | |
| 57 | `0x7c3c29` | **INT_OR** | `(register, 0x1110, 8)` | `(register, 0x1110, 8), (register, 0x1170, 8)` | Bitwise OR |
| | | | | | |
| 58 | `0x7c3c2c` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 59 | `0x7c3c30` | **INT_NEGATE** | `(unique, 0xf3a00, 8)` | `(register, 0x1130, 8)` | Bitwise NOT (one's complement) |
| 60 | `0x7c3c30` | **INT_AND** | `(register, 0x1130, 8)` | `(unique, 0xf3a00, 8), (register, 0x1120, 8)` | Bitwise AND |
| | | | | | |
| 61 | `0x7c3c33` | **INT_OR** | `(register, 0x1100, 8)` | `(register, 0x1100, 8), (register, 0x1130, 8)` | Bitwise OR |
| | | | | | |
| 62 | `0x7c3c36` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 8)` | Return from current function |
| 63 | `0x7c3c36` | **COPY** | `(ram, 0x8dec18, 4)` | `(ram, 0x8dec18, 4)` | Direct copy/assignment of a value |
| 64 | `0x7c3c36` | **COPY** | `(ram, 0x8dec1c, 4)` | `(ram, 0x8dec1c, 4)` | Direct copy/assignment of a value |
| 65 | `0x7c3c36` | **COPY** | `(ram, 0x8dec28, 4)` | `(ram, 0x8dec28, 4)` | Direct copy/assignment of a value |
| 66 | `0x7c3c36` | **COPY** | `(ram, 0x8dec2c, 4)` | `(ram, 0x8dec2c, 4)` | Direct copy/assignment of a value |
| 67 | `0x7c3c36` | **COPY** | `(ram, 0x8dec34, 4)` | `(ram, 0x8dec34, 4)` | Direct copy/assignment of a value |
| 68 | `0x7c3c36` | **COPY** | `(ram, 0x8dec60, 4)` | `(ram, 0x8dec60, 4)` | Direct copy/assignment of a value |
| 69 | `0x7c3c36` | **COPY** | `(ram, 0x8dec64, 4)` | `(ram, 0x8dec64, 4)` | Direct copy/assignment of a value |
| 70 | `0x7c3c36` | **COPY** | `(ram, 0x8dec68, 4)` | `(ram, 0x8dec68, 4)` | Direct copy/assignment of a value |
| 71 | `0x7c3c36` | **COPY** | `(ram, 0x8dec6c, 4)` | `(ram, 0x8dec6c, 4)` | Direct copy/assignment of a value |
| 72 | `0x7c3c36` | **COPY** | `(ram, 0x8dec70, 4)` | `(ram, 0x8dec70, 4)` | Direct copy/assignment of a value |
| 73 | `0x7c3c36` | **COPY** | `(ram, 0x8dec74, 4)` | `(ram, 0x8dec74, 4)` | Direct copy/assignment of a value |
| 74 | `0x7c3c36` | **COPY** | `(ram, 0x8dec78, 4)` | `(ram, 0x8dec78, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_OR** | Bitwise OR |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |