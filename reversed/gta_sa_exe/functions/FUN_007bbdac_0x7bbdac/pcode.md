# P-code Listing: `FUN_007bbdac`

> **Function:** `FUN_007bbdac` | **Entry:** `0x7bbdac` | **Total ops:** 25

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
| `FUN_007c0f5f` | `0x7c0f5f` | — | [method.md](../FUN_007c0f5f_0x7c0f5f/method.md) | No |
| `?` | `(const, 0xe9, 4)` | — | — | No |
| `FUN_007c4120` | `0x7c4120` | — | [method.md](../FUN_007c4120_0x7c4120/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 | undefined8 | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7bbdbd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x7bbdc2` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 2 | `0x7bbdc8` | **CALL** | `` | `(ram, 0x7c0f5f, 8), (register, 0x10, 4), (stack, 0x8, 4)` | Direct function call |
| 3 | `0x7bbdc8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7bbdc8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x7bbdcd` | **INT_ZEXT** | `(register, 0x1100, 8)` | `(stack, 0xc, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 6 | `0x7bbdd1` | **CALLOTHER** | `` | `(const, 0xe9, 4), (register, 0x1100, 8), (const, 0x3f0000...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 7 | `0x7bbdd9` | **CALL** | `(register, 0x1100, 8)` | `(ram, 0x7c4120, 8)` | Direct function call |
| 8 | `0x7bbdd9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7bbdd9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x7bbde5` | **INT_ZEXT** | `(register, 0x1120, 8)` | `(stack, 0xfffffffffffffff0, 4)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 11 | `0x7bbded` | **SUBPIECE** | `(register, 0x1134, 4)` | `(unique, 0x10000026, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x7bbded` | **PIECE** | `(register, 0x1130, 8)` | `(register, 0x1134, 4), (register, 0x1134, 4)` | Concatenate two values into a larger one |
| 13 | `0x7bbded` | **INT_RIGHT** | `(unique, 0x10000026, 8)` | `(unique, 0x1000002e, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x7bbded` | **CAST** | `(unique, 0x1000002e, 8)` | `(register, 0x1100, 8)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7bbdf0` | **CALLOTHER** | `(register, 0x1110, 8)` | `(const, 0xe9, 4), (stack, 0xffffffffffffffe8, 8), (regist...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 16 | `0x7bbdf4` | **CALLOTHER** | `(register, 0x1120, 8)` | `(const, 0xe9, 4), (register, 0x1120, 8), (register, 0x113...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 17 | `0x7bbdf8` | **SUBPIECE** | `(register, 0x1100, 4)` | `(register, 0x1100, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 18 | `0x7bbdf8` | **SUBPIECE** | `(register, 0x1120, 4)` | `(register, 0x1120, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x7bbdf8` | **PIECE** | `(register, 0x1120, 8)` | `(register, 0x1100, 4), (register, 0x1120, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 20 | `0x7bbdfb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x1110, 8)` | Store value to memory address |
| | | | | | |
| 21 | `0x7bbdfe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1120...` | Store value to memory address |
| 22 | `0x7bbdfe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x7bbe02` | **CALLOTHER** | `` | `(const, 0xf1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 24 | `0x7bbe15` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |