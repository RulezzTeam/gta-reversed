# P-code Listing: `FUN_00e3ab50`

> **Function:** `FUN_00e3ab50` | **Entry:** `0xe3ab50` | **Total ops:** 132

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00e3ab96` | `0xe3ab96` | — | [method.md](../FUN_00e3ab96_0xe3ab96/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `?` | `0x17340466` | — | — | No |
| `?` | `0x1734050b` | — | — | No |
| `?` | `0x17340523` | — | — | No |
| `?` | `(register, 0xc, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |
| uint * | uint | — |
| undefined2 | undefined2 | — |
| bool | bool | — |
| byte | byte | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xe3ab50` | **CBRANCH** | `` | `(ram, 0xe3ac54, 1), (unique, 0x100000f1, 1)` | Conditional branch based on boolean condition |
| 1 | `0xe3ab50` | **BOOL_NEGATE** | `(unique, 0x100000f1, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| 2 | `0xe3ab50` | **COPY** | `(unique, 0x10000993, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0xe3ab56` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0xe3ab56` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000993, 4), (unique, 0x10000997, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0xe3ab56` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0xe3ab5e` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0xe3ab73` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3, 4), (register, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 8 | `0xe3ab7c` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc3a21a28, 4)` | Direct copy/assignment of a value |
| 9 | `0xe3ab7c` | **COPY** | `(unique, 0x10000997, 4)` | `(unique, 0x100009a3, 4)` | Direct copy/assignment of a value |
| 10 | `0xe3ab7c` | **CAST** | `(unique, 0x100009a3, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0xe3ab7e` | **CBRANCH** | `` | `(ram, 0xe3ab7c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0xe3ab8a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3ab96, 8)` | Direct function call |
| 13 | `0xe3ab8a` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0xe3ab8a` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xe3ab8a` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0xe3ab8a` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0xe3ab8a` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0xe3ab8a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000099b, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0xe3ab8a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x14, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0xe3ab8a` | **COPY** | `(unique, 0x1000099b, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0xe3abaa` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 22 | `0xe3abaa` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 23 | `0xe3abb2` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 24 | `0xe3abb2` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0xe3abb2` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 26 | `0xe3abb2` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0xe3abb2` | **INT_OR** | `(unique, 0x1000039d, 2)` | `(unique, 0x10000968, 2), (unique, 0x1000096a, 2)` | Bitwise OR |
| 28 | `0xe3abb2` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 29 | `0xe3abb2` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0xe3abb2` | **INT_OR** | `(unique, 0x10000399, 2)` | `(unique, 0x1000039d, 2), (unique, 0x10000966, 2)` | Bitwise OR |
| 31 | `0xe3abb2` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 32 | `0xe3abb2` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0xe3abb2` | **INT_OR** | `(stack, 0xffffffffffffffe6, 2)` | `(unique, 0x10000399, 2), (unique, 0x10000964, 2)` | Bitwise OR |
| 34 | `0xe3abb2` | **INT_MULT** | `(unique, 0x10000964, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 35 | `0xe3abb2` | **INT_MULT** | `(unique, 0x10000966, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 36 | `0xe3abb2` | **INT_MULT** | `(unique, 0x10000968, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 37 | `0xe3abb2` | **INT_MULT** | `(unique, 0x1000096a, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 38 | `0xe3abc4` | **CALL** | `` | `(ram, 0x17340466, 8), (stack, 0xffffffffffffffe4, 4)` | Direct function call |
| 39 | `0xe3abc4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0xe3abc4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0xe3abc8` | **PIECE** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe6, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 42 | `0xe3abea` | **COPY** | `(stack, 0xffffffffffffffe4, 2)` | `(const, 0x79, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0xe3abf2` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0xe3ac07` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0xe3ac18` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0xffff, 2)` | Integer addition |
| 46 | `0xe3ac18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0xe3ac1e` | **CBRANCH** | `` | `(ram, 0xe3ac07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0xe3ac30` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 49 | `0xe3ac30` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 50 | `0xe3ac37` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 51 | `0xe3ac57` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 52 | `0xe3ac57` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0xe3ac57` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 54 | `0xe3ac57` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 55 | `0xe3ac57` | **INT_OR** | `(unique, 0x10000647, 2)` | `(unique, 0x10000970, 2), (unique, 0x10000972, 2)` | Bitwise OR |
| 56 | `0xe3ac57` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 57 | `0xe3ac57` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 58 | `0xe3ac57` | **INT_OR** | `(unique, 0x10000643, 2)` | `(unique, 0x10000647, 2), (unique, 0x1000096e, 2)` | Bitwise OR |
| 59 | `0xe3ac57` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 60 | `0xe3ac57` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0xe3ac57` | **INT_OR** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x10000643, 2), (unique, 0x1000096c, 2)` | Bitwise OR |
| 62 | `0xe3ac57` | **INT_MULT** | `(unique, 0x1000096c, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 63 | `0xe3ac57` | **INT_MULT** | `(unique, 0x1000096e, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 64 | `0xe3ac57` | **INT_MULT** | `(unique, 0x10000970, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 65 | `0xe3ac57` | **INT_MULT** | `(unique, 0x10000972, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 66 | `0xe3ac69` | **CALL** | `` | `(ram, 0x1734050b, 8)` | Direct function call |
| 67 | `0xe3ac69` | **INDIRECT** | `(register, 0x211, 1)` | `(unique, 0x10000452, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0xe3ac69` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0xe3ac69` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0xe3ac69` | **INDIRECT** | `(register, 0x214, 1)` | `(unique, 0x10000447, 1), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0xe3ac69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0xe3ac69` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000099f, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0xe3ac69` | **COPY** | `(unique, 0x1000099f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0xe3ac6a` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 75 | `0xe3ac6a` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 76 | `0xe3ac6a` | **INT_NOTEQUAL** | `(unique, 0x10000447, 1)` | `(unique, 0x46f00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 77 | `0xe3ac6a` | **INT_NOTEQUAL** | `(unique, 0x10000452, 1)` | `(unique, 0x47b00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0xe3ac6d` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 79 | `0xe3ac6e` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 80 | `0xe3ac6f` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 81 | `0xe3ac6f` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 82 | `0xe3ac6f` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 83 | `0xe3ac6f` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0xe3ac6f` | **INT_OR** | `(unique, 0x1000095b, 2)` | `(unique, 0x10000978, 2), (unique, 0x1000097a, 2)` | Bitwise OR |
| 85 | `0xe3ac6f` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 86 | `0xe3ac6f` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0xe3ac6f` | **INT_OR** | `(unique, 0x10000957, 2)` | `(unique, 0x1000095b, 2), (unique, 0x10000976, 2)` | Bitwise OR |
| 88 | `0xe3ac6f` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 89 | `0xe3ac6f` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 90 | `0xe3ac6f` | **INT_OR** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x10000957, 2), (unique, 0x10000974, 2)` | Bitwise OR |
| 91 | `0xe3ac6f` | **INT_MULT** | `(unique, 0x10000974, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 92 | `0xe3ac6f` | **INT_MULT** | `(unique, 0x10000976, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 93 | `0xe3ac6f` | **INT_MULT** | `(unique, 0x10000978, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 94 | `0xe3ac6f` | **INT_MULT** | `(unique, 0x1000097a, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 95 | `0xe3ac81` | **CALL** | `` | `(ram, 0x17340523, 8)` | Direct function call |
| 96 | `0xe3ac81` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0xe3ac81` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0xe3ac81` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0xe3ac85` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 100 | `0xe3ac9b` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0xe3aca7` | **COPY** | `(stack, 0xfffffffffffffff8, 2)` | `(const, 0x8f1, 2)` | Direct copy/assignment of a value |
| 102 | `0xe3aca7` | **COPY** | `(stack, 0xfffffffffffffffa, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0xe3acbc` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xe3ac24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0xe3acc1` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0xe3acc4` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0xe3acc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0xe3acc4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0xe3acca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffffc, 4)` | Load value from memory address |
| | | | | | |
| 109 | `0xe3accc` | **INT_XOR** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 110 | `0xe3acce` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0xe3acd3` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0xffff, 2)` | Integer addition |
| 112 | `0xe3acd3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0xe3acd8` | **CBRANCH** | `` | `(ram, 0xe3acc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0xe3acdc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x2c1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0xe3ace2` | **CBRANCH** | `` | `(ram, 0xe3aceb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0xe3ace8` | **CALLIND** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Indirect (virtual/computed) function call |
| 117 | `0xe3ace8` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x0, 4)` | Return from current function |
| 118 | `0xe3ace8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0xa300, 4), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0xe3ace8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(unique, 0xa200, 2), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0xe3ace8` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffffa, 2), (const, 0x40a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0xe3ad16` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x10, 4), (unique, 0x1000097d, 4)` | Unsigned integer less-than (<) |
| 122 | `0xe3ad16` | **PTRSUB** | `(unique, 0x1000097d, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 123 | `0xe3ad1c` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0xe3ad1f` | **COPY** | `(register, 0x200, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0xe3ad21` | **BOOL_NEGATE** | `(unique, 0x17a00, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| 126 | `0xe3ad21` | **CBRANCH** | `` | `(ram, 0xe3ad1f, 1), (unique, 0x17a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0xe3ad4e` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 128 | `0xe3ad4e` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 129 | `0xe3ad59` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 130 | `0xe3ad59` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 131 | `0xe3ad60` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **LOAD** | Load value from memory address |
| **INT_XOR** | Bitwise exclusive OR |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALLIND** | Indirect (virtual/computed) function call |