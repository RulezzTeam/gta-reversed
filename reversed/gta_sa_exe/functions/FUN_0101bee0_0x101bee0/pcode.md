# P-code Listing: `FUN_0101bee0`

> **Function:** `FUN_0101bee0` | **Entry:** `0x101bee0` | **Total ops:** 107

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x17521797` | — | — | No |
| `?` | `0x1752183a` | — | — | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `?` | `(const, 0x10, 4)` | — | — | No |
| `?` | `(unique, 0x7ce00, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| byte | byte | — |
| uint | uint | — |
| char | char | — |
| undefined * | undefined | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x101bee3` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 1 | `0x101bee3` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 2 | `0x101bee3` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x101bee3` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x101bee3` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0x101bee3` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x101bee3` | **INT_OR** | `(unique, 0x1000049a, 2)` | `(unique, 0x10000c3c, 2), (unique, 0x10000c3e, 2)` | Bitwise OR |
| 7 | `0x101bee3` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x101bee3` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x101bee3` | **INT_OR** | `(unique, 0x10000496, 2)` | `(unique, 0x1000049a, 2), (unique, 0x10000c3a, 2)` | Bitwise OR |
| 10 | `0x101bee3` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0x101bee3` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x101bee3` | **INT_OR** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x10000496, 2), (unique, 0x10000c38, 2)` | Bitwise OR |
| 13 | `0x101bee3` | **INT_MULT** | `(unique, 0x10000c38, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 14 | `0x101bee3` | **INT_MULT** | `(unique, 0x10000c3a, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 15 | `0x101bee3` | **INT_MULT** | `(unique, 0x10000c3c, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 16 | `0x101bee3` | **INT_MULT** | `(unique, 0x10000c3e, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 17 | `0x101bef5` | **CALL** | `` | `(ram, 0x17521797, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 18 | `0x101bef5` | **INDIRECT** | `(register, 0x207, 1)` | `(unique, 0x10000208, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x101bef5` | **INDIRECT** | `(register, 0x20b, 1)` | `(unique, 0x100001ea, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x101bef5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x101bef5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x101bef6` | **INT_NOTEQUAL** | `(unique, 0x100001ea, 1)` | `(unique, 0x44a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x101bef6` | **INT_NOTEQUAL** | `(unique, 0x10000208, 1)` | `(unique, 0x45a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x101bef9` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 25 | `0x101befa` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 26 | `0x101befb` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 27 | `0x101befb` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 28 | `0x101bf0e` | **INT_NOTEQUAL** | `(unique, 0x100004f6, 1)` | `(unique, 0x44a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x101bf0e` | **INT_NOTEQUAL** | `(unique, 0x1000051e, 1)` | `(unique, 0x45a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x101bf1c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 31 | `0x101bf1c` | **COPY** | `(stack, 0xfffffffffffffff4, 2)` | `(const, 0x12e, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x101bf28` | **PTRSUB** | `(register, 0x14, 4)` | `(const, 0x0, 4), (const, 0x101beb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x101bf2d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x6cba6b8e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x101bf37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x14, 4)` | Load value from memory address |
| 35 | `0x101bf37` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x101bf37` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x101bf37` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x101bf3a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 39 | `0x101bf40` | **PTRADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x101bf43` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0xffff, 2)` | Integer addition |
| 41 | `0x101bf43` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x101bf48` | **CBRANCH** | `` | `(ram, 0x101bf37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x101bf4a` | **INT_AND** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 44 | `0x101bf71` | **CBRANCH** | `` | `(ram, 0x101bf83, 1), (unique, 0x100009a9, 1)` | Conditional branch based on boolean condition |
| 45 | `0x101bf71` | **INT_EQUAL** | `(unique, 0x100009a9, 1)` | `(unique, 0x100004f6, 1), (unique, 0x1000051e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x101bf7d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 47 | `0x101bf98` | **CALL** | `` | `(ram, 0x1752183a, 8), (stack, 0xfffffffffffffff8, 2), (st...` | Direct function call |
| 48 | `0x101bf98` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x101bfbe` | **COPY** | `(stack, 0xfffffffffffffff4, 2)` | `(const, 0x62, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x101bfc6` | **INT_RIGHT** | `(unique, 0x10000c41, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 51 | `0x101bfca` | **COPY** | `(register, 0x0, 4)` | `(const, 0x101bf50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x101bfcf` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x18221ee1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x101bfd5` | **COPY** | `(unique, 0x10000c59, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x101bfd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 55 | `0x101bfd9` | **MULTIEQUAL** | `(unique, 0x10000c61, 4)` | `(unique, 0x10000c59, 4), (unique, 0x10000c5d, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x101bfd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x101bfd9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x101bfd9` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000c61, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x101bfdb` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 60 | `0x101bfdf` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x101bfe4` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0xffff, 2)` | Integer addition |
| 62 | `0x101bfe4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x101bfe9` | **CBRANCH** | `` | `(ram, 0x101bfd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 64 | `0x101bfe9` | **COPY** | `(unique, 0x10000c5d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x101bfeb` | **INT_OR** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 66 | `0x101bff2` | **INT_XOR** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9e0f9, 4)` | Bitwise exclusive OR |
| | | | | | |
| 67 | `0x101c005` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x9eeb6, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 68 | `0x101c005` | **CBRANCH** | `` | `(ram, 0x101c01c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x101c009` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000c41, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 70 | `0x101c009` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000c41, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x101c00e` | **CBRANCH** | `` | `(ram, 0x101c00f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x101c00f` | **LOAD** | `(unique, 0x10000c69, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 73 | `0x101c00f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 74 | `0x101c00f` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x101c00f` | **INDIRECT** | `(register, 0x4, 1)` | `(const, 0x0, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x101c00f` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x91522f4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x101c00f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000c69, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x101c011` | **CALLOTHER** | `(unique, 0x10000c65, 4)` | `(const, 0x10, 4), (const, 0x3, 1)` | Special/user-defined call (intrinsic, syscall, ... |
| 79 | `0x101c011` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x7ce00, 4)` | Indirect (virtual/computed) function call |
| 80 | `0x101c011` | **RETURN** | `` | `(const, 0x0, 1), (register, 0x0, 4)` | Return from current function |
| 81 | `0x101c011` | **CAST** | `(unique, 0x7ce00, 4)` | `(unique, 0x10000c65, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x101c015` | **INT_ADD** | `(unique, 0x10000c6d, 4)` | `(unique, 0x17200, 4), (const, 0x33d28b12, 4)` | Integer addition |
| 83 | `0x101c015` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x101c015` | **INT_SUB** | `(unique, 0x49000, 1)` | `(unique, 0xa100, 1), (register, 0x4, 1)` | Integer subtraction |
| 85 | `0x101c015` | **INT_SUB** | `(unique, 0xa100, 1)` | `(unique, 0x49000, 1), (register, 0x200, 1)` | Integer subtraction |
| 86 | `0x101c015` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 87 | `0x101c015` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c6d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x101c01b` | **INT_ADD** | `(unique, 0x10000c71, 4)` | `(unique, 0x17200, 4), (const, 0x24448bd2, 4)` | Integer addition |
| 89 | `0x101c01b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x101c01b` | **INT_AND** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 91 | `0x101c01b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x101c01b` | **INT_RIGHT** | `(unique, 0x9c600, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 93 | `0x101c01b` | **INT_LEFT** | `(unique, 0x9c700, 1)` | `(register, 0x200, 1), (const, 0x7, 4)` | Left bit shift |
| 94 | `0x101c01b` | **INT_OR** | `(unique, 0x17000, 1)` | `(unique, 0x9c600, 1), (unique, 0x9c700, 1)` | Bitwise OR |
| 95 | `0x101c01b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 96 | `0x101c01b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000c71, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x101c021` | **INT_ADD** | `(unique, 0x48500, 1)` | `(register, 0x0, 1), (const, 0x8b, 1)` | Integer addition |
| 98 | `0x101c021` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x48500, 1), (register, 0x200, 1)` | Integer addition |
| 99 | `0x101c021` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 100 | `0x101c021` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000c55, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 101 | `0x101c021` | **INT_RIGHT** | `(unique, 0x10000c55, 4)` | `(unique, 0x10000c75, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 102 | `0x101c021` | **CAST** | `(unique, 0x10000c75, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x101c024` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100000a2, 4), (const, 0xffffff10, 4)` | Bitwise AND |
| 104 | `0x101c024` | **PIECE** | `(unique, 0x100000a2, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 105 | `0x101c026` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 106 | `0x101c033` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PIECE** | Concatenate two values into a larger one |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **INT_LEFT** | Left bit shift |