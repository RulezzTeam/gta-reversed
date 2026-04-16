# P-code Listing: `FUN_0123c1c0`

> **Function:** `FUN_0123c1c0` | **Entry:** `0x123c1c0` | **Total ops:** 75

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x123c1fb` | — | — | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `?` | `0x17741acc` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| short | short | — |
| char * | char | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |
| undefined * | undefined | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x123c1c0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x123c1c8` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x123c1ca` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12e4a92, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x123c1d5` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x123c1d8` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x123c1ef` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x123c1f4, 4)` | Direct copy/assignment of a value |
| 6 | `0x123c1ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x123c1fb, 8)` | Direct function call |
| 7 | `0x123c1ef` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x123c1ef` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x123c1ef` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x123c1ef` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x123c1ef` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x123c1ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000034e, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x123c1ef` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x123c1ef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x123c1ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x123c1ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x123c1ef` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x123c1ef` | **COPY** | `(unique, 0x1000034e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x123c1f6` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x91, 4)` | Bitwise exclusive OR |
| | | | | | |
| 20 | `0x123c1f8` | **INT_ADD** | `(unique, 0x48500, 4)` | `(register, 0x0, 4), (const, 0x481b701, 4)` | Integer addition |
| | | | | | |
| 21 | `0x123c1fd` | **INT_AND** | `(unique, 0x1000035a, 4)` | `(unique, 0x48500, 4), (const, 0xffffffac, 4)` | Bitwise AND |
| 22 | `0x123c1fd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000035a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x123c1ff` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 24 | `0x123c1ff` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 25 | `0x123c1ff` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 26 | `0x123c1ff` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 27 | `0x123c1ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x123c203` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x1000035e, 4), (const, 0x24, 4)` | Bitwise exclusive OR |
| 29 | `0x123c203` | **CAST** | `(unique, 0x1000035e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x123c205` | **PTRSUB** | `(unique, 0xa300, 4)` | `(register, 0x10, 4), (const, 0xffffff52, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x123c20f` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 32 | `0x123c20f` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 33 | `0x123c218` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 34 | `0x123c218` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x123c218` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 36 | `0x123c218` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 37 | `0x123c218` | **INT_OR** | `(unique, 0x1000032e, 2)` | `(unique, 0x1000033a, 2), (unique, 0x1000033c, 2)` | Bitwise OR |
| 38 | `0x123c218` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 39 | `0x123c218` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x123c218` | **INT_OR** | `(unique, 0x1000032a, 2)` | `(unique, 0x1000032e, 2), (unique, 0x10000338, 2)` | Bitwise OR |
| 41 | `0x123c218` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 42 | `0x123c218` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x123c218` | **INT_OR** | `(stack, 0xffffffffffffffde, 2)` | `(unique, 0x1000032a, 2), (unique, 0x10000336, 2)` | Bitwise OR |
| 44 | `0x123c218` | **INT_MULT** | `(unique, 0x10000336, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 45 | `0x123c218` | **INT_MULT** | `(unique, 0x10000338, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 46 | `0x123c218` | **INT_MULT** | `(unique, 0x1000033a, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 47 | `0x123c218` | **INT_MULT** | `(unique, 0x1000033c, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 48 | `0x123c22a` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x123c22f, 4)` | Direct copy/assignment of a value |
| 49 | `0x123c22a` | **CALL** | `` | `(ram, 0x17741acc, 8)` | Direct function call |
| 50 | `0x123c22a` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x123c22a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x123c22a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x123c22a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x123c22a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x123c22a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000352, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x123c22a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa300, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x123c22a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000356, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x123c22a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x123c22a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x123c22a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x123c22a` | **COPY** | `(unique, 0x10000352, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 62 | `0x123c22a` | **COPY** | `(unique, 0x10000356, 4)` | `(unique, 0x10000362, 4)` | Direct copy/assignment of a value |
| 63 | `0x123c22a` | **CAST** | `(unique, 0x10000362, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x123c22e` | **PIECE** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffde, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 65 | `0x123c250` | **COPY** | `(unique, 0x1000008a, 2)` | `(const, 0x51, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x123c26d` | **MULTIEQUAL** | `(unique, 0x10000086, 2)` | `(unique, 0x1000008a, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x123c27b` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0x10000086, 2), (const, 0xffff, 2)` | Integer addition |
| 68 | `0x123c27b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x123c280` | **CBRANCH** | `` | `(ram, 0x123c26c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x123c292` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 71 | `0x123c292` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 72 | `0x123c299` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 73 | `0x123c299` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (stack, 0xffffffffffffffe0, 4)` | Concatenate two values into a larger one |
| 74 | `0x123c299` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **PIECE** | Concatenate two values into a larger one |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |