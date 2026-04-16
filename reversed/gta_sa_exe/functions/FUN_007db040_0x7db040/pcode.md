# P-code Listing: `FUN_007db040`

> **Function:** `FUN_007db040` | **Entry:** `0x7db040` | **Total ops:** 60

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d2be0` | `0x7d2be0` | — | [method.md](../FUN_007d2be0_0x7d2be0/method.md) | No |
| `FUN_007d2e10` | `0x7d2e10` | — | [method.md](../FUN_007d2e10_0x7d2e10/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7db040` | **COPY** | `(unique, 0x100000d1, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7db050` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x100000b9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 2 | `0x7db050` | **INT_RIGHT** | `(unique, 0x100000b9, 4)` | `(unique, 0x100000d5, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x7db050` | **CAST** | `(unique, 0x100000d5, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7db058` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x7db066` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000bd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 6 | `0x7db066` | **PIECE** | `(stack, 0xc, 2)` | `(register, 0x4, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 7 | `0x7db066` | **INT_RIGHT** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000d9, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x7db066` | **CAST** | `(unique, 0x100000d9, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7db06a` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100000c1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 10 | `0x7db06a` | **PIECE** | `(stack, 0xc, 3)` | `(register, 0x8, 1), (stack, 0xc, 2)` | Concatenate two values into a larger one |
| 11 | `0x7db06a` | **INT_RIGHT** | `(unique, 0x100000c1, 4)` | `(unique, 0x100000dd, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x7db06a` | **CAST** | `(unique, 0x100000dd, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7db06e` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x100000d1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 14 | `0x7db06e` | **PIECE** | `(stack, 0xc, 4)` | `(register, 0xc, 1), (stack, 0xc, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 15 | `0x7db072` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 16 | `0x7db072` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x7db07f` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x100000a9,...` | Direct function call |
| 18 | `0x7db07f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7db07f` | **PTRSUB** | `(unique, 0x100000a9, 4)` | `(const, 0x0, 4), (const, 0x8830ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x7db085` | **CALL** | `` | `(ram, 0x7d2e10, 8), (stack, 0x4, 4)` | Direct function call |
| 21 | `0x7db085` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x7db092` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x100000ad,...` | Direct function call |
| 23 | `0x7db092` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7db092` | **PTRSUB** | `(unique, 0x100000ad, 4)` | `(const, 0x0, 4), (const, 0x8830ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x7db09e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x7db0a0` | **CBRANCH** | `` | `(ram, 0x7db0b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x7db0a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x7db0a4` | **CBRANCH** | `` | `(ram, 0x7db0b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x7db0a9` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 30 | `0x7db0a9` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x7db0b1` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (un...` | Direct function call |
| 32 | `0x7db0b1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x7db0b9` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 34 | `0x7db0b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x7db0b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7db0cb` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000c5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 37 | `0x7db0cb` | **INT_RIGHT** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000e5, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 38 | `0x7db0cb` | **CAST** | `(unique, 0x100000e5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7db0cf` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x100000c9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 40 | `0x7db0cf` | **PIECE** | `(stack, 0xc, 2)` | `(register, 0x8, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 41 | `0x7db0cf` | **INT_RIGHT** | `(unique, 0x100000c9, 4)` | `(unique, 0x100000e9, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 42 | `0x7db0cf` | **CAST** | `(unique, 0x100000e9, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7db0d5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x7db0de` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000cd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 45 | `0x7db0de` | **PIECE** | `(stack, 0xc, 3)` | `(register, 0x4, 1), (stack, 0xc, 2)` | Concatenate two values into a larger one |
| 46 | `0x7db0de` | **INT_RIGHT** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000ed, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x7db0de` | **CAST** | `(unique, 0x100000ed, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x7db0e2` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 49 | `0x7db0e2` | **PIECE** | `(stack, 0xc, 4)` | `(register, 0x0, 1), (stack, 0xc, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 50 | `0x7db0e6` | **CALL** | `` | `(ram, 0x7d2be0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 51 | `0x7db0e6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x7db0eb` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 53 | `0x7db0eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x7db0eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7db0f1` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 56 | `0x7db0f3` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 57 | `0x7db0f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 58 | `0x7db0f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7db0f9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PIECE** | Concatenate two values into a larger one |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |