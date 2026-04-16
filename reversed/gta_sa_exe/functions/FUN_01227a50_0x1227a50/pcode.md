# P-code Listing: `FUN_01227a50`

> **Function:** `FUN_01227a50` | **Entry:** `0x1227a50` | **Total ops:** 54

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01227a9b` | `0x1227a9b` | — | [method.md](../FUN_01227a9b_0x1227a9b/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1227a62` | **COPY** | `(unique, 0xa300, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1227a69` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1227a7b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x10, 4), (unique, 0x1000003b, 4)` | Unsigned integer less-than (<) |
| 3 | `0x1227a7b` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1227a7e` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1227a8d` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1227a92, 4)` | Direct copy/assignment of a value |
| 6 | `0x1227a8d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1227a9b, 8)` | Direct function call |
| 7 | `0x1227a8d` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1227a8d` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1227a8d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1227a8d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1227a8d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1227a8d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x1227a92` | **INT_ADD** | `(unique, 0x49000, 1)` | `(register, 0x0, 1), (const, 0x95, 1)` | Integer addition |
| 14 | `0x1227a92` | **INT_SUB** | `(register, 0x0, 1)` | `(unique, 0x49000, 1), (register, 0x200, 1)` | Integer subtraction |
| 15 | `0x1227a92` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 16 | `0x1227a92` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000006b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0x1227a92` | **INT_RIGHT** | `(unique, 0x1000006b, 4)` | `(unique, 0x1000006f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x1227a92` | **CAST** | `(unique, 0x1000006f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x1227a94` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x1000001b, 4), (const, 0x73, 4)` | Bitwise OR |
| 20 | `0x1227a94` | **PIECE** | `(unique, 0x1000001b, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 21 | `0x1227a96` | **INT_ADD** | `(unique, 0x49000, 4)` | `(register, 0x0, 4), (const, 0xc40b3fff, 4)` | Integer addition |
| 22 | `0x1227a96` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x49000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x1227a9b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 24 | `0x1227a9b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x36, 4)` | Integer addition |
| 25 | `0x1227a9b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 26 | `0x1227aa2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 27 | `0x1227aa2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 28 | `0x1227aa2` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x1227aa2` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x1227aa2` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x1227aa2` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x1227aa2` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x1227aa5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 34 | `0x1227aa5` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffcc, 4)` | Integer addition |
| 35 | `0x1227aa5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 36 | `0x1227aac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 37 | `0x1227aac` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 38 | `0x1227aac` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x1227aac` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x1227aac` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x1227aac` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x1227aaf` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 43 | `0x1227aaf` | **LOAD** | `(unique, 0x10000073, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 44 | `0x1227aaf` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x1c, 4)` | Store value to memory address |
| 45 | `0x1227aaf` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 46 | `0x1227aaf` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x1227ab2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0xa300, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x1227ab4` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0x894, 4)` | Integer addition |
| | | | | | |
| 49 | `0x1227aba` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 50 | `0x1227aba` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x1c, 4)` | Store value to memory address |
| 51 | `0x1227aba` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 52 | `0x1227abd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x570004c...` | Store value to memory address |
| | | | | | |
| 53 | `0x1227ac1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_OR** | Bitwise OR |
| **PIECE** | Concatenate two values into a larger one |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |