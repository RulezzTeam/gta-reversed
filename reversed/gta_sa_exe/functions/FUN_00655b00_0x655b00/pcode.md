# P-code Listing: `FUN_00655b00`

> **Function:** `FUN_00655b00` | **Entry:** `0x655b00` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_006541b0` | `0x6541b0` | — | [method.md](../FUN_006541b0_0x6541b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x655b00` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x655b02` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8438eb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x655b0d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x655b0d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x655b1b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x58, 4)` | Direct function call |
| 5 | `0x655b1b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000043, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x655b1b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x655b1b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x655b1b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x655b1b` | **COPY** | `(unique, 0x10000043, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x655b27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x655b29` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x655b31` | **CBRANCH** | `` | `(ram, 0x655b70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x655b33` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 14 | `0x655b33` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x655b33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x655b36` | **INT_LEFT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 17 | `0x655b39` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x1000004b, 1)` | Sign-extend integer to a larger bit-width |
| 18 | `0x655b39` | **CAST** | `(unique, 0x1000004b, 1)` | `(register, 0x4, 1)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x655b3e` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Integer addition |
| 20 | `0x655b3e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x655b3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x655b41` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 23 | `0x655b45` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 24 | `0x655b45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x655b45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x655b48` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 27 | `0x655b50` | **INT_ADD** | `(unique, 0x10000054, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 28 | `0x655b50` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x655b50` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 30 | `0x655b50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x655b54` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 32 | `0x655b5b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6541b0, 8), (register, 0x8, 4), (unique, 0x6600, ...` | Direct function call |
| 33 | `0x655b5b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x655b5b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x655b5b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x655b5b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x655b5b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x655b65` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x655b6f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 40 | `0x655b6f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x655b74` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x655b77` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x655b81` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 44 | `0x655b81` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LEFT** | Left bit shift |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |