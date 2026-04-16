# P-code Listing: `FUN_014c4530`

> **Function:** `FUN_014c4530` | **Entry:** `0x14c4530` | **Total ops:** 60

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014c42a3` | `0x14c42a3` | — | [method.md](../FUN_014c42a3_0x14c42a3/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c4537` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 1 | `0x14c4540` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(unique, 0x6600, 4), (const, 0x101, 4)` | Unsigned integer less-than (<) |
| 2 | `0x14c4540` | **CBRANCH** | `` | `(ram, 0x14c454e, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x14c4548` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 4 | `0x14c4548` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(ram, 0x10009518, 4), (unique, 0x6a00, 4)` | Integer addition |
| 5 | `0x14c4548` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 6 | `0x14c4548` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 7 | `0x14c4548` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x14c454c` | **BRANCH** | `` | `(ram, 0x14c45a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x14c4557` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 10 | `0x14c455a` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x14c455d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x10009518, 4), (const, 0x1, 4)` | Integer addition |
| 12 | `0x14c455d` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 13 | `0x14c455d` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 14 | `0x14c455d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 15 | `0x14c455d` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 16 | `0x14c455d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x14c455d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x14c4563` | **CBRANCH** | `` | `(ram, 0x14c4573, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 19 | `0x14c4563` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 20 | `0x14c4569` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000071, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 21 | `0x14c4569` | **INT_RIGHT** | `(unique, 0x10000071, 4)` | `(unique, 0x10000089, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x14c4569` | **CAST** | `(unique, 0x10000089, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x14c456c` | **PIECE** | `(stack, 0xfffffffffffffff8, 2)` | `(register, 0x0, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 24 | `0x14c456c` | **INT_AND** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000005d, 4), (const, 0xff00ffff, 4)` | Bitwise AND |
| 25 | `0x14c456c` | **SUBPIECE** | `(unique, 0x10000053, 2)` | `(unique, 0x10000075, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 26 | `0x14c456c` | **PIECE** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000053, 2), (stack, 0xfffffffffffffff8, 2)` | Concatenate two values into a larger one |
| 27 | `0x14c456c` | **INT_RIGHT** | `(unique, 0x10000075, 4)` | `(unique, 0x10000085, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x14c456c` | **CAST** | `(unique, 0x10000085, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x14c456f` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x14c4571` | **BRANCH** | `` | `(ram, 0x14c457c, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x14c4577` | **INT_AND** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000061, 4), (const, 0xffff00ff, 4)` | Bitwise AND |
| 32 | `0x14c4577` | **SUBPIECE** | `(unique, 0x10000057, 3)` | `(unique, 0x10000079, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 33 | `0x14c4577` | **PIECE** | `(unique, 0x10000061, 4)` | `(unique, 0x10000057, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 34 | `0x14c4577` | **INT_RIGHT** | `(unique, 0x10000079, 4)` | `(unique, 0x10000081, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x14c4577` | **CAST** | `(unique, 0x10000081, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x14c457a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x14c457c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x14c457c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x14c457d` | **PTRSUB** | `(unique, 0x10000065, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x14c457d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4), (const, 0x2, 4)` | Integer addition |
| 41 | `0x14c457d` | **CAST** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x14c4588` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x14c458e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c42a3, 8), (const, 0x1, 4), (unique, 0x6600, 4)...` | Direct function call |
| 44 | `0x14c458e` | **INDIRECT** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x14c458e` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x14c458e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x14c458e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x14c4596` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x14c4598` | **CBRANCH** | `` | `(ram, 0x14c459c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x14c459b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 51 | `0x14c459b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 52 | `0x14c459b` | **COPY** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x14c459c` | **SUBPIECE** | `(stack, 0x6, 2)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 54 | `0x14c45a0` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Bitwise AND |
| 55 | `0x14c45a0` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (stack, 0x6, 2)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x14c45a0` | **MULTIEQUAL** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4), (ram, 0x10009518, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x14c45a0` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x14c45a4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 59 | `0x14c45a4` | **COPY** | `(ram, 0x10009518, 4)` | `(ram, 0x10009518, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |