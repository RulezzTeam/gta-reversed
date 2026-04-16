# P-code Listing: `FUN_007c1675`

> **Function:** `FUN_007c1675` | **Entry:** `0x7c1675` | **Total ops:** 197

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
| `?` | `(const, 0xe4, 4)` | — | — | No |
| `?` | `(const, 0xf1, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 | undefined8 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c1681` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7c1684` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7c1684` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x7c1688` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7c168e` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7c168e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x7c1695` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7c1695` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x7c1699` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 9 | `0x7c1699` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 10 | `0x7c169c` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x7c169c` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 12 | `0x7c169f` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (register, 0x1100, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 13 | `0x7c16a3` | **SUBPIECE** | `(unique, 0x10000050, 4)` | `(unique, 0x100001e8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 14 | `0x7c16a3` | **PIECE** | `(unique, 0x100000c8, 8)` | `(unique, 0x10000050, 4), (unique, 0x10000050, 4)` | Concatenate two values into a larger one |
| 15 | `0x7c16a3` | **INT_RIGHT** | `(unique, 0x100001e8, 8)` | `(unique, 0x10000228, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x7c16a3` | **CAST** | `(unique, 0x10000228, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7c16a6` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x7c16a6` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 19 | `0x7c16a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x7c16ab` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x7c16ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x7c16af` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (unique, 0x100000c...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 23 | `0x7c16b3` | **SUBPIECE** | `(unique, 0x10000058, 4)` | `(unique, 0x100001f0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 24 | `0x7c16b3` | **PIECE** | `(unique, 0x100000d8, 8)` | `(unique, 0x10000058, 4), (unique, 0x10000058, 4)` | Concatenate two values into a larger one |
| 25 | `0x7c16b3` | **INT_RIGHT** | `(unique, 0x100001f0, 8)` | `(unique, 0x10000230, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x7c16b3` | **CAST** | `(unique, 0x10000230, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7c16b6` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x7c16b6` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x100000c8, 8), (unique, 0xa40...` | Special/user-defined call (intrinsic, syscall, ... |
| 29 | `0x7c16b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x7c16bb` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 31 | `0x7c16bf` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 32 | `0x7c16c3` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 33 | `0x7c16c7` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x7c16c7` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 35 | `0x7c16c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x7c16cc` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 37 | `0x7c16d0` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (unique, 0x100000d...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 38 | `0x7c16d4` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 39 | `0x7c16d8` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x7c16d8` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x100000d8, 8), (unique, 0xa40...` | Special/user-defined call (intrinsic, syscall, ... |
| 41 | `0x7c16d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x7c16dd` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 43 | `0x7c16e1` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x7c16e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x7c16e5` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 46 | `0x7c16e9` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x7c16e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x7c16ed` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1170, 8)` | Store value to memory address |
| | | | | | |
| 49 | `0x7c16f0` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x7c16f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 51 | `0x7c16f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x7c16fa` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x7c16fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x7c1701` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x7c1701` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x7c1705` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 57 | `0x7c1705` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 58 | `0x7c1708` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 59 | `0x7c1708` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 60 | `0x7c170b` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (register, 0x1100, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 61 | `0x7c170f` | **SUBPIECE** | `(unique, 0x10000070, 4)` | `(unique, 0x100001f8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 62 | `0x7c170f` | **PIECE** | `(unique, 0x100000e8, 8)` | `(unique, 0x10000070, 4), (unique, 0x10000070, 4)` | Concatenate two values into a larger one |
| 63 | `0x7c170f` | **INT_RIGHT** | `(unique, 0x100001f8, 8)` | `(unique, 0x10000238, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x7c170f` | **CAST** | `(unique, 0x10000238, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7c1712` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x7c1712` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 67 | `0x7c1712` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x7c1717` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x7c1717` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x7c171b` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (unique, 0x100000e...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 71 | `0x7c171f` | **SUBPIECE** | `(unique, 0x10000078, 4)` | `(unique, 0x10000200, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 72 | `0x7c171f` | **PIECE** | `(unique, 0x100000f8, 8)` | `(unique, 0x10000078, 4), (unique, 0x10000078, 4)` | Concatenate two values into a larger one |
| 73 | `0x7c171f` | **INT_RIGHT** | `(unique, 0x10000200, 8)` | `(unique, 0x10000240, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x7c171f` | **CAST** | `(unique, 0x10000240, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x7c1722` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x7c1722` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x100000e8, 8), (unique, 0xa40...` | Special/user-defined call (intrinsic, syscall, ... |
| 77 | `0x7c1722` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x7c1727` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 79 | `0x7c172b` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 80 | `0x7c172f` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 81 | `0x7c1733` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x7c1733` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 83 | `0x7c1733` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x7c1738` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 85 | `0x7c173c` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (unique, 0x100000f...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 86 | `0x7c1740` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 87 | `0x7c1744` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x7c1744` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x100000f8, 8), (unique, 0xa40...` | Special/user-defined call (intrinsic, syscall, ... |
| 89 | `0x7c1744` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x7c1749` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 91 | `0x7c174d` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x7c174d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x7c1751` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 94 | `0x7c1755` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x7c1755` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x7c1759` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 97 | `0x7c1759` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x7c175d` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x7c1760` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 100 | `0x7c1760` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x7c1767` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x7c1767` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x7c176e` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x7c176e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x7c1772` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 106 | `0x7c1772` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 107 | `0x7c1775` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 108 | `0x7c1775` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 109 | `0x7c1778` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (register, 0x1100, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 110 | `0x7c177c` | **SUBPIECE** | `(unique, 0x10000090, 4)` | `(unique, 0x10000208, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 111 | `0x7c177c` | **PIECE** | `(unique, 0x10000108, 8)` | `(unique, 0x10000090, 4), (unique, 0x10000090, 4)` | Concatenate two values into a larger one |
| 112 | `0x7c177c` | **INT_RIGHT** | `(unique, 0x10000208, 8)` | `(unique, 0x10000248, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 113 | `0x7c177c` | **CAST** | `(unique, 0x10000248, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7c177f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x7c177f` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 116 | `0x7c177f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x7c1784` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x7c1784` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x7c1788` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (unique, 0x1000010...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 120 | `0x7c178c` | **SUBPIECE** | `(unique, 0x10000098, 4)` | `(unique, 0x10000210, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 121 | `0x7c178c` | **PIECE** | `(unique, 0x10000118, 8)` | `(unique, 0x10000098, 4), (unique, 0x10000098, 4)` | Concatenate two values into a larger one |
| 122 | `0x7c178c` | **INT_RIGHT** | `(unique, 0x10000210, 8)` | `(unique, 0x10000250, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 123 | `0x7c178c` | **CAST** | `(unique, 0x10000250, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7c178f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x7c178f` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000108, 8), (unique, 0xa40...` | Special/user-defined call (intrinsic, syscall, ... |
| 126 | `0x7c178f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x7c1794` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 128 | `0x7c1798` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 129 | `0x7c179c` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 130 | `0x7c17a0` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x7c17a0` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 132 | `0x7c17a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x7c17a5` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 134 | `0x7c17a9` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (unique, 0x1000011...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 135 | `0x7c17ad` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 136 | `0x7c17b1` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x7c17b1` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000118, 8), (unique, 0xa40...` | Special/user-defined call (intrinsic, syscall, ... |
| 138 | `0x7c17b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x7c17b6` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 140 | `0x7c17ba` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x7c17ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x7c17be` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 143 | `0x7c17c2` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x7c17c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x7c17c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 146 | `0x7c17c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x7c17ca` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 148 | `0x7c17cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 149 | `0x7c17cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x7c17d4` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x7c17d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x7c17db` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x7c17db` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x7c17df` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 155 | `0x7c17df` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 156 | `0x7c17e2` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 157 | `0x7c17e2` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 158 | `0x7c17e5` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (register, 0x1100, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 159 | `0x7c17e9` | **SUBPIECE** | `(unique, 0x100000b0, 4)` | `(unique, 0x10000218, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 160 | `0x7c17e9` | **PIECE** | `(unique, 0x10000128, 8)` | `(unique, 0x100000b0, 4), (unique, 0x100000b0, 4)` | Concatenate two values into a larger one |
| 161 | `0x7c17e9` | **INT_RIGHT** | `(unique, 0x10000218, 8)` | `(unique, 0x10000258, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 162 | `0x7c17e9` | **CAST** | `(unique, 0x10000258, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x7c17ec` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x7c17ec` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 165 | `0x7c17ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x7c17f1` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x7c17f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x7c17f5` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (unique, 0x1000012...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 169 | `0x7c17f9` | **SUBPIECE** | `(unique, 0x100000b8, 4)` | `(unique, 0x10000220, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 170 | `0x7c17f9` | **PIECE** | `(unique, 0x10000138, 8)` | `(unique, 0x100000b8, 4), (unique, 0x100000b8, 4)` | Concatenate two values into a larger one |
| 171 | `0x7c17f9` | **INT_RIGHT** | `(unique, 0x10000220, 8)` | `(unique, 0x10000260, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 172 | `0x7c17f9` | **CAST** | `(unique, 0x10000260, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x7c17fc` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x7c17fc` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000128, 8), (unique, 0xa40...` | Special/user-defined call (intrinsic, syscall, ... |
| 175 | `0x7c17fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x7c1801` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 177 | `0x7c1805` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 178 | `0x7c1809` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 179 | `0x7c180d` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x7c180d` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 181 | `0x7c180d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x7c1812` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 183 | `0x7c1816` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (unique, 0x1000013...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 184 | `0x7c181a` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 185 | `0x7c181e` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x7c181e` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000138, 8), (unique, 0xa40...` | Special/user-defined call (intrinsic, syscall, ... |
| 187 | `0x7c181e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x7c1823` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 189 | `0x7c1827` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 190 | `0x7c182b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 191 | `0x7c182b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x7c182f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 193 | `0x7c182f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x7c1833` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 195 | `0x7c1835` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x7c1839` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |