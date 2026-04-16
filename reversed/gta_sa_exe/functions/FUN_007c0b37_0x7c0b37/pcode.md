# P-code Listing: `FUN_007c0b37`

> **Function:** `FUN_007c0b37` | **Entry:** `0x7c0b37` | **Total ops:** 319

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
| `?` | `(const, 0xe5, 4)` | — | — | No |
| `?` | `(const, 0xe6, 4)` | — | — | No |
| `?` | `(const, 0xe4, 4)` | — | — | No |
| `?` | `(const, 0xe3, 4)` | — | — | No |
| `?` | `(const, 0xea, 4)` | — | — | No |
| `?` | `(const, 0xe2, 4)` | — | — | No |
| `?` | `(const, 0xec, 4)` | — | — | No |
| `?` | `(const, 0xee, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 | undefined8 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c0b40` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7c0b43` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7c0b43` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x7c0b47` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7c0b47` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x7c0b57` | **SUBPIECE** | `(register, 0x1144, 4)` | `(unique, 0x100000ae, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x7c0b57` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1144, 4), (register, 0x1144, 4)` | Concatenate two values into a larger one |
| 7 | `0x7c0b57` | **INT_RIGHT** | `(unique, 0x100000ae, 8)` | `(unique, 0x1000018e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x7c0b57` | **CAST** | `(unique, 0x1000018e, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7c0b5a` | **SUBPIECE** | `(register, 0x1120, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 10 | `0x7c0b5a` | **SUBPIECE** | `(register, 0x1160, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x7c0b5a` | **PIECE** | `(register, 0x1160, 8)` | `(register, 0x1120, 4), (register, 0x1160, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 12 | `0x7c0b5d` | **SUBPIECE** | `(register, 0x1150, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 13 | `0x7c0b5d` | **PIECE** | `(register, 0x1150, 8)` | `(register, 0x1150, 4), (register, 0x1150, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 14 | `0x7c0b60` | **SUBPIECE** | `(register, 0x1124, 4)` | `(unique, 0x100000b6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 15 | `0x7c0b60` | **SUBPIECE** | `(register, 0x1174, 4)` | `(unique, 0x100000be, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 16 | `0x7c0b60` | **PIECE** | `(register, 0x1170, 8)` | `(register, 0x1124, 4), (register, 0x1174, 4)` | Concatenate two values into a larger one |
| 17 | `0x7c0b60` | **INT_RIGHT** | `(unique, 0x100000b6, 8)` | `(unique, 0x1000019e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x7c0b60` | **INT_RIGHT** | `(unique, 0x100000be, 8)` | `(unique, 0x10000196, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x7c0b60` | **CAST** | `(unique, 0x10000196, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 20 | `0x7c0b60` | **CAST** | `(unique, 0x1000019e, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7c0b63` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 22 | `0x7c0b67` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x117...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 23 | `0x7c0b6b` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7c0b6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x7c0b72` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe5, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 26 | `0x7c0b76` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1160, 4), (register, 0x1150, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 27 | `0x7c0b79` | **PIECE** | `(register, 0x1170, 8)` | `(register, 0x1174, 4), (register, 0x1144, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 28 | `0x7c0b82` | **SUBPIECE** | `(register, 0x1134, 4)` | `(unique, 0x100000c6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 29 | `0x7c0b82` | **PIECE** | `(register, 0x1130, 8)` | `(register, 0x1134, 4), (register, 0x1134, 4)` | Concatenate two values into a larger one |
| 30 | `0x7c0b82` | **INT_RIGHT** | `(unique, 0x100000c6, 8)` | `(unique, 0x100001a6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 31 | `0x7c0b82` | **CAST** | `(unique, 0x100001a6, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7c0b85` | **PIECE** | `(register, 0x1160, 8)` | `(register, 0x1124, 4), (register, 0x1134, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 33 | `0x7c0b88` | **SUBPIECE** | `(register, 0x1140, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 34 | `0x7c0b88` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1120, 4), (register, 0x1140, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 35 | `0x7c0b8b` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1124, 4), (register, 0x1174, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 36 | `0x7c0b8e` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 37 | `0x7c0b92` | **PIECE** | `(unique, 0x1000001c, 8)` | `(register, 0x1120, 4), (register, 0x1160, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 38 | `0x7c0b95` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (register, 0x1170, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 39 | `0x7c0b99` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1140, 4), (register, 0x1140, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 40 | `0x7c0b9c` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (unique, 0x1000001c, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 41 | `0x7c0ba0` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 42 | `0x7c0ba4` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe5, 4), (register, 0x1160, 8), (register, 0x117...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 43 | `0x7c0ba8` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe6, 4), (register, 0x1110, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 44 | `0x7c0bac` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x7c0bac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x7c0bb6` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x7c0bb6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x7c0bba` | **SUBPIECE** | `(register, 0x1124, 4)` | `(unique, 0x100000ce, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 49 | `0x7c0bba` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1124, 4), (register, 0x1124, 4)` | Concatenate two values into a larger one |
| 50 | `0x7c0bba` | **INT_RIGHT** | `(unique, 0x100000ce, 8)` | `(unique, 0x100001ae, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x7c0bba` | **CAST** | `(unique, 0x100001ae, 8)` | `(register, 0x1160, 8)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7c0bc0` | **SUBPIECE** | `(register, 0x1144, 4)` | `(unique, 0x100000d6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 53 | `0x7c0bc0` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1144, 4), (register, 0x1144, 4)` | Concatenate two values into a larger one |
| 54 | `0x7c0bc0` | **INT_RIGHT** | `(unique, 0x100000d6, 8)` | `(unique, 0x100001b6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x7c0bc0` | **CAST** | `(unique, 0x100001b6, 8)` | `(register, 0x1110, 8)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x7c0bc3` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 57 | `0x7c0bc7` | **SUBPIECE** | `(register, 0x1130, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 58 | `0x7c0bc7` | **PIECE** | `(register, 0x1130, 8)` | `(register, 0x1130, 4), (register, 0x1130, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 59 | `0x7c0bca` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x7c0bca` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 61 | `0x7c0bca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x7c0bcf` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 63 | `0x7c0bd3` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 64 | `0x7c0bda` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe5, 4), (register, 0x1120, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 65 | `0x7c0be1` | **SUBPIECE** | `(register, 0x1140, 4)` | `(register, 0x1160, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 66 | `0x7c0be1` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1140, 4), (register, 0x1140, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 67 | `0x7c0beb` | **PIECE** | `(register, 0x1130, 8)` | `(register, 0x1144, 4), (register, 0x1144, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 68 | `0x7c0bee` | **SUBPIECE** | `(register, 0x1124, 4)` | `(unique, 0x100000de, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 69 | `0x7c0bee` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1124, 4), (register, 0x1124, 4)` | Concatenate two values into a larger one |
| 70 | `0x7c0bee` | **INT_RIGHT** | `(unique, 0x100000de, 8)` | `(unique, 0x100001be, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x7c0bee` | **CAST** | `(unique, 0x100001be, 8)` | `(register, 0x1150, 8)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7c0bf1` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x7c0bf1` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 74 | `0x7c0bf1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x7c0bf6` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 76 | `0x7c0bfa` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 77 | `0x7c0bfe` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe5, 4), (register, 0x1120, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 78 | `0x7c0c02` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 79 | `0x7c0c10` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1130, 4), (register, 0x1130, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 80 | `0x7c0c13` | **SUBPIECE** | `(register, 0x1120, 4)` | `(register, 0x1150, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 81 | `0x7c0c13` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1120, 4), (register, 0x1120, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 82 | `0x7c0c16` | **PIECE** | `(register, 0x1130, 8)` | `(register, 0x1140, 4), (register, 0x1140, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 83 | `0x7c0c19` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x7c0c19` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 85 | `0x7c0c19` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x7c0c1e` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (register, 0x1120, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 87 | `0x7c0c22` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x7c0c22` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 89 | `0x7c0c22` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x7c0c27` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 91 | `0x7c0c2b` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe5, 4), (register, 0x1100, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 92 | `0x7c0c33` | **PIECE** | `(register, 0x1150, 8)` | `(register, 0x1124, 4), (register, 0x1124, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 93 | `0x7c0c36` | **PIECE** | `(register, 0x1160, 8)` | `(register, 0x1124, 4), (register, 0x1124, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 94 | `0x7c0c39` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 95 | `0x7c0c3d` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x7c0c3d` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 97 | `0x7c0c3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x7c0c42` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x7c0c42` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 100 | `0x7c0c42` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x7c0c47` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe5, 4), (register, 0x1120, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 102 | `0x7c0c4b` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 103 | `0x7c0c53` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x7c0c53` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x7c0c57` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x7c0c57` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x7c0c5b` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x7c0c5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x7c0c6b` | **SUBPIECE** | `(register, 0x1144, 4)` | `(unique, 0x100000e6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 110 | `0x7c0c6b` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1144, 4), (register, 0x1144, 4)` | Concatenate two values into a larger one |
| 111 | `0x7c0c6b` | **INT_RIGHT** | `(unique, 0x100000e6, 8)` | `(unique, 0x100001c6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 112 | `0x7c0c6b` | **CAST** | `(unique, 0x100001c6, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x7c0c6e` | **SUBPIECE** | `(register, 0x1120, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 114 | `0x7c0c6e` | **SUBPIECE** | `(register, 0x1160, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 115 | `0x7c0c6e` | **PIECE** | `(register, 0x1160, 8)` | `(register, 0x1120, 4), (register, 0x1160, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 116 | `0x7c0c71` | **SUBPIECE** | `(register, 0x1150, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 117 | `0x7c0c71` | **PIECE** | `(register, 0x1150, 8)` | `(register, 0x1150, 4), (register, 0x1150, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 118 | `0x7c0c74` | **SUBPIECE** | `(register, 0x1124, 4)` | `(unique, 0x100000ee, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 119 | `0x7c0c74` | **SUBPIECE** | `(register, 0x1174, 4)` | `(unique, 0x100000f6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 120 | `0x7c0c74` | **PIECE** | `(register, 0x1170, 8)` | `(register, 0x1124, 4), (register, 0x1174, 4)` | Concatenate two values into a larger one |
| 121 | `0x7c0c74` | **INT_RIGHT** | `(unique, 0x100000ee, 8)` | `(unique, 0x100001d6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 122 | `0x7c0c74` | **INT_RIGHT** | `(unique, 0x100000f6, 8)` | `(unique, 0x100001ce, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 123 | `0x7c0c74` | **CAST** | `(unique, 0x100001ce, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 124 | `0x7c0c74` | **CAST** | `(unique, 0x100001d6, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x7c0c77` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 126 | `0x7c0c7b` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x117...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 127 | `0x7c0c7f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x7c0c7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x7c0c86` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe5, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 130 | `0x7c0c8a` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1160, 4), (register, 0x1150, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 131 | `0x7c0c8d` | **PIECE** | `(register, 0x1170, 8)` | `(register, 0x1174, 4), (register, 0x1144, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 132 | `0x7c0c96` | **SUBPIECE** | `(register, 0x1134, 4)` | `(unique, 0x100000fe, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 133 | `0x7c0c96` | **PIECE** | `(register, 0x1130, 8)` | `(register, 0x1134, 4), (register, 0x1134, 4)` | Concatenate two values into a larger one |
| 134 | `0x7c0c96` | **INT_RIGHT** | `(unique, 0x100000fe, 8)` | `(unique, 0x100001de, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 135 | `0x7c0c96` | **CAST** | `(unique, 0x100001de, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x7c0c99` | **PIECE** | `(register, 0x1160, 8)` | `(register, 0x1124, 4), (register, 0x1134, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 137 | `0x7c0c9c` | **SUBPIECE** | `(register, 0x1140, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 138 | `0x7c0c9c` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1120, 4), (register, 0x1140, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 139 | `0x7c0c9f` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1124, 4), (register, 0x1174, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 140 | `0x7c0ca2` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 141 | `0x7c0ca6` | **PIECE** | `(unique, 0x10000024, 8)` | `(register, 0x1120, 4), (register, 0x1160, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 142 | `0x7c0ca9` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (register, 0x1170, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 143 | `0x7c0cad` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1140, 4), (register, 0x1140, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 144 | `0x7c0cb0` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (unique, 0x10000024, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 145 | `0x7c0cb4` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 146 | `0x7c0cb8` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe5, 4), (register, 0x1160, 8), (register, 0x117...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 147 | `0x7c0cbc` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe6, 4), (register, 0x1110, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 148 | `0x7c0cc0` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x7c0cc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x7c0cca` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x7c0cca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x7c0cd1` | **SUBPIECE** | `(register, 0x1144, 4)` | `(unique, 0x10000106, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 153 | `0x7c0cd1` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1144, 4), (register, 0x1144, 4)` | Concatenate two values into a larger one |
| 154 | `0x7c0cd1` | **INT_RIGHT** | `(unique, 0x10000106, 8)` | `(unique, 0x100001e6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 155 | `0x7c0cd1` | **CAST** | `(unique, 0x100001e6, 8)` | `(register, 0x1110, 8)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x7c0cd4` | **SUBPIECE** | `(register, 0x1130, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 157 | `0x7c0cd4` | **PIECE** | `(register, 0x1130, 8)` | `(register, 0x1130, 4), (register, 0x1130, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 158 | `0x7c0cd7` | **SUBPIECE** | `(register, 0x1124, 4)` | `(unique, 0x1000010e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 159 | `0x7c0cd7` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1124, 4), (register, 0x1124, 4)` | Concatenate two values into a larger one |
| 160 | `0x7c0cd7` | **INT_RIGHT** | `(unique, 0x1000010e, 8)` | `(unique, 0x100001ee, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 161 | `0x7c0cd7` | **CAST** | `(unique, 0x100001ee, 8)` | `(register, 0x1160, 8)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x7c0cda` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x7c0cda` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 164 | `0x7c0cda` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x7c0cdf` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 166 | `0x7c0ce3` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 167 | `0x7c0ce7` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 168 | `0x7c0ceb` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe5, 4), (register, 0x1120, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 169 | `0x7c0cfc` | **PIECE** | `(register, 0x1130, 8)` | `(register, 0x1144, 4), (register, 0x1144, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 170 | `0x7c0cff` | **SUBPIECE** | `(register, 0x1140, 4)` | `(register, 0x1160, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 171 | `0x7c0cff` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1140, 4), (register, 0x1140, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 172 | `0x7c0d02` | **SUBPIECE** | `(register, 0x1124, 4)` | `(unique, 0x10000116, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 173 | `0x7c0d02` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1124, 4), (register, 0x1124, 4)` | Concatenate two values into a larger one |
| 174 | `0x7c0d02` | **INT_RIGHT** | `(unique, 0x10000116, 8)` | `(unique, 0x100001f6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 175 | `0x7c0d02` | **CAST** | `(unique, 0x100001f6, 8)` | `(register, 0x1150, 8)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x7c0d05` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 177 | `0x7c0d05` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 178 | `0x7c0d09` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 179 | `0x7c0d0d` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 180 | `0x7c0d11` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe5, 4), (register, 0x1120, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 181 | `0x7c0d15` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 182 | `0x7c0d26` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1130, 4), (register, 0x1130, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 183 | `0x7c0d29` | **SUBPIECE** | `(register, 0x1120, 4)` | `(register, 0x1150, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 184 | `0x7c0d29` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1120, 4), (register, 0x1120, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 185 | `0x7c0d2c` | **PIECE** | `(register, 0x1130, 8)` | `(register, 0x1140, 4), (register, 0x1140, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 186 | `0x7c0d2f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 187 | `0x7c0d2f` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 188 | `0x7c0d33` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (register, 0x1120, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 189 | `0x7c0d37` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x7c0d37` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 191 | `0x7c0d37` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x7c0d3c` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 193 | `0x7c0d40` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe5, 4), (register, 0x1100, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 194 | `0x7c0d48` | **PIECE** | `(register, 0x1150, 8)` | `(register, 0x1124, 4), (register, 0x1124, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 195 | `0x7c0d4b` | **PIECE** | `(register, 0x1160, 8)` | `(register, 0x1124, 4), (register, 0x1124, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 196 | `0x7c0d4e` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 197 | `0x7c0d52` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x7c0d52` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 199 | `0x7c0d52` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x7c0d57` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 201 | `0x7c0d57` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 202 | `0x7c0d5b` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe5, 4), (register, 0x1120, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 203 | `0x7c0d5f` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 204 | `0x7c0d67` | **SUBPIECE** | `(register, 0x1140, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 205 | `0x7c0d67` | **SUBPIECE** | `(register, 0x1170, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 206 | `0x7c0d67` | **PIECE** | `(register, 0x1170, 8)` | `(register, 0x1140, 4), (register, 0x1170, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 207 | `0x7c0d6a` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 208 | `0x7c0d6d` | **SUBPIECE** | `(register, 0x1104, 4)` | `(unique, 0x1000011e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 209 | `0x7c0d6d` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1124, 4), (register, 0x1104, 4)` | Concatenate two values into a larger one |
| 210 | `0x7c0d6d` | **SUBPIECE** | `(register, 0x1124, 4)` | `(unique, 0x10000126, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 211 | `0x7c0d6d` | **INT_RIGHT** | `(unique, 0x1000011e, 8)` | `(unique, 0x100001fe, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 212 | `0x7c0d6d` | **INT_RIGHT** | `(unique, 0x10000126, 8)` | `(unique, 0x10000206, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 213 | `0x7c0d6d` | **CAST** | `(unique, 0x100001fe, 8)` | `(register, 0x1100, 8)` | Type cast without changing bit representation |
| 214 | `0x7c0d6d` | **CAST** | `(unique, 0x10000206, 8)` | `(register, 0x1120, 8)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x7c0d70` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (register, 0x1170, 8), (const, 0xbf8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 216 | `0x7c0d7c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000020e, 4)` | Load value from memory address |
| 217 | `0x7c0d7c` | **SUBPIECE** | `(register, 0x1130, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 218 | `0x7c0d7c` | **PIECE** | `(register, 0x1130, 8)` | `(unique, 0xa300, 4), (register, 0x1130, 4)` | Concatenate two values into a larger one |
| 219 | `0x7c0d7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 220 | `0x7c0d7c` | **CAST** | `(unique, 0x1000020e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x7c0d80` | **SUBPIECE** | `(register, 0x1114, 4)` | `(unique, 0x1000012e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 222 | `0x7c0d80` | **PIECE** | `(register, 0x1110, 8)` | `(stack, 0xffffffffffffffcc, 4), (register, 0x1114, 4)` | Concatenate two values into a larger one |
| 223 | `0x7c0d80` | **SUBPIECE** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000136, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 224 | `0x7c0d80` | **INT_RIGHT** | `(unique, 0x1000012e, 8)` | `(unique, 0x10000212, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 225 | `0x7c0d80` | **INT_RIGHT** | `(unique, 0x10000136, 8)` | `(unique, 0x1000021a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 226 | `0x7c0d80` | **CAST** | `(unique, 0x10000212, 8)` | `(register, 0x1120, 8)` | Type cast without changing bit representation |
| 227 | `0x7c0d80` | **CAST** | `(unique, 0x1000021a, 8)` | `(register, 0x1120, 8)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x7c0d84` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (const, 0xbf8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 229 | `0x7c0d8c` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x117...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 230 | `0x7c0d90` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 231 | `0x7c0d94` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (register, 0x1100, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 232 | `0x7c0d9b` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe3, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 233 | `0x7c0d9f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 234 | `0x7c0da4` | **CBRANCH** | `` | `(ram, 0x7c0da9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 235 | `0x7c0da4` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 236 | `0x7c0da6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 237 | `0x7c0da9` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xea, 4), (register, 0x1110, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 238 | `0x7c0db0` | **PIECE** | `(register, 0x1100, 8)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 239 | `0x7c0db3` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe2, 4), (const, 0x0, 8), (register, 0x1100, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 240 | `0x7c0db7` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xec, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 241 | `0x7c0dbb` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xee, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 242 | `0x7c0dbf` | **SUBPIECE** | `(register, 0x0, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 243 | `0x7c0dc2` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (const, 0xbf8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 244 | `0x7c0dca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 245 | `0x7c0dd2` | **SUBPIECE** | `(register, 0x1114, 4)` | `(unique, 0x1000013e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 246 | `0x7c0dd2` | **SUBPIECE** | `(unique, 0x1000002c, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 247 | `0x7c0dd2` | **PIECE** | `(unique, 0x10000034, 8)` | `(unique, 0x1000002c, 4), (register, 0x1114, 4)` | Concatenate two values into a larger one |
| 248 | `0x7c0dd2` | **INT_RIGHT** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000222, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 249 | `0x7c0dd2` | **CAST** | `(unique, 0x10000222, 8)` | `(register, 0x1100, 8)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x7c0dd5` | **CBRANCH** | `` | `(ram, 0x7c0e61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 251 | `0x7c0dd5` | **COPY** | `(unique, 0x10000186, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x7c0dee` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 253 | `0x7c0df2` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 254 | `0x7c0df6` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 255 | `0x7c0dfa` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 256 | `0x7c0e04` | **SUBPIECE** | `(register, 0x1124, 4)` | `(unique, 0x10000146, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 257 | `0x7c0e04` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1134, 4), (register, 0x1124, 4)` | Concatenate two values into a larger one |
| 258 | `0x7c0e04` | **SUBPIECE** | `(register, 0x1134, 4)` | `(unique, 0x1000014e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 259 | `0x7c0e04` | **INT_RIGHT** | `(unique, 0x10000146, 8)` | `(unique, 0x1000022a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 260 | `0x7c0e04` | **INT_RIGHT** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000232, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 261 | `0x7c0e04` | **CAST** | `(unique, 0x1000022a, 8)` | `(register, 0x1120, 8)` | Type cast without changing bit representation |
| 262 | `0x7c0e04` | **CAST** | `(unique, 0x10000232, 8)` | `(register, 0x1130, 8)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x7c0e07` | **SUBPIECE** | `(register, 0x1130, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 264 | `0x7c0e07` | **SUBPIECE** | `(register, 0x1140, 4)` | `(register, 0x1120, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 265 | `0x7c0e07` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1130, 4), (register, 0x1140, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 266 | `0x7c0e0a` | **SUBPIECE** | `(register, 0x1154, 4)` | `(unique, 0x10000156, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 267 | `0x7c0e0a` | **PIECE** | `(register, 0x1150, 8)` | `(register, 0x1164, 4), (register, 0x1154, 4)` | Concatenate two values into a larger one |
| 268 | `0x7c0e0a` | **SUBPIECE** | `(register, 0x1164, 4)` | `(unique, 0x1000015e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 269 | `0x7c0e0a` | **INT_RIGHT** | `(unique, 0x10000156, 8)` | `(unique, 0x1000023a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 270 | `0x7c0e0a` | **INT_RIGHT** | `(unique, 0x1000015e, 8)` | `(unique, 0x10000242, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 271 | `0x7c0e0a` | **CAST** | `(unique, 0x1000023a, 8)` | `(register, 0x1150, 8)` | Type cast without changing bit representation |
| 272 | `0x7c0e0a` | **CAST** | `(unique, 0x10000242, 8)` | `(register, 0x1160, 8)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x7c0e0d` | **SUBPIECE** | `(register, 0x1160, 4)` | `(register, 0x1160, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 274 | `0x7c0e0d` | **SUBPIECE** | `(register, 0x1170, 4)` | `(register, 0x1150, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 275 | `0x7c0e0d` | **PIECE** | `(register, 0x1170, 8)` | `(register, 0x1160, 4), (register, 0x1170, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 276 | `0x7c0e10` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1120, 8)` | Store value to memory address |
| | | | | | |
| 277 | `0x7c0e13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1140...` | Store value to memory address |
| 278 | `0x7c0e13` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x7c0e17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1150...` | Store value to memory address |
| 280 | `0x7c0e17` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x7c0e1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 282 | `0x7c0e1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 283 | `0x7c0e2f` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 284 | `0x7c0e33` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 285 | `0x7c0e37` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 286 | `0x7c0e3b` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 287 | `0x7c0e45` | **SUBPIECE** | `(register, 0x1124, 4)` | `(unique, 0x10000166, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 288 | `0x7c0e45` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1134, 4), (register, 0x1124, 4)` | Concatenate two values into a larger one |
| 289 | `0x7c0e45` | **SUBPIECE** | `(register, 0x1134, 4)` | `(unique, 0x1000016e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 290 | `0x7c0e45` | **INT_RIGHT** | `(unique, 0x10000166, 8)` | `(unique, 0x1000024a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 291 | `0x7c0e45` | **INT_RIGHT** | `(unique, 0x1000016e, 8)` | `(unique, 0x10000252, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 292 | `0x7c0e45` | **CAST** | `(unique, 0x1000024a, 8)` | `(register, 0x1120, 8)` | Type cast without changing bit representation |
| 293 | `0x7c0e45` | **CAST** | `(unique, 0x10000252, 8)` | `(register, 0x1130, 8)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x7c0e48` | **SUBPIECE** | `(register, 0x1130, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 295 | `0x7c0e48` | **SUBPIECE** | `(register, 0x1140, 4)` | `(register, 0x1120, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 296 | `0x7c0e48` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1130, 4), (register, 0x1140, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 297 | `0x7c0e4b` | **SUBPIECE** | `(register, 0x1154, 4)` | `(unique, 0x10000176, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 298 | `0x7c0e4b` | **PIECE** | `(register, 0x1150, 8)` | `(register, 0x1164, 4), (register, 0x1154, 4)` | Concatenate two values into a larger one |
| 299 | `0x7c0e4b` | **SUBPIECE** | `(register, 0x1164, 4)` | `(unique, 0x1000017e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 300 | `0x7c0e4b` | **INT_RIGHT** | `(unique, 0x10000176, 8)` | `(unique, 0x1000025a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 301 | `0x7c0e4b` | **INT_RIGHT** | `(unique, 0x1000017e, 8)` | `(unique, 0x10000262, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 302 | `0x7c0e4b` | **CAST** | `(unique, 0x1000025a, 8)` | `(register, 0x1150, 8)` | Type cast without changing bit representation |
| 303 | `0x7c0e4b` | **CAST** | `(unique, 0x10000262, 8)` | `(register, 0x1160, 8)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x7c0e4e` | **SUBPIECE** | `(register, 0x1160, 4)` | `(register, 0x1160, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 305 | `0x7c0e4e` | **SUBPIECE** | `(register, 0x1170, 4)` | `(register, 0x1150, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 306 | `0x7c0e4e` | **PIECE** | `(register, 0x1170, 8)` | `(register, 0x1160, 4), (register, 0x1170, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 307 | `0x7c0e51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1120...` | Store value to memory address |
| 308 | `0x7c0e51` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x7c0e55` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1140...` | Store value to memory address |
| 310 | `0x7c0e55` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x7c0e59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1150...` | Store value to memory address |
| 312 | `0x7c0e59` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 313 | `0x7c0e5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 314 | `0x7c0e5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 315 | `0x7c0e5d` | **COPY** | `(unique, 0x1000018a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x7c0e61` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000186, 4), (unique, 0x1000018a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 317 | `0x7c0e64` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x7c0e68` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |