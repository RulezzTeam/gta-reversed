_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007bf309`

> **Function:** `FUN_007bf309` | **Entry:** `0x7bf309` | **Total ops:** 1171

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xf6, 4)` | — | — | No |
| `?` | `(const, 0xe4, 4)` | — | — | No |
| `?` | `(const, 0xe9, 4)` | — | — | No |
| `?` | `(const, 0xe6, 4)` | — | — | No |
| `?` | `(const, 0xf5, 4)` | — | — | No |
| `?` | `(const, 0xe3, 4)` | — | — | No |
| `?` | `(const, 0xe5, 4)` | — | — | No |
| `?` | `(const, 0xf1, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ulonglong | ulonglong | — |
| undefined8 | undefined8 | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bf31b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7bf320` | **CBRANCH** | `` | `(ram, 0x7bff4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7bf326` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x7bf328` | **CBRANCH** | `` | `(ram, 0x7bff0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7bf335` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x7bf338` | **LOAD** | `(unique, 0x10000b96, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7bf338` | **INT_ZEXT** | `(register, 0x1140, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x7bf338` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7bf338` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(unique, 0x10000b96, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 9 | `0x7bf342` | **INT_AND** | `(register, 0x1120, 8)` | `(unique, 0xa400, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| | | | | | |
| 10 | `0x7bf348` | **INT_AND** | `(register, 0x1150, 8)` | `(unique, 0xa400, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| | | | | | |
| 11 | `0x7bf376` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x7bf379` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x7bf379` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x7bf37d` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xf6, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 15 | `0x7bf387` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 16 | `0x7bf38e` | **SUBPIECE** | `(register, 0x1114, 4)` | `(unique, 0x10000b9e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0x7bf38e` | **SUBPIECE** | `(register, 0x1164, 4)` | `(unique, 0x10000ba6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 18 | `0x7bf38e` | **PIECE** | `(register, 0x1160, 8)` | `(register, 0x1114, 4), (register, 0x1164, 4)` | Concatenate two values into a larger one |
| 19 | `0x7bf38e` | **INT_RIGHT** | `(unique, 0x10000b9e, 8)` | `(unique, 0x10000dde, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x7bf38e` | **INT_RIGHT** | `(unique, 0x10000ba6, 8)` | `(unique, 0x10000dd6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x7bf38e` | **CAST** | `(unique, 0x10000dd6, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| 22 | `0x7bf38e` | **CAST** | `(unique, 0x10000dde, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7bf391` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe4, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 24 | `0x7bf398` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 25 | `0x7bf39c` | **SUBPIECE** | `(register, 0x1110, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x7bf39c` | **SUBPIECE** | `(register, 0x1150, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 27 | `0x7bf39c` | **PIECE** | `(register, 0x1150, 8)` | `(register, 0x1110, 4), (register, 0x1150, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 28 | `0x7bf39f` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 29 | `0x7bf3a3` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 30 | `0x7bf3a7` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 31 | `0x7bf3ab` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 32 | `0x7bf3b2` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe6, 4), (register, 0x1100, 8), (const, 0x3f8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 33 | `0x7bf3bd` | **SUBPIECE** | `(register, 0x1110, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 34 | `0x7bf3bd` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 35 | `0x7bf3c0` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xf5, 4), (register, 0x1130, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 36 | `0x7bf3c4` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe3, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 37 | `0x7bf3c8` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xf5, 4), (register, 0x1160, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 38 | `0x7bf3cc` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xf5, 4), (register, 0x1120, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 39 | `0x7bf3d0` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe5, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 40 | `0x7bf3d4` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xf6, 4), (register, 0x1110, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 41 | `0x7bf3d8` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe6, 4), (register, 0x1140, 8), (const, 0x3f8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 42 | `0x7bf3ea` | **SUBPIECE** | `(register, 0x1130, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 43 | `0x7bf3ea` | **SUBPIECE** | `(register, 0x1150, 4)` | `(register, 0x1150, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 44 | `0x7bf3ea` | **PIECE** | `(register, 0x1150, 8)` | `(register, 0x1130, 4), (register, 0x1150, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 45 | `0x7bf3ed` | **INT_AND** | `(register, 0x1120, 8)` | `(register, 0x1120, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| | | | | | |
| 46 | `0x7bf3f0` | **INT_RIGHT** | `(unique, 0x10000578, 8)` | `(register, 0x1140, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 47 | `0x7bf3f3` | **SUBPIECE** | `(register, 0x1104, 4)` | `(unique, 0x10000bae, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 48 | `0x7bf3f3` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1164, 4), (register, 0x1104, 4)` | Concatenate two values into a larger one |
| 49 | `0x7bf3f3` | **SUBPIECE** | `(register, 0x1164, 4)` | `(unique, 0x10000bb6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 50 | `0x7bf3f3` | **INT_RIGHT** | `(unique, 0x10000bae, 8)` | `(unique, 0x10000de6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x7bf3f3` | **INT_RIGHT** | `(unique, 0x10000bb6, 8)` | `(unique, 0x10000dee, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 52 | `0x7bf3f3` | **CAST** | `(unique, 0x10000de6, 8)` | `(register, 0x1100, 8)` | Type cast without changing bit representation |
| 53 | `0x7bf3f3` | **CAST** | `(unique, 0x10000dee, 8)` | `(register, 0x1160, 8)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7bf3fa` | **INT_RIGHT** | `(unique, 0x10000580, 8)` | `(register, 0x1130, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 55 | `0x7bf401` | **SUBPIECE** | `(register, 0x1110, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 56 | `0x7bf401` | **SUBPIECE** | `(register, 0x1160, 4)` | `(register, 0x1160, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 57 | `0x7bf401` | **PIECE** | `(register, 0x1160, 8)` | `(register, 0x1110, 4), (register, 0x1160, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 58 | `0x7bf421` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x7bf423` | **CBRANCH** | `` | `(ram, 0x7bfaf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 60 | `0x7bf423` | **SUBPIECE** | `(register, 0x1170, 4)` | `(unique, 0x10000bbe, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 61 | `0x7bf423` | **SUBPIECE** | `(register, 0x1130, 4)` | `(unique, 0x10000bc6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 62 | `0x7bf423` | **SUBPIECE** | `(register, 0x1160, 4)` | `(register, 0x1120, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 63 | `0x7bf423` | **INT_RIGHT** | `(unique, 0x10000bbe, 8)` | `(register, 0x1130, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x7bf423` | **INT_RIGHT** | `(unique, 0x10000bc6, 8)` | `(register, 0x1140, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 65 | `0x7bf440` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1160, 4), (register, 0x1104, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 66 | `0x7bf443` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1110, 4), (register, 0x1164, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 67 | `0x7bf45e` | **INT_ZEXT** | `(register, 0x1130, 8)` | `(register, 0x1130, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 68 | `0x7bf481` | **PIECE** | `(register, 0x1160, 8)` | `(register, 0x1170, 4), (register, 0x1160, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 69 | `0x7bf497` | **INT_AND** | `(register, 0x1100, 8)` | `(register, 0x1130, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| | | | | | |
| 70 | `0x7bf49a` | **INT_AND** | `(register, 0x1120, 8)` | `(register, 0x1150, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| | | | | | |
| 71 | `0x7bf4b8` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x7bf4bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000df6, 4)` | Load value from memory address |
| 73 | `0x7bf4bb` | **INT_ZEXT** | `(register, 0x1140, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| 74 | `0x7bf4bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x7bf4bb` | **CAST** | `(unique, 0x10000df6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x7bf4c9` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xf6, 4), (register, 0x1120, 8), (const, 0x3f8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 77 | `0x7bf4cd` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x3f800000, 8)` | Store value to memory address |
| | | | | | |
| 78 | `0x7bf4d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 79 | `0x7bf4d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x7bf4d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1120...` | Store value to memory address |
| 81 | `0x7bf4d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x7bf4d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 83 | `0x7bf4d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x7bf4dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 85 | `0x7bf4dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x7bf4e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 87 | `0x7bf4e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x7bf4e4` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe5, 4), (register, 0x1120, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 89 | `0x7bf4e8` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe5, 4), (const, 0x0, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 90 | `0x7bf4ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1120...` | Store value to memory address |
| 91 | `0x7bf4ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x7bf4f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1100...` | Store value to memory address |
| 93 | `0x7bf4f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x7bf4f4` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 95 | `0x7bf4f7` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x7bf4f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x7bf519` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 98 | `0x7bf519` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 99 | `0x7bf51c` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 100 | `0x7bf51c` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 101 | `0x7bf51f` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 102 | `0x7bf523` | **SUBPIECE** | `(unique, 0x100001f0, 4)` | `(unique, 0x10000bce, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 103 | `0x7bf523` | **PIECE** | `(unique, 0x10000590, 8)` | `(unique, 0x100001f0, 4), (unique, 0x100001f0, 4)` | Concatenate two values into a larger one |
| 104 | `0x7bf523` | **INT_RIGHT** | `(unique, 0x10000bce, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 105 | `0x7bf526` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 106 | `0x7bf537` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 107 | `0x7bf53b` | **SUBPIECE** | `(unique, 0x100001f8, 4)` | `(unique, 0x10000bd6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 108 | `0x7bf53b` | **PIECE** | `(unique, 0x100005a0, 8)` | `(unique, 0x100001f8, 4), (unique, 0x100001f8, 4)` | Concatenate two values into a larger one |
| 109 | `0x7bf53b` | **INT_RIGHT** | `(unique, 0x10000bd6, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 110 | `0x7bf53e` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000590, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 111 | `0x7bf547` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 112 | `0x7bf54b` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 113 | `0x7bf54f` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 114 | `0x7bf553` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 115 | `0x7bf55c` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 116 | `0x7bf560` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x100005a0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 117 | `0x7bf564` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 118 | `0x7bf568` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x100005a0, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 119 | `0x7bf571` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 120 | `0x7bf575` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x7bf575` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x7bf579` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 123 | `0x7bf57d` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x7bf57d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x7bf581` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1170, 8)` | Store value to memory address |
| | | | | | |
| 126 | `0x7bf58c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 127 | `0x7bf58c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x7bf5a6` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 129 | `0x7bf5a6` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 130 | `0x7bf5a9` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 131 | `0x7bf5a9` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 132 | `0x7bf5ac` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 133 | `0x7bf5b0` | **SUBPIECE** | `(unique, 0x10000210, 4)` | `(unique, 0x10000bde, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 134 | `0x7bf5b0` | **PIECE** | `(unique, 0x100005b0, 8)` | `(unique, 0x10000210, 4), (unique, 0x10000210, 4)` | Concatenate two values into a larger one |
| 135 | `0x7bf5b0` | **INT_RIGHT** | `(unique, 0x10000bde, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 136 | `0x7bf5b3` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 137 | `0x7bf5c4` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 138 | `0x7bf5c8` | **SUBPIECE** | `(unique, 0x10000218, 4)` | `(unique, 0x10000be6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 139 | `0x7bf5c8` | **PIECE** | `(unique, 0x100005c0, 8)` | `(unique, 0x10000218, 4), (unique, 0x10000218, 4)` | Concatenate two values into a larger one |
| 140 | `0x7bf5c8` | **INT_RIGHT** | `(unique, 0x10000be6, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 141 | `0x7bf5cb` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x100005b0, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 142 | `0x7bf5d4` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 143 | `0x7bf5d8` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 144 | `0x7bf5dc` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 145 | `0x7bf5e0` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 146 | `0x7bf5e9` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 147 | `0x7bf5ed` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x100005c0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 148 | `0x7bf5f1` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 149 | `0x7bf5f5` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x100005c0, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 150 | `0x7bf5fe` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 151 | `0x7bf602` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x7bf602` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x7bf606` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 154 | `0x7bf60a` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x7bf60a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x7bf60e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 157 | `0x7bf60e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x7bf61a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 159 | `0x7bf61a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x7bf634` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 161 | `0x7bf634` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 162 | `0x7bf637` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 163 | `0x7bf637` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 164 | `0x7bf63a` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 165 | `0x7bf63e` | **SUBPIECE** | `(unique, 0x10000230, 4)` | `(unique, 0x10000bee, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 166 | `0x7bf63e` | **PIECE** | `(unique, 0x100005d0, 8)` | `(unique, 0x10000230, 4), (unique, 0x10000230, 4)` | Concatenate two values into a larger one |
| 167 | `0x7bf63e` | **INT_RIGHT** | `(unique, 0x10000bee, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 168 | `0x7bf641` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 169 | `0x7bf652` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 170 | `0x7bf656` | **SUBPIECE** | `(unique, 0x10000238, 4)` | `(unique, 0x10000bf6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 171 | `0x7bf656` | **PIECE** | `(unique, 0x100005e0, 8)` | `(unique, 0x10000238, 4), (unique, 0x10000238, 4)` | Concatenate two values into a larger one |
| 172 | `0x7bf656` | **INT_RIGHT** | `(unique, 0x10000bf6, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 173 | `0x7bf659` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x100005d0, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 174 | `0x7bf662` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 175 | `0x7bf666` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 176 | `0x7bf66a` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 177 | `0x7bf66e` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 178 | `0x7bf677` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 179 | `0x7bf67b` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x100005e0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 180 | `0x7bf67f` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 181 | `0x7bf683` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x100005e0, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 182 | `0x7bf68c` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 183 | `0x7bf690` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x7bf690` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x7bf694` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 186 | `0x7bf698` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x7bf698` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x7bf69c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 189 | `0x7bf69c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x7bf6a8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 191 | `0x7bf6a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x7bf6c2` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 193 | `0x7bf6c2` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 194 | `0x7bf6c5` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 195 | `0x7bf6c5` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 196 | `0x7bf6c8` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 197 | `0x7bf6cc` | **SUBPIECE** | `(unique, 0x10000250, 4)` | `(unique, 0x10000bfe, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 198 | `0x7bf6cc` | **PIECE** | `(unique, 0x100005f0, 8)` | `(unique, 0x10000250, 4), (unique, 0x10000250, 4)` | Concatenate two values into a larger one |
| 199 | `0x7bf6cc` | **INT_RIGHT** | `(unique, 0x10000bfe, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 200 | `0x7bf6cf` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 201 | `0x7bf6e0` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 202 | `0x7bf6e4` | **SUBPIECE** | `(unique, 0x10000258, 4)` | `(unique, 0x10000c06, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 203 | `0x7bf6e4` | **PIECE** | `(unique, 0x10000600, 8)` | `(unique, 0x10000258, 4), (unique, 0x10000258, 4)` | Concatenate two values into a larger one |
| 204 | `0x7bf6e4` | **INT_RIGHT** | `(unique, 0x10000c06, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 205 | `0x7bf6e7` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x100005f0, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 206 | `0x7bf6f0` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 207 | `0x7bf6f4` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 208 | `0x7bf6f8` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 209 | `0x7bf6fc` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 210 | `0x7bf705` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 211 | `0x7bf709` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000600, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 212 | `0x7bf70d` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 213 | `0x7bf711` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000600, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 214 | `0x7bf71a` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 215 | `0x7bf71e` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 216 | `0x7bf722` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 217 | `0x7bf722` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x7bf726` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 219 | `0x7bf726` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x7bf72a` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 221 | `0x7bf72d` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x7bf72d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x7bf745` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 224 | `0x7bf745` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 225 | `0x7bf748` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 226 | `0x7bf748` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 227 | `0x7bf74b` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 228 | `0x7bf74f` | **SUBPIECE** | `(unique, 0x10000270, 4)` | `(unique, 0x10000c0e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 229 | `0x7bf74f` | **PIECE** | `(unique, 0x10000610, 8)` | `(unique, 0x10000270, 4), (unique, 0x10000270, 4)` | Concatenate two values into a larger one |
| 230 | `0x7bf74f` | **INT_RIGHT** | `(unique, 0x10000c0e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 231 | `0x7bf752` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 232 | `0x7bf75d` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 233 | `0x7bf761` | **SUBPIECE** | `(unique, 0x10000278, 4)` | `(unique, 0x10000c16, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 234 | `0x7bf761` | **PIECE** | `(unique, 0x10000620, 8)` | `(unique, 0x10000278, 4), (unique, 0x10000278, 4)` | Concatenate two values into a larger one |
| 235 | `0x7bf761` | **INT_RIGHT** | `(unique, 0x10000c16, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 236 | `0x7bf764` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000610, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 237 | `0x7bf76a` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 238 | `0x7bf76e` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 239 | `0x7bf772` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 240 | `0x7bf776` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 241 | `0x7bf77c` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 242 | `0x7bf780` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000620, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 243 | `0x7bf784` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 244 | `0x7bf788` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000620, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 245 | `0x7bf78e` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 246 | `0x7bf792` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x7bf792` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x7bf796` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 249 | `0x7bf79a` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x7bf79a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 251 | `0x7bf79e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1170, 8)` | Store value to memory address |
| | | | | | |
| 252 | `0x7bf7a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 253 | `0x7bf7a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x7bf7b9` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 255 | `0x7bf7b9` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 256 | `0x7bf7bc` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 257 | `0x7bf7bc` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 258 | `0x7bf7bf` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 259 | `0x7bf7c3` | **SUBPIECE** | `(unique, 0x10000290, 4)` | `(unique, 0x10000c1e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 260 | `0x7bf7c3` | **PIECE** | `(unique, 0x10000630, 8)` | `(unique, 0x10000290, 4), (unique, 0x10000290, 4)` | Concatenate two values into a larger one |
| 261 | `0x7bf7c3` | **INT_RIGHT** | `(unique, 0x10000c1e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 262 | `0x7bf7c6` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 263 | `0x7bf7d1` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 264 | `0x7bf7d5` | **SUBPIECE** | `(unique, 0x10000298, 4)` | `(unique, 0x10000c26, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 265 | `0x7bf7d5` | **PIECE** | `(unique, 0x10000640, 8)` | `(unique, 0x10000298, 4), (unique, 0x10000298, 4)` | Concatenate two values into a larger one |
| 266 | `0x7bf7d5` | **INT_RIGHT** | `(unique, 0x10000c26, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 267 | `0x7bf7d8` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000630, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 268 | `0x7bf7de` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 269 | `0x7bf7e2` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 270 | `0x7bf7e6` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 271 | `0x7bf7ea` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 272 | `0x7bf7f0` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 273 | `0x7bf7f4` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000640, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 274 | `0x7bf7f8` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 275 | `0x7bf7fc` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000640, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 276 | `0x7bf802` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 277 | `0x7bf806` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x7bf806` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0x7bf80a` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 280 | `0x7bf80e` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x7bf80e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 282 | `0x7bf812` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 283 | `0x7bf812` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x7bf81a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 285 | `0x7bf81a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x7bf82e` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 287 | `0x7bf82e` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 288 | `0x7bf831` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 289 | `0x7bf831` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 290 | `0x7bf834` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 291 | `0x7bf838` | **SUBPIECE** | `(unique, 0x100002b0, 4)` | `(unique, 0x10000c2e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 292 | `0x7bf838` | **PIECE** | `(unique, 0x10000650, 8)` | `(unique, 0x100002b0, 4), (unique, 0x100002b0, 4)` | Concatenate two values into a larger one |
| 293 | `0x7bf838` | **INT_RIGHT** | `(unique, 0x10000c2e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 294 | `0x7bf83b` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 295 | `0x7bf846` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 296 | `0x7bf84a` | **SUBPIECE** | `(unique, 0x100002b8, 4)` | `(unique, 0x10000c36, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 297 | `0x7bf84a` | **PIECE** | `(unique, 0x10000660, 8)` | `(unique, 0x100002b8, 4), (unique, 0x100002b8, 4)` | Concatenate two values into a larger one |
| 298 | `0x7bf84a` | **INT_RIGHT** | `(unique, 0x10000c36, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 299 | `0x7bf84d` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000650, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 300 | `0x7bf853` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 301 | `0x7bf857` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 302 | `0x7bf85b` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 303 | `0x7bf85f` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 304 | `0x7bf865` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 305 | `0x7bf869` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000660, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 306 | `0x7bf86d` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 307 | `0x7bf871` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000660, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 308 | `0x7bf877` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 309 | `0x7bf87b` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x7bf87b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x7bf87f` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 312 | `0x7bf883` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x7bf883` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 314 | `0x7bf887` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 315 | `0x7bf887` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x7bf88f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 317 | `0x7bf88f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 318 | `0x7bf8a3` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 319 | `0x7bf8a3` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 320 | `0x7bf8a6` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 321 | `0x7bf8a6` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 322 | `0x7bf8a9` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 323 | `0x7bf8ad` | **SUBPIECE** | `(unique, 0x100002d0, 4)` | `(unique, 0x10000c3e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 324 | `0x7bf8ad` | **PIECE** | `(unique, 0x10000670, 8)` | `(unique, 0x100002d0, 4), (unique, 0x100002d0, 4)` | Concatenate two values into a larger one |
| 325 | `0x7bf8ad` | **INT_RIGHT** | `(unique, 0x10000c3e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 326 | `0x7bf8b0` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 327 | `0x7bf8bb` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 328 | `0x7bf8bf` | **SUBPIECE** | `(unique, 0x100002d8, 4)` | `(unique, 0x10000c46, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 329 | `0x7bf8bf` | **PIECE** | `(unique, 0x10000680, 8)` | `(unique, 0x100002d8, 4), (unique, 0x100002d8, 4)` | Concatenate two values into a larger one |
| 330 | `0x7bf8bf` | **INT_RIGHT** | `(unique, 0x10000c46, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 331 | `0x7bf8c2` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000670, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 332 | `0x7bf8c8` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 333 | `0x7bf8cc` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 334 | `0x7bf8d0` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 335 | `0x7bf8d4` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 336 | `0x7bf8da` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 337 | `0x7bf8de` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000680, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 338 | `0x7bf8e2` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 339 | `0x7bf8e6` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000680, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 340 | `0x7bf8ec` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 341 | `0x7bf8f0` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 342 | `0x7bf8f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 343 | `0x7bf8f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 344 | `0x7bf8f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 345 | `0x7bf8f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 346 | `0x7bf8fc` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 347 | `0x7bf8ff` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x7bf8ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 349 | `0x7bf918` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 350 | `0x7bf918` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 351 | `0x7bf91b` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 352 | `0x7bf91b` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 353 | `0x7bf91e` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 354 | `0x7bf922` | **SUBPIECE** | `(unique, 0x100002f0, 4)` | `(unique, 0x10000c4e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 355 | `0x7bf922` | **PIECE** | `(unique, 0x10000690, 8)` | `(unique, 0x100002f0, 4), (unique, 0x100002f0, 4)` | Concatenate two values into a larger one |
| 356 | `0x7bf922` | **INT_RIGHT** | `(unique, 0x10000c4e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 357 | `0x7bf925` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 358 | `0x7bf930` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 359 | `0x7bf934` | **SUBPIECE** | `(unique, 0x100002f8, 4)` | `(unique, 0x10000c56, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 360 | `0x7bf934` | **PIECE** | `(unique, 0x100006a0, 8)` | `(unique, 0x100002f8, 4), (unique, 0x100002f8, 4)` | Concatenate two values into a larger one |
| 361 | `0x7bf934` | **INT_RIGHT** | `(unique, 0x10000c56, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 362 | `0x7bf937` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000690, 8), (unique, 0x100...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 363 | `0x7bf93d` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 364 | `0x7bf941` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 365 | `0x7bf945` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 366 | `0x7bf949` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 367 | `0x7bf94f` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 368 | `0x7bf953` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x100006a0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 369 | `0x7bf957` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 370 | `0x7bf95b` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x100006a0, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 371 | `0x7bf961` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 372 | `0x7bf965` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 373 | `0x7bf965` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 374 | `0x7bf969` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 375 | `0x7bf96d` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 376 | `0x7bf96d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 377 | `0x7bf971` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1170, 8)` | Store value to memory address |
| | | | | | |
| 378 | `0x7bf979` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 379 | `0x7bf979` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 380 | `0x7bf98d` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 381 | `0x7bf98d` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 382 | `0x7bf990` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 383 | `0x7bf990` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 384 | `0x7bf993` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 385 | `0x7bf997` | **SUBPIECE** | `(unique, 0x10000310, 4)` | `(unique, 0x10000c5e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 386 | `0x7bf997` | **PIECE** | `(unique, 0x100006b0, 8)` | `(unique, 0x10000310, 4), (unique, 0x10000310, 4)` | Concatenate two values into a larger one |
| 387 | `0x7bf997` | **INT_RIGHT** | `(unique, 0x10000c5e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 388 | `0x7bf99a` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 389 | `0x7bf9a5` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 390 | `0x7bf9a9` | **SUBPIECE** | `(unique, 0x10000318, 4)` | `(unique, 0x10000c66, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 391 | `0x7bf9a9` | **PIECE** | `(unique, 0x100006c0, 8)` | `(unique, 0x10000318, 4), (unique, 0x10000318, 4)` | Concatenate two values into a larger one |
| 392 | `0x7bf9a9` | **INT_RIGHT** | `(unique, 0x10000c66, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 393 | `0x7bf9ac` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x100006b0, 8), (unique, 0x100...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 394 | `0x7bf9b2` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 395 | `0x7bf9b6` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 396 | `0x7bf9ba` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 397 | `0x7bf9be` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 398 | `0x7bf9c4` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 399 | `0x7bf9c8` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x100006c0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 400 | `0x7bf9cc` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 401 | `0x7bf9d0` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x100006c0, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 402 | `0x7bf9d6` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 403 | `0x7bf9da` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 404 | `0x7bf9da` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x7bf9de` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 406 | `0x7bf9e2` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 407 | `0x7bf9e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 408 | `0x7bf9e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 409 | `0x7bf9e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 410 | `0x7bf9ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 411 | `0x7bf9ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 412 | `0x7bfa03` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 413 | `0x7bfa03` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 414 | `0x7bfa06` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 415 | `0x7bfa06` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 416 | `0x7bfa09` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 417 | `0x7bfa0d` | **SUBPIECE** | `(unique, 0x10000330, 4)` | `(unique, 0x10000c6e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 418 | `0x7bfa0d` | **PIECE** | `(unique, 0x100006d0, 8)` | `(unique, 0x10000330, 4), (unique, 0x10000330, 4)` | Concatenate two values into a larger one |
| 419 | `0x7bfa0d` | **INT_RIGHT** | `(unique, 0x10000c6e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 420 | `0x7bfa10` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 421 | `0x7bfa1b` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 422 | `0x7bfa1f` | **SUBPIECE** | `(unique, 0x10000338, 4)` | `(unique, 0x10000c76, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 423 | `0x7bfa1f` | **PIECE** | `(unique, 0x100006e0, 8)` | `(unique, 0x10000338, 4), (unique, 0x10000338, 4)` | Concatenate two values into a larger one |
| 424 | `0x7bfa1f` | **INT_RIGHT** | `(unique, 0x10000c76, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 425 | `0x7bfa22` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x100006d0, 8), (unique, 0x100...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 426 | `0x7bfa28` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 427 | `0x7bfa2c` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 428 | `0x7bfa30` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 429 | `0x7bfa34` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 430 | `0x7bfa3a` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 431 | `0x7bfa3e` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x100006e0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 432 | `0x7bfa42` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 433 | `0x7bfa46` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x100006e0, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 434 | `0x7bfa4c` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 435 | `0x7bfa50` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 436 | `0x7bfa50` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 437 | `0x7bfa54` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 438 | `0x7bfa58` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 439 | `0x7bfa58` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 440 | `0x7bfa5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 441 | `0x7bfa5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 442 | `0x7bfa65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 443 | `0x7bfa65` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 444 | `0x7bfa79` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 445 | `0x7bfa79` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 446 | `0x7bfa7c` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 447 | `0x7bfa7c` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 448 | `0x7bfa7f` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 449 | `0x7bfa83` | **SUBPIECE** | `(unique, 0x10000350, 4)` | `(unique, 0x10000c7e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 450 | `0x7bfa83` | **PIECE** | `(unique, 0x100006f0, 8)` | `(unique, 0x10000350, 4), (unique, 0x10000350, 4)` | Concatenate two values into a larger one |
| 451 | `0x7bfa83` | **INT_RIGHT** | `(unique, 0x10000c7e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 452 | `0x7bfa86` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 453 | `0x7bfa91` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 454 | `0x7bfa95` | **SUBPIECE** | `(unique, 0x10000358, 4)` | `(unique, 0x10000c86, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 455 | `0x7bfa95` | **PIECE** | `(unique, 0x10000700, 8)` | `(unique, 0x10000358, 4), (unique, 0x10000358, 4)` | Concatenate two values into a larger one |
| 456 | `0x7bfa95` | **INT_RIGHT** | `(unique, 0x10000c86, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 457 | `0x7bfa98` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x100006f0, 8), (unique, 0x100...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 458 | `0x7bfa9e` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 459 | `0x7bfaa2` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 460 | `0x7bfaa6` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 461 | `0x7bfaaa` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 462 | `0x7bfab0` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 463 | `0x7bfab4` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000700, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 464 | `0x7bfab8` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 465 | `0x7bfabc` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000700, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 466 | `0x7bfac2` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 467 | `0x7bfac6` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 468 | `0x7bfaca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 469 | `0x7bfaca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 470 | `0x7bface` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 471 | `0x7bface` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 472 | `0x7bfad2` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 473 | `0x7bfad5` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 474 | `0x7bfad5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 475 | `0x7bfad9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000dfa, 4)` | Load value from memory address |
| 476 | `0x7bfad9` | **INT_ZEXT** | `(register, 0x1120, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| 477 | `0x7bfad9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 478 | `0x7bfad9` | **CAST** | `(unique, 0x10000dfa, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x7bfadd` | **LOAD** | `(unique, 0x10000c8e, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 480 | `0x7bfadd` | **INT_ZEXT** | `(register, 0x1130, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| 481 | `0x7bfadd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 482 | `0x7bfadd` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(unique, 0x10000c8e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 483 | `0x7bfae1` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 484 | `0x7bfae5` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 485 | `0x7bfae9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1100...` | Store value to memory address |
| 486 | `0x7bfae9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 487 | `0x7bfaed` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(register, 0x1120, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 488 | `0x7bfaed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000dfe, 4), (unique, 0x17...` | Store value to memory address |
| 489 | `0x7bfaed` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 490 | `0x7bfaed` | **CAST** | `(unique, 0x10000dfe, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x7bfaf1` | **BRANCH** | `` | `(ram, 0x7bff79, 1)` | Unconditional jump to target address |
| | | | | | |
| 492 | `0x7bfb10` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1160, 4), (register, 0x1104, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 493 | `0x7bfb13` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1110, 4), (register, 0x1164, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 494 | `0x7bfb19` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1100, 8)` | Store value to memory address |
| | | | | | |
| 495 | `0x7bfb1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1120...` | Store value to memory address |
| 496 | `0x7bfb1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 497 | `0x7bfb25` | **INT_ZEXT** | `(register, 0x1130, 8)` | `(register, 0x1130, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 498 | `0x7bfb38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 499 | `0x7bfb38` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 500 | `0x7bfb3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 501 | `0x7bfb3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 502 | `0x7bfb40` | **PIECE** | `(register, 0x1160, 8)` | `(register, 0x1170, 4), (register, 0x1160, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 503 | `0x7bfb4e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1160...` | Store value to memory address |
| 504 | `0x7bfb4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 505 | `0x7bfb52` | **INT_AND** | `(register, 0x1100, 8)` | `(register, 0x1130, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| | | | | | |
| 506 | `0x7bfb55` | **INT_AND** | `(register, 0x1120, 8)` | `(register, 0x1150, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| | | | | | |
| 507 | `0x7bfb58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 508 | `0x7bfb58` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 509 | `0x7bfb5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1100...` | Store value to memory address |
| 510 | `0x7bfb5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 511 | `0x7bfb60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1120...` | Store value to memory address |
| 512 | `0x7bfb60` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 513 | `0x7bfb64` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 514 | `0x7bfb67` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 515 | `0x7bfb67` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 516 | `0x7bfb7f` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 517 | `0x7bfb7f` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 518 | `0x7bfb82` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 519 | `0x7bfb82` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 520 | `0x7bfb85` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 521 | `0x7bfb89` | **SUBPIECE** | `(unique, 0x10000370, 4)` | `(unique, 0x10000c96, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 522 | `0x7bfb89` | **PIECE** | `(unique, 0x10000710, 8)` | `(unique, 0x10000370, 4), (unique, 0x10000370, 4)` | Concatenate two values into a larger one |
| 523 | `0x7bfb89` | **INT_RIGHT** | `(unique, 0x10000c96, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 524 | `0x7bfb8c` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 525 | `0x7bfb97` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 526 | `0x7bfb9b` | **SUBPIECE** | `(unique, 0x10000378, 4)` | `(unique, 0x10000c9e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 527 | `0x7bfb9b` | **PIECE** | `(unique, 0x10000720, 8)` | `(unique, 0x10000378, 4), (unique, 0x10000378, 4)` | Concatenate two values into a larger one |
| 528 | `0x7bfb9b` | **INT_RIGHT** | `(unique, 0x10000c9e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 529 | `0x7bfb9e` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000710, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 530 | `0x7bfba4` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 531 | `0x7bfba8` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 532 | `0x7bfbac` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 533 | `0x7bfbb0` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 534 | `0x7bfbb6` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 535 | `0x7bfbba` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000720, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 536 | `0x7bfbbe` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 537 | `0x7bfbc2` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000720, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 538 | `0x7bfbc8` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 539 | `0x7bfbcc` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 540 | `0x7bfbcc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 541 | `0x7bfbd0` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 542 | `0x7bfbd4` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 543 | `0x7bfbd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 544 | `0x7bfbd8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1170, 8)` | Store value to memory address |
| | | | | | |
| 545 | `0x7bfbdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 546 | `0x7bfbdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 547 | `0x7bfbf3` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 548 | `0x7bfbf3` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 549 | `0x7bfbf6` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 550 | `0x7bfbf6` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 551 | `0x7bfbf9` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 552 | `0x7bfbfd` | **SUBPIECE** | `(unique, 0x10000390, 4)` | `(unique, 0x10000ca6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 553 | `0x7bfbfd` | **PIECE** | `(unique, 0x10000730, 8)` | `(unique, 0x10000390, 4), (unique, 0x10000390, 4)` | Concatenate two values into a larger one |
| 554 | `0x7bfbfd` | **INT_RIGHT** | `(unique, 0x10000ca6, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 555 | `0x7bfc00` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 556 | `0x7bfc0b` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 557 | `0x7bfc0f` | **SUBPIECE** | `(unique, 0x10000398, 4)` | `(unique, 0x10000cae, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 558 | `0x7bfc0f` | **PIECE** | `(unique, 0x10000740, 8)` | `(unique, 0x10000398, 4), (unique, 0x10000398, 4)` | Concatenate two values into a larger one |
| 559 | `0x7bfc0f` | **INT_RIGHT** | `(unique, 0x10000cae, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 560 | `0x7bfc12` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000730, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 561 | `0x7bfc18` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 562 | `0x7bfc1c` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 563 | `0x7bfc20` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 564 | `0x7bfc24` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 565 | `0x7bfc2a` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 566 | `0x7bfc2e` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000740, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 567 | `0x7bfc32` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 568 | `0x7bfc36` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000740, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 569 | `0x7bfc3c` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 570 | `0x7bfc40` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 571 | `0x7bfc40` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 572 | `0x7bfc44` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 573 | `0x7bfc48` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 574 | `0x7bfc48` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |

---

[Next part →](pcode_2.md)