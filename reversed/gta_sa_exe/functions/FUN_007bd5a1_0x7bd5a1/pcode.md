_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007bd5a1`

> **Function:** `FUN_007bd5a1` | **Entry:** `0x7bd5a1` | **Total ops:** 1194

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xe4, 4)` | — | — | No |
| `?` | `(const, 0xe9, 4)` | — | — | No |
| `?` | `(const, 0xe3, 4)` | — | — | No |
| `?` | `(const, 0xe6, 4)` | — | — | No |
| `?` | `(const, 0xe5, 4)` | — | — | No |
| `?` | `(const, 0xf1, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined8 | undefined8 | — |
| ulonglong | ulonglong | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bd5b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7bd5b8` | **CBRANCH** | `` | `(ram, 0x7be206, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7bd5be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x7bd5c0` | **CBRANCH** | `` | `(ram, 0x7be1c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7bd5cd` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x7bd5d0` | **LOAD** | `(unique, 0x10000c0e, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7bd5d0` | **INT_ZEXT** | `(register, 0x1140, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x7bd5d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7bd5d0` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(unique, 0x10000c0e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 9 | `0x7bd5da` | **INT_AND** | `(register, 0x1120, 8)` | `(unique, 0xa400, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| | | | | | |
| 10 | `0x7bd5e0` | **INT_AND** | `(register, 0x1150, 8)` | `(unique, 0xa400, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| | | | | | |
| 11 | `0x7bd60e` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x7bd611` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x7bd611` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x7bd61b` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 15 | `0x7bd625` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe4, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 16 | `0x7bd629` | **SUBPIECE** | `(register, 0x1124, 4)` | `(unique, 0x10000c16, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0x7bd629` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1124, 4), (register, 0x1124, 4)` | Concatenate two values into a larger one |
| 18 | `0x7bd629` | **INT_RIGHT** | `(unique, 0x10000c16, 8)` | `(unique, 0x10000e76, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x7bd629` | **CAST** | `(unique, 0x10000e76, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7bd62f` | **SUBPIECE** | `(register, 0x1144, 4)` | `(unique, 0x10000c1e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x7bd62f` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1144, 4), (register, 0x1144, 4)` | Concatenate two values into a larger one |
| 22 | `0x7bd62f` | **INT_RIGHT** | `(unique, 0x10000c1e, 8)` | `(unique, 0x10000e7e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x7bd62f` | **CAST** | `(unique, 0x10000e7e, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x7bd632` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0xa400, 8), (register, 0x1100, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 25 | `0x7bd636` | **SUBPIECE** | `(register, 0x1100, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x7bd636` | **SUBPIECE** | `(register, 0x1110, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 27 | `0x7bd636` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1100, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 28 | `0x7bd639` | **SUBPIECE** | `(register, 0x1170, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 29 | `0x7bd639` | **PIECE** | `(register, 0x1170, 8)` | `(register, 0x1170, 4), (register, 0x1170, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 30 | `0x7bd63c` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 31 | `0x7bd643` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (register, 0x1170, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 32 | `0x7bd647` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 33 | `0x7bd64e` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 34 | `0x7bd655` | **SUBPIECE** | `(register, 0x1114, 4)` | `(unique, 0x10000c26, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 35 | `0x7bd655` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1174, 4), (register, 0x1114, 4)` | Concatenate two values into a larger one |
| 36 | `0x7bd655` | **SUBPIECE** | `(register, 0x1174, 4)` | `(unique, 0x10000c2e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 37 | `0x7bd655` | **INT_RIGHT** | `(unique, 0x10000c26, 8)` | `(unique, 0x10000e86, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x7bd655` | **INT_RIGHT** | `(unique, 0x10000c2e, 8)` | `(unique, 0x10000e8e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x7bd655` | **CAST** | `(unique, 0x10000e86, 8)` | `(register, 0x1110, 8)` | Type cast without changing bit representation |
| 40 | `0x7bd655` | **CAST** | `(unique, 0x10000e8e, 8)` | `(register, 0x1170, 8)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7bd658` | **SUBPIECE** | `(register, 0x1170, 4)` | `(register, 0x1170, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 42 | `0x7bd658` | **PIECE** | `(register, 0x1170, 8)` | `(register, 0x1170, 4), (register, 0x1170, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 43 | `0x7bd662` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 44 | `0x7bd666` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe3, 4), (register, 0x1130, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 45 | `0x7bd66d` | **SUBPIECE** | `(register, 0x1154, 4)` | `(unique, 0x10000c36, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 46 | `0x7bd66d` | **SUBPIECE** | `(unique, 0x10000010, 4)` | `(register, 0x1160, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 47 | `0x7bd66d` | **PIECE** | `(unique, 0x10000208, 8)` | `(register, 0x1154, 4), (unique, 0x10000010, 4)` | Concatenate two values into a larger one |
| 48 | `0x7bd66d` | **INT_RIGHT** | `(unique, 0x10000c36, 8)` | `(unique, 0x10000e96, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x7bd66d` | **CAST** | `(unique, 0x10000e96, 8)` | `(register, 0x1150, 8)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7bd670` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe6, 4), (register, 0x1130, 8), (const, 0x3f8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 51 | `0x7bd678` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe6, 4), (register, 0x1170, 8), (const, 0x3f8000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 52 | `0x7bd680` | **INT_AND** | `(register, 0x1130, 8)` | `(register, 0x1130, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| | | | | | |
| 53 | `0x7bd683` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe4, 4), (register, 0x1110, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 54 | `0x7bd68b` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe5, 4), (register, 0x1110, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 55 | `0x7bd692` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1110, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 56 | `0x7bd696` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe5, 4), (register, 0x1110, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 57 | `0x7bd69d` | **INT_AND** | `(register, 0x1120, 8)` | `(register, 0x1120, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| | | | | | |
| 58 | `0x7bd6a3` | **SUBPIECE** | `(register, 0x1140, 4)` | `(register, 0x1140, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 59 | `0x7bd6a3` | **PIECE** | `(register, 0x1140, 8)` | `(register, 0x1170, 4), (register, 0x1140, 4)` | Concatenate two values into a larger one |
| 60 | `0x7bd6a3` | **SUBPIECE** | `(register, 0x1170, 4)` | `(register, 0x1170, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 61 | `0x7bd6ad` | **INT_RIGHT** | `(unique, 0x100005c8, 8)` | `(register, 0x1140, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 62 | `0x7bd6bb` | **SUBPIECE** | `(register, 0x1164, 4)` | `(unique, 0x10000c3e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 63 | `0x7bd6bb` | **INT_RIGHT** | `(unique, 0x10000c3e, 8)` | `(unique, 0x10000e9e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 64 | `0x7bd6bb` | **CAST** | `(unique, 0x10000e9e, 8)` | `(register, 0x1110, 8)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7bd6c2` | **SUBPIECE** | `(register, 0x1174, 4)` | `(unique, 0x10000c46, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 66 | `0x7bd6c2` | **SUBPIECE** | `(unique, 0x10000218, 4)` | `(register, 0x1110, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 67 | `0x7bd6c2` | **PIECE** | `(unique, 0x100005d0, 8)` | `(unique, 0x10000218, 4), (register, 0x1174, 4)` | Concatenate two values into a larger one |
| 68 | `0x7bd6c2` | **INT_RIGHT** | `(unique, 0x10000c46, 8)` | `(unique, 0x10000ea6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x7bd6c2` | **CAST** | `(unique, 0x10000ea6, 8)` | `(register, 0x1170, 8)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7bd6c5` | **SUBPIECE** | `(register, 0x1130, 4)` | `(register, 0x1130, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 71 | `0x7bd6c5` | **PIECE** | `(register, 0x1160, 8)` | `(register, 0x1130, 4), (register, 0x1164, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 72 | `0x7bd6d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 73 | `0x7bd6d8` | **CBRANCH** | `` | `(ram, 0x7bddb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7bd6d8` | **SUBPIECE** | `(register, 0x1160, 4)` | `(unique, 0x10000c4e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 75 | `0x7bd6d8` | **SUBPIECE** | `(register, 0x1170, 4)` | `(register, 0x1120, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 76 | `0x7bd6d8` | **INT_RIGHT** | `(unique, 0x10000c4e, 8)` | `(register, 0x1140, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 77 | `0x7bd6f5` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1140, 4), (register, 0x1174, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 78 | `0x7bd6f8` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1170, 4), (unique, 0x10000218, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 79 | `0x7bd713` | **INT_AND** | `(register, 0x1130, 8)` | `(register, 0x1130, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| | | | | | |
| 80 | `0x7bd736` | **PIECE** | `(register, 0x1160, 8)` | `(register, 0x1170, 4), (register, 0x1160, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 81 | `0x7bd74c` | **INT_AND** | `(register, 0x1100, 8)` | `(register, 0x1130, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| | | | | | |
| 82 | `0x7bd74f` | **INT_ZEXT** | `(register, 0x1120, 8)` | `(register, 0x1164, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 83 | `0x7bd76d` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 84 | `0x7bd770` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000eae, 4)` | Load value from memory address |
| 85 | `0x7bd770` | **INT_ZEXT** | `(register, 0x1140, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| 86 | `0x7bd770` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x7bd770` | **CAST** | `(unique, 0x10000eae, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7bd787` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x3f800000, 8)` | Store value to memory address |
| | | | | | |
| 89 | `0x7bd78a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 90 | `0x7bd78a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x7bd78e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 92 | `0x7bd78e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x7bd792` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 94 | `0x7bd792` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x7bd796` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 96 | `0x7bd796` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x7bd79a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 98 | `0x7bd79a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x7bd79e` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe5, 4), (const, 0x3f80000000000000, 8), (regist...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 100 | `0x7bd7a2` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe5, 4), (const, 0x0, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 101 | `0x7bd7a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1120...` | Store value to memory address |
| 102 | `0x7bd7a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x7bd7aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1100...` | Store value to memory address |
| 104 | `0x7bd7aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x7bd7ae` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 106 | `0x7bd7b1` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x7bd7b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x7bd7d3` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 109 | `0x7bd7d3` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 110 | `0x7bd7d6` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 111 | `0x7bd7d6` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 112 | `0x7bd7d9` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 113 | `0x7bd7dd` | **SUBPIECE** | `(unique, 0x10000230, 4)` | `(unique, 0x10000c56, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 114 | `0x7bd7dd` | **PIECE** | `(unique, 0x100005e8, 8)` | `(unique, 0x10000230, 4), (unique, 0x10000230, 4)` | Concatenate two values into a larger one |
| 115 | `0x7bd7dd` | **INT_RIGHT** | `(unique, 0x10000c56, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 116 | `0x7bd7e0` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 117 | `0x7bd7f1` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 118 | `0x7bd7f5` | **SUBPIECE** | `(unique, 0x10000238, 4)` | `(unique, 0x10000c5e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 119 | `0x7bd7f5` | **PIECE** | `(unique, 0x100005f8, 8)` | `(unique, 0x10000238, 4), (unique, 0x10000238, 4)` | Concatenate two values into a larger one |
| 120 | `0x7bd7f5` | **INT_RIGHT** | `(unique, 0x10000c5e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 121 | `0x7bd7f8` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x100005e8, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 122 | `0x7bd801` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 123 | `0x7bd805` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 124 | `0x7bd809` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 125 | `0x7bd80d` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 126 | `0x7bd816` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 127 | `0x7bd81a` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x100005f8, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 128 | `0x7bd81e` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 129 | `0x7bd822` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x100005f8, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 130 | `0x7bd82b` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 131 | `0x7bd82f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x7bd82f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x7bd833` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 134 | `0x7bd837` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x7bd837` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x7bd83b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1170, 8)` | Store value to memory address |
| | | | | | |
| 137 | `0x7bd846` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 138 | `0x7bd846` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x7bd860` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 140 | `0x7bd860` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 141 | `0x7bd863` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 142 | `0x7bd863` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 143 | `0x7bd866` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 144 | `0x7bd86a` | **SUBPIECE** | `(unique, 0x10000250, 4)` | `(unique, 0x10000c66, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 145 | `0x7bd86a` | **PIECE** | `(unique, 0x10000608, 8)` | `(unique, 0x10000250, 4), (unique, 0x10000250, 4)` | Concatenate two values into a larger one |
| 146 | `0x7bd86a` | **INT_RIGHT** | `(unique, 0x10000c66, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 147 | `0x7bd86d` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 148 | `0x7bd87e` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 149 | `0x7bd882` | **SUBPIECE** | `(unique, 0x10000258, 4)` | `(unique, 0x10000c6e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 150 | `0x7bd882` | **PIECE** | `(unique, 0x10000618, 8)` | `(unique, 0x10000258, 4), (unique, 0x10000258, 4)` | Concatenate two values into a larger one |
| 151 | `0x7bd882` | **INT_RIGHT** | `(unique, 0x10000c6e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 152 | `0x7bd885` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000608, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 153 | `0x7bd88e` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 154 | `0x7bd892` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 155 | `0x7bd896` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 156 | `0x7bd89a` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 157 | `0x7bd8a3` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 158 | `0x7bd8a7` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000618, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 159 | `0x7bd8ab` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 160 | `0x7bd8af` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000618, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 161 | `0x7bd8b8` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 162 | `0x7bd8bc` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x7bd8bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x7bd8c0` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 165 | `0x7bd8c4` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x7bd8c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x7bd8c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 168 | `0x7bd8c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x7bd8d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 170 | `0x7bd8d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x7bd8ee` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 172 | `0x7bd8ee` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 173 | `0x7bd8f1` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 174 | `0x7bd8f1` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 175 | `0x7bd8f4` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 176 | `0x7bd8f8` | **SUBPIECE** | `(unique, 0x10000270, 4)` | `(unique, 0x10000c76, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 177 | `0x7bd8f8` | **PIECE** | `(unique, 0x10000628, 8)` | `(unique, 0x10000270, 4), (unique, 0x10000270, 4)` | Concatenate two values into a larger one |
| 178 | `0x7bd8f8` | **INT_RIGHT** | `(unique, 0x10000c76, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 179 | `0x7bd8fb` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 180 | `0x7bd90c` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 181 | `0x7bd910` | **SUBPIECE** | `(unique, 0x10000278, 4)` | `(unique, 0x10000c7e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 182 | `0x7bd910` | **PIECE** | `(unique, 0x10000638, 8)` | `(unique, 0x10000278, 4), (unique, 0x10000278, 4)` | Concatenate two values into a larger one |
| 183 | `0x7bd910` | **INT_RIGHT** | `(unique, 0x10000c7e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 184 | `0x7bd913` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000628, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 185 | `0x7bd91c` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 186 | `0x7bd920` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 187 | `0x7bd924` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 188 | `0x7bd928` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 189 | `0x7bd931` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 190 | `0x7bd935` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000638, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 191 | `0x7bd939` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 192 | `0x7bd93d` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000638, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 193 | `0x7bd946` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 194 | `0x7bd94a` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x7bd94a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x7bd94e` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 197 | `0x7bd952` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x7bd952` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x7bd956` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 200 | `0x7bd956` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x7bd962` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 202 | `0x7bd962` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x7bd97c` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 204 | `0x7bd97c` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 205 | `0x7bd97f` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 206 | `0x7bd97f` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 207 | `0x7bd982` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 208 | `0x7bd986` | **SUBPIECE** | `(unique, 0x10000290, 4)` | `(unique, 0x10000c86, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 209 | `0x7bd986` | **PIECE** | `(unique, 0x10000648, 8)` | `(unique, 0x10000290, 4), (unique, 0x10000290, 4)` | Concatenate two values into a larger one |
| 210 | `0x7bd986` | **INT_RIGHT** | `(unique, 0x10000c86, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 211 | `0x7bd989` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 212 | `0x7bd99a` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 213 | `0x7bd99e` | **SUBPIECE** | `(unique, 0x10000298, 4)` | `(unique, 0x10000c8e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 214 | `0x7bd99e` | **PIECE** | `(unique, 0x10000658, 8)` | `(unique, 0x10000298, 4), (unique, 0x10000298, 4)` | Concatenate two values into a larger one |
| 215 | `0x7bd99e` | **INT_RIGHT** | `(unique, 0x10000c8e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 216 | `0x7bd9a1` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000648, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 217 | `0x7bd9aa` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 218 | `0x7bd9ae` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 219 | `0x7bd9b2` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 220 | `0x7bd9b6` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 221 | `0x7bd9bf` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 222 | `0x7bd9c3` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000658, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 223 | `0x7bd9c7` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 224 | `0x7bd9cb` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000658, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 225 | `0x7bd9d4` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 226 | `0x7bd9d8` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 227 | `0x7bd9dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 228 | `0x7bd9dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 229 | `0x7bd9e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 230 | `0x7bd9e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x7bd9e4` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 232 | `0x7bd9e7` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x7bd9e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x7bd9ff` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 235 | `0x7bd9ff` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 236 | `0x7bda02` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 237 | `0x7bda02` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 238 | `0x7bda05` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 239 | `0x7bda09` | **SUBPIECE** | `(unique, 0x100002b0, 4)` | `(unique, 0x10000c96, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 240 | `0x7bda09` | **PIECE** | `(unique, 0x10000668, 8)` | `(unique, 0x100002b0, 4), (unique, 0x100002b0, 4)` | Concatenate two values into a larger one |
| 241 | `0x7bda09` | **INT_RIGHT** | `(unique, 0x10000c96, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 242 | `0x7bda0c` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 243 | `0x7bda17` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 244 | `0x7bda1b` | **SUBPIECE** | `(unique, 0x100002b8, 4)` | `(unique, 0x10000c9e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 245 | `0x7bda1b` | **PIECE** | `(unique, 0x10000678, 8)` | `(unique, 0x100002b8, 4), (unique, 0x100002b8, 4)` | Concatenate two values into a larger one |
| 246 | `0x7bda1b` | **INT_RIGHT** | `(unique, 0x10000c9e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 247 | `0x7bda1e` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000668, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 248 | `0x7bda24` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 249 | `0x7bda28` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 250 | `0x7bda2c` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 251 | `0x7bda30` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 252 | `0x7bda36` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 253 | `0x7bda3a` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000678, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 254 | `0x7bda3e` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 255 | `0x7bda42` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000678, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 256 | `0x7bda48` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 257 | `0x7bda4c` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x7bda4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x7bda50` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 260 | `0x7bda54` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x7bda54` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x7bda58` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1170, 8)` | Store value to memory address |
| | | | | | |
| 263 | `0x7bda5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 264 | `0x7bda5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x7bda73` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 266 | `0x7bda73` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 267 | `0x7bda76` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 268 | `0x7bda76` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 269 | `0x7bda79` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 270 | `0x7bda7d` | **SUBPIECE** | `(unique, 0x100002d0, 4)` | `(unique, 0x10000ca6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 271 | `0x7bda7d` | **PIECE** | `(unique, 0x10000688, 8)` | `(unique, 0x100002d0, 4), (unique, 0x100002d0, 4)` | Concatenate two values into a larger one |
| 272 | `0x7bda7d` | **INT_RIGHT** | `(unique, 0x10000ca6, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 273 | `0x7bda80` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 274 | `0x7bda8b` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 275 | `0x7bda8f` | **SUBPIECE** | `(unique, 0x100002d8, 4)` | `(unique, 0x10000cae, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 276 | `0x7bda8f` | **PIECE** | `(unique, 0x10000698, 8)` | `(unique, 0x100002d8, 4), (unique, 0x100002d8, 4)` | Concatenate two values into a larger one |
| 277 | `0x7bda8f` | **INT_RIGHT** | `(unique, 0x10000cae, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 278 | `0x7bda92` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000688, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 279 | `0x7bda98` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 280 | `0x7bda9c` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 281 | `0x7bdaa0` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 282 | `0x7bdaa4` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 283 | `0x7bdaaa` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 284 | `0x7bdaae` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000698, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 285 | `0x7bdab2` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 286 | `0x7bdab6` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000698, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 287 | `0x7bdabc` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 288 | `0x7bdac0` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x7bdac0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x7bdac4` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 291 | `0x7bdac8` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 292 | `0x7bdac8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x7bdacc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 294 | `0x7bdacc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x7bdad4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 296 | `0x7bdad4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x7bdae8` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 298 | `0x7bdae8` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 299 | `0x7bdaeb` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 300 | `0x7bdaeb` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 301 | `0x7bdaee` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 302 | `0x7bdaf2` | **SUBPIECE** | `(unique, 0x100002f0, 4)` | `(unique, 0x10000cb6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 303 | `0x7bdaf2` | **PIECE** | `(unique, 0x100006a8, 8)` | `(unique, 0x100002f0, 4), (unique, 0x100002f0, 4)` | Concatenate two values into a larger one |
| 304 | `0x7bdaf2` | **INT_RIGHT** | `(unique, 0x10000cb6, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 305 | `0x7bdaf5` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 306 | `0x7bdb00` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 307 | `0x7bdb04` | **SUBPIECE** | `(unique, 0x100002f8, 4)` | `(unique, 0x10000cbe, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 308 | `0x7bdb04` | **PIECE** | `(unique, 0x100006b8, 8)` | `(unique, 0x100002f8, 4), (unique, 0x100002f8, 4)` | Concatenate two values into a larger one |
| 309 | `0x7bdb04` | **INT_RIGHT** | `(unique, 0x10000cbe, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 310 | `0x7bdb07` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x100006a8, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 311 | `0x7bdb0d` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 312 | `0x7bdb11` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 313 | `0x7bdb15` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 314 | `0x7bdb19` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 315 | `0x7bdb1f` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 316 | `0x7bdb23` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x100006b8, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 317 | `0x7bdb27` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 318 | `0x7bdb2b` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x100006b8, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 319 | `0x7bdb31` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 320 | `0x7bdb35` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x7bdb35` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x7bdb39` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 323 | `0x7bdb3d` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x7bdb3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x7bdb41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 326 | `0x7bdb41` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x7bdb49` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 328 | `0x7bdb49` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x7bdb5d` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 330 | `0x7bdb5d` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 331 | `0x7bdb60` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 332 | `0x7bdb60` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 333 | `0x7bdb63` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 334 | `0x7bdb67` | **SUBPIECE** | `(unique, 0x10000310, 4)` | `(unique, 0x10000cc6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 335 | `0x7bdb67` | **PIECE** | `(unique, 0x100006c8, 8)` | `(unique, 0x10000310, 4), (unique, 0x10000310, 4)` | Concatenate two values into a larger one |
| 336 | `0x7bdb67` | **INT_RIGHT** | `(unique, 0x10000cc6, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 337 | `0x7bdb6a` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 338 | `0x7bdb75` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 339 | `0x7bdb79` | **SUBPIECE** | `(unique, 0x10000318, 4)` | `(unique, 0x10000cce, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 340 | `0x7bdb79` | **PIECE** | `(unique, 0x100006d8, 8)` | `(unique, 0x10000318, 4), (unique, 0x10000318, 4)` | Concatenate two values into a larger one |
| 341 | `0x7bdb79` | **INT_RIGHT** | `(unique, 0x10000cce, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 342 | `0x7bdb7c` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x100006c8, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 343 | `0x7bdb82` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 344 | `0x7bdb86` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 345 | `0x7bdb8a` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 346 | `0x7bdb8e` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 347 | `0x7bdb94` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 348 | `0x7bdb98` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x100006d8, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 349 | `0x7bdb9c` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 350 | `0x7bdba0` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x100006d8, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 351 | `0x7bdba6` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 352 | `0x7bdbaa` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 353 | `0x7bdbae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 354 | `0x7bdbae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0x7bdbb2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 356 | `0x7bdbb2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 357 | `0x7bdbb6` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 358 | `0x7bdbb9` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x7bdbb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 360 | `0x7bdbd2` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 361 | `0x7bdbd2` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 362 | `0x7bdbd5` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 363 | `0x7bdbd5` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 364 | `0x7bdbd8` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (unique, 0x100005d0, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 365 | `0x7bdbdc` | **SUBPIECE** | `(unique, 0x10000330, 4)` | `(unique, 0x10000cd6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 366 | `0x7bdbdc` | **PIECE** | `(unique, 0x100006e8, 8)` | `(unique, 0x10000330, 4), (unique, 0x10000330, 4)` | Concatenate two values into a larger one |
| 367 | `0x7bdbdc` | **INT_RIGHT** | `(unique, 0x10000cd6, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 368 | `0x7bdbdf` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 369 | `0x7bdbea` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 370 | `0x7bdbee` | **SUBPIECE** | `(unique, 0x10000338, 4)` | `(unique, 0x10000cde, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 371 | `0x7bdbee` | **PIECE** | `(unique, 0x100006f8, 8)` | `(unique, 0x10000338, 4), (unique, 0x10000338, 4)` | Concatenate two values into a larger one |
| 372 | `0x7bdbee` | **INT_RIGHT** | `(unique, 0x10000cde, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 373 | `0x7bdbf1` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x100006e8, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 374 | `0x7bdbf7` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 375 | `0x7bdbfb` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 376 | `0x7bdbff` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 377 | `0x7bdc03` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 378 | `0x7bdc09` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 379 | `0x7bdc0d` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x100006f8, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 380 | `0x7bdc11` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 381 | `0x7bdc15` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x100006f8, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 382 | `0x7bdc1b` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 383 | `0x7bdc1f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x7bdc1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 385 | `0x7bdc23` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 386 | `0x7bdc27` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x7bdc27` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 388 | `0x7bdc2b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1170, 8)` | Store value to memory address |
| | | | | | |
| 389 | `0x7bdc33` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 390 | `0x7bdc33` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 391 | `0x7bdc47` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 392 | `0x7bdc47` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 393 | `0x7bdc4a` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 394 | `0x7bdc4a` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 395 | `0x7bdc4d` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (unique, 0x100005d0, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 396 | `0x7bdc51` | **SUBPIECE** | `(unique, 0x10000350, 4)` | `(unique, 0x10000ce6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 397 | `0x7bdc51` | **PIECE** | `(unique, 0x10000708, 8)` | `(unique, 0x10000350, 4), (unique, 0x10000350, 4)` | Concatenate two values into a larger one |
| 398 | `0x7bdc51` | **INT_RIGHT** | `(unique, 0x10000ce6, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 399 | `0x7bdc54` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 400 | `0x7bdc5f` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 401 | `0x7bdc63` | **SUBPIECE** | `(unique, 0x10000358, 4)` | `(unique, 0x10000cee, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 402 | `0x7bdc63` | **PIECE** | `(unique, 0x10000718, 8)` | `(unique, 0x10000358, 4), (unique, 0x10000358, 4)` | Concatenate two values into a larger one |
| 403 | `0x7bdc63` | **INT_RIGHT** | `(unique, 0x10000cee, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 404 | `0x7bdc66` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000708, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 405 | `0x7bdc6c` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 406 | `0x7bdc70` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 407 | `0x7bdc74` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 408 | `0x7bdc78` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 409 | `0x7bdc7e` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 410 | `0x7bdc82` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000718, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 411 | `0x7bdc86` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 412 | `0x7bdc8a` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000718, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 413 | `0x7bdc90` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 414 | `0x7bdc94` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x7bdc94` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x7bdc98` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 417 | `0x7bdc9c` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x7bdc9c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 419 | `0x7bdca0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 420 | `0x7bdca0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 421 | `0x7bdca9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 422 | `0x7bdca9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 423 | `0x7bdcbd` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 424 | `0x7bdcbd` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 425 | `0x7bdcc0` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 426 | `0x7bdcc0` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 427 | `0x7bdcc3` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (unique, 0x100005d0, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 428 | `0x7bdcc7` | **SUBPIECE** | `(unique, 0x10000370, 4)` | `(unique, 0x10000cf6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 429 | `0x7bdcc7` | **PIECE** | `(unique, 0x10000728, 8)` | `(unique, 0x10000370, 4), (unique, 0x10000370, 4)` | Concatenate two values into a larger one |
| 430 | `0x7bdcc7` | **INT_RIGHT** | `(unique, 0x10000cf6, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 431 | `0x7bdcca` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 432 | `0x7bdcd5` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 433 | `0x7bdcd9` | **SUBPIECE** | `(unique, 0x10000378, 4)` | `(unique, 0x10000cfe, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 434 | `0x7bdcd9` | **PIECE** | `(unique, 0x10000738, 8)` | `(unique, 0x10000378, 4), (unique, 0x10000378, 4)` | Concatenate two values into a larger one |
| 435 | `0x7bdcd9` | **INT_RIGHT** | `(unique, 0x10000cfe, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 436 | `0x7bdcdc` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000728, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 437 | `0x7bdce2` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 438 | `0x7bdce6` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 439 | `0x7bdcea` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 440 | `0x7bdcee` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 441 | `0x7bdcf4` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 442 | `0x7bdcf8` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000738, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 443 | `0x7bdcfc` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 444 | `0x7bdd00` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000738, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 445 | `0x7bdd06` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 446 | `0x7bdd0a` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 447 | `0x7bdd0a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 448 | `0x7bdd0e` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 449 | `0x7bdd12` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 450 | `0x7bdd12` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 451 | `0x7bdd16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 452 | `0x7bdd16` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 453 | `0x7bdd1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 454 | `0x7bdd1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 455 | `0x7bdd33` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 456 | `0x7bdd33` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 457 | `0x7bdd36` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 458 | `0x7bdd36` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 459 | `0x7bdd39` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (unique, 0x100005d0, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 460 | `0x7bdd3d` | **SUBPIECE** | `(unique, 0x10000390, 4)` | `(unique, 0x10000d06, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 461 | `0x7bdd3d` | **PIECE** | `(unique, 0x10000748, 8)` | `(unique, 0x10000390, 4), (unique, 0x10000390, 4)` | Concatenate two values into a larger one |
| 462 | `0x7bdd3d` | **INT_RIGHT** | `(unique, 0x10000d06, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 463 | `0x7bdd40` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 464 | `0x7bdd4b` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1140, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 465 | `0x7bdd4f` | **SUBPIECE** | `(unique, 0x10000398, 4)` | `(unique, 0x10000d0e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 466 | `0x7bdd4f` | **PIECE** | `(unique, 0x10000758, 8)` | `(unique, 0x10000398, 4), (unique, 0x10000398, 4)` | Concatenate two values into a larger one |
| 467 | `0x7bdd4f` | **INT_RIGHT** | `(unique, 0x10000d0e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 468 | `0x7bdd52` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000748, 8), (register, 0x1...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 469 | `0x7bdd58` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 470 | `0x7bdd5c` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (register, 0x1160, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 471 | `0x7bdd60` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 472 | `0x7bdd64` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 473 | `0x7bdd6a` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 474 | `0x7bdd6e` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000758, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 475 | `0x7bdd72` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 476 | `0x7bdd76` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000758, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 477 | `0x7bdd7c` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 478 | `0x7bdd80` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 479 | `0x7bdd84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1170...` | Store value to memory address |
| 480 | `0x7bdd84` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 481 | `0x7bdd88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 482 | `0x7bdd88` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 483 | `0x7bdd8c` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 484 | `0x7bdd8f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x7bdd8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 486 | `0x7bdd93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000eb2, 4)` | Load value from memory address |
| 487 | `0x7bdd93` | **INT_ZEXT** | `(register, 0x1120, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| 488 | `0x7bdd93` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 489 | `0x7bdd93` | **CAST** | `(unique, 0x10000eb2, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x7bdd97` | **LOAD** | `(unique, 0x10000d16, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 491 | `0x7bdd97` | **INT_ZEXT** | `(register, 0x1130, 8)` | `(unique, 0x17200, 4)` | Zero-extend integer to a larger bit-width |
| 492 | `0x7bdd97` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 493 | `0x7bdd97` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(unique, 0x10000d16, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 494 | `0x7bdd9b` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (unique, 0xa400, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 495 | `0x7bdd9f` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 496 | `0x7bdda3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1100...` | Store value to memory address |
| 497 | `0x7bdda3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 498 | `0x7bdda7` | **SUBPIECE** | `(unique, 0x17200, 4)` | `(register, 0x1120, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 499 | `0x7bdda7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000eb6, 4), (unique, 0x17...` | Store value to memory address |
| 500 | `0x7bdda7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 501 | `0x7bdda7` | **CAST** | `(unique, 0x10000eb6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x7bddab` | **BRANCH** | `` | `(ram, 0x7be238, 1)` | Unconditional jump to target address |
| | | | | | |
| 503 | `0x7bddca` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1140, 4), (register, 0x1174, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 504 | `0x7bddcd` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1170, 4), (unique, 0x10000218, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 505 | `0x7bddd3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1100, 8)` | Store value to memory address |
| | | | | | |
| 506 | `0x7bddd6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1120...` | Store value to memory address |
| 507 | `0x7bddd6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 508 | `0x7bdddf` | **INT_AND** | `(register, 0x1130, 8)` | `(register, 0x1130, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| | | | | | |
| 509 | `0x7bddf2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 510 | `0x7bddf2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 511 | `0x7bddf6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 512 | `0x7bddf6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 513 | `0x7bddfa` | **PIECE** | `(register, 0x1160, 8)` | `(register, 0x1170, 4), (register, 0x1160, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 514 | `0x7bde08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1160...` | Store value to memory address |
| 515 | `0x7bde08` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 516 | `0x7bde0c` | **INT_AND** | `(register, 0x1100, 8)` | `(register, 0x1130, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| | | | | | |
| 517 | `0x7bde0f` | **INT_ZEXT** | `(register, 0x1120, 8)` | `(register, 0x1164, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 518 | `0x7bde12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 8)` | Store value to memory address |
| 519 | `0x7bde12` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 520 | `0x7bde16` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1100...` | Store value to memory address |
| 521 | `0x7bde16` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 522 | `0x7bde1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1120...` | Store value to memory address |
| 523 | `0x7bde1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 524 | `0x7bde1e` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 525 | `0x7bde21` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 526 | `0x7bde21` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 527 | `0x7bde39` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 528 | `0x7bde39` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 529 | `0x7bde3c` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 530 | `0x7bde3c` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 531 | `0x7bde3f` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 532 | `0x7bde43` | **SUBPIECE** | `(unique, 0x100003b0, 4)` | `(unique, 0x10000d1e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 533 | `0x7bde43` | **PIECE** | `(unique, 0x10000768, 8)` | `(unique, 0x100003b0, 4), (unique, 0x100003b0, 4)` | Concatenate two values into a larger one |
| 534 | `0x7bde43` | **INT_RIGHT** | `(unique, 0x10000d1e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 535 | `0x7bde46` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 536 | `0x7bde51` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 537 | `0x7bde55` | **SUBPIECE** | `(unique, 0x100003b8, 4)` | `(unique, 0x10000d26, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 538 | `0x7bde55` | **PIECE** | `(unique, 0x10000778, 8)` | `(unique, 0x100003b8, 4), (unique, 0x100003b8, 4)` | Concatenate two values into a larger one |
| 539 | `0x7bde55` | **INT_RIGHT** | `(unique, 0x10000d26, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 540 | `0x7bde58` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000768, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 541 | `0x7bde5e` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 542 | `0x7bde62` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 543 | `0x7bde66` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 544 | `0x7bde6a` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 545 | `0x7bde70` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 546 | `0x7bde74` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000778, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 547 | `0x7bde78` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 548 | `0x7bde7c` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (unique, 0x10000778, 8), (const, 0x3f80...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 549 | `0x7bde82` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe4, 4), (register, 0x1170, 8), (register, 0x116...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 550 | `0x7bde86` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 551 | `0x7bde86` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 552 | `0x7bde8a` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 553 | `0x7bde8e` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 554 | `0x7bde8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 555 | `0x7bde92` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1170, 8)` | Store value to memory address |
| | | | | | |
| 556 | `0x7bde99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 557 | `0x7bde99` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 558 | `0x7bdead` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 559 | `0x7bdead` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 560 | `0x7bdeb0` | **SUBPIECE** | `(register, 0x1110, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 561 | `0x7bdeb0` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1110, 4), (register, 0x1110, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 562 | `0x7bdeb3` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 563 | `0x7bdeb7` | **SUBPIECE** | `(unique, 0x100003d0, 4)` | `(unique, 0x10000d2e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 564 | `0x7bdeb7` | **PIECE** | `(unique, 0x10000788, 8)` | `(unique, 0x100003d0, 4), (unique, 0x100003d0, 4)` | Concatenate two values into a larger one |
| 565 | `0x7bdeb7` | **INT_RIGHT** | `(unique, 0x10000d2e, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 566 | `0x7bdeba` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 567 | `0x7bdec5` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1150, 8), (unique, 0x10000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 568 | `0x7bdec9` | **SUBPIECE** | `(unique, 0x100003d8, 4)` | `(unique, 0x10000d36, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 569 | `0x7bdec9` | **PIECE** | `(unique, 0x10000798, 8)` | `(unique, 0x100003d8, 4), (unique, 0x100003d8, 4)` | Concatenate two values into a larger one |
| 570 | `0x7bdec9` | **INT_RIGHT** | `(unique, 0x10000d36, 8)` | `(unique, 0xa400, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 571 | `0x7bdecc` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (unique, 0x10000788, 8), (const, 0x0, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 572 | `0x7bded2` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe4, 4), (register, 0x1150, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 573 | `0x7bded6` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (register, 0x1110, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 574 | `0x7bdeda` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x110...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 575 | `0x7bdede` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 576 | `0x7bdee4` | **CALLOTHER** | `(register, 0x1160, 8)` | `(const, 0xe4, 4), (register, 0x1160, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 577 | `0x7bdee8` | **CALLOTHER** | `(register, 0x1170, 8)` | `(const, 0xe9, 4), (const, 0x0, 8), (unique, 0x10000798, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 578 | `0x7bdeec` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe4, 4), (register, 0x1120, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |

---

[Next part →](pcode_2.md)