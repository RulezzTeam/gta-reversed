# P-code Listing: `FUN_007c045d`

> **Function:** `FUN_007c045d` | **Entry:** `0x7c045d` | **Total ops:** 264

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
| `?` | `(const, 0xe9, 4)` | — | — | No |
| `?` | `(const, 0xf4, 4)` | — | — | No |
| `?` | `(const, 0xe4, 4)` | — | — | No |
| `?` | `(const, 0xe5, 4)` | — | — | No |
| `?` | `(const, 0xe3, 4)` | — | — | No |
| `?` | `(const, 0xea, 4)` | — | — | No |
| `?` | `(const, 0xe2, 4)` | — | — | No |
| `?` | `(const, 0xec, 4)` | — | — | No |
| `?` | `(const, 0xee, 4)` | — | — | No |
| `?` | `(const, 0xf1, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 | undefined8 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c0464` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x7c0464` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x7c0468` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7c0468` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x7c046c` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xf6, 4), (register, 0x1150, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 5 | `0x7c0470` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7c0470` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x7c0474` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xf6, 4), (register, 0x1140, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 8 | `0x7c0478` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x7c047b` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xf6, 4), (register, 0x1160, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 10 | `0x7c047f` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xf6, 4), (register, 0x1170, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 11 | `0x7c0483` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 12 | `0x7c0487` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 13 | `0x7c048b` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 14 | `0x7c048f` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xf6, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 15 | `0x7c0493` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (register, 0x1170, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 16 | `0x7c0497` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xf4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 17 | `0x7c049b` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (register, 0x1100, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 18 | `0x7c049f` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (register, 0x1100, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 19 | `0x7c04a3` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xf4, 4), (register, 0x1160, 8), (register, 0x117...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 20 | `0x7c04a7` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xf4, 4), (register, 0x1110, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 21 | `0x7c04ab` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x7c04ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x7c04b5` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7c04b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x7c04b9` | **SUBPIECE** | `(register, 0x1124, 4)` | `(unique, 0x10000076, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x7c04b9` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1124, 4), (register, 0x1124, 4)` | Concatenate two values into a larger one |
| 27 | `0x7c04b9` | **INT_RIGHT** | `(unique, 0x10000076, 8)` | `(unique, 0x10000106, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x7c04b9` | **CAST** | `(unique, 0x10000106, 8)` | `(register, 0x1160, 8)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7c04bf` | **SUBPIECE** | `(register, 0x1144, 4)` | `(unique, 0x1000007e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 30 | `0x7c04bf` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1144, 4), (register, 0x1144, 4)` | Concatenate two values into a larger one |
| 31 | `0x7c04bf` | **INT_RIGHT** | `(unique, 0x1000007e, 8)` | `(unique, 0x1000010e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x7c04bf` | **CAST** | `(unique, 0x1000010e, 8)` | `(register, 0x1110, 8)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7c04c2` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 34 | `0x7c04c6` | **SUBPIECE** | `(register, 0x1130, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x7c04c6` | **PIECE** | `(register, 0x1130, 8)` | `(register, 0x1130, 4), (register, 0x1130, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 36 | `0x7c04c9` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x7c04c9` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 38 | `0x7c04c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x7c04ce` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 40 | `0x7c04d2` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 41 | `0x7c04d9` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe5, 4), (register, 0x1120, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 42 | `0x7c04e0` | **SUBPIECE** | `(register, 0x1140, 4)` | `(register, 0x1160, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 43 | `0x7c04e0` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1140, 4), (register, 0x1140, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 44 | `0x7c04eb` | **PIECE** | `(register, 0x1130, 8)` | `(register, 0x1144, 4), (register, 0x1144, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 45 | `0x7c04ee` | **SUBPIECE** | `(register, 0x1124, 4)` | `(unique, 0x10000086, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 46 | `0x7c04ee` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1124, 4), (register, 0x1124, 4)` | Concatenate two values into a larger one |
| 47 | `0x7c04ee` | **INT_RIGHT** | `(unique, 0x10000086, 8)` | `(unique, 0x10000116, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x7c04ee` | **CAST** | `(unique, 0x10000116, 8)` | `(register, 0x1150, 8)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7c04f1` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x7c04f1` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 51 | `0x7c04f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x7c04f6` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 53 | `0x7c04fa` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 54 | `0x7c04fe` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe5, 4), (register, 0x1120, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 55 | `0x7c0502` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 56 | `0x7c0511` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1130, 4), (register, 0x1130, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 57 | `0x7c0514` | **SUBPIECE** | `(register, 0x1120, 4)` | `(register, 0x1150, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 58 | `0x7c0514` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1120, 4), (register, 0x1120, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 59 | `0x7c0517` | **PIECE** | `(register, 0x1130, 8)` | `(register, 0x1140, 4), (register, 0x1140, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 60 | `0x7c051a` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x7c051a` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 62 | `0x7c051a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x7c051f` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (register, 0x1120, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 64 | `0x7c0523` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x7c0523` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 66 | `0x7c0523` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x7c0528` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 68 | `0x7c052c` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe5, 4), (register, 0x1100, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 69 | `0x7c0535` | **PIECE** | `(register, 0x1150, 8)` | `(register, 0x1124, 4), (register, 0x1124, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 70 | `0x7c0538` | **PIECE** | `(register, 0x1160, 8)` | `(register, 0x1124, 4), (register, 0x1124, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 71 | `0x7c053b` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 72 | `0x7c053f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x7c053f` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 74 | `0x7c053f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x7c0544` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x7c0544` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x7c0548` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x7c0548` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 79 | `0x7c0548` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x7c054d` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe5, 4), (register, 0x1120, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 81 | `0x7c0551` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 82 | `0x7c055a` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x7c055a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x7c055e` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x7c055e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x7c0562` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x7c0562` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x7c0566` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xf6, 4), (register, 0x1150, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 89 | `0x7c056a` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xf6, 4), (register, 0x1140, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 90 | `0x7c056e` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 91 | `0x7c0572` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xf6, 4), (register, 0x1160, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 92 | `0x7c0576` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 93 | `0x7c057a` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xf6, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 94 | `0x7c057e` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 95 | `0x7c0582` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xf6, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 96 | `0x7c0586` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xf4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 97 | `0x7c058a` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (register, 0x1170, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 98 | `0x7c058e` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (register, 0x1100, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 99 | `0x7c0592` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (register, 0x1100, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 100 | `0x7c0596` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xf4, 4), (register, 0x1160, 8), (register, 0x117...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 101 | `0x7c059a` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xf4, 4), (register, 0x1110, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 102 | `0x7c059e` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x7c059e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x7c05a8` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x7c05a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x7c05af` | **SUBPIECE** | `(register, 0x1144, 4)` | `(unique, 0x1000008e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 107 | `0x7c05af` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1144, 4), (register, 0x1144, 4)` | Concatenate two values into a larger one |
| 108 | `0x7c05af` | **INT_RIGHT** | `(unique, 0x1000008e, 8)` | `(unique, 0x1000011e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 109 | `0x7c05af` | **CAST** | `(unique, 0x1000011e, 8)` | `(register, 0x1110, 8)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x7c05b2` | **SUBPIECE** | `(register, 0x1130, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 111 | `0x7c05b2` | **PIECE** | `(register, 0x1130, 8)` | `(register, 0x1130, 4), (register, 0x1130, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 112 | `0x7c05b5` | **SUBPIECE** | `(register, 0x1124, 4)` | `(unique, 0x10000096, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 113 | `0x7c05b5` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1124, 4), (register, 0x1124, 4)` | Concatenate two values into a larger one |
| 114 | `0x7c05b5` | **INT_RIGHT** | `(unique, 0x10000096, 8)` | `(unique, 0x10000126, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 115 | `0x7c05b5` | **CAST** | `(unique, 0x10000126, 8)` | `(register, 0x1160, 8)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x7c05b8` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x7c05b8` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 118 | `0x7c05b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x7c05bd` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 120 | `0x7c05c1` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 121 | `0x7c05c5` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 122 | `0x7c05c9` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe5, 4), (register, 0x1120, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 123 | `0x7c05da` | **PIECE** | `(register, 0x1130, 8)` | `(register, 0x1144, 4), (register, 0x1144, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 124 | `0x7c05dd` | **SUBPIECE** | `(register, 0x1140, 4)` | `(register, 0x1160, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 125 | `0x7c05dd` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1140, 4), (register, 0x1140, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 126 | `0x7c05e0` | **SUBPIECE** | `(register, 0x1124, 4)` | `(unique, 0x1000009e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 127 | `0x7c05e0` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1124, 4), (register, 0x1124, 4)` | Concatenate two values into a larger one |
| 128 | `0x7c05e0` | **INT_RIGHT** | `(unique, 0x1000009e, 8)` | `(unique, 0x1000012e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 129 | `0x7c05e0` | **CAST** | `(unique, 0x1000012e, 8)` | `(register, 0x1150, 8)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x7c05e3` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 131 | `0x7c05e3` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 132 | `0x7c05e7` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 133 | `0x7c05eb` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 134 | `0x7c05ef` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe5, 4), (register, 0x1120, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 135 | `0x7c05f3` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 136 | `0x7c0605` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1130, 4), (register, 0x1130, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 137 | `0x7c0608` | **SUBPIECE** | `(register, 0x1120, 4)` | `(register, 0x1150, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 138 | `0x7c0608` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1120, 4), (register, 0x1120, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 139 | `0x7c060b` | **PIECE** | `(register, 0x1130, 8)` | `(register, 0x1140, 4), (register, 0x1140, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 140 | `0x7c060e` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 141 | `0x7c060e` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 142 | `0x7c0612` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (register, 0x1120, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 143 | `0x7c0616` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x7c0616` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 145 | `0x7c0616` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x7c061b` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 147 | `0x7c061f` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe5, 4), (register, 0x1100, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 148 | `0x7c0628` | **PIECE** | `(register, 0x1150, 8)` | `(register, 0x1124, 4), (register, 0x1124, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 149 | `0x7c062b` | **PIECE** | `(register, 0x1160, 8)` | `(register, 0x1124, 4), (register, 0x1124, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 150 | `0x7c062e` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 151 | `0x7c0632` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x7c0632` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 153 | `0x7c0632` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x7c0637` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 155 | `0x7c0637` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 156 | `0x7c063b` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe5, 4), (register, 0x1120, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 157 | `0x7c063f` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 158 | `0x7c0648` | **SUBPIECE** | `(register, 0x1104, 4)` | `(unique, 0x100000a6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 159 | `0x7c0648` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1124, 4), (register, 0x1104, 4)` | Concatenate two values into a larger one |
| 160 | `0x7c0648` | **SUBPIECE** | `(register, 0x1124, 4)` | `(unique, 0x100000ae, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 161 | `0x7c0648` | **INT_RIGHT** | `(unique, 0x100000a6, 8)` | `(unique, 0x10000136, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 162 | `0x7c0648` | **INT_RIGHT** | `(unique, 0x100000ae, 8)` | `(unique, 0x1000013e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 163 | `0x7c0648` | **CAST** | `(unique, 0x10000136, 8)` | `(register, 0x1100, 8)` | Type cast without changing bit representation |
| 164 | `0x7c0648` | **CAST** | `(unique, 0x1000013e, 8)` | `(register, 0x1120, 8)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x7c064b` | **SUBPIECE** | `(register, 0x1140, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 166 | `0x7c064b` | **SUBPIECE** | `(register, 0x1170, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 167 | `0x7c064b` | **PIECE** | `(register, 0x1170, 8)` | `(register, 0x1140, 4), (register, 0x1170, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 168 | `0x7c064e` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 169 | `0x7c0655` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000146, 4)` | Load value from memory address |
| 170 | `0x7c0655` | **SUBPIECE** | `(register, 0x1130, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 171 | `0x7c0655` | **PIECE** | `(register, 0x1130, 8)` | `(unique, 0xa300, 4), (register, 0x1130, 4)` | Concatenate two values into a larger one |
| 172 | `0x7c0655` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 173 | `0x7c0655` | **CAST** | `(unique, 0x10000146, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x7c0659` | **SUBPIECE** | `(register, 0x1114, 4)` | `(unique, 0x100000b6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 175 | `0x7c0659` | **PIECE** | `(register, 0x1110, 8)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x1114, 4)` | Concatenate two values into a larger one |
| 176 | `0x7c0659` | **SUBPIECE** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x100000be, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 177 | `0x7c0659` | **INT_RIGHT** | `(unique, 0x100000b6, 8)` | `(unique, 0x1000014a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 178 | `0x7c0659` | **INT_RIGHT** | `(unique, 0x100000be, 8)` | `(unique, 0x10000152, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 179 | `0x7c0659` | **CAST** | `(unique, 0x1000014a, 8)` | `(register, 0x1120, 8)` | Type cast without changing bit representation |
| 180 | `0x7c0659` | **CAST** | `(unique, 0x10000152, 8)` | `(register, 0x1120, 8)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x7c065e` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x117...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 182 | `0x7c0662` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 183 | `0x7c0666` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xf4, 4), (register, 0x1100, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 184 | `0x7c066e` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe3, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 185 | `0x7c0672` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 186 | `0x7c0677` | **CBRANCH** | `` | `(ram, 0x7c067c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 187 | `0x7c0677` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 188 | `0x7c0679` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 189 | `0x7c067c` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xea, 4), (register, 0x1110, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 190 | `0x7c0683` | **PIECE** | `(register, 0x1100, 8)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 191 | `0x7c0686` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe2, 4), (const, 0x0, 8), (register, 0x1100, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 192 | `0x7c068a` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xec, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 193 | `0x7c068e` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xee, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 194 | `0x7c0692` | **SUBPIECE** | `(register, 0x0, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 195 | `0x7c0695` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (const, 0xbf8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 196 | `0x7c069d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 197 | `0x7c069f` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xf6, 4), (register, 0x1110, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 198 | `0x7c06a3` | **CBRANCH** | `` | `(ram, 0x7c0737, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x7c06c0` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 200 | `0x7c06c4` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 201 | `0x7c06c8` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 202 | `0x7c06cc` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 203 | `0x7c06d6` | **SUBPIECE** | `(register, 0x1124, 4)` | `(unique, 0x100000c6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 204 | `0x7c06d6` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1134, 4), (register, 0x1124, 4)` | Concatenate two values into a larger one |
| 205 | `0x7c06d6` | **SUBPIECE** | `(register, 0x1134, 4)` | `(unique, 0x100000ce, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 206 | `0x7c06d6` | **INT_RIGHT** | `(unique, 0x100000c6, 8)` | `(unique, 0x1000015a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 207 | `0x7c06d6` | **INT_RIGHT** | `(unique, 0x100000ce, 8)` | `(unique, 0x10000162, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 208 | `0x7c06d6` | **CAST** | `(unique, 0x1000015a, 8)` | `(register, 0x1120, 8)` | Type cast without changing bit representation |
| 209 | `0x7c06d6` | **CAST** | `(unique, 0x10000162, 8)` | `(register, 0x1130, 8)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x7c06d9` | **SUBPIECE** | `(register, 0x1130, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 211 | `0x7c06d9` | **SUBPIECE** | `(register, 0x1140, 4)` | `(register, 0x1120, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 212 | `0x7c06d9` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1130, 4), (register, 0x1140, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 213 | `0x7c06dc` | **SUBPIECE** | `(register, 0x1154, 4)` | `(unique, 0x100000d6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 214 | `0x7c06dc` | **PIECE** | `(register, 0x1150, 8)` | `(register, 0x1164, 4), (register, 0x1154, 4)` | Concatenate two values into a larger one |
| 215 | `0x7c06dc` | **SUBPIECE** | `(register, 0x1164, 4)` | `(unique, 0x100000de, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 216 | `0x7c06dc` | **INT_RIGHT** | `(unique, 0x100000d6, 8)` | `(unique, 0x1000016a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 217 | `0x7c06dc` | **INT_RIGHT** | `(unique, 0x100000de, 8)` | `(unique, 0x10000172, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 218 | `0x7c06dc` | **CAST** | `(unique, 0x1000016a, 8)` | `(register, 0x1150, 8)` | Type cast without changing bit representation |
| 219 | `0x7c06dc` | **CAST** | `(unique, 0x10000172, 8)` | `(register, 0x1160, 8)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x7c06df` | **SUBPIECE** | `(register, 0x1160, 4)` | `(register, 0x1160, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 221 | `0x7c06df` | **SUBPIECE** | `(register, 0x1170, 4)` | `(register, 0x1150, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 222 | `0x7c06df` | **PIECE** | `(register, 0x1170, 8)` | `(register, 0x1160, 4), (register, 0x1170, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 223 | `0x7c06e2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1120, 8)` | Store value to memory address |
| | | | | | |
| 224 | `0x7c06e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1140...` | Store value to memory address |
| 225 | `0x7c06e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 226 | `0x7c06e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1150...` | Store value to memory address |
| 227 | `0x7c06e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x7c06ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 229 | `0x7c06ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x7c0705` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 231 | `0x7c0709` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 232 | `0x7c070d` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 233 | `0x7c0711` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 234 | `0x7c071b` | **SUBPIECE** | `(register, 0x1124, 4)` | `(unique, 0x100000e6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 235 | `0x7c071b` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1134, 4), (register, 0x1124, 4)` | Concatenate two values into a larger one |
| 236 | `0x7c071b` | **SUBPIECE** | `(register, 0x1134, 4)` | `(unique, 0x100000ee, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 237 | `0x7c071b` | **INT_RIGHT** | `(unique, 0x100000e6, 8)` | `(unique, 0x1000017a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 238 | `0x7c071b` | **INT_RIGHT** | `(unique, 0x100000ee, 8)` | `(unique, 0x10000182, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 239 | `0x7c071b` | **CAST** | `(unique, 0x1000017a, 8)` | `(register, 0x1120, 8)` | Type cast without changing bit representation |
| 240 | `0x7c071b` | **CAST** | `(unique, 0x10000182, 8)` | `(register, 0x1130, 8)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x7c071e` | **SUBPIECE** | `(register, 0x1130, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 242 | `0x7c071e` | **SUBPIECE** | `(register, 0x1140, 4)` | `(register, 0x1120, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 243 | `0x7c071e` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1130, 4), (register, 0x1140, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 244 | `0x7c0721` | **SUBPIECE** | `(register, 0x1154, 4)` | `(unique, 0x100000f6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 245 | `0x7c0721` | **PIECE** | `(register, 0x1150, 8)` | `(register, 0x1164, 4), (register, 0x1154, 4)` | Concatenate two values into a larger one |
| 246 | `0x7c0721` | **SUBPIECE** | `(register, 0x1164, 4)` | `(unique, 0x100000fe, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 247 | `0x7c0721` | **INT_RIGHT** | `(unique, 0x100000f6, 8)` | `(unique, 0x1000018a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 248 | `0x7c0721` | **INT_RIGHT** | `(unique, 0x100000fe, 8)` | `(unique, 0x10000192, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 249 | `0x7c0721` | **CAST** | `(unique, 0x1000018a, 8)` | `(register, 0x1150, 8)` | Type cast without changing bit representation |
| 250 | `0x7c0721` | **CAST** | `(unique, 0x10000192, 8)` | `(register, 0x1160, 8)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x7c0724` | **SUBPIECE** | `(register, 0x1160, 4)` | `(register, 0x1160, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 252 | `0x7c0724` | **SUBPIECE** | `(register, 0x1170, 4)` | `(register, 0x1150, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 253 | `0x7c0724` | **PIECE** | `(register, 0x1170, 8)` | `(register, 0x1160, 4), (register, 0x1170, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 254 | `0x7c0727` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1120...` | Store value to memory address |
| 255 | `0x7c0727` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x7c072b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1140...` | Store value to memory address |
| 257 | `0x7c072b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x7c072f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1150...` | Store value to memory address |
| 259 | `0x7c072f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x7c0733` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 261 | `0x7c0733` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x7c0737` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 263 | `0x7c073c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |