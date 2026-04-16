# P-code Listing: `FUN_007bee12`

> **Function:** `FUN_007bee12` | **Entry:** `0x7bee12` | **Total ops:** 87

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007c0f5f` | `0x7c0f5f` | — | [method.md](../FUN_007c0f5f_0x7c0f5f/method.md) | No |
| `FUN_007c4120` | `0x7c4120` | — | [method.md](../FUN_007c4120_0x7c4120/method.md) | No |
| `?` | `(const, 0xe6, 4)` | — | — | No |
| `?` | `(const, 0xe9, 4)` | — | — | No |
| `?` | `(const, 0xe4, 4)` | — | — | No |
| `?` | `(const, 0xe5, 4)` | — | — | No |
| `?` | `(const, 0xf1, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined8 | undefined8 | — |
| ulonglong | ulonglong | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bee1b` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 1 | `0x7bee1b` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x7bee21` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x7bee24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008a, 4)` | Load value from memory address |
| 4 | `0x7bee24` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 5 | `0x7bee24` | **CAST** | `(unique, 0x1000008a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7bee3b` | **CALL** | `` | `(ram, 0x7c0f5f, 8), (register, 0x10, 4), (register, 0x10, 4)` | Direct function call |
| 7 | `0x7bee3b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(unique, 0xa400, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7bee3b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x7bee44` | **CALL** | `(register, 0x1100, 8)` | `(ram, 0x7c4120, 8)` | Direct function call |
| 10 | `0x7bee44` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7bee44` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x7bee4f` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe6, 4), (register, 0x1100, 8), (const, 0x3f8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 13 | `0x7bee57` | **SUBPIECE** | `(register, 0x1174, 4)` | `(unique, 0x1000005a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 14 | `0x7bee57` | **INT_RIGHT** | `(unique, 0x1000005a, 8)` | `(unique, 0x1000008e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x7bee57` | **CAST** | `(unique, 0x1000008e, 8)` | `(register, 0x1100, 8)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7bee5e` | **INT_ZEXT** | `(register, 0x1130, 8)` | `(stack, 0xffffffffffffffe8, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 17 | `0x7bee71` | **PIECE** | `(register, 0x1130, 8)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | Concatenate two values into a larger one |
| | | | | | |
| 18 | `0x7bee7b` | **SUBPIECE** | `(register, 0x1124, 4)` | `(unique, 0x10000062, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x7bee7b` | **PIECE** | `(register, 0x1120, 8)` | `(stack, 0xffffffffffffffe8, 4), (register, 0x1124, 4)` | Concatenate two values into a larger one |
| 20 | `0x7bee7b` | **INT_RIGHT** | `(unique, 0x10000062, 8)` | `(unique, 0x10000096, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x7bee7b` | **CAST** | `(unique, 0x10000096, 8)` | `(stack, 0xffffffffffffffe0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7bee7e` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (stack, 0xffffff...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 23 | `0x7bee82` | **SUBPIECE** | `(register, 0x1100, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 24 | `0x7bee82` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 25 | `0x7bee85` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (stack, 0xffffff...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 26 | `0x7bee89` | **SUBPIECE** | `(register, 0x1110, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 27 | `0x7bee89` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 28 | `0x7bee8c` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 29 | `0x7bee93` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 30 | `0x7bee97` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (stack, 0xffffffffffffffe0, 8), (stack,...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 31 | `0x7bee9b` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 32 | `0x7bee9f` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 33 | `0x7beea7` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 34 | `0x7beeab` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe4, 4), (register, 0x1140, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 35 | `0x7beeaf` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 36 | `0x7beebb` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1174, 4), (register, 0x1174, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 37 | `0x7beebe` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (stack, 0xffffffffffffffe0, 8), (regist...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 38 | `0x7beec2` | **INT_AND** | `(register, 0x1150, 8)` | `(register, 0x1150, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| | | | | | |
| 39 | `0x7beec5` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (register, 0x1130, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 40 | `0x7beec9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 41 | `0x7beec9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x7beecd` | **SUBPIECE** | `(register, 0x1160, 4)` | `(register, 0x1160, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 43 | `0x7beecd` | **SUBPIECE** | `(register, 0x1170, 4)` | `(register, 0x1170, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 44 | `0x7beecd` | **PIECE** | `(register, 0x1170, 8)` | `(register, 0x1160, 4), (register, 0x1170, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 45 | `0x7beed3` | **SUBPIECE** | `(register, 0x1164, 4)` | `(unique, 0x1000006a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 46 | `0x7beed3` | **PIECE** | `(register, 0x1160, 8)` | `(register, 0x1164, 4), (register, 0x1164, 4)` | Concatenate two values into a larger one |
| 47 | `0x7beed3` | **INT_RIGHT** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000009e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 48 | `0x7beed3` | **CAST** | `(unique, 0x1000009e, 8)` | `(register, 0x1160, 8)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7beed6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1150...` | Store value to memory address |
| 50 | `0x7beed6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x7beeda` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe5, 4), (register, 0x1120, 8), (register, 0x117...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 52 | `0x7beede` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x117...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 53 | `0x7beee5` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe5, 4), (register, 0x1130, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 54 | `0x7beeec` | **SUBPIECE** | `(register, 0x1110, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 55 | `0x7beeec` | **SUBPIECE** | `(register, 0x1140, 4)` | `(register, 0x1140, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 56 | `0x7beeec` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1110, 4), (register, 0x1140, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 57 | `0x7beeef` | **INT_AND** | `(register, 0x1130, 8)` | `(register, 0x1130, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| | | | | | |
| 58 | `0x7beef2` | **INT_RIGHT** | `(unique, 0x1000002a, 8)` | `(register, 0x1110, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 59 | `0x7beef5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1140, 8)` | Store value to memory address |
| | | | | | |
| 60 | `0x7beef8` | **SUBPIECE** | `(register, 0x1170, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 61 | `0x7beef8` | **PIECE** | `(register, 0x1170, 8)` | `(register, 0x1170, 4), (register, 0x1170, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 62 | `0x7beefb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 63 | `0x7beefb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x7bef06` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 65 | `0x7bef0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 66 | `0x7bef0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x7bef0e` | **SUBPIECE** | `(register, 0x1154, 4)` | `(unique, 0x10000072, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 68 | `0x7bef0e` | **INT_RIGHT** | `(unique, 0x10000072, 8)` | `(unique, 0x100000a6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x7bef0e` | **CAST** | `(unique, 0x100000a6, 8)` | `(register, 0x1140, 8)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7bef11` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 71 | `0x7bef11` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x7bef15` | **SUBPIECE** | `(register, 0x1124, 4)` | `(unique, 0x1000007a, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 73 | `0x7bef15` | **SUBPIECE** | `(register, 0x1174, 4)` | `(unique, 0x10000082, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 74 | `0x7bef15` | **PIECE** | `(register, 0x1170, 8)` | `(register, 0x1124, 4), (register, 0x1174, 4)` | Concatenate two values into a larger one |
| 75 | `0x7bef15` | **INT_RIGHT** | `(unique, 0x1000007a, 8)` | `(unique, 0x100000b6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 76 | `0x7bef15` | **INT_RIGHT** | `(unique, 0x10000082, 8)` | `(unique, 0x100000ae, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x7bef15` | **CAST** | `(unique, 0x100000ae, 8)` | `(register, 0x1170, 8)` | Type cast without changing bit representation |
| 78 | `0x7bef15` | **CAST** | `(unique, 0x100000b6, 8)` | `(register, 0x1120, 8)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x7bef18` | **SUBPIECE** | `(register, 0x1120, 4)` | `(register, 0x1120, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 80 | `0x7bef18` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1154, 4), (register, 0x1120, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 81 | `0x7bef1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 82 | `0x7bef1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x7bef1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1120...` | Store value to memory address |
| 84 | `0x7bef1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x7bef26` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 86 | `0x7bef28` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PIECE** | Concatenate two values into a larger one |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |