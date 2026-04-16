# P-code Listing: `FUN_00f70d7d`

> **Function:** `FUN_00f70d7d` | **Entry:** `0xf70d7d` | **Total ops:** 61

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0xf70da2` | — | — | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| char * | char | — |
| char *[2] | char *[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xf70d88` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x14, 4), (const, 0xfffffd44, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 1 | `0xf70d95` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xf70d9a, 4)` | Direct copy/assignment of a value |
| 2 | `0xf70d95` | **CALL** | `` | `(ram, 0xf70da2, 8)` | Direct function call |
| 3 | `0xf70d95` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0xf70d95` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0xf70d95` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x7d00, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0xf70d9e` | **INT_2COMP** | `(unique, 0x10000011, 4)` | `(register, 0x4, 4)` | Two's complement negation (unary minus) |
| 7 | `0xf70d9e` | **PTRSUB** | `(unique, 0x10000031, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0xf70d9e` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x1000007d, 4), (unique, 0x10000011, 4)` | Integer addition |
| 9 | `0xf70d9e` | **CAST** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000031, 4)` | Type cast without changing bit representation |
| 10 | `0xf70d9e` | **CAST** | `(unique, 0x49000, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0xf70da0` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(register, 0x4, 4), (const, 0x35240481, 4)` | Integer addition |
| 12 | `0xf70da0` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0xf70da0` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x5, 1)` | Integer addition |
| 14 | `0xf70da0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 15 | `0xf70da0` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x10000079, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 16 | `0xf70da0` | **INT_RIGHT** | `(unique, 0x10000079, 4)` | `(unique, 0x10000089, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 17 | `0xf70da0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| 18 | `0xf70da0` | **CAST** | `(unique, 0x10000089, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0xf70da6` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 20 | `0xf70da6` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 21 | `0xf70da6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 22 | `0xf70da6` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 23 | `0xf70daa` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x1000008d, 4), (const, 0x24, 4)` | Bitwise exclusive OR |
| 24 | `0xf70daa` | **CAST** | `(unique, 0x1000008d, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0xf70dac` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x49000, 4)` | Load value from memory address |
| 26 | `0xf70dac` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffce, 4)` | Integer addition |
| 27 | `0xf70dac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x49000, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 28 | `0xf70db3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x49000, 4)` | Load value from memory address |
| 29 | `0xf70db3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 30 | `0xf70db3` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(unique, 0x10000011, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 31 | `0xf70db3` | **PTRSUB** | `(unique, 0x1000004d, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0xf70db3` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x10000091, 4), (unique, 0x10000049, 4)` | Integer addition |
| 33 | `0xf70db3` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(unique, 0x10000011, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 34 | `0xf70db3` | **PTRSUB** | `(unique, 0x10000059, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0xf70db3` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000099, 4), (unique, 0x10000055, 4)` | Integer addition |
| 36 | `0xf70db3` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(unique, 0x10000011, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 37 | `0xf70db3` | **PTRSUB** | `(unique, 0x10000065, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0xf70db3` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x100000a1, 4), (unique, 0x10000061, 4)` | Integer addition |
| 39 | `0xf70db3` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000011, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 40 | `0xf70db3` | **PTRSUB** | `(unique, 0x10000071, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0xf70db3` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000a9, 4), (unique, 0x1000006d, 4)` | Integer addition |
| 42 | `0xf70db3` | **CAST** | `(unique, 0x10000091, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| 43 | `0xf70db3` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| 44 | `0xf70db3` | **CAST** | `(unique, 0x10000099, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| 45 | `0xf70db3` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| 46 | `0xf70db3` | **CAST** | `(unique, 0x100000a1, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| 47 | `0xf70db3` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| 48 | `0xf70db3` | **CAST** | `(unique, 0x100000a9, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| 49 | `0xf70db3` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0xf70db6` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 51 | `0xf70db6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 52 | `0xf70db6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x4, 4)` | Store value to memory address |
| 53 | `0xf70db6` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 54 | `0xf70db9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0xa300, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0xf70dbb` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2059, 4)` | Integer addition |
| | | | | | |
| 56 | `0xf70dc1` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 57 | `0xf70dc1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x4, 4)` | Store value to memory address |
| 58 | `0xf70dc1` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 59 | `0xf70dc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x49000, 4), (const, 0xf0004c...` | Store value to memory address |
| | | | | | |
| 60 | `0xf70dc8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |