# P-code Listing: `FUN_01094ac0`

> **Function:** `FUN_01094ac0` | **Entry:** `0x1094ac0` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_010948f0` | `0x10948f0` | — | [method.md](../FUN_010948f0_0x10948f0/method.md) | No |
| `?` | `(stack, 0x4, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |
| int | int | — |
| undefined1 | undefined1 | — |
| undefined1[2] | undefined1[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1094ac8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1094acc` | **CALL** | `` | `(ram, 0x10948f0, 8), (unique, 0x6600, 4), (const, 0xc, 4)` | Direct function call |
| | | | | | |
| 2 | `0x1094ad4` | **COPY** | `(stack, 0xfffffffffffffff0, 1)` | `(const, 0xd8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1094ae7` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 4 | `0x1094ae7` | **INT_RIGHT** | `(unique, 0x10000048, 4)` | `(unique, 0x1000005c, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x1094ae7` | **CAST** | `(unique, 0x1000005c, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1094af9` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000004c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 7 | `0x1094af9` | **INT_RIGHT** | `(unique, 0x1000004c, 4)` | `(unique, 0x10000060, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x1094af9` | **CAST** | `(unique, 0x10000060, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x1094b0a` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 10 | `0x1094b0a` | **INT_RIGHT** | `(unique, 0x10000050, 4)` | `(unique, 0x10000064, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x1094b0a` | **CAST** | `(unique, 0x10000064, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x1094b0d` | **SUBPIECE** | `(stack, 0xc, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 13 | `0x1094b17` | **COPY** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x1094b28` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000054, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 15 | `0x1094b28` | **INT_RIGHT** | `(unique, 0x10000054, 4)` | `(unique, 0x10000068, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 16 | `0x1094b28` | **CAST** | `(unique, 0x10000068, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x1094b3a` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 18 | `0x1094b3a` | **INT_RIGHT** | `(unique, 0x10000058, 4)` | `(unique, 0x1000006c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 19 | `0x1094b3a` | **CAST** | `(unique, 0x1000006c, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x1094b3d` | **SUBPIECE** | `(stack, 0x10, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 21 | `0x1094b46` | **COPY** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0x10, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x1094b49` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x1094b4d` | **CBRANCH** | `` | `(ram, 0x1094b71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x1094b59` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x1094b61` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (unique, 0x6600, 4), (c...` | Indirect (virtual/computed) function call |
| 26 | `0x1094b61` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1094b61` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(register, 0x8, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1094b61` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(register, 0x4, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1094b61` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(register, 0x0, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1094b61` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1094b61` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(register, 0x0, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1094b61` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(register, 0x8, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1094b61` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x1094b67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x1094b6b` | **CBRANCH** | `` | `(ram, 0x1094b71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x1094b76` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 37 | `0x1094b76` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x1094b79` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 39 | `0x1094b79` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |