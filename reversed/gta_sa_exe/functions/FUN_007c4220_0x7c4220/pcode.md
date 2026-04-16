# P-code Listing: `FUN_007c4220`

> **Function:** `FUN_007c4220` | **Entry:** `0x7c4220` | **Total ops:** 54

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
| `?` | `(const, 0xdf, 4)` | — | — | No |
| `?` | `(const, 0xde, 4)` | — | — | No |
| `?` | `(const, 0xe4, 4)` | — | — | No |
| `?` | `(const, 0xe6, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 | undefined8 | — |
| ulonglong | ulonglong | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c4220` | **SUBPIECE** | `(register, 0x0, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 1 | `0x7c4223` | **INT_ZEXT** | `(register, 0x1130, 8)` | `(ram, 0x8dec1c, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x7c422e` | **INT_AND** | `(register, 0x1100, 8)` | `(register, 0x1100, 8), (register, 0x1130, 8)` | Bitwise AND |
| | | | | | |
| 3 | `0x7c4231` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0x0, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x7c423a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Bitwise exclusive OR |
| | | | | | |
| 5 | `0x7c423c` | **INT_ZEXT** | `(register, 0x1120, 8)` | `(ram, 0x8decd0, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 6 | `0x7c4246` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 7 | `0x7c4251` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xdf, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 8 | `0x7c425f` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xde, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 9 | `0x7c426c` | **SUBPIECE** | `(register, 0x1100, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 10 | `0x7c426c` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 11 | `0x7c4276` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (ram, 0x8debe0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 12 | `0x7c4281` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe4, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 13 | `0x7c4288` | **SUBPIECE** | `(register, 0x1104, 4)` | `(unique, 0x1000000a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 14 | `0x7c4288` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1104, 4), (register, 0x1104, 4)` | Concatenate two values into a larger one |
| 15 | `0x7c4288` | **INT_RIGHT** | `(unique, 0x1000000a, 8)` | `(unique, 0x10000012, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x7c4288` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x1100, 8)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7c428d` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe4, 4), (register, 0x1110, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 18 | `0x7c4291` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x7c4291` | **INT_AND** | `(unique, 0x10000000, 8)` | `(register, 0x1100, 8), (const, 0x1, 8)` | Bitwise AND |
| | | | | | |
| 20 | `0x7c4297` | **SUBPIECE** | `(register, 0x1110, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x7c4297` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 22 | `0x7c429a` | **CBRANCH** | `` | `(ram, 0x7c42a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x7c429c` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe6, 4), (register, 0x1110, 8), (ram, 0x8debf0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 24 | `0x7c42a0` | **MULTIEQUAL** | `(register, 0x1110, 8)` | `(register, 0x1110, 8), (register, 0x1110, 8)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x7c42a6` | **SUBPIECE** | `(register, 0x1110, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x7c42a6` | **SUBPIECE** | `(register, 0x1120, 4)` | `(ram, 0x8deb98, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 27 | `0x7c42a6` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1110, 4), (register, 0x1120, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 28 | `0x7c42a9` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 29 | `0x7c42b8` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (ram, 0x8debe8, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 30 | `0x7c42be` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (ram, 0x8debf8, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 31 | `0x7c42c5` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (ram, 0x8deb98, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 32 | `0x7c42cb` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (ram, 0x8dec00, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 33 | `0x7c42cf` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 34 | `0x7c42da` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (ram, 0x8deb98, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 35 | `0x7c42de` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (ram, 0x8dec08, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 36 | `0x7c42e2` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (register, 0x117...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 37 | `0x7c42e9` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe4, 4), (register, 0x1140, 8), (ram, 0x8deb98, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 38 | `0x7c42ed` | **SUBPIECE** | `(register, 0x1160, 4)` | `(register, 0x1160, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 39 | `0x7c42ed` | **PIECE** | `(register, 0x1160, 8)` | `(register, 0x1120, 4), (register, 0x1160, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 40 | `0x7c42f0` | **INT_RIGHT** | `(register, 0x1150, 8)` | `(ram, 0x8deb98, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 41 | `0x7c42f4` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 42 | `0x7c42fe` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe4, 4), (register, 0x1140, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 43 | `0x7c4308` | **CALLOTHER** | `` | `(const, 0xe9, 4), (register, 0x1140, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 44 | `0x7c431d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 45 | `0x7c431d` | **COPY** | `(ram, 0x8deb98, 8)` | `(ram, 0x8deb98, 8)` | Direct copy/assignment of a value |
| 46 | `0x7c431d` | **COPY** | `(ram, 0x8debe0, 8)` | `(ram, 0x8debe0, 8)` | Direct copy/assignment of a value |
| 47 | `0x7c431d` | **COPY** | `(ram, 0x8debe8, 8)` | `(ram, 0x8debe8, 8)` | Direct copy/assignment of a value |
| 48 | `0x7c431d` | **COPY** | `(ram, 0x8debf0, 8)` | `(ram, 0x8debf0, 8)` | Direct copy/assignment of a value |
| 49 | `0x7c431d` | **COPY** | `(ram, 0x8debf8, 8)` | `(ram, 0x8debf8, 8)` | Direct copy/assignment of a value |
| 50 | `0x7c431d` | **COPY** | `(ram, 0x8dec00, 8)` | `(ram, 0x8dec00, 8)` | Direct copy/assignment of a value |
| 51 | `0x7c431d` | **COPY** | `(ram, 0x8dec08, 8)` | `(ram, 0x8dec08, 8)` | Direct copy/assignment of a value |
| 52 | `0x7c431d` | **COPY** | `(ram, 0x8dec1c, 4)` | `(ram, 0x8dec1c, 4)` | Direct copy/assignment of a value |
| 53 | `0x7c431d` | **COPY** | `(ram, 0x8decd0, 4)` | `(ram, 0x8decd0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_XOR** | Bitwise exclusive OR |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |