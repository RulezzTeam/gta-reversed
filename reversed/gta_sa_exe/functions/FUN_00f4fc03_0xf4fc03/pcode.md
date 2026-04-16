# P-code Listing: `FUN_00f4fc03`

> **Function:** `FUN_00f4fc03` | **Entry:** `0xf4fc03` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0xf4fc2a` | — | — | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined4 | undefined4 | — |
| char * | char | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xf4fc0e` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(register, 0x14, 4), (const, 0xfffffe9c, 4)` | Integer addition |
| | | | | | |
| 1 | `0xf4fc1b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xf4fc2a, 8), (unique, 0x7d00, 4)` | Direct function call |
| 2 | `0xf4fc1b` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0xf4fc1b` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0xf4fc20` | **INT_MULT** | `(unique, 0x55400, 1)` | `(register, 0x1, 1), (const, 0xc8, 1)` | Integer multiplication |
| 5 | `0xf4fc20` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x55400, 1)` | Integer addition |
| 6 | `0xf4fc20` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0xf4fc20` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x1000001d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 8 | `0xf4fc20` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000021, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 9 | `0xf4fc20` | **INT_ZEXT** | `(register, 0x0, 2)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0xf4fc20` | **PIECE** | `(unique, 0x1000002d, 4)` | `(register, 0x2, 2), (register, 0x0, 2)` | Concatenate two values into a larger one |
| 11 | `0xf4fc20` | **INT_RIGHT** | `(unique, 0x1000001d, 4)` | `(unique, 0x10000025, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 12 | `0xf4fc20` | **INT_RIGHT** | `(unique, 0x10000021, 4)` | `(unique, 0x10000029, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 13 | `0xf4fc20` | **CAST** | `(unique, 0x10000025, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 14 | `0xf4fc20` | **CAST** | `(unique, 0x10000029, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 15 | `0xf4fc20` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000002d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0xf4fc28` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x362404, 4)` | Integer addition |
| 17 | `0xf4fc28` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(unique, 0x10000031, 4), (const, 0x4, 4)` | Integer multiplication |
| 18 | `0xf4fc28` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 19 | `0xf4fc28` | **ROUND** | `(unique, 0xb7700, 10)` | `(register, 0x1100, 10)` | P-code operation |
| 20 | `0xf4fc28` | **TRUNC** | `(unique, 0xa200, 2)` | `(unique, 0xb7700, 10)` | P-code operation |
| 21 | `0xf4fc28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 22 | `0xf4fc28` | **CAST** | `(unique, 0x10000031, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 23 | `0xf4fc28` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0xf4fc2f` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 25 | `0xf4fc2f` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 26 | `0xf4fc2f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 27 | `0xf4fc3e` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 28 | `0xf4fc3e` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 29 | `0xf4fc49` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 30 | `0xf4fc49` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 31 | `0xf4fc50` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **ROUND** | P-code operation |
| **TRUNC** | P-code operation |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |