# P-code Listing: `FUN_01291a10`

> **Function:** `FUN_01291a10` | **Entry:** `0x1291a10` | **Total ops:** 47

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01291a52` | `0x1291a52` | — | [method.md](../FUN_01291a52_0x1291a52/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_01291c83` | `0x1291c83` | — | [method.md](../FUN_01291c83_0x1291c83/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |
| uint | uint | — |
| void * | void | — |
| undefined * | undefined | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1291a10` | **CBRANCH** | `` | `(ram, 0x1291c45, 1), (unique, 0x10000054, 1)` | Conditional branch based on boolean condition |
| 1 | `0x1291a10` | **BOOL_OR** | `(unique, 0x10000054, 1)` | `(register, 0x200, 1), (register, 0x206, 1)` | Boolean OR |
| | | | | | |
| 2 | `0x1291a1e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1291a20` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12f24ae, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1291a2b` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x1291a2e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1291a45` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1291a52, 8)` | Direct function call |
| 7 | `0x1291a45` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000063, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1291a45` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1291a45` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1291a45` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1291a45` | **COPY** | `(unique, 0x10000063, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1291a4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 13 | `0x1291a4a` | **INT_SEXT** | `(unique, 0x79d00, 8)` | `(unique, 0x17200, 4)` | Sign-extend integer to a larger bit-width |
| 14 | `0x1291a4a` | **INT_MULT** | `(unique, 0x7a000, 8)` | `(unique, 0x79d00, 8), (const, 0xffffffffffffff8e, 8)` | Integer multiplication |
| 15 | `0x1291a4a` | **SUBPIECE** | `(register, 0x4, 4)` | `(unique, 0x7a000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 16 | `0x1291a4a` | **INT_SEXT** | `(unique, 0x4b700, 8)` | `(register, 0x4, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x1291a4a` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x4b700, 8), (unique, 0x7a000, 8)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x1291a4d` | **INT_ZEXT** | `(unique, 0x48100, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 19 | `0x1291a4d` | **INT_ADD** | `(unique, 0x48500, 4)` | `(register, 0x0, 4), (const, 0x815e3e01, 4)` | Integer addition |
| 20 | `0x1291a4d` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x48500, 4), (unique, 0x48100, 4)` | Integer addition |
| | | | | | |
| 21 | `0x1291a66` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 22 | `0x1291a66` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 23 | `0x1291a71` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 24 | `0x1291a71` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 25 | `0x1291a78` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 26 | `0x1291a78` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 27 | `0x1291a78` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x1291c4d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x1291c4f` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12f24ae, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x1291c5a` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x1291c5d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x1291c74` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1291c83, 8)` | Direct function call |
| 33 | `0x1291c74` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000005f, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1291c74` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1291c74` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1291c74` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1291c74` | **COPY** | `(unique, 0x1000005f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x1291c79` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xacecafb8, 4)` | Bitwise AND |
| | | | | | |
| 39 | `0x1291c7e` | **INT_ADD** | `(unique, 0x48500, 4)` | `(register, 0x0, 4), (const, 0xf06b3f01, 4)` | Integer addition |
| | | | | | |
| 40 | `0x1291c97` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 41 | `0x1291c97` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 42 | `0x1291ca2` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 43 | `0x1291ca2` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 44 | `0x1291ca9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 45 | `0x1291ca9` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 46 | `0x1291ca9` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x48500, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_OR** | Boolean OR |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |