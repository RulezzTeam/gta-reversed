# P-code Listing: `FUN_007c203b`

> **Function:** `FUN_007c203b` | **Entry:** `0x7c203b` | **Total ops:** 33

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
| undefined8 * | undefined8 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c203b` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 1 | `0x7c2049` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x7c204f` | **SUBPIECE** | `(register, 0x1100, 4)` | `(unique, 0xa400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 3 | `0x7c204f` | **PIECE** | `(register, 0x1100, 8)` | `(register, 0x1100, 4), (register, 0x1100, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 4 | `0x7c2052` | **SUBPIECE** | `(register, 0x1114, 4)` | `(unique, 0x10000018, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x7c2052` | **PIECE** | `(register, 0x1110, 8)` | `(register, 0x1114, 4), (register, 0x1114, 4)` | Concatenate two values into a larger one |
| 6 | `0x7c2052` | **INT_RIGHT** | `(unique, 0x10000018, 8)` | `(unique, 0x10000020, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x7c2052` | **CAST** | `(unique, 0x10000020, 8)` | `(unique, 0xa400, 8)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7c2058` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 9 | `0x7c2058` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 10 | `0x7c205f` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x7c205f` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 12 | `0x7c205f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x7c2064` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7c2064` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (register, 0x1100, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 15 | `0x7c2064` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x7c2069` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x7c2069` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe9, 4), (register, 0x1100, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 18 | `0x7c2069` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x7c206e` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x7c206e` | **CALLOTHER** | `(register, 0x1140, 8)` | `(const, 0xe9, 4), (register, 0x1110, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 21 | `0x7c206e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x7c2073` | **CALLOTHER** | `(register, 0x1100, 8)` | `(const, 0xe4, 4), (register, 0x1100, 8), (register, 0x111...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 23 | `0x7c2077` | **LOAD** | `(unique, 0xa400, 8)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7c2077` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (unique, 0xa400, 8)` | Special/user-defined call (intrinsic, syscall, ... |
| 25 | `0x7c2077` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x7, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x7c207c` | **CALLOTHER** | `(register, 0x1130, 8)` | `(const, 0xe4, 4), (register, 0x1130, 8), (register, 0x114...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 27 | `0x7c2080` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1100, 8)` | Store value to memory address |
| | | | | | |
| 28 | `0x7c2083` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1130...` | Store value to memory address |
| 29 | `0x7c2083` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x7c2087` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 31 | `0x7c2089` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x7c208d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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