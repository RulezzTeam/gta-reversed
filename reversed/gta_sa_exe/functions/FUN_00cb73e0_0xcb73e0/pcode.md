# P-code Listing: `FUN_00cb73e0`

> **Function:** `FUN_00cb73e0` | **Entry:** `0xcb73e0` | **Total ops:** 48

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x10000055, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcb73e1` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0xcb73e5` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0xcb73e9` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x10000055, 4)` | Indirect (virtual/computed) function call |
| 3 | `0xcb73e9` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0xcb73e9` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0xcb73e9` | **INDIRECT** | `(ram, 0x1422ea0, 4)` | `(ram, 0x1422ea0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0xcb73e9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0xcb73e9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xcb73e9` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0xcb73e9` | **CAST** | `(unique, 0x10000055, 4)` | `(ram, 0x1422ea0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0xcb73ef` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xfffffff7, 4), (register, 0x10, 4)` | Unsigned integer less-than (<) |
| 11 | `0xcb73ef` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000059, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 12 | `0xcb73ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000045, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| 13 | `0xcb73ef` | **INT_AND** | `(unique, 0x49800, 4)` | `(unique, 0x1000005d, 4), (const, 0xff, 4)` | Bitwise AND |
| 14 | `0xcb73ef` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 15 | `0xcb73ef` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0xcb73ef` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0xcb73ef` | **PTRSUB** | `(unique, 0x10000045, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0xcb73ef` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0xcb73ef` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0xcb73ef` | **CAST** | `(unique, 0x10000059, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 21 | `0xcb73ef` | **CAST** | `(unique, 0x1000005d, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0xcb73f4` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 23 | `0xcb73f4` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0xcb73f4` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 25 | `0xcb73f4` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0xcb73f4` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 27 | `0xcb73f4` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45800, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 28 | `0xcb73f4` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 29 | `0xcb73f4` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 30 | `0xcb73f4` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 31 | `0xcb73f4` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 32 | `0xcb73f4` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0xcb73f4` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 34 | `0xcb73f4` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 35 | `0xcb73f4` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0xcb73f4` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 37 | `0xcb73f4` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 38 | `0xcb73f4` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 39 | `0xcb73f4` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| | | | | | |
| 40 | `0xcb73f8` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x280, 4), (const, 0x17, 4)` | Left bit shift |
| | | | | | |
| 41 | `0xcb73fb` | **INT_SRIGHT** | `(unique, 0x10000041, 4)` | `(unique, 0x10000061, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 42 | `0xcb73fb` | **CAST** | `(unique, 0x10000061, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0xcb73fe` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x10000041, 4), (const, 0xffffffd8, 4)` | Integer multiplication |
| | | | | | |
| 44 | `0xcb7401` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 45 | `0xcb7409` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 46 | `0xcb7409` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| 47 | `0xcb7409` | **COPY** | `(ram, 0x1422ea0, 4)` | `(ram, 0x1422ea0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **INT_LEFT** | Left bit shift |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |