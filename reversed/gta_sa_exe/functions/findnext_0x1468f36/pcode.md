# P-code Listing: `__findnext`

> **Function:** `__findnext` | **Entry:** `0x1468f36` | **Total ops:** 74

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0xb9868818, 4)` | — | — | Yes |
| `?` | `(const, 0x7240774, 4)` | — | — | Yes |
| `___timet_from_ft` | `0x1468df8` | — | [method.md](../timet_from_ft_0x1468df8/method.md) | No |
| `FUN_01467d9c` | `0x1467d9c` | — | [method.md](../FUN_01467d9c_0x1467d9c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1468f44` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x83000005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1468f47` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffeb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1468f51` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0xb9868818, 4), (stack, 0x4, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x1468f51` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1468f51` | **INDIRECT** | `(stack, 0xfffffffffffffeb8, 4)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1468f51` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1468f51` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x1468f57` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x1468f59` | **CBRANCH** | `` | `(ram, 0x1468f9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1468f5b` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x7240774, 4)` | Indirect (virtual/computed) function call |
| 10 | `0x1468f5b` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1468f5b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x1468f64` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 13 | `0x1468f66` | **CBRANCH** | `` | `(ram, 0x1468f77, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1468f6b` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 15 | `0x1468f6b` | **CBRANCH** | `` | `(ram, 0x1468f92, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x1468f6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x1468f70` | **CBRANCH** | `` | `(ram, 0x1468f86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x1468f72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x1468f75` | **CBRANCH** | `` | `(ram, 0x1468f92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x1468fa5` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffeb8, 4), (const, 0x80, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x1468fa7` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x1468fa7` | **INT_2COMP** | `(unique, 0x1000004e, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 23 | `0x1468fa9` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000004e, 4), (stack, 0xfffffffffffffeb8, 4)` | Bitwise AND |
| | | | | | |
| 24 | `0x1468fb3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| 25 | `0x1468fb3` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x1468fb5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffebc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x1468fbc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1468df8, 8), (unique, 0x6800, 4)` | Direct function call |
| 28 | `0x1468fbc` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1468fbc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1468fbc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x1468fc1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 32 | `0x1468fc1` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1468fc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x1468fc4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffec4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x1468fcb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1468df8, 8), (unique, 0x6800, 4)` | Direct function call |
| 36 | `0x1468fcb` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1468fcb` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1468fcb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x1468fd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 40 | `0x1468fd0` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1468fd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x1468fd3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffecc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x1468fda` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1468df8, 8), (unique, 0x6800, 4)` | Direct function call |
| 44 | `0x1468fda` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1468fda` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1468fda` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x1468fdf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 48 | `0x1468fdf` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1468fdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x1468fe8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 51 | `0x1468fe8` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1468fe8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x1468feb` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x1468ff2` | **PTRADD** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x1468ff6` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x18, 4), (unique, 0x6800...` | Direct function call |
| 56 | `0x1468ff6` | **INDIRECT** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1468ff6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x1469001` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 59 | `0x1469001` | **COPY** | `(ram, 0x4276b0, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 60 | `0x1469001` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 61 | `0x1469001` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 62 | `0x1469001` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 63 | `0x1469001` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x146900a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 65 | `0x146900a` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 66 | `0x146900a` | **COPY** | `(ram, 0x4276b0, 4)` | `(ram, 0x4276b0, 4)` | Direct copy/assignment of a value |
| 67 | `0x146900a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 68 | `0x146900a` | **COPY** | `(ram, 0x4276b0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 69 | `0x146900a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 70 | `0x146900a` | **COPY** | `(ram, 0x4276b0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 71 | `0x146900a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 72 | `0x146900a` | **COPY** | `(ram, 0x4276b0, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| 73 | `0x146900a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |