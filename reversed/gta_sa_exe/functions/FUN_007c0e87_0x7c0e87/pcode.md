# P-code Listing: `FUN_007c0e87`

> **Function:** `FUN_007c0e87` | **Entry:** `0x7c0e87` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xf1, 4)` | — | — | No |
| `?` | `(const, 0xe9, 4)` | — | — | No |
| `?` | `(const, 0xe4, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 | undefined8 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c0e87` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1 | `0x7c0e95` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x7c0e9b` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x7c0e9b` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 4 | `0x7c0e9e` | **SUBPIECE** | `(register, 0x1114, 4)` | `(unique, 0x10000024, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x7c0e9e` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1114, 4), (register, 0x1114, 4)` | Concatenate two values into a larger one |
| 6 | `0x7c0e9e` | **INT_RIGHT** | `(unique, 0x10000024, 8)` | `(unique, 0x1000002c, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x7c0e9e` | **CAST** | `(unique, 0x1000002c, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7c0ea1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000034, 4)` | Load value from memory address |
| 9 | `0x7c0ea1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7c0ea1` | **CAST** | `(unique, 0x10000034, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7c0ea5` | **PIECE** | `(register, 0x1120, 8)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 12 | `0x7c0eab` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 13 | `0x7c0eab` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 14 | `0x7c0eb2` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x7c0eb2` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 16 | `0x7c0eb2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x7c0eba` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x7c0eba` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 19 | `0x7c0eba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x7c0ebf` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x7c0ebf` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (register, 0x1100, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 22 | `0x7c0ebf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x7c0ec4` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7c0ec4` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 25 | `0x7c0ec4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x7c0ec9` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe4, 4), (register, 0x1110, 8), (register, 0x112...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 27 | `0x7c0ecd` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x7c0ecd` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 29 | `0x7c0ecd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x7c0ed2` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x7c0ed2` | **CALLOTHER** | `(register, 0x1150, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 32 | `0x7c0ed2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x7c0ed7` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x7c0ed7` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 35 | `0x7c0ed7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x7c0edc` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 37 | `0x7c0ee0` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe4, 4), (register, 0x1140, 8), (register, 0x115...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 38 | `0x7c0ee4` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 39 | `0x7c0ee8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1100, 8)` | Store value to memory address |
| | | | | | |
| 40 | `0x7c0eeb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 41 | `0x7c0eeb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x7c0eef` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 43 | `0x7c0ef1` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7c0ef5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |