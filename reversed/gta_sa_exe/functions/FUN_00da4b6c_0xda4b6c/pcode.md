# P-code Listing: `FUN_00da4b6c`

> **Function:** `FUN_00da4b6c` | **Entry:** `0xda4b6c` | **Total ops:** 57

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0xda4b7f` | — | — | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `?` | `0x172aa44f` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined3 | undefined3 | — |
| undefined4 | undefined4 | — |
| int | int | — |
| byte | byte | — |
| short | short | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xda4b6c` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000031a, 4), (unique, 0x1000031e, 4)` | Unsigned integer less-than (<) |
| 1 | `0xda4b6c` | **PTRSUB** | `(unique, 0x1000031a, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0xda4b6c` | **PTRSUB** | `(unique, 0x1000031e, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0xda4b72` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xda4b7f, 8)` | Direct function call |
| 4 | `0xda4b72` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0xda4b72` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0xda4b72` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0xda4b72` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xda4b72` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0xda4b72` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0xda4b78` | **INT_ADD** | `(unique, 0x1000032a, 4)` | `(register, 0x18, 4), (const, 0xdc830115, 4)` | Integer addition |
| 11 | `0xda4b78` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0xda4b78` | **INT_ADD** | `(unique, 0x48500, 1)` | `(unique, 0xa100, 1), (register, 0xd, 1)` | Integer addition |
| 13 | `0xda4b78` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0x48500, 1), (register, 0x200, 1)` | Integer addition |
| 14 | `0xda4b78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 15 | `0xda4b78` | **SUBPIECE** | `(register, 0xd, 1)` | `(unique, 0x10000322, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 16 | `0xda4b78` | **INT_RIGHT** | `(unique, 0x10000322, 4)` | `(unique, 0x1000032e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 17 | `0xda4b78` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000032a, 4)` | Type cast without changing bit representation |
| 18 | `0xda4b78` | **CAST** | `(unique, 0x1000032e, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0xda4b7e` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000326, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0xda4b7e` | **INT_RIGHT** | `(unique, 0x10000326, 4)` | `(unique, 0x10000332, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 21 | `0xda4b7e` | **CAST** | `(unique, 0x10000332, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0xda4b80` | **PIECE** | `(unique, 0x10000336, 4)` | `(register, 0x1, 3), (const, 0xa5, 1)` | Concatenate two values into a larger one |
| 23 | `0xda4b80` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000336, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0xda4b83` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 25 | `0xda4b83` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xa5, 1)` | Integer addition |
| 26 | `0xda4b83` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 27 | `0xda4b87` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x1000001f, 4), (const, 0x24, 4)` | Bitwise exclusive OR |
| 28 | `0xda4b87` | **PIECE** | `(unique, 0x1000001f, 4)` | `(register, 0x1, 3), (const, 0xa5, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 29 | `0xda4b93` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 30 | `0xda4b93` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 31 | `0xda4b9b` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 32 | `0xda4b9b` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0xda4b9b` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 34 | `0xda4b9b` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0xda4b9b` | **INT_OR** | `(unique, 0x1000030a, 2)` | `(unique, 0x10000316, 2), (unique, 0x10000318, 2)` | Bitwise OR |
| 36 | `0xda4b9b` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 37 | `0xda4b9b` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 38 | `0xda4b9b` | **INT_OR** | `(unique, 0x10000306, 2)` | `(unique, 0x1000030a, 2), (unique, 0x10000314, 2)` | Bitwise OR |
| 39 | `0xda4b9b` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 40 | `0xda4b9b` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0xda4b9b` | **INT_OR** | `(stack, 0xffffffffffffffee, 2)` | `(unique, 0x10000306, 2), (unique, 0x10000312, 2)` | Bitwise OR |
| 42 | `0xda4b9b` | **INT_MULT** | `(unique, 0x10000312, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 43 | `0xda4b9b` | **INT_MULT** | `(unique, 0x10000314, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 44 | `0xda4b9b` | **INT_MULT** | `(unique, 0x10000316, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 45 | `0xda4b9b` | **INT_MULT** | `(unique, 0x10000318, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 46 | `0xda4bad` | **CALL** | `` | `(ram, 0x172aa44f, 8), (stack, 0xffffffffffffffec, 4)` | Direct function call |
| | | | | | |
| 47 | `0xda4bb1` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffee, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 48 | `0xda4bd3` | **COPY** | `(stack, 0xffffffffffffffec, 2)` | `(const, 0x38, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0xda4bdb` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0xda4bf0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0xda4bff` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0xffff, 2)` | Integer addition |
| 52 | `0xda4bff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0xda4c05` | **CBRANCH** | `` | `(ram, 0xda4bf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0xda4c17` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 55 | `0xda4c17` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 56 | `0xda4c1e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **PIECE** | Concatenate two values into a larger one |
| **INT_XOR** | Bitwise exclusive OR |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |