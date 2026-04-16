# P-code Listing: `FUN_01297d80`

> **Function:** `FUN_01297d80` | **Entry:** `0x1297d80` | **Total ops:** 74

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01297de0` | `0x1297de0` | — | [method.md](../FUN_01297de0_0x1297de0/method.md) | No |
| `FUN_01297ff5` | `0x1297ff5` | — | [method.md](../FUN_01297ff5_0x1297ff5/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `?` | `0x1779d8c5` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 | undefined4 | — |
| undefined4 *[3] | undefined4 *[3 | — |
| short | short | — |
| byte | byte | — |
| undefined2 | undefined2 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1297d80` | **INT_NOTEQUAL** | `(unique, 0x18a00, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer inequality comparison (!=) |
| 1 | `0x1297d80` | **CBRANCH** | `` | `(ram, 0x1297f9c, 1), (unique, 0x1000038e, 1)` | Conditional branch based on boolean condition |
| 2 | `0x1297d80` | **BOOL_OR** | `(unique, 0x1000038e, 1)` | `(register, 0x206, 1), (unique, 0x18a00, 1)` | Boolean OR |
| | | | | | |
| 3 | `0x1297da6` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1297db8` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000399, 4)` | Direct copy/assignment of a value |
| 5 | `0x1297db8` | **CAST** | `(unique, 0x10000399, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1297dd3` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1297dd8, 4)` | Direct copy/assignment of a value |
| 7 | `0x1297dd3` | **CALL** | `` | `(ram, 0x1297de0, 8)` | Direct function call |
| 8 | `0x1297dd3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1297dd3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1297dd3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x1297dd8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 12 | `0x1297fbc` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1297fce` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000039d, 4)` | Direct copy/assignment of a value |
| 14 | `0x1297fce` | **CAST** | `(unique, 0x1000039d, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x1297fe9` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1297fee, 4)` | Direct copy/assignment of a value |
| 16 | `0x1297fe9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1297ff5, 8)` | Direct function call |
| 17 | `0x1297fe9` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1297fe9` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1297fe9` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1297fe9` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1297fe9` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1297fe9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1297fe9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1297fe9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x1297fee` | **PTRSUB** | `(unique, 0x100003a1, 4)` | `(register, 0x10, 4), (const, 0xfffffffb, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x1297fee` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x100003a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x1297fef` | **COPY** | `(unique, 0x70700, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 28 | `0x1297fef` | **LOAD** | `(unique, 0x70a00, 4)` | `(const, 0x1a1, 4), (unique, 0x70500, 4)` | Load value from memory address |
| 29 | `0x1297fef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x70400, 4), (unique, 0x10000...` | Store value to memory address |
| 30 | `0x1297fef` | **INT_ADD** | `(unique, 0x70700, 1)` | `(unique, 0x70700, 1), (const, 0xff, 1)` | Integer addition |
| 31 | `0x1297fef` | **INT_SLESS** | `(unique, 0x70c00, 1)` | `(const, 0x0, 1), (unique, 0x70700, 1)` | Signed integer less-than (<) |
| 32 | `0x1297fef` | **CBRANCH** | `` | `(const, 0xfffffffa, 1), (unique, 0x70c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x1297fef` | **MULTIEQUAL** | `(unique, 0x70400, 4)` | `(register, 0x10, 4), (unique, 0x70400, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x1297fef` | **MULTIEQUAL** | `(unique, 0x70500, 4)` | `(unique, 0x10000395, 4), (unique, 0x70500, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x1297fef` | **MULTIEQUAL** | `(unique, 0x70700, 1)` | `(unique, 0x70700, 1), (unique, 0x70700, 1)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x1297fef` | **PTRADD** | `(unique, 0x70500, 4)` | `(unique, 0x70500, 4), (const, 0xffffffff, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 37 | `0x1297fef` | **PTRADD** | `(unique, 0x70400, 4)` | `(unique, 0x70400, 4), (const, 0xffffffff, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 38 | `0x1297fef` | **PTRSUB** | `(unique, 0x10000386, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x1297fef` | **PTRADD** | `(register, 0x10, 4)` | `(unique, 0x10000386, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x1297fef` | **COPY** | `(unique, 0x10000395, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 41 | `0x1297fef` | **CAST** | `(unique, 0x100003a5, 4)` | `(unique, 0x70a00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x1298009` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 43 | `0x1298009` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 44 | `0x1298011` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 45 | `0x1298011` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x1298011` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 47 | `0x1298011` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0x1298011` | **INT_OR** | `(unique, 0x10000360, 2)` | `(unique, 0x1000036f, 2), (unique, 0x10000371, 2)` | Bitwise OR |
| 49 | `0x1298011` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 50 | `0x1298011` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x1298011` | **INT_OR** | `(unique, 0x1000035c, 2)` | `(unique, 0x10000360, 2), (unique, 0x1000036d, 2)` | Bitwise OR |
| 52 | `0x1298011` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 53 | `0x1298011` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 54 | `0x1298011` | **INT_OR** | `(stack, 0xfffffffffffffc26, 2)` | `(unique, 0x1000035c, 2), (unique, 0x1000036b, 2)` | Bitwise OR |
| 55 | `0x1298011` | **INT_MULT** | `(unique, 0x1000036b, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 56 | `0x1298011` | **INT_MULT** | `(unique, 0x1000036d, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 57 | `0x1298011` | **INT_MULT** | `(unique, 0x1000036f, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 58 | `0x1298011` | **INT_MULT** | `(unique, 0x10000371, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 59 | `0x1298023` | **CALL** | `` | `(ram, 0x1779d8c5, 8), (stack, 0xfffffffffffffc24, 4)` | Direct function call |
| 60 | `0x1298023` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1298023` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x14, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1298023` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1298023` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x1298027` | **PIECE** | `(stack, 0xfffffffffffffc24, 4)` | `(stack, 0xfffffffffffffc26, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 65 | `0x1298049` | **COPY** | `(stack, 0xfffffffffffffc24, 2)` | `(const, 0x3e, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x1298069` | **MULTIEQUAL** | `(stack, 0xfffffffffffffc24, 2)` | `(stack, 0xfffffffffffffc24, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x1298076` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xfffffffffffffc24, 2), (const, 0xffff, 2)` | Integer addition |
| 68 | `0x1298076` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x129807b` | **CBRANCH** | `` | `(ram, 0x1298069, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x129808e` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 71 | `0x129808e` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 72 | `0x1298095` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 73 | `0x1298095` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_OR** | Boolean OR |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **PIECE** | Concatenate two values into a larger one |