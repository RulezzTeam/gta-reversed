# P-code Listing: `FUN_0110dabe`

> **Function:** `FUN_0110dabe` | **Entry:** `0x110dabe` | **Total ops:** 461

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0110dbdd` | `0x110dbdd` | — | [method.md](../FUN_0110dbdd_0x110dbdd/method.md) | No |
| `?` | `(const, 0x10, 4)` | — | — | No |
| `?` | `(unique, 0x7d100, 4)` | — | — | Yes |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `?` | `0x176134ad` | — | — | No |
| `?` | `(const, 0x1, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char *[2] | char *[2 | — |
| byte | byte | — |
| bool | bool | — |
| undefined1 * | undefined1 | — |
| undefined2 | undefined2 | — |
| char | char | — |
| undefined * | undefined | — |
| short * | short | — |
| uint | uint | — |
| undefined3 | undefined3 | — |
| float10 | float10 | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x110dac4` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(register, 0x14, 4), (const, 0xfffff678, 4)` | Integer addition |
| 1 | `0x110dac4` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x110dac4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x110dad4` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x110dadb` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000022c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x110dadb` | **INT_RIGHT** | `(unique, 0x1000022c, 8)` | `(unique, 0x10000258, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x110dadb` | **CAST** | `(unique, 0x10000258, 8)` | `(unique, 0xaa00, 8)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x110daee` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x110db0b` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x110db28` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x110db3f` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x110db59` | **COPY** | `(unique, 0xa300, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x110db76` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x110db90` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x110dbaa` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x110dbb7` | **PTRSUB** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4), (const, 0x1542be0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x110dbb7` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x110dbc1` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(register, 0x14, 4), (const, 0xfffff778, 4)` | Integer addition |
| | | | | | |
| 18 | `0x110dbc8` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(unique, 0x10000260, 4), (const, 0x4, 4)` | Produce signed borrow flag from subtraction |
| 19 | `0x110dbc8` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000264, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 20 | `0x110dbc8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001c8, 4), (unique, 0x100001cc, 4)` | Integer equality comparison (==) |
| 21 | `0x110dbc8` | **PTRSUB** | `(unique, 0x100001c8, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x110dbc8` | **PTRSUB** | `(unique, 0x100001cc, 4)` | `(const, 0x0, 4), (const, 0x54, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x110dbc8` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x110dbc8` | **CAST** | `(unique, 0x10000260, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 25 | `0x110dbc8` | **CAST** | `(unique, 0x10000264, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x110dbce` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x110dbd3, 4)` | Direct copy/assignment of a value |
| 27 | `0x110dbce` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x110dbdd, 8)` | Direct function call |
| 28 | `0x110dbce` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x110dbce` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x110dbce` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x110dbce` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x110dbce` | **INDIRECT** | `(register, 0x207, 1)` | `(register, 0x207, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x110dbce` | **INDIRECT** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x110dbce` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x110dbce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x110dbce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x110dbce` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x110dbce` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x110dbce` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x110dbce` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0xa300, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x110dbce` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x110dbce` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x110dbce` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x110dbce` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x110dbce` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x7d00, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x110dbce` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x110dbce` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000234, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 48 | `0x110dbce` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffa8, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x110dbce` | **INT_RIGHT** | `(unique, 0x10000234, 8)` | `(unique, 0x10000268, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 50 | `0x110dbce` | **CAST** | `(unique, 0x10000268, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x110dbd3` | **INT_NOTEQUAL** | `(unique, 0x18e00, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer inequality comparison (!=) |
| 52 | `0x110dbd3` | **BOOL_OR** | `(unique, 0x19000, 1)` | `(register, 0x206, 1), (unique, 0x18e00, 1)` | Boolean OR |
| 53 | `0x110dbd3` | **CBRANCH** | `` | `(ram, 0x110dc36, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x110dbd5` | **CALLOTHER** | `(unique, 0x1000028c, 4)` | `(const, 0x10, 4), (const, 0xee, 1)` | Special/user-defined call (intrinsic, syscall, ... |
| 55 | `0x110dbd5` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x7d100, 4)` | Indirect (virtual/computed) function call |
| 56 | `0x110dbd5` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x110dbd5` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x110dbd5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x110dbd5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x110dbd5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x110dbd5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x110dbd5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x110dbd5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x110dbd5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x110dbd5` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x110dbd5` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x110dbd5` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x110dbd5` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x110dbd5` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x110dbd5` | **CAST** | `(unique, 0x7d100, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x110dbd7` | **LOAD** | `(register, 0x280, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 72 | `0x110dbd7` | **INT_AND** | `(unique, 0x42f00, 4)` | `(register, 0x280, 4), (const, 0x4000, 4)` | Bitwise AND |
| 73 | `0x110dbd7` | **INT_NOTEQUAL** | `(register, 0x20d, 1)` | `(unique, 0x42f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 74 | `0x110dbd7` | **INT_AND** | `(unique, 0x43300, 4)` | `(register, 0x280, 4), (const, 0x400, 4)` | Bitwise AND |
| 75 | `0x110dbd7` | **INT_NOTEQUAL** | `(register, 0x20a, 1)` | `(unique, 0x43300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x110dbd7` | **INT_AND** | `(unique, 0x43500, 4)` | `(register, 0x280, 4), (const, 0x200, 4)` | Bitwise AND |
| 77 | `0x110dbd7` | **INT_NOTEQUAL** | `(register, 0x209, 1)` | `(unique, 0x43500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x110dbd7` | **INT_AND** | `(unique, 0x43700, 4)` | `(register, 0x280, 4), (const, 0x100, 4)` | Bitwise AND |
| 79 | `0x110dbd7` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x43700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 80 | `0x110dbd7` | **INT_AND** | `(unique, 0x43d00, 4)` | `(register, 0x280, 4), (const, 0x10, 4)` | Bitwise AND |
| 81 | `0x110dbd7` | **INT_NOTEQUAL** | `(register, 0x204, 1)` | `(unique, 0x43d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x110dbd7` | **INT_AND** | `(unique, 0x44100, 4)` | `(register, 0x280, 4), (const, 0x1, 4)` | Bitwise AND |
| 83 | `0x110dbd7` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x44100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x110dbd7` | **INT_AND** | `(unique, 0x44300, 4)` | `(register, 0x280, 4), (const, 0x200000, 4)` | Bitwise AND |
| 85 | `0x110dbd7` | **INT_NOTEQUAL** | `(register, 0x214, 1)` | `(unique, 0x44300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 86 | `0x110dbd7` | **INT_AND** | `(unique, 0x44500, 4)` | `(register, 0x280, 4), (const, 0x40000, 4)` | Bitwise AND |
| 87 | `0x110dbd7` | **INT_NOTEQUAL** | `(register, 0x211, 1)` | `(unique, 0x44500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x110dbd7` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 89 | `0x110dbd7` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 90 | `0x110dbd7` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x110dbd8` | **INT_ZEXT** | `(unique, 0x48100, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 92 | `0x110dbd8` | **INT_ADD** | `(unique, 0x48500, 4)` | `(register, 0x0, 4), (const, 0x277e3901, 4)` | Integer addition |
| 93 | `0x110dbd8` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x48500, 4), (unique, 0x48100, 4)` | Integer addition |
| | | | | | |
| 94 | `0x110dbdd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 95 | `0x110dbdd` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xb4, 4)` | Integer addition |
| 96 | `0x110dbdd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 97 | `0x110dbdd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x110dbdd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x110dbdd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x110dbdd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x110dbdd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x110dbdd` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x110dbe4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 104 | `0x110dbe4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 105 | `0x110dbe4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x110dbe4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x110dbe4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x110dbe4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x110dbe4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x110dbe4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x110dbe7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 112 | `0x110dbe7` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0xb1, 4)` | Unsigned integer less-than (<) |
| 113 | `0x110dbe7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 114 | `0x110dbe7` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(unique, 0xa300, 4), (const, 0xb1, 4)` | Produce signed borrow flag from subtraction |
| 115 | `0x110dbe7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 116 | `0x110dbe7` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffff4f, 4)` | Integer addition |
| 117 | `0x110dbe7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 118 | `0x110dbe7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 119 | `0x110dbe7` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000290, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 120 | `0x110dbe7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 121 | `0x110dbe7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 122 | `0x110dbe7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 123 | `0x110dbe7` | **INT_AND** | `(unique, 0x49800, 4)` | `(unique, 0xa300, 4), (const, 0xff, 4)` | Bitwise AND |
| 124 | `0x110dbe7` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 125 | `0x110dbe7` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 126 | `0x110dbe7` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 127 | `0x110dbe7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x110dbe7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x110dbe7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x110dbe7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x110dbe7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x110dbe7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x110dbe7` | **CAST** | `(unique, 0x10000290, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x110dbee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 135 | `0x110dbee` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 136 | `0x110dbee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x110dbee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x110dbee` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x110dbee` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x110dbee` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x110dbee` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x110dbee` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x110dbee` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 144 | `0x110dbee` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 145 | `0x110dbee` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x110dbf1` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 147 | `0x110dbf1` | **LOAD** | `(unique, 0x10000294, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 148 | `0x110dbf1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x100002...` | Store value to memory address |
| 149 | `0x110dbf1` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 150 | `0x110dbf1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x110dbf1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x110dbf1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x110dbf1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x110dbf1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x110dbf1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x110dbf1` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x110dbf1` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| 158 | `0x110dbf1` | **CAST** | `(unique, 0x10000298, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x110dbf4` | **LOAD** | `(unique, 0x1000029c, 4)` | `(const, 0x1a1, 4), (unique, 0xa300, 4)` | Load value from memory address |
| 160 | `0x110dbf4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x110dbf6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 162 | `0x110dbf6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x110dbf6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x110dbf6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x110dbf6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x110dbf6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x110dbf6` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x110dbf6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x110dbf6` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 170 | `0x110dbf6` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 171 | `0x110dbf6` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x110dbf7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002a0, 4), (register, 0x...` | Store value to memory address |
| 173 | `0x110dbf7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x110dbf7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x110dbf7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x110dbf7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x110dbf7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x110dbf7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x110dbf7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x110dbf7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x110dbf7` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 182 | `0x110dbf7` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 183 | `0x110dbf7` | **CAST** | `(unique, 0x100002a0, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x110dbf8` | **LOAD** | `(unique, 0x1000023c, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 185 | `0x110dbf8` | **SUBPIECE** | `(register, 0x104, 2)` | `(unique, 0x1000023c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 186 | `0x110dbf9` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(register, 0x20d, 1)` | Zero-extend integer to a larger bit-width |
| 187 | `0x110dbf9` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 188 | `0x110dbf9` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(register, 0x20b, 1)` | Zero-extend integer to a larger bit-width |
| 189 | `0x110dbf9` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 190 | `0x110dbf9` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 191 | `0x110dbf9` | **INT_ZEXT** | `(unique, 0x44f00, 4)` | `(register, 0x20a, 1)` | Zero-extend integer to a larger bit-width |
| 192 | `0x110dbf9` | **INT_MULT** | `(unique, 0x45000, 4)` | `(unique, 0x44f00, 4), (const, 0x400, 4)` | Integer multiplication |
| 193 | `0x110dbf9` | **INT_OR** | `(unique, 0x45100, 4)` | `(unique, 0x44d00, 4), (unique, 0x45000, 4)` | Bitwise OR |
| 194 | `0x110dbf9` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(register, 0x209, 1)` | Zero-extend integer to a larger bit-width |
| 195 | `0x110dbf9` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 196 | `0x110dbf9` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x45100, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 197 | `0x110dbf9` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(register, 0x208, 1)` | Zero-extend integer to a larger bit-width |
| 198 | `0x110dbf9` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 199 | `0x110dbf9` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 200 | `0x110dbf9` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 201 | `0x110dbf9` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 202 | `0x110dbf9` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 203 | `0x110dbf9` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 204 | `0x110dbf9` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 205 | `0x110dbf9` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 206 | `0x110dbf9` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(register, 0x204, 1)` | Zero-extend integer to a larger bit-width |
| 207 | `0x110dbf9` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 208 | `0x110dbf9` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 209 | `0x110dbf9` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 210 | `0x110dbf9` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 211 | `0x110dbf9` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 212 | `0x110dbf9` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 213 | `0x110dbf9` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 214 | `0x110dbf9` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(register, 0x214, 1)` | Zero-extend integer to a larger bit-width |
| 215 | `0x110dbf9` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 216 | `0x110dbf9` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 217 | `0x110dbf9` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(register, 0x211, 1)` | Zero-extend integer to a larger bit-width |
| 218 | `0x110dbf9` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 219 | `0x110dbf9` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47100, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 220 | `0x110dbf9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| 221 | `0x110dbf9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x110dbf9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x110dbf9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x110dbf9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x110dbf9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x110dbf9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x110dbf9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x110dbf9` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x110dbf9` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 230 | `0x110dbf9` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x110dc0b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x110dc10...` | Store value to memory address |
| 232 | `0x110dc0b` | **CALL** | `` | `(ram, 0x176134ad, 8)` | Direct function call |
| 233 | `0x110dc0b` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x110dc0b` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x110dc0b` | **INDIRECT** | `(register, 0x202, 1)` | `(register, 0x202, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x110dc0b` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x110dc0b` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x110dc0b` | **INDIRECT** | `(register, 0x207, 1)` | `(register, 0x207, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x110dc0b` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x110dc0b` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x110dc0b` | **INDIRECT** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x110dc0b` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x110dc0b` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x110dc0b` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x110dc0b` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 246 | `0x110dc0b` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x110dc0b` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 248 | `0x110dc0b` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x110dc0b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x110dc0b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x110dc0b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x110dc0b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x110dc0b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x110dc0b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x110dc0b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x110dc0b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x110dc0b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x110dc0b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x110dc0b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x110dc0b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x110dc0b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x110dc0b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x110dc0b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x110dc0b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x110dc0b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x110dc0b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x110dc0b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x110dc0b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x110dc0b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 270 | `0x110dc0b` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x110dc0c` | **LOAD** | `(register, 0x280, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 272 | `0x110dc0c` | **INT_AND** | `(unique, 0x42f00, 4)` | `(register, 0x280, 4), (const, 0x4000, 4)` | Bitwise AND |
| 273 | `0x110dc0c` | **INT_NOTEQUAL** | `(register, 0x20d, 1)` | `(unique, 0x42f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 274 | `0x110dc0c` | **INT_AND** | `(unique, 0x43100, 4)` | `(register, 0x280, 4), (const, 0x800, 4)` | Bitwise AND |
| 275 | `0x110dc0c` | **INT_NOTEQUAL** | `(register, 0x20b, 1)` | `(unique, 0x43100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 276 | `0x110dc0c` | **INT_AND** | `(unique, 0x43300, 4)` | `(register, 0x280, 4), (const, 0x400, 4)` | Bitwise AND |
| 277 | `0x110dc0c` | **INT_NOTEQUAL** | `(register, 0x20a, 1)` | `(unique, 0x43300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 278 | `0x110dc0c` | **INT_AND** | `(unique, 0x43500, 4)` | `(register, 0x280, 4), (const, 0x200, 4)` | Bitwise AND |
| 279 | `0x110dc0c` | **INT_NOTEQUAL** | `(register, 0x209, 1)` | `(unique, 0x43500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 280 | `0x110dc0c` | **INT_AND** | `(unique, 0x43700, 4)` | `(register, 0x280, 4), (const, 0x100, 4)` | Bitwise AND |
| 281 | `0x110dc0c` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x43700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 282 | `0x110dc0c` | **INT_AND** | `(unique, 0x43900, 4)` | `(register, 0x280, 4), (const, 0x80, 4)` | Bitwise AND |
| 283 | `0x110dc0c` | **INT_NOTEQUAL** | `(register, 0x207, 1)` | `(unique, 0x43900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 284 | `0x110dc0c` | **INT_AND** | `(unique, 0x43b00, 4)` | `(register, 0x280, 4), (const, 0x40, 4)` | Bitwise AND |
| 285 | `0x110dc0c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x43b00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 286 | `0x110dc0c` | **INT_AND** | `(unique, 0x43d00, 4)` | `(register, 0x280, 4), (const, 0x10, 4)` | Bitwise AND |
| 287 | `0x110dc0c` | **INT_NOTEQUAL** | `(register, 0x204, 1)` | `(unique, 0x43d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 288 | `0x110dc0c` | **INT_AND** | `(unique, 0x43f00, 4)` | `(register, 0x280, 4), (const, 0x4, 4)` | Bitwise AND |
| 289 | `0x110dc0c` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x43f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 290 | `0x110dc0c` | **INT_AND** | `(unique, 0x44100, 4)` | `(register, 0x280, 4), (const, 0x1, 4)` | Bitwise AND |
| 291 | `0x110dc0c` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x44100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 292 | `0x110dc0c` | **INT_AND** | `(unique, 0x44300, 4)` | `(register, 0x280, 4), (const, 0x200000, 4)` | Bitwise AND |
| 293 | `0x110dc0c` | **INT_NOTEQUAL** | `(register, 0x214, 1)` | `(unique, 0x44300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 294 | `0x110dc0c` | **INT_AND** | `(unique, 0x44500, 4)` | `(register, 0x280, 4), (const, 0x40000, 4)` | Bitwise AND |
| 295 | `0x110dc0c` | **INT_NOTEQUAL** | `(register, 0x211, 1)` | `(unique, 0x44500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 296 | `0x110dc0d` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 297 | `0x110dc0e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x87300, 4)` | Store value to memory address |
| 298 | `0x110dc0e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x110dc0e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x110dc0e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x110dc0e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x110dc0e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x110dc0e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x110dc0e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x110dc0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002a4, 4), (register, 0x...` | Store value to memory address |
| 306 | `0x110dc0f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x110dc0f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x110dc0f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x110dc0f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x110dc0f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x110dc0f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x110dc0f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x110dc0f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x110dc0f` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 315 | `0x110dc0f` | **CAST** | `(unique, 0x100002a4, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x110dc10` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 317 | `0x110dc11` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 318 | `0x110dc11` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 319 | `0x110dc11` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 320 | `0x110dc11` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 321 | `0x110dc11` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(unique, 0x44a00, 1)` | Zero-extend integer to a larger bit-width |
| 322 | `0x110dc11` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 323 | `0x110dc11` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 324 | `0x110dc11` | **INT_ZEXT** | `(unique, 0x44f00, 4)` | `(register, 0x20a, 1)` | Zero-extend integer to a larger bit-width |
| 325 | `0x110dc11` | **INT_MULT** | `(unique, 0x45000, 4)` | `(unique, 0x44f00, 4), (const, 0x400, 4)` | Integer multiplication |
| 326 | `0x110dc11` | **INT_OR** | `(unique, 0x45100, 4)` | `(unique, 0x44d00, 4), (unique, 0x45000, 4)` | Bitwise OR |
| 327 | `0x110dc11` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 328 | `0x110dc11` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 329 | `0x110dc11` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 330 | `0x110dc11` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x45100, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 331 | `0x110dc11` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 332 | `0x110dc11` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 333 | `0x110dc11` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 334 | `0x110dc11` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 335 | `0x110dc11` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 336 | `0x110dc11` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(unique, 0x45a00, 1)` | Zero-extend integer to a larger bit-width |
| 337 | `0x110dc11` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 338 | `0x110dc11` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 339 | `0x110dc11` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 340 | `0x110dc11` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(unique, 0x45e00, 1)` | Zero-extend integer to a larger bit-width |
| 341 | `0x110dc11` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 342 | `0x110dc11` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 343 | `0x110dc11` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 344 | `0x110dc11` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 345 | `0x110dc11` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 346 | `0x110dc11` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 347 | `0x110dc11` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| 348 | `0x110dc11` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(unique, 0x46600, 1)` | Zero-extend integer to a larger bit-width |
| 349 | `0x110dc11` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 350 | `0x110dc11` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 351 | `0x110dc11` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 352 | `0x110dc11` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(unique, 0x46a00, 1)` | Zero-extend integer to a larger bit-width |
| 353 | `0x110dc11` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 354 | `0x110dc11` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 355 | `0x110dc11` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 356 | `0x110dc11` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 357 | `0x110dc11` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 358 | `0x110dc11` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 359 | `0x110dc11` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 360 | `0x110dc11` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 361 | `0x110dc11` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 362 | `0x110dc11` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 363 | `0x110dc11` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 364 | `0x110dc11` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 365 | `0x110dc11` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 366 | `0x110dc11` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 367 | `0x110dc11` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 368 | `0x110dc11` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 369 | `0x110dc11` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 370 | `0x110dc11` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| | | | | | |
| 371 | `0x110dc25` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 372 | `0x110dc26` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 373 | `0x110dc29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0x6893f15...` | Store value to memory address |
| 374 | `0x110dc29` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 375 | `0x110dc31` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x2007b, 4)` | Store value to memory address |
| 376 | `0x110dc31` | **COPY** | `(unique, 0x10000250, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x110dc36` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 378 | `0x110dc36` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x0, 1)` | Integer addition |
| 379 | `0x110dc36` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 380 | `0x110dc36` | **SUBPIECE** | `(register, 0x0, 1)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 381 | `0x110dc38` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(register, 0x4, 4), (const, 0xbd18246c, 4)` | Integer addition |
| 382 | `0x110dc38` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 383 | `0x110dc38` | **INT_ADD** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (register, 0x4, 1)` | Integer addition |
| 384 | `0x110dc38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 385 | `0x110dc38` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 386 | `0x110dc38` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x110dc39` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(unique, 0x100002a8, 4), (const, 0x18, 4)` | Integer addition |
| 388 | `0x110dc39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (register, 0x14, 4)` | Store value to memory address |
| 389 | `0x110dc39` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x87300, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x110dc39` | **MULTIEQUAL** | `(register, 0x10, 4)` | `(register, 0x10, 4), (register, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x110dc39` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000250, 4), (unique, 0x12a00, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x110dc39` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x15100, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x110dc39` | **CAST** | `(unique, 0x100002a8, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 394 | `0x110dc39` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x110dc3e` | **PTRADD** | `(unique, 0x12a00, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 396 | `0x110dc3e` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 397 | `0x110dc3e` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000240, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 398 | `0x110dc3e` | **PIECE** | `(unique, 0x1000027c, 4)` | `(register, 0x1, 3), (unique, 0x12e00, 1)` | Concatenate two values into a larger one |
| 399 | `0x110dc3e` | **INT_RIGHT** | `(unique, 0x10000240, 8)` | `(unique, 0x10000274, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 400 | `0x110dc3e` | **CAST** | `(unique, 0x10000274, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| 401 | `0x110dc3e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x110dc3f` | **ROUND** | `(unique, 0xb7400, 10)` | `(register, 0x1100, 10)` | P-code operation |
| 403 | `0x110dc3f` | **TRUNC** | `(unique, 0xa300, 4)` | `(unique, 0xb7400, 10)` | P-code operation |
| 404 | `0x110dc3f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 405 | `0x110dc41` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(register, 0x4, 4), (const, 0x89142474, 4)` | Integer addition |
| 406 | `0x110dc41` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 407 | `0x110dc41` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | Integer addition |
| 408 | `0x110dc41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 409 | `0x110dc41` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x110dc42` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(unique, 0x100002b0, 4), (const, 0x14, 4)` | Integer addition |
| 411 | `0x110dc42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (register, 0x18, 4)` | Store value to memory address |
| 412 | `0x110dc42` | **CAST** | `(unique, 0x100002b0, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 413 | `0x110dc42` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x110dc46` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(unique, 0x100002b8, 4), (const, 0x20, 4)` | Integer addition |
| 415 | `0x110dc46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0x110dbac...` | Store value to memory address |
| 416 | `0x110dc46` | **CAST** | `(unique, 0x100002b8, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 417 | `0x110dc46` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x110dc47` | **PTRADD** | `(unique, 0x15100, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 419 | `0x110dc47` | **CALLOTHER** | `(unique, 0x15500, 1)` | `(const, 0x1, 4), (register, 0x8, 2)` | Special/user-defined call (intrinsic, syscall, ... |
| 420 | `0x110dc47` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x15500, 1)` | Store value to memory address |
| 421 | `0x110dc47` | **SUBPIECE** | `(register, 0x8, 2)` | `(unique, 0x10000248, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 422 | `0x110dc47` | **INT_RIGHT** | `(unique, 0x10000248, 8)` | `(unique, 0x10000284, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 423 | `0x110dc47` | **CAST** | `(unique, 0x10000284, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x110dc48` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000104, 4), (const, 0xffffff20, 4)` | Bitwise AND |
| 425 | `0x110dc48` | **PIECE** | `(unique, 0x10000104, 4)` | `(register, 0x1, 3), (unique, 0x12e00, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 426 | `0x110dc4b` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x110dc4f` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(unique, 0x100002c0, 4), (const, 0x20, 4)` | Integer addition |
| 428 | `0x110dc4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 429 | `0x110dc4f` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x110dc4f` | **CAST** | `(unique, 0x100002c0, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 431 | `0x110dc4f` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x110dc53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 433 | `0x110dc58` | **INT_XOR** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 434 | `0x110dc5c` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(unique, 0x100002c8, 4), (const, 0x20, 4)` | Integer addition |
| 435 | `0x110dc5c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 436 | `0x110dc5c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Integer addition |
| 437 | `0x110dc5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 438 | `0x110dc5c` | **CAST** | `(unique, 0x100002c8, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 439 | `0x110dc5c` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x110dc61` | **INT_ADD** | `(unique, 0x100002d4, 4)` | `(unique, 0x100002d0, 4), (const, 0x1c, 4)` | Integer addition |
| 441 | `0x110dc61` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 442 | `0x110dc61` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 443 | `0x110dc61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 444 | `0x110dc61` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 445 | `0x110dc61` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 446 | `0x110dc61` | **CAST** | `(unique, 0x100002d0, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 447 | `0x110dc61` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x110dc68` | **CBRANCH** | `` | `(ram, 0x110dc4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x110dc71` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 450 | `0x110dc77` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(unique, 0x100002d8, 4), (const, 0x24, 4)` | Integer addition |
| 451 | `0x110dc77` | **CAST** | `(unique, 0x100002d8, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 452 | `0x110dc77` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x110dc7a` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 454 | `0x110dc7a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x1c, 4)` | Store value to memory address |
| 455 | `0x110dc7a` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 456 | `0x110dc7d` | **INT_ADD** | `(unique, 0x100002e4, 4)` | `(unique, 0x100002e0, 4), (const, 0x28, 4)` | Integer addition |
| 457 | `0x110dc7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0x880004c...` | Store value to memory address |
| 458 | `0x110dc7d` | **CAST** | `(unique, 0x100002e0, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 459 | `0x110dc7d` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 460 | `0x110dc81` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SBORROW** | Produce signed borrow flag from subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_OR** | Boolean OR |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PIECE** | Concatenate two values into a larger one |
| **ROUND** | P-code operation |
| **TRUNC** | P-code operation |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |