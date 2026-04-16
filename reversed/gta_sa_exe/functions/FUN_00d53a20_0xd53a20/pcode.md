# P-code Listing: `FUN_00d53a20`

> **Function:** `FUN_00d53a20` | **Entry:** `0xd53a20` | **Total ops:** 84

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00d55310` | `0xd55310` | — | [method.md](../FUN_00d55310_0xd55310/method.md) | No |
| `FUN_00d55360` | `0xd55360` | — | [method.md](../FUN_00d55360_0xd55360/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| undefined1 | undefined1 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd53a20` | **CBRANCH** | `` | `(ram, 0xd53adb, 1), (unique, 0x10000094, 1)` | Conditional branch based on boolean condition |
| 1 | `0xd53a20` | **BOOL_NEGATE** | `(unique, 0x10000094, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 2 | `0xd53a39` | **PTRSUB** | `(unique, 0x7d00, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0xd53a4b` | **PTRSUB** | `(unique, 0x7d00, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0xd53a58` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xd53a5d, 4)` | Direct copy/assignment of a value |
| 5 | `0xd53a58` | **CALL** | `(register, 0x0, 1)` | `(ram, 0xd55310, 8)` | Direct function call |
| 6 | `0xd53a58` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0xd53a58` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xd53a58` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0xd53a58` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0xd53a58` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0xd53a58` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x7d00, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0xd53a58` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x7d00, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0xd53a58` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0xd53a6e` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 15 | `0xd53a6e` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 1), (stack, 0xfffffffffffffff8, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 16 | `0xd53a71` | **SUBPIECE** | `(register, 0x9, 3)` | `(unique, 0x100000ad, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0xd53a71` | **PIECE** | `(unique, 0x100000c5, 4)` | `(register, 0x9, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 18 | `0xd53a71` | **INT_RIGHT** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000c1, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 19 | `0xd53a71` | **CAST** | `(unique, 0x100000c1, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 20 | `0xd53a71` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0xd53a89` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000c9, 4)` | Direct copy/assignment of a value |
| 22 | `0xd53a89` | **CAST** | `(unique, 0x100000c9, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0xd53a9b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0xd53aad` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0xd53ab0` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xd53ab5, 4)` | Direct copy/assignment of a value |
| 26 | `0xd53ab0` | **CALL** | `` | `(ram, 0xd55360, 8)` | Direct function call |
| 27 | `0xd53ab0` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0xd53ab0` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0xd53ab0` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0xd53ab0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0xd53ab0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0xd53ab0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0xd53ab0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0xd53ab0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0xd53ab0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0xd53ab0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0xd53ab0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0xd53ab5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x251, 4)` | Store value to memory address |
| | | | | | |
| 39 | `0xd53abc` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 40 | `0xd53abc` | **INT_XOR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x241, 4)` | Bitwise exclusive OR |
| 41 | `0xd53abc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 42 | `0xd53ad5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 43 | `0xd53aee` | **PTRSUB** | `(unique, 0x7d00, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0xd53b00` | **PTRSUB** | `(unique, 0x7d00, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 45 | `0xd53b0d` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xd53b12, 4)` | Direct copy/assignment of a value |
| 46 | `0xd53b0d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0xd55310, 8)` | Direct function call |
| 47 | `0xd53b0d` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0xd53b0d` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0xd53b0d` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0xd53b0d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0xd53b0d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0xd53b0d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x7d00, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0xd53b0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x7d00, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0xd53b0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0xd53b23` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 56 | `0xd53b23` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 1), (stack, 0xfffffffffffffff8, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 57 | `0xd53b26` | **SUBPIECE** | `(register, 0x9, 3)` | `(unique, 0x100000b1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 58 | `0xd53b26` | **PIECE** | `(unique, 0x100000b9, 4)` | `(register, 0x9, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 59 | `0xd53b26` | **INT_RIGHT** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000b5, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 60 | `0xd53b26` | **CAST** | `(unique, 0x100000b5, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 61 | `0xd53b26` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0xd53b3e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000bd, 4)` | Direct copy/assignment of a value |
| 63 | `0xd53b3e` | **CAST** | `(unique, 0x100000bd, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0xd53b50` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0xd53b62` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0xd53b65` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xd53b6a, 4)` | Direct copy/assignment of a value |
| 67 | `0xd53b65` | **CALL** | `` | `(ram, 0xd55360, 8)` | Direct function call |
| 68 | `0xd53b65` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0xd53b65` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0xd53b65` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0xd53b65` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0xd53b65` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0xd53b65` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0xd53b65` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0xd53b65` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0xd53b65` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0xd53b65` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0xd53b65` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0xd53b6a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0xcb, 4)` | Store value to memory address |
| | | | | | |
| 80 | `0xd53b71` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 81 | `0xd53b71` | **INT_XOR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xdb, 4)` | Bitwise exclusive OR |
| 82 | `0xd53b71` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 83 | `0xd53b8a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |