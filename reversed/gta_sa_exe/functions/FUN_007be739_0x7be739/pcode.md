# P-code Listing: `FUN_007be739`

> **Function:** `FUN_007be739` | **Entry:** `0x7be739` | **Total ops:** 111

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
| `FUN_007c4120` | `0x7c4120` | — | [method.md](../FUN_007c4120_0x7c4120/method.md) | No |
| `?` | `(const, 0xe4, 4)` | — | — | No |
| `?` | `(const, 0xe3, 4)` | — | — | No |
| `?` | `(const, 0xe6, 4)` | — | — | No |
| `?` | `(const, 0xe5, 4)` | — | — | No |
| `?` | `(const, 0xf1, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 | undefined8 | — |
| undefined4 | undefined4 | — |
| ulonglong | ulonglong | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7be758` | **CALLOTHER** | `` | `(const, 0xe9, 4), (const, 0x3f0000003f000000, 8), (stack,...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1 | `0x7be75d` | **CALLOTHER** | `` | `(const, 0xe9, 4), (const, 0x3f0000003f000000, 8), (stack,...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 2 | `0x7be767` | **CALL** | `(register, 0x1100, 8)` | `(ram, 0x7c4120, 8)` | Direct function call |
| | | | | | |
| 3 | `0x7be779` | **CALL** | `(register, 0x1100, 8)` | `(ram, 0x7c4120, 8)` | Direct function call |
| | | | | | |
| 4 | `0x7be788` | **CALL** | `(register, 0x1100, 8)` | `(ram, 0x7c4120, 8)` | Direct function call |
| | | | | | |
| 5 | `0x7be7a7` | **SUBPIECE** | `(register, 0x1100, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x7be7a7` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 7 | `0x7be7aa` | **PIECE** | `(register, 0x1130, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 8 | `0x7be7ad` | **SUBPIECE** | `(register, 0x1144, 4)` | `(unique, 0x1000007f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 9 | `0x7be7ad` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1144, 4), (register, 0x1144, 4)` | Concatenate two values into a larger one |
| 10 | `0x7be7ad` | **INT_RIGHT** | `(unique, 0x1000007f, 8)` | `(unique, 0x100000cf, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x7be7ad` | **CAST** | `(unique, 0x100000cf, 8)` | `(register, 0x1100, 8)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7be7b0` | **PIECE** | `(register, 0x1150, 8)` | `(register, 0x1144, 4), (register, 0x1144, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 13 | `0x7be7b3` | **INT_XOR** | `(register, 0x1100, 8)` | `(register, 0x1100, 8), (const, 0x8000000000000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 14 | `0x7be7bd` | **SUBPIECE** | `(register, 0x1120, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 15 | `0x7be7bd` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1120, 4), (register, 0x1120, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 16 | `0x7be7c0` | **SUBPIECE** | `(register, 0x1164, 4)` | `(unique, 0x10000087, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0x7be7c0` | **PIECE** | `(register, 0x1160, 8)` | `(register, 0x1164, 4), (register, 0x1164, 4)` | Concatenate two values into a larger one |
| 18 | `0x7be7c0` | **INT_RIGHT** | `(unique, 0x10000087, 8)` | `(unique, 0x100000d7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x7be7c0` | **CAST** | `(unique, 0x100000d7, 8)` | `(register, 0x1100, 8)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7be7c3` | **INT_XOR** | `(register, 0x1150, 8)` | `(register, 0x1150, 8), (const, 0x80000000, 8)` | Bitwise exclusive OR |
| | | | | | |
| 21 | `0x7be7c6` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 22 | `0x7be7ca` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 23 | `0x7be7ce` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 24 | `0x7be7d2` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 25 | `0x7be7d9` | **SUBPIECE** | `(register, 0x1174, 4)` | `(unique, 0x1000008f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x7be7d9` | **INT_RIGHT** | `(unique, 0x1000008f, 8)` | `(unique, 0x100000df, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x7be7d9` | **CAST** | `(unique, 0x100000df, 8)` | `(register, 0x1100, 8)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x7be7dc` | **SUBPIECE** | `(register, 0x1110, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 29 | `0x7be7dc` | **PIECE** | `(register, 0x1170, 8)` | `(register, 0x1110, 4), (register, 0x1174, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 30 | `0x7be7df` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 31 | `0x7be7e3` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (register, 0x117...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 32 | `0x7be7e7` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (register, 0x117...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 33 | `0x7be7eb` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 34 | `0x7be7ef` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 35 | `0x7be7f3` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 36 | `0x7be81b` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 37 | `0x7be825` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 38 | `0x7be829` | **SUBPIECE** | `(register, 0x1124, 4)` | `(unique, 0x10000097, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 39 | `0x7be829` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1124, 4), (register, 0x1124, 4)` | Concatenate two values into a larger one |
| 40 | `0x7be829` | **INT_RIGHT** | `(unique, 0x10000097, 8)` | `(unique, 0x100000e7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 41 | `0x7be829` | **CAST** | `(unique, 0x100000e7, 8)` | `(register, 0x1100, 8)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7be82f` | **SUBPIECE** | `(register, 0x1144, 4)` | `(unique, 0x1000009f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 43 | `0x7be82f` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1144, 4), (register, 0x1144, 4)` | Concatenate two values into a larger one |
| 44 | `0x7be82f` | **INT_RIGHT** | `(unique, 0x1000009f, 8)` | `(unique, 0x100000ef, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x7be82f` | **CAST** | `(unique, 0x100000ef, 8)` | `(register, 0x1130, 8)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7be832` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 47 | `0x7be836` | **SUBPIECE** | `(register, 0x1100, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 48 | `0x7be836` | **SUBPIECE** | `(register, 0x1110, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 49 | `0x7be836` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1100, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 50 | `0x7be839` | **SUBPIECE** | `(register, 0x1170, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 51 | `0x7be839` | **PIECE** | `(register, 0x1170, 8)` | `(register, 0x1170, 4), (register, 0x1170, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 52 | `0x7be83c` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 53 | `0x7be843` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (register, 0x1170, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 54 | `0x7be847` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 55 | `0x7be84e` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 56 | `0x7be855` | **SUBPIECE** | `(register, 0x1114, 4)` | `(unique, 0x100000a7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 57 | `0x7be855` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1174, 4), (register, 0x1114, 4)` | Concatenate two values into a larger one |
| 58 | `0x7be855` | **SUBPIECE** | `(register, 0x1174, 4)` | `(unique, 0x100000af, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 59 | `0x7be855` | **INT_RIGHT** | `(unique, 0x100000a7, 8)` | `(unique, 0x100000f7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 60 | `0x7be855` | **INT_RIGHT** | `(unique, 0x100000af, 8)` | `(unique, 0x100000ff, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 61 | `0x7be855` | **CAST** | `(unique, 0x100000f7, 8)` | `(register, 0x1110, 8)` | Type cast without changing bit representation |
| 62 | `0x7be855` | **CAST** | `(unique, 0x100000ff, 8)` | `(register, 0x1170, 8)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7be858` | **SUBPIECE** | `(register, 0x1170, 4)` | `(register, 0x1170, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 64 | `0x7be858` | **PIECE** | `(register, 0x1170, 8)` | `(register, 0x1170, 4), (register, 0x1170, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 65 | `0x7be85e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 66 | `0x7be85e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x7be862` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 68 | `0x7be866` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe3, 4), (register, 0x1130, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 69 | `0x7be86d` | **SUBPIECE** | `(register, 0x1154, 4)` | `(unique, 0x100000b7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 70 | `0x7be86d` | **SUBPIECE** | `(unique, 0x1000002b, 4)` | `(register, 0x1160, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 71 | `0x7be86d` | **PIECE** | `(unique, 0x1000003b, 8)` | `(register, 0x1154, 4), (unique, 0x1000002b, 4)` | Concatenate two values into a larger one |
| 72 | `0x7be86d` | **INT_RIGHT** | `(unique, 0x100000b7, 8)` | `(unique, 0x10000107, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 73 | `0x7be86d` | **CAST** | `(unique, 0x10000107, 8)` | `(register, 0x1150, 8)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x7be870` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe6, 4), (register, 0x1130, 8), (const, 0x3f8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 75 | `0x7be878` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe6, 4), (register, 0x1170, 8), (const, 0x3f8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 76 | `0x7be880` | **INT_AND** | `(register, 0x1130, 8)` | `(register, 0x1130, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| | | | | | |
| 77 | `0x7be883` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe4, 4), (register, 0x1110, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 78 | `0x7be887` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 79 | `0x7be887` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x7be88b` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe5, 4), (register, 0x1110, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 81 | `0x7be892` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1110, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 82 | `0x7be896` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe5, 4), (register, 0x1110, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 83 | `0x7be89d` | **INT_AND** | `(register, 0x1120, 8)` | `(register, 0x1120, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| | | | | | |
| 84 | `0x7be8a3` | **SUBPIECE** | `(register, 0x1140, 4)` | `(register, 0x1140, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 85 | `0x7be8a3` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1170, 4), (register, 0x1140, 4)` | Concatenate two values into a larger one |
| 86 | `0x7be8a3` | **SUBPIECE** | `(register, 0x1170, 4)` | `(register, 0x1170, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 87 | `0x7be8a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1120...` | Store value to memory address |
| 88 | `0x7be8a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x7be8ad` | **INT_RIGHT** | `(unique, 0x10000053, 8)` | `(register, 0x1140, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 90 | `0x7be8b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 91 | `0x7be8b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x7be8bb` | **SUBPIECE** | `(register, 0x1164, 4)` | `(unique, 0x100000bf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 93 | `0x7be8bb` | **INT_RIGHT** | `(unique, 0x100000bf, 8)` | `(unique, 0x1000010f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 94 | `0x7be8bb` | **CAST** | `(unique, 0x1000010f, 8)` | `(register, 0x1110, 8)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x7be8be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1140...` | Store value to memory address |
| 96 | `0x7be8be` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x7be8c2` | **SUBPIECE** | `(register, 0x1174, 4)` | `(unique, 0x100000c7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 98 | `0x7be8c2` | **SUBPIECE** | `(unique, 0x1000004b, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 99 | `0x7be8c2` | **PIECE** | `(unique, 0x1000005b, 8)` | `(unique, 0x1000004b, 4), (register, 0x1174, 4)` | Concatenate two values into a larger one |
| 100 | `0x7be8c2` | **INT_RIGHT** | `(unique, 0x100000c7, 8)` | `(unique, 0x10000117, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 101 | `0x7be8c2` | **CAST** | `(unique, 0x10000117, 8)` | `(register, 0x1170, 8)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x7be8c5` | **SUBPIECE** | `(register, 0x1130, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 103 | `0x7be8c5` | **PIECE** | `(register, 0x1160, 8)` | `(register, 0x1130, 4), (register, 0x1164, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 104 | `0x7be8c8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x1000005b, 8)` | Store value to memory address |
| | | | | | |
| 105 | `0x7be8cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1160...` | Store value to memory address |
| 106 | `0x7be8cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x7be8cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 108 | `0x7be8cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x7be8d9` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 110 | `0x7be8db` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALL** | Direct function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_XOR** | Bitwise exclusive OR |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |