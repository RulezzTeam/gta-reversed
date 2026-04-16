# P-code Listing: `FUN_00e3ad80`

> **Function:** `FUN_00e3ad80` | **Entry:** `0xe3ad80` | **Total ops:** 60

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x1734064e` | — | — | No |
| `?` | `(const, 0x10, 4)` | — | — | No |
| `?` | `(unique, 0x7ce00, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| undefined2 | undefined2 | — |
| uint | uint | — |
| undefined * | undefined | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| short | short | — |
| int * | int | — |
| bool | bool | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3ad85` | **INT_NOTEQUAL** | `(unique, 0x18e00, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer inequality comparison (!=) |
| 1 | `0xe3ad85` | **CBRANCH** | `` | `(ram, 0xe3ad97, 1), (unique, 0x100000cd, 1)` | Conditional branch based on boolean condition |
| 2 | `0xe3ad85` | **BOOL_OR** | `(unique, 0x100000cd, 1)` | `(register, 0x206, 1), (unique, 0x18e00, 1)` | Boolean OR |
| | | | | | |
| 3 | `0xe3ad91` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 4 | `0xe3ad9a` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 5 | `0xe3ad9a` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0xe3ad9a` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0xe3ad9a` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0xe3ad9a` | **INT_OR** | `(unique, 0x10000386, 2)` | `(unique, 0x10000392, 2), (unique, 0x10000394, 2)` | Bitwise OR |
| 9 | `0xe3ad9a` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0xe3ad9a` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0xe3ad9a` | **INT_OR** | `(unique, 0x10000382, 2)` | `(unique, 0x10000386, 2), (unique, 0x10000390, 2)` | Bitwise OR |
| 12 | `0xe3ad9a` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 13 | `0xe3ad9a` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0xe3ad9a` | **INT_OR** | `(stack, 0xfffffffffffffff6, 2)` | `(unique, 0x10000382, 2), (unique, 0x1000038e, 2)` | Bitwise OR |
| 15 | `0xe3ad9a` | **INT_MULT** | `(unique, 0x1000038e, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 16 | `0xe3ad9a` | **INT_MULT** | `(unique, 0x10000390, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 17 | `0xe3ad9a` | **INT_MULT** | `(unique, 0x10000392, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 18 | `0xe3ad9a` | **INT_MULT** | `(unique, 0x10000394, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 19 | `0xe3adac` | **CALL** | `` | `(ram, 0x1734064e, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| | | | | | |
| 20 | `0xe3adb0` | **PIECE** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff6, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 21 | `0xe3add2` | **COPY** | `(stack, 0xfffffffffffffff4, 2)` | `(const, 0x30, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0xe3adda` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0xe3adde` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xe3ad64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0xe3ade3` | **COPY** | `(unique, 0x10000079, 2)` | `(const, 0x72f2, 2)` | Direct copy/assignment of a value |
| 25 | `0xe3ade3` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x51, 1)` | Direct copy/assignment of a value |
| 26 | `0xe3ade3` | **COPY** | `(stack, 0xfffffffffffffff9, 1)` | `(const, 0x11, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0xe3adef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 28 | `0xe3adef` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0xe3adef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0xe3adef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0xe3adef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x10000079, 2), (stack, 0xfffffffffffffffa, 2)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0xe3adef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0xe3adf1` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x1000007b, 4), (unique, 0x17200, 4)` | Integer addition |
| 34 | `0xe3adf1` | **PIECE** | `(unique, 0x1000007f, 2)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 35 | `0xe3adf1` | **PIECE** | `(unique, 0x1000007b, 4)` | `(stack, 0xfffffffffffffffa, 2), (unique, 0x1000007f, 2)` | Concatenate two values into a larger one |
| 36 | `0xe3adf1` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 37 | `0xe3adf1` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x1000039a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 38 | `0xe3adf1` | **SUBPIECE** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x1000039e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 39 | `0xe3adf1` | **INT_RIGHT** | `(unique, 0x1000039a, 4)` | `(unique, 0xa300, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 40 | `0xe3adf1` | **INT_RIGHT** | `(unique, 0x1000039e, 4)` | `(unique, 0xa300, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 41 | `0xe3adf5` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0xe3adf9` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0xffff, 2)` | Integer addition |
| 43 | `0xe3adf9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 44 | `0xe3adfe` | **CBRANCH** | `` | `(ram, 0xe3adee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0xe3ae06` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x10000087, 4), (const, 0x744, 4)` | Integer subtraction |
| 46 | `0xe3ae06` | **INT_AND** | `(unique, 0x10000081, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 47 | `0xe3ae06` | **INT_AND** | `(unique, 0x10000087, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 48 | `0xe3ae06` | **SUBPIECE** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x100003a2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 49 | `0xe3ae06` | **INT_RIGHT** | `(unique, 0x100003a2, 4)` | `(unique, 0xa300, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 50 | `0xe3ae0e` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x743, 4), (unique, 0x10000081, 4)` | Unsigned integer less-than (<) |
| 51 | `0xe3ae0e` | **CBRANCH** | `` | `(ram, 0xe3ae23, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0xe3ae11` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008d, 4), (const, 0x14, 4)` | Integer inequality comparison (!=) |
| 53 | `0xe3ae11` | **PIECE** | `(unique, 0x1000008d, 4)` | `(const, 0x2a8d, 2), (stack, 0xfffffffffffffffa, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 54 | `0xe3ae16` | **CBRANCH** | `` | `(ram, 0xe3ae17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0xe3ae18` | **CALLOTHER** | `(unique, 0x100003a6, 4)` | `(const, 0x10, 4), (const, 0x3, 1)` | Special/user-defined call (intrinsic, syscall, ... |
| 56 | `0xe3ae18` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x7ce00, 4)` | Indirect (virtual/computed) function call |
| 57 | `0xe3ae18` | **RETURN** | `` | `(const, 0x0, 1), (register, 0x0, 4)` | Return from current function |
| 58 | `0xe3ae18` | **CAST** | `(unique, 0x7ce00, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0xe3ae38` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_OR** | Boolean OR |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |