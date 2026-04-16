# P-code Listing: `FUN_005c6a90`

> **Function:** `FUN_005c6a90` | **Entry:** `0x5c6a90` | **Total ops:** 84

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005c6430` | `0x5c6430` | — | [method.md](../FUN_005c6430_0x5c6430/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int * | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c6a96` | **LOAD** | `(unique, 0x10000091, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x5c6a96` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x5c6a96` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5c6a9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 4 | `0x5c6a9f` | **CALLIND** | `(unique, 0x10000095, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 5 | `0x5c6a9f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5c6aa3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 7 | `0x5c6aa3` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x4f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x5c6aa3` | **CAST** | `(unique, 0x10000099, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5c6aae` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000004...` | Store value to memory address |
| 10 | `0x5c6aae` | **PTRSUB** | `(unique, 0x10000041, 4)` | `(const, 0x0, 4), (const, 0x5c6850, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x5c6ab4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 12 | `0x5c6ab4` | **PTRSUB** | `(unique, 0x10000045, 4)` | `(const, 0x0, 4), (const, 0x5c69e0, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x5c6ab4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x5c6abb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 15 | `0x5c6abb` | **PTRSUB** | `(unique, 0x10000049, 4)` | `(const, 0x0, 4), (const, 0x5c6a10, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x5c6abb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x5c6ac2` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x1000009d, 4), (const, 0xd, 4)` | Integer addition |
| 18 | `0x5c6ac2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x5c6ac2` | **CAST** | `(unique, 0x1000009d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 20 | `0x5c6ac2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5c6ac5` | **CALL** | `` | `(ram, 0x5c6430, 8)` | Direct function call |
| | | | | | |
| 22 | `0x5c6aca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x5c6aca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x5c6aca` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x2b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x5c6ad0` | **CBRANCH** | `` | `(ram, 0x5c6ae5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5c6ad2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x5c6ad4` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 28 | `0x5c6ad4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x30, 4)` | Store value to memory address |
| 29 | `0x5c6ad4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5c6adb` | **LOAD** | `(unique, 0x100000ad, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 31 | `0x5c6adb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5c6ade` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 33 | `0x5c6ade` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 34 | `0x5c6ae3` | **BRANCH** | `` | `(ram, 0x5c6af5, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x5c6ae5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a5, 4), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x5c6ae5` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x35, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x5c6ae5` | **CAST** | `(unique, 0x100000a5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5c6aeb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 39 | `0x5c6aeb` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x5c6af5` | **LOAD** | `(unique, 0x1000008d, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x5c6af5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x5c6af5` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x35, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 43 | `0x5c6af5` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000008d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 44 | `0x5c6afb` | **CBRANCH** | `` | `(ram, 0x5c6b04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x5c6afd` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000b1, 4), (const, 0xb2, 4)` | Integer addition |
| 46 | `0x5c6afd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 47 | `0x5c6afd` | **CAST** | `(unique, 0x100000b1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 48 | `0x5c6afd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x5c6b04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x5c6b08` | **CBRANCH** | `` | `(ram, 0x5c6b1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x5c6b0a` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000b9, 4), (const, 0xb2, 4)` | Integer addition |
| 52 | `0x5c6b0a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x5c6b0a` | **CAST** | `(unique, 0x100000b9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 54 | `0x5c6b0a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5c6b12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x5c6b14` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 57 | `0x5c6b17` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 58 | `0x5c6b18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 59 | `0x5c6b18` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x5c6b1b` | **BRANCH** | `` | `(ram, 0x5c6b20, 1)` | Unconditional jump to target address |
| | | | | | |
| 61 | `0x5c6b1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x5c6b1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x5c6b20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 64 | `0x5c6b20` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x5c6b23` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 66 | `0x5c6b23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x5c6b26` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000c1, 4), (const, 0xb2, 4)` | Integer addition |
| 68 | `0x5c6b26` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x5c6b26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x5c6b26` | **CAST** | `(unique, 0x100000c1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 71 | `0x5c6b26` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x5c6b2c` | **CBRANCH** | `` | `(ram, 0x5c6b3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x5c6b2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x5c6b2e` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x5c6b34` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 76 | `0x5c6b36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 77 | `0x5c6b36` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x5c6b3c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 79 | `0x5c6b3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x5c6b3d` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x2a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x5c6b43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 82 | `0x5c6b43` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x5c6b49` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |