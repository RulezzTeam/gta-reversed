# P-code Listing: `FUN_010b6dd0`

> **Function:** `FUN_010b6dd0` | **Entry:** `0x10b6dd0` | **Total ops:** 66

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x10b6de8` | — | — | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `?` | `0x175bc6b8` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined3 | undefined3 | — |
| int | int | — |
| byte | byte | — |
| undefined1 * | undefined1 | — |
| undefined8 | undefined8 | — |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x10b6dd0` | **SUBPIECE** | `(stack, 0x16, 2)` | `(stack, 0x14, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x10b6dd0` | **SUBPIECE** | `(stack, 0x1a, 4)` | `(stack, 0x18, 8), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x10b6dda` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x10b6de8, 8)` | Direct function call |
| 3 | `0x10b6dda` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x10b6dda` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x10b6dda` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x10b6dda` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x10b6dda` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x10b6dda` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x10b6dda` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000336, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 10 | `0x10b6dda` | **INT_RIGHT** | `(unique, 0x10000336, 8)` | `(unique, 0x10000346, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x10b6dda` | **CAST** | `(unique, 0x10000346, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x10b6ddf` | **INT_EQUAL** | `(unique, 0x82200, 1)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 13 | `0x10b6ddf` | **CBRANCH** | `` | `(ram, 0x10b6e3d, 1), (unique, 0x82200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x10b6de7` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000033e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 15 | `0x10b6de7` | **INT_RIGHT** | `(unique, 0x1000033e, 8)` | `(unique, 0x10000352, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x10b6de7` | **CAST** | `(unique, 0x10000352, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x10b6de9` | **PIECE** | `(unique, 0x1000035a, 4)` | `(register, 0x1, 3), (const, 0xa5, 1)` | Concatenate two values into a larger one |
| 18 | `0x10b6de9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000035a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x10b6deb` | **INT_ADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 20 | `0x10b6dec` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 21 | `0x10b6dec` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xa5, 1)` | Integer addition |
| 22 | `0x10b6dec` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 23 | `0x10b6df0` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x10000028, 4), (const, 0x24, 4)` | Bitwise exclusive OR |
| 24 | `0x10b6df0` | **PIECE** | `(unique, 0x10000028, 4)` | `(register, 0x1, 3), (const, 0xa5, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 25 | `0x10b6dfc` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 26 | `0x10b6dfc` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 27 | `0x10b6e04` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0x10b6e04` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0x10b6e04` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 30 | `0x10b6e04` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 31 | `0x10b6e04` | **INT_OR** | `(unique, 0x10000322, 2)` | `(unique, 0x10000332, 2), (unique, 0x10000334, 2)` | Bitwise OR |
| 32 | `0x10b6e04` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 33 | `0x10b6e04` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x10b6e04` | **INT_OR** | `(unique, 0x1000031e, 2)` | `(unique, 0x10000322, 2), (unique, 0x10000330, 2)` | Bitwise OR |
| 35 | `0x10b6e04` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 36 | `0x10b6e04` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x10b6e04` | **INT_OR** | `(stack, 0xffffffffffffffee, 2)` | `(unique, 0x1000031e, 2), (unique, 0x1000032e, 2)` | Bitwise OR |
| 38 | `0x10b6e04` | **INT_MULT** | `(unique, 0x1000032e, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 39 | `0x10b6e04` | **INT_MULT** | `(unique, 0x10000330, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 40 | `0x10b6e04` | **INT_MULT** | `(unique, 0x10000332, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 41 | `0x10b6e04` | **INT_MULT** | `(unique, 0x10000334, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 42 | `0x10b6e16` | **CALL** | `` | `(ram, 0x175bc6b8, 8), (stack, 0xffffffffffffffec, 4), (re...` | Direct function call |
| | | | | | |
| 43 | `0x10b6e1a` | **PIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffee, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 44 | `0x10b6e3c` | **COPY** | `(unique, 0x1000007a, 2)` | `(const, 0x59, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x10b6e3e` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x18, 1)` | Bitwise AND |
| 46 | `0x10b6e3e` | **SUBPIECE** | `(register, 0x0, 1)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 47 | `0x10b6e40` | **INT_MULT** | `(unique, 0x1000006a, 4)` | `(unique, 0x1000032a, 4), (const, 0x1000000, 4)` | Integer multiplication |
| 48 | `0x10b6e40` | **INT_ZEXT** | `(unique, 0x1000032a, 4)` | `(register, 0x14, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 49 | `0x10b6e41` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 50 | `0x10b6e41` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 51 | `0x10b6e41` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0xa100, 1)` | Store value to memory address |
| | | | | | |
| 52 | `0x10b6e43` | **INT_ADD** | `(unique, 0x1000034e, 4)` | `(unique, 0x1000006a, 4), (const, 0xb914244c, 4)` | Integer addition |
| 53 | `0x10b6e43` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x10b6e43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 55 | `0x10b6e43` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000034e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x10b6e4f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x89010b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x10b6e57` | **MULTIEQUAL** | `(unique, 0x10000074, 2)` | `(unique, 0xa200, 2), (unique, 0x1000007a, 2), (stack, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x10b6e57` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x1a, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x10b6e65` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0x10000074, 2), (const, 0xffff, 2)` | Integer addition |
| 60 | `0x10b6e65` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x10b6e6a` | **CBRANCH** | `` | `(ram, 0x10b6e57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x10b6e6e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x10b6e80` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 64 | `0x10b6e80` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 65 | `0x10b6e87` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **INT_XOR** | Bitwise exclusive OR |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |