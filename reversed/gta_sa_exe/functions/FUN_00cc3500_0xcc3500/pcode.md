# P-code Listing: `FUN_00cc3500`

> **Function:** `FUN_00cc3500` | **Entry:** `0xcc3500` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| byte | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc350b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(ram, 0x1536ac0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0xcc3514` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0x1536ac4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0xcc351d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0x1536ac8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0xcc3525` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0x1536acc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0xcc352e` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(ram, 0x1536ad0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0xcc3531` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 6 | `0xcc3535` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 7 | `0xcc3538` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 8 | `0xcc3538` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000014, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 9 | `0xcc3538` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 10 | `0xcc3538` | **PTRSUB** | `(unique, 0x1000000c, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0xcc3538` | **INT_ADD** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000018, 4), (register, 0x8, 4)` | Integer addition |
| 12 | `0xcc3538` | **INT_RIGHT** | `(unique, 0x10000014, 4)` | `(unique, 0x10000020, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 13 | `0xcc3538` | **CAST** | `(unique, 0x10000018, 4)` | `(unique, 0x1000000c, 4)` | Type cast without changing bit representation |
| 14 | `0xcc3538` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| 15 | `0xcc3538` | **CAST** | `(unique, 0x10000020, 4)` | `(ram, 0x1536acc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0xcc353f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0xcc353f` | **COPY** | `(ram, 0x1536ac0, 4)` | `(ram, 0x1536ac0, 4)` | Direct copy/assignment of a value |
| 18 | `0xcc353f` | **COPY** | `(ram, 0x1536ac4, 4)` | `(ram, 0x1536ac4, 4)` | Direct copy/assignment of a value |
| 19 | `0xcc353f` | **COPY** | `(ram, 0x1536ac8, 4)` | `(ram, 0x1536ac8, 4)` | Direct copy/assignment of a value |
| 20 | `0xcc353f` | **COPY** | `(ram, 0x1536acc, 4)` | `(ram, 0x1536acc, 4)` | Direct copy/assignment of a value |
| 21 | `0xcc353f` | **COPY** | `(ram, 0x1536ad0, 1)` | `(ram, 0x1536ad0, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |