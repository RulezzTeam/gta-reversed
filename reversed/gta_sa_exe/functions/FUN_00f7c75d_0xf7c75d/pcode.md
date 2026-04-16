# P-code Listing: `FUN_00f7c75d`

> **Function:** `FUN_00f7c75d` | **Entry:** `0xf7c75d` | **Total ops:** 112

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x17482036` | — | — | No |
| `?` | `0x1748204e` | — | — | No |
| `?` | `(const, 0x10, 4)` | — | — | No |
| `?` | `(unique, 0x7ce00, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| byte | byte | — |
| undefined4 | undefined4 | — |
| uint | uint | — |
| undefined8 | undefined8 | — |
| int | int | — |
| undefined * | undefined | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xf7c75d` | **SUBPIECE** | `(stack, 0x19, 4)` | `(stack, 0x18, 8), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0xf7c75d` | **COPY** | `(unique, 0x100005ba, 4)` | `(stack, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0xf7c765` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0xf7c768` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x38b1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0xf7c76d` | **CBRANCH** | `` | `(ram, 0xf7c77f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0xf7c779` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 6 | `0xf7c779` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0x0, 4)` | Concatenate two values into a larger one |
| 7 | `0xf7c779` | **COPY** | `(ram, 0x1ef8e98, 1)` | `(ram, 0x1ef8e98, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0xf7c782` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0xf7c782` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0xf7c782` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 11 | `0xf7c782` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0xf7c782` | **INT_OR** | `(unique, 0x10000276, 2)` | `(unique, 0x10000596, 2), (unique, 0x10000598, 2)` | Bitwise OR |
| 13 | `0xf7c782` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0xf7c782` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0xf7c782` | **INT_OR** | `(unique, 0x10000272, 2)` | `(unique, 0x10000276, 2), (unique, 0x10000594, 2)` | Bitwise OR |
| 16 | `0xf7c782` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 17 | `0xf7c782` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 18 | `0xf7c782` | **INT_OR** | `(stack, 0xfffffffffffffff6, 2)` | `(unique, 0x10000272, 2), (unique, 0x10000592, 2)` | Bitwise OR |
| 19 | `0xf7c782` | **INT_MULT** | `(unique, 0x10000592, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 20 | `0xf7c782` | **INT_MULT** | `(unique, 0x10000594, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 21 | `0xf7c782` | **INT_MULT** | `(unique, 0x10000596, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 22 | `0xf7c782` | **INT_MULT** | `(unique, 0x10000598, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 23 | `0xf7c794` | **CALL** | `` | `(ram, 0x17482036, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 24 | `0xf7c794` | **INDIRECT** | `(register, 0x211, 1)` | `(unique, 0x10000129, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0xf7c794` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0xf7c794` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0xf7c794` | **INDIRECT** | `(register, 0x214, 1)` | `(unique, 0x1000011e, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0xf7c794` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0xf7c794` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0xf7c794` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0xf7c794` | **INDIRECT** | `(ram, 0x1ef8e98, 1)` | `(ram, 0x1ef8e98, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0xf7c795` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0xf7c795` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0xf7c795` | **INT_NOTEQUAL** | `(unique, 0x1000011e, 1)` | `(unique, 0x46f00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 35 | `0xf7c795` | **INT_NOTEQUAL** | `(unique, 0x10000129, 1)` | `(unique, 0x47b00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0xf7c798` | **PIECE** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff6, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 37 | `0xf7c799` | **SUBPIECE** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 38 | `0xf7c79a` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 39 | `0xf7c79a` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0xf7c79a` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 41 | `0xf7c79a` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0xf7c79a` | **INT_OR** | `(unique, 0x1000058a, 2)` | `(unique, 0x1000059e, 2), (unique, 0x100005a0, 2)` | Bitwise OR |
| 43 | `0xf7c79a` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 44 | `0xf7c79a` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0xf7c79a` | **INT_OR** | `(unique, 0x10000586, 2)` | `(unique, 0x1000058a, 2), (unique, 0x1000059c, 2)` | Bitwise OR |
| 46 | `0xf7c79a` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 47 | `0xf7c79a` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 48 | `0xf7c79a` | **INT_OR** | `(stack, 0xfffffffffffffff6, 2)` | `(unique, 0x10000586, 2), (unique, 0x1000059a, 2)` | Bitwise OR |
| 49 | `0xf7c79a` | **INT_MULT** | `(unique, 0x1000059a, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 50 | `0xf7c79a` | **INT_MULT** | `(unique, 0x1000059c, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 51 | `0xf7c79a` | **INT_MULT** | `(unique, 0x1000059e, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 52 | `0xf7c79a` | **INT_MULT** | `(unique, 0x100005a0, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 53 | `0xf7c7ac` | **CALL** | `` | `(ram, 0x1748204e, 8), (stack, 0xfffffffffffffff4, 4), (st...` | Direct function call |
| 54 | `0xf7c7ac` | **INDIRECT** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0xf7c7ac` | **INDIRECT** | `(ram, 0x1ef8e98, 1)` | `(ram, 0x1ef8e98, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0xf7c7b0` | **PIECE** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff6, 2), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 57 | `0xf7c7c6` | **INT_ADD** | `(unique, 0x100005c2, 4)` | `(unique, 0x100005be, 4), (const, 0x18, 4)` | Integer addition |
| 58 | `0xf7c7c6` | **INT_ADD** | `(unique, 0x100005c6, 4)` | `(unique, 0x100005a2, 4), (const, 0x5, 4)` | Integer addition |
| 59 | `0xf7c7c6` | **CAST** | `(unique, 0x100005be, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 60 | `0xf7c7c6` | **CAST** | `(unique, 0x100005a2, 4)` | `(unique, 0x100005c2, 4)` | Type cast without changing bit representation |
| 61 | `0xf7c7c6` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100005c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0xf7c7c7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x10, 4), (const, 0x24, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 63 | `0xf7c7d2` | **COPY** | `(stack, 0x15, 2)` | `(const, 0x3d, 2)` | Direct copy/assignment of a value |
| 64 | `0xf7c7d2` | **COPY** | `(stack, 0x17, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0xf7c7da` | **SUBPIECE** | `(stack, 0x11, 2)` | `(register, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 66 | `0xf7c7da` | **SUBPIECE** | `(stack, 0x13, 2)` | `(unique, 0x100005ae, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 67 | `0xf7c7da` | **INT_RIGHT** | `(unique, 0x100005ae, 4)` | `(unique, 0x100005ca, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 68 | `0xf7c7da` | **CAST** | `(unique, 0x100005ca, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0xf7c7dd` | **INT_SUB** | `(unique, 0x49000, 1)` | `(ram, 0x1ef8e98, 1), (register, 0xd, 1)` | Integer subtraction |
| 70 | `0xf7c7dd` | **INT_SUB** | `(unique, 0xa100, 1)` | `(unique, 0x49000, 1), (register, 0x200, 1)` | Integer subtraction |
| 71 | `0xf7c7dd` | **COPY** | `(ram, 0x1ef8e98, 1)` | `(unique, 0xa100, 1)` | Direct copy/assignment of a value |
| 72 | `0xf7c7dd` | **SUBPIECE** | `(register, 0xd, 1)` | `(unique, 0x100005b2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 73 | `0xf7c7dd` | **INT_RIGHT** | `(unique, 0x100005b2, 4)` | `(unique, 0x100005ce, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 74 | `0xf7c7dd` | **CAST** | `(unique, 0x100005ce, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0xf7c7e3` | **SUBPIECE** | `(stack, 0xd, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 76 | `0xf7c7e3` | **SUBPIECE** | `(stack, 0xf, 2)` | `(unique, 0x100005b6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 77 | `0xf7c7e3` | **INT_RIGHT** | `(unique, 0x100005b6, 4)` | `(unique, 0x100005d2, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 78 | `0xf7c7e3` | **CAST** | `(unique, 0x100005d2, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0xf7c7e7` | **PTRSUB** | `(unique, 0x100005d6, 4)` | `(const, 0x0, 4), (const, 0xf7c74c, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0xf7c7e7` | **CAST** | `(stack, 0x19, 4)` | `(unique, 0x100005d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0xf7c7eb` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0xf7c7ed` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0xf7c7ed` | **MULTIEQUAL** | `(stack, 0x19, 4)` | `(stack, 0x19, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0xf7c7ed` | **MULTIEQUAL** | `(stack, 0x15, 2)` | `(stack, 0x15, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0xf7c7f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x19, 4)` | Load value from memory address |
| | | | | | |
| 86 | `0xf7c7f4` | **INT_XOR** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 87 | `0xf7c7f6` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x19, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0xf7c7fc` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0x15, 2), (const, 0xffff, 2)` | Integer addition |
| 89 | `0xf7c7fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0xf7c801` | **CBRANCH** | `` | `(ram, 0xf7c7ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0xf7c809` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x7c8, 4), (unique, 0x100005da, 4)` | Signed integer less-than (<) |
| 92 | `0xf7c809` | **CBRANCH** | `` | `(ram, 0xf7c81e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 93 | `0xf7c809` | **CAST** | `(unique, 0x100005da, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0xf7c80b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000086, 4), (const, 0x1c, 4)` | Integer inequality comparison (!=) |
| 95 | `0xf7c80b` | **PIECE** | `(unique, 0x10000086, 4)` | `(stack, 0x11, 2), (stack, 0xf, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 96 | `0xf7c811` | **CBRANCH** | `` | `(ram, 0xf7c812, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0xf7c813` | **CALLOTHER** | `(unique, 0x100005de, 4)` | `(const, 0x10, 4), (const, 0x3, 1)` | Special/user-defined call (intrinsic, syscall, ... |
| 98 | `0xf7c813` | **CALLIND** | `(VARIABLE, 0x0, 8)` | `(unique, 0x7ce00, 4)` | Indirect (virtual/computed) function call |
| 99 | `0xf7c813` | **RETURN** | `` | `(const, 0x0, 1), (VARIABLE, 0x0, 8)` | Return from current function |
| 100 | `0xf7c813` | **INDIRECT** | `(stack, 0xd, 2)` | `(stack, 0xd, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0xf7c813` | **INDIRECT** | `(stack, 0xf, 2)` | `(stack, 0xf, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0xf7c813` | **INDIRECT** | `(stack, 0x11, 2)` | `(stack, 0x11, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0xf7c813` | **INDIRECT** | `(stack, 0x13, 2)` | `(stack, 0x13, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0xf7c813` | **INDIRECT** | `(stack, 0x15, 2)` | `(unique, 0xa200, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0xf7c813` | **INDIRECT** | `(stack, 0x17, 2)` | `(stack, 0x17, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0xf7c813` | **INDIRECT** | `(ram, 0x1ef8e98, 1)` | `(unique, 0xa100, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0xf7c813` | **COPY** | `(ram, 0x1ef8e98, 1)` | `(ram, 0x1ef8e98, 1)` | Direct copy/assignment of a value |
| 108 | `0xf7c813` | **CAST** | `(unique, 0x7ce00, 4)` | `(unique, 0x100005de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0xf7c836` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 110 | `0xf7c836` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (unique, 0x100005ba, 4)` | Concatenate two values into a larger one |
| 111 | `0xf7c836` | **COPY** | `(ram, 0x1ef8e98, 1)` | `(ram, 0x1ef8e98, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_XOR** | Bitwise exclusive OR |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALLIND** | Indirect (virtual/computed) function call |