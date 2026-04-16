# P-code Listing: `FUN_006563d0`

> **Function:** `FUN_006563d0` | **Entry:** `0x6563d0` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `thunk_FUN_0053f925` | `0x53f920` | — | [method.md](../thunk_FUN_0053f925_0x53f920/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| int | int | — |
| undefined4 | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6563d2` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x6563d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6563d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6563d9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 4 | `0x6563e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x6563e3` | **CBRANCH** | `` | `(ram, 0x65649d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6563f8` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(unique, 0x17200, 4), (const, 0x8c, 4)` | Integer addition |
| 7 | `0x6563f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x6563f8` | **FLOAT_DIV** | `(unique, 0x100000e8, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 9 | `0x6563f8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x656470` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 11 | `0x656475` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(unique, 0x10000124, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x656475` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 13 | `0x656475` | **INT_RIGHT** | `(unique, 0x10000124, 4)` | `(unique, 0x10000130, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 14 | `0x656475` | **CAST** | `(unique, 0x10000130, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x65647d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x656480` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 17 | `0x656489` | **INT_SEXT** | `(unique, 0x76d00, 8)` | `(unique, 0x10000134, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x656489` | **INT_DIV** | `(unique, 0x77400, 8)` | `(const, 0x9c40, 8), (unique, 0x10000138, 8)` | Unsigned integer division |
| 19 | `0x656489` | **SUBPIECE** | `(register, 0x0, 4)` | `(unique, 0x77400, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 20 | `0x656489` | **CAST** | `(unique, 0x10000134, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 21 | `0x656489` | **CAST** | `(unique, 0x10000138, 8)` | `(unique, 0x76d00, 8)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x65648e` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4), (register, 0x0, 4), ...` | Direct function call |
| 23 | `0x65648e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x65648e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x65648e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x656498` | **CALL** | `` | `(ram, 0x53f920, 8), (stack, 0xffffffffffffffec, 4), (stac...` | Direct function call |
| | | | | | |
| 27 | `0x65649f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_DIV** | Floating-point division |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_DIV** | Unsigned integer division |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |