# P-code Listing: `FUN_0124af80`

> **Function:** `FUN_0124af80` | **Entry:** `0x124af80` | **Total ops:** 93

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01242df0` | `0x1242df0` | — | [method.md](../FUN_01242df0_0x1242df0/method.md) | No |
| `FUN_012a0470` | `0x12a0470` | — | [method.md](../FUN_012a0470_0x12a0470/method.md) | No |
| `FUN_0124b013` | `0x124b013` | — | [method.md](../FUN_0124b013_0x124b013/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined4[15] | undefined4[15 | — |
| char | char | — |
| bool | bool | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x124af92` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x4c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x124afa9` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x38, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x124afb8` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x124afba` | **CALL** | `` | `(ram, 0x1242df0, 8)` | Direct function call |
| 4 | `0x124afba` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x124afba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x124afba` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x124afba` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x124afda` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x124afdf, 4)` | Direct copy/assignment of a value |
| 9 | `0x124afda` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a0470, 8)` | Direct function call |
| 10 | `0x124afda` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x124afda` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x124afda` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x124afda` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x124afda` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x124afda` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x124aff1` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(unique, 0x10000073, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 17 | `0x124aff1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x40, 4)` | Store value to memory address |
| 18 | `0x124aff1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x124aff1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x124aff1` | **CAST** | `(unique, 0x10000073, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 21 | `0x124aff1` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x124aff3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x124aff3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x124aff3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x124aff3` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(unique, 0x1000007b, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 26 | `0x124aff3` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(unique, 0x10000083, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 27 | `0x124aff3` | **CAST** | `(unique, 0x1000007b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 28 | `0x124aff3` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| 29 | `0x124aff3` | **CAST** | `(unique, 0x10000083, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 30 | `0x124aff3` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x124b001` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x10, 4), (unique, 0x10000067, 4)` | Unsigned integer less-than (<) |
| 32 | `0x124b001` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x10, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 33 | `0x124b001` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x10, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 34 | `0x124b001` | **INT_AND** | `(unique, 0x49800, 4)` | `(register, 0x10, 4), (const, 0xff, 4)` | Bitwise AND |
| 35 | `0x124b001` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 36 | `0x124b001` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 37 | `0x124b001` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 38 | `0x124b001` | **INT_ADD** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000008b, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 39 | `0x124b001` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x10000093, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 40 | `0x124b001` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(unique, 0x1000009b, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 41 | `0x124b001` | **PTRSUB** | `(unique, 0x10000067, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x124b001` | **CAST** | `(unique, 0x1000008b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 43 | `0x124b001` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000008f, 4)` | Type cast without changing bit representation |
| 44 | `0x124b001` | **CAST** | `(unique, 0x10000093, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 45 | `0x124b001` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| 46 | `0x124b001` | **CAST** | `(unique, 0x1000009b, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 47 | `0x124b001` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x124b004` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (stack, 0xfffffff...` | Store value to memory address |
| 49 | `0x124b004` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x124b004` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x124b007` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0x100000a3, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 52 | `0x124b007` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x124b00c...` | Store value to memory address |
| 53 | `0x124b007` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x124b013, 8)` | Direct function call |
| 54 | `0x124b007` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x124b007` | **INDIRECT** | `(register, 0x202, 1)` | `(register, 0x202, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x124b007` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x124b007` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x124b007` | **INDIRECT** | `(register, 0x207, 1)` | `(register, 0x207, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x124b007` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x124b007` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x124b007` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x124b007` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x124b007` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x124b007` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x124b007` | **CAST** | `(unique, 0x100000a3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 66 | `0x124b007` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x124b00d` | **INT_LEFT** | `(unique, 0x7e600, 1)` | `(register, 0x207, 1), (const, 0x7, 4)` | Left bit shift |
| 68 | `0x124b00d` | **INT_LEFT** | `(unique, 0x7e700, 1)` | `(register, 0x206, 1), (const, 0x6, 4)` | Left bit shift |
| 69 | `0x124b00d` | **INT_OR** | `(unique, 0x7e800, 1)` | `(unique, 0x7e600, 1), (unique, 0x7e700, 1)` | Bitwise OR |
| 70 | `0x124b00d` | **INT_LEFT** | `(unique, 0x7e900, 1)` | `(register, 0x204, 1), (const, 0x4, 4)` | Left bit shift |
| 71 | `0x124b00d` | **INT_OR** | `(unique, 0x7ea00, 1)` | `(unique, 0x7e800, 1), (unique, 0x7e900, 1)` | Bitwise OR |
| 72 | `0x124b00d` | **INT_LEFT** | `(unique, 0x7eb00, 1)` | `(register, 0x202, 1), (const, 0x2, 4)` | Left bit shift |
| 73 | `0x124b00d` | **INT_OR** | `(unique, 0x7ec00, 1)` | `(unique, 0x7ea00, 1), (unique, 0x7eb00, 1)` | Bitwise OR |
| 74 | `0x124b00d` | **INT_OR** | `(unique, 0x7ed00, 1)` | `(unique, 0x7ec00, 1), (const, 0x2, 1)` | Bitwise OR |
| 75 | `0x124b00d` | **INT_OR** | `(register, 0x1, 1)` | `(unique, 0x7ed00, 1), (register, 0x200, 1)` | Bitwise OR |
| 76 | `0x124b00d` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000006f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 77 | `0x124b00d` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 78 | `0x124b00d` | **PIECE** | `(register, 0x0, 2)` | `(register, 0x1, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 79 | `0x124b00d` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x0, 2)` | Concatenate two values into a larger one |
| 80 | `0x124b00d` | **INT_RIGHT** | `(unique, 0x1000006f, 4)` | `(unique, 0x100000ab, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 81 | `0x124b00d` | **CAST** | `(unique, 0x100000ab, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x124b00e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 83 | `0x124b00f` | **BOOL_NEGATE** | `(unique, 0x17a00, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| 84 | `0x124b00f` | **CBRANCH** | `` | `(ram, 0x124b026, 1), (unique, 0x17a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x124b011` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x124b026` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff87, 4)` | Bitwise AND |
| | | | | | |
| 87 | `0x124b027` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 88 | `0x124b027` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 89 | `0x124b028` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Bitwise OR |
| | | | | | |
| 90 | `0x124b032` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 91 | `0x124b032` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 92 | `0x124b039` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |