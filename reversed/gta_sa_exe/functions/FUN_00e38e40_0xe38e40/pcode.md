# P-code Listing: `FUN_00e38e40`

> **Function:** `FUN_00e38e40` | **Entry:** `0xe38e40` | **Total ops:** 171

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0xe38e89` | — | — | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `?` | `0x1733e782` | — | — | No |
| `?` | `0x1733e79a` | — | — | No |
| `FUN_00e38fac` | `0xe38fac` | — | [method.md](../FUN_00e38fac_0xe38fac/method.md) | No |
| `?` | `(const, 0x2, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| uint * | uint | — |
| undefined3 | undefined3 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined2 | undefined2 | — |
| short | short | — |
| byte | byte | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe38e0b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 1 | `0xe38e0b` | **COPY** | `(ram, 0x7d161f77, 1)` | `(ram, 0x7d161f77, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0xe38e1e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff04, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0xe38e20` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4 | `0xe38e20` | **COPY** | `(ram, 0x7d161f77, 1)` | `(ram, 0x7d161f77, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0xe38e40` | **CBRANCH** | `` | `(ram, 0xe38ecb, 1), (unique, 0x100000cf, 1)` | Conditional branch based on boolean condition |
| 6 | `0xe38e40` | **BOOL_NEGATE** | `(unique, 0x100000cf, 1)` | `(register, 0x207, 1)` | Boolean NOT (logical negation) |
| 7 | `0xe38e40` | **COPY** | `(unique, 0x100006e9, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0xe38e46` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0xe38e46` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100006e9, 4), (unique, 0x100006ed, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0xe38e46` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0xe38e4e` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0xe38e63` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3, 4), (register, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 13 | `0xe38e6c` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc3a218a0, 4)` | Direct copy/assignment of a value |
| 14 | `0xe38e6c` | **COPY** | `(unique, 0x100006ed, 4)` | `(unique, 0x100006f9, 4)` | Direct copy/assignment of a value |
| 15 | `0xe38e6c` | **CAST** | `(unique, 0x100006f9, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0xe38e6e` | **CBRANCH** | `` | `(ram, 0xe38e6c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0xe38e76` | **INT_SCARRY** | `(register, 0x20b, 1)` | `(register, 0x4, 4), (const, 0x227314fc, 4)` | Produce signed overflow (carry) flag from addition |
| 18 | `0xe38e76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xdd8ceb04, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0xe38e7a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe38e89, 8)` | Direct function call |
| 20 | `0xe38e7a` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0xe38e7a` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0xe38e7a` | **INDIRECT** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0xe38e7a` | **INDIRECT** | `(ram, 0x7d161f77, 1)` | `(ram, 0x7d161f77, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0xe38e7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100006f1, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0xe38e7a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x14, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0xe38e7a` | **COPY** | `(unique, 0x100006f1, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0xe38e7f` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100006d1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 28 | `0xe38e7f` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (ram, 0x7d161f77, 1)` | Concatenate two values into a larger one |
| 29 | `0xe38e7f` | **INT_RIGHT** | `(unique, 0x100006d1, 4)` | `(unique, 0x100006fd, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 30 | `0xe38e7f` | **CAST** | `(unique, 0x100006fd, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0xe38e86` | **CBRANCH** | `` | `(ram, 0xe38e1e, 1), (register, 0x20b, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0xe38e88` | **CBRANCH** | `` | `(ram, 0xe38e0b, 1), (unique, 0x100006cf, 1)` | Conditional branch based on boolean condition |
| 33 | `0xe38e88` | **BOOL_NEGATE** | `(unique, 0x100006cf, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 34 | `0xe38e8a` | **INT_ADD** | `(register, 0x0, 1)` | `(ram, 0x7d161f77, 1), (const, 0x24, 1)` | Integer addition |
| | | | | | |
| 35 | `0xe38e8c` | **INT_AND** | `(unique, 0x54c00, 1)` | `(register, 0x0, 1), (const, 0xf, 1)` | Bitwise AND |
| 36 | `0xe38e8c` | **INT_LESS** | `(unique, 0x54d00, 1)` | `(const, 0x9, 1), (unique, 0x54c00, 1)` | Unsigned integer less-than (<) |
| 37 | `0xe38e8c` | **INT_OR** | `(unique, 0x54f00, 1)` | `(unique, 0x54d00, 1), (register, 0x204, 1)` | Bitwise OR |
| 38 | `0xe38e8c` | **INT_MULT** | `(unique, 0x55000, 1)` | `(unique, 0x54f00, 1), (const, 0x6, 1)` | Integer multiplication |
| 39 | `0xe38e8c` | **INT_ADD** | `(unique, 0x55100, 1)` | `(register, 0x0, 1), (unique, 0x55000, 1)` | Integer addition |
| 40 | `0xe38e8c` | **INT_ADD** | `(register, 0x1, 1)` | `(register, 0x1, 1), (unique, 0x54f00, 1)` | Integer addition |
| 41 | `0xe38e8c` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x100006d5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 42 | `0xe38e8c` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000002d, 4), (const, 0xffffff0f, 4)` | Bitwise AND |
| 43 | `0xe38e8c` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100006d9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 44 | `0xe38e8c` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 45 | `0xe38e8c` | **PIECE** | `(register, 0x0, 2)` | `(register, 0x1, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 46 | `0xe38e8c` | **PIECE** | `(unique, 0x10000705, 4)` | `(register, 0x2, 2), (register, 0x0, 2)` | Concatenate two values into a larger one |
| 47 | `0xe38e8c` | **PIECE** | `(unique, 0x1000002d, 4)` | `(register, 0x1, 3), (unique, 0x55100, 1)` | Concatenate two values into a larger one |
| 48 | `0xe38e8c` | **INT_RIGHT** | `(unique, 0x100006d5, 4)` | `(unique, 0x10000701, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 49 | `0xe38e8c` | **INT_RIGHT** | `(unique, 0x100006d9, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 50 | `0xe38e8c` | **CAST** | `(unique, 0x10000701, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 51 | `0xe38e8c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000705, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0xe38e8d` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 53 | `0xe38e8d` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 54 | `0xe38e8d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 55 | `0xe38e8d` | **INDIRECT** | `(ram, 0x7d161f77, 1)` | `(ram, 0x7d161f77, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0xe38e91` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x10000031, 4), (const, 0x24, 4)` | Bitwise exclusive OR |
| 57 | `0xe38e91` | **INT_AND** | `(unique, 0x10000031, 4)` | `(unique, 0x100006c9, 4), (const, 0xf, 4)` | Bitwise AND |
| 58 | `0xe38e91` | **INT_ZEXT** | `(unique, 0x100006c9, 4)` | `(unique, 0x55100, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 59 | `0xe38e9d` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 60 | `0xe38e9d` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 61 | `0xe38ea7` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 62 | `0xe38ea7` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 63 | `0xe38ea7` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 64 | `0xe38eae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 65 | `0xe38eae` | **COPY** | `(ram, 0x7d161f77, 1)` | `(ram, 0x7d161f77, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0xe38ece` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 67 | `0xe38ece` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 68 | `0xe38ece` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0xe38ece` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 70 | `0xe38ece` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0xe38ece` | **INT_OR** | `(unique, 0x10000382, 2)` | `(unique, 0x100006a5, 2), (unique, 0x100006a7, 2)` | Bitwise OR |
| 72 | `0xe38ece` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 73 | `0xe38ece` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 74 | `0xe38ece` | **INT_OR** | `(unique, 0x1000037e, 2)` | `(unique, 0x10000382, 2), (unique, 0x100006a3, 2)` | Bitwise OR |
| 75 | `0xe38ece` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 76 | `0xe38ece` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 77 | `0xe38ece` | **INT_OR** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x1000037e, 2), (unique, 0x100006a1, 2)` | Bitwise OR |
| 78 | `0xe38ece` | **INT_MULT** | `(unique, 0x100006a1, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 79 | `0xe38ece` | **INT_MULT** | `(unique, 0x100006a3, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 80 | `0xe38ece` | **INT_MULT** | `(unique, 0x100006a5, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 81 | `0xe38ece` | **INT_MULT** | `(unique, 0x100006a7, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 82 | `0xe38ee0` | **CALL** | `` | `(ram, 0x1733e782, 8)` | Direct function call |
| 83 | `0xe38ee0` | **INDIRECT** | `(register, 0x208, 1)` | `(unique, 0x10000150, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0xe38ee0` | **INDIRECT** | `(register, 0x211, 1)` | `(unique, 0x1000018d, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0xe38ee0` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0xe38ee0` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0xe38ee0` | **INDIRECT** | `(register, 0x214, 1)` | `(unique, 0x10000182, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0xe38ee0` | **INDIRECT** | `(ram, 0x7d161f77, 1)` | `(ram, 0x7d161f77, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0xe38ee0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0xe38ee0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100006f5, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0xe38ee0` | **COPY** | `(unique, 0x100006f5, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0xe38ee1` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 93 | `0xe38ee1` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 94 | `0xe38ee1` | **INT_NOTEQUAL** | `(unique, 0x10000150, 1)` | `(unique, 0x45600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 95 | `0xe38ee1` | **INT_NOTEQUAL** | `(unique, 0x10000182, 1)` | `(unique, 0x46f00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 96 | `0xe38ee1` | **INT_NOTEQUAL** | `(unique, 0x1000018d, 1)` | `(unique, 0x47b00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 97 | `0xe38ee4` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 98 | `0xe38ee5` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 99 | `0xe38ee6` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 100 | `0xe38ee6` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 101 | `0xe38ee6` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 102 | `0xe38ee6` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 103 | `0xe38ee6` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 104 | `0xe38ee6` | **INT_OR** | `(unique, 0x10000696, 2)` | `(unique, 0x100006ad, 2), (unique, 0x100006af, 2)` | Bitwise OR |
| 105 | `0xe38ee6` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 106 | `0xe38ee6` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 107 | `0xe38ee6` | **INT_OR** | `(unique, 0x10000692, 2)` | `(unique, 0x10000696, 2), (unique, 0x100006ab, 2)` | Bitwise OR |
| 108 | `0xe38ee6` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 109 | `0xe38ee6` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 110 | `0xe38ee6` | **INT_OR** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x10000692, 2), (unique, 0x100006a9, 2)` | Bitwise OR |
| 111 | `0xe38ee6` | **INT_MULT** | `(unique, 0x100006a9, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 112 | `0xe38ee6` | **INT_MULT** | `(unique, 0x100006ab, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 113 | `0xe38ee6` | **INT_MULT** | `(unique, 0x100006ad, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 114 | `0xe38ee6` | **INT_MULT** | `(unique, 0x100006af, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 115 | `0xe38ef8` | **CALL** | `` | `(ram, 0x1733e79a, 8)` | Direct function call |
| 116 | `0xe38ef8` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0xe38ef8` | **INDIRECT** | `(register, 0x208, 1)` | `(unique, 0x10000404, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0xe38ef8` | **INDIRECT** | `(ram, 0x7d161f77, 1)` | `(ram, 0x7d161f77, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0xe38ef8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0xe38ef8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0xe38ef9` | **INT_NOTEQUAL** | `(unique, 0x10000404, 1)` | `(unique, 0x45600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0xe38efc` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 123 | `0xe38efe` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 124 | `0xe38f02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x45600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0xe38f05` | **CBRANCH** | `` | `(ram, 0xe38f0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 126 | `0xe38f05` | **COPY** | `(unique, 0x100006dd, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0xe38f07` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7be, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0xe38f0c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100006dd, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0xe38f1e` | **COPY** | `(unique, 0x100000dc, 2)` | `(const, 0x56d, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0xe38f2a` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0xe38f34` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xe38e98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0xe38f38` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0xe38f3b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0xe38f3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0xe38f3b` | **MULTIEQUAL** | `(unique, 0x100000d8, 2)` | `(unique, 0x100000dc, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0xe38f3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffffc, 4)` | Load value from memory address |
| | | | | | |
| 137 | `0xe38f41` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 138 | `0xe38f43` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0xe38f48` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0x100000d8, 2), (const, 0xffff, 2)` | Integer addition |
| 140 | `0xe38f48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 141 | `0xe38f4d` | **CBRANCH** | `` | `(ram, 0xe38f3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0xe38f55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0xb6a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0xe38f5b` | **CBRANCH** | `` | `(ram, 0xe38f5e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 144 | `0xe38f5b` | **COPY** | `(unique, 0x100006e1, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0xe38f5d` | **RETURN** | `` | `(const, 0x0, 4), (unique, 0x10000709, 4)` | Return from current function |
| 146 | `0xe38f5d` | **COPY** | `(ram, 0x7d161f77, 1)` | `(ram, 0x7d161f77, 1)` | Direct copy/assignment of a value |
| 147 | `0xe38f5d` | **CAST** | `(unique, 0x10000709, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0xe38f5e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0xe38f5e` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100006e1, 4), (unique, 0x100006e5, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0xe38f6a` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0xe38f72` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 152 | `0xe38f87` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3, 4), (register, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 153 | `0xe38f90` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc3a2006a, 4)` | Direct copy/assignment of a value |
| 154 | `0xe38f90` | **COPY** | `(unique, 0x100006e5, 4)` | `(unique, 0x1000070d, 4)` | Direct copy/assignment of a value |
| 155 | `0xe38f90` | **CAST** | `(unique, 0x1000070d, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0xe38f92` | **CBRANCH** | `` | `(ram, 0xe38f90, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0xe38f9e` | **CALL** | `` | `(ram, 0xe38fac, 8)` | Direct function call |
| 158 | `0xe38f9e` | **INDIRECT** | `(register, 0x8, 2)` | `(const, 0x0, 2), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0xe38f9e` | **INDIRECT** | `(ram, 0x7d161f77, 1)` | `(ram, 0x7d161f77, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0xe38f9e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0xe38f9e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x14, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0xe38fa6` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 163 | `0xe38fa6` | **CALLOTHER** | `` | `(const, 0x2, 4), (unique, 0x14800, 4), (register, 0x8, 2)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 164 | `0xe38faa` | **COPY** | `(register, 0x0, 4)` | `(const, 0xf5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0xe38fc0` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 166 | `0xe38fc0` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 167 | `0xe38fcb` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 168 | `0xe38fcb` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 169 | `0xe38fd2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 170 | `0xe38fd2` | **COPY** | `(ram, 0x7d161f77, 1)` | `(ram, 0x7d161f77, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_SCARRY** | Produce signed overflow (carry) flag from addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ADD** | Integer addition |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |