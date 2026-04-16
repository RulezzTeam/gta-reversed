# P-code Listing: `FUN_0058ff60`

> **Function:** `FUN_0058ff60` | **Entry:** `0x58ff60` | **Total ops:** 187

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00727350` | `0x727350` | — | [method.md](../FUN_00727350_0x727350/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00728350` | `0x728350` | — | [method.md](../FUN_00728350_0x728350/method.md) | No |
| `thunk_FUN_00409737` | `0x727b60` | — | [method.md](../thunk_FUN_00409737_0x727b60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| float | float | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58ff63` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x58ff68, 4)` | Direct copy/assignment of a value |
| 1 | `0x58ff63` | **CALL** | `` | `(ram, 0x727350, 8)` | Direct function call |
| 2 | `0x58ff63` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x58ff63` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x58ff63` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x58ff63` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x58ff63` | **INDIRECT** | `(ram, 0xbab33d, 1)` | `(ram, 0xbab33d, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x58ff63` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x58ff63` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x58ff63` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x58ff63` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x58ff73` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc17044, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 12 | `0x58ff7a` | **INT2FLOAT** | `(unique, 0x1000002f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 13 | `0x58ff7e` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc17048, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 14 | `0x58ff81` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x58ff8e` | **INT2FLOAT** | `(unique, 0x1000003f, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 16 | `0x58ff92` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0xff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x58ffa9` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xc0a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x58ffb1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xc0a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x58ffb9` | **CALL** | `` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4)` | Direct function call |
| 20 | `0x58ffb9` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x58ffb9` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x58ffb9` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x58ffb9` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x58ffb9` | **INDIRECT** | `(ram, 0xbab33d, 1)` | `(ram, 0xbab33d, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x58ffb9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x58ffb9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x58ffb9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x58ffb9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x58ffb9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x58ffb9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x58ffb9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x58ffb9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000003f, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x58ffb9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000002f, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x58ffb9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x58ffc4` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x58ffc6` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x58ffc8` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 38 | `0x58ffc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x58ffc8` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 40 | `0x58ffc8` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x58ffc8` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x58ffc8` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x58ffc8` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x58ffc8` | **INDIRECT** | `(ram, 0xbab33d, 1)` | `(ram, 0xbab33d, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x58ffc8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x58ffc8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x58ffc8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x58ffc8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x58ffc8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x58ffc8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x58ffc8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x58ffc8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x58ffc8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x58ffc8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x58ffc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x58ffd0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x58ffd0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x58ffd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab31c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x58ffd5` | **CBRANCH** | `` | `(ram, 0x590004, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x58ffdc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab33d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x58ffde` | **CBRANCH** | `` | `(ram, 0x5900a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x58ffe9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x58fffb` | **CALL** | `` | `(ram, 0x728350, 8)` | Direct function call |
| 64 | `0x58fffb` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x58fffb` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x58fffb` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x58fffb` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x58fffb` | **INDIRECT** | `(ram, 0xbab33d, 1)` | `(ram, 0xbab33d, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x58fffb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x58fffb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x58fffb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x58fffb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x7600, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x58fffb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000c3, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x58fffb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x58fffb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x58fffb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x58fffb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x58fffb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x58fffb` | **COPY** | `(unique, 0x100000c3, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x590003` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 81 | `0x590003` | **COPY** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1)` | Direct copy/assignment of a value |
| 82 | `0x590003` | **COPY** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1)` | Direct copy/assignment of a value |
| 83 | `0x590003` | **COPY** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1)` | Direct copy/assignment of a value |
| 84 | `0x590003` | **COPY** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1)` | Direct copy/assignment of a value |
| 85 | `0x590003` | **COPY** | `(ram, 0xbab33d, 1)` | `(ram, 0xbab33d, 1)` | Direct copy/assignment of a value |
| 86 | `0x590003` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 87 | `0x590003` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 88 | `0x590003` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x59000f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x59001b` | **CALL** | `` | `(ram, 0x728350, 8)` | Direct function call |
| 91 | `0x59001b` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x59001b` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x59001b` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x59001b` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x59001b` | **INDIRECT** | `(ram, 0xbab33d, 1)` | `(ram, 0xbab33d, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x59001b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x59001b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x59001b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x59001b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x7600, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x59001b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x10, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x59001b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x59001b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x59001b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x59001b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x59001b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x59001b` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 107 | `0x59001b` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 108 | `0x590025` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab31e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x590027` | **CBRANCH** | `` | `(ram, 0x590062, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x59002f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab31f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x590031` | **CBRANCH** | `` | `(ram, 0x590062, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x59003c` | **INT_SUB** | `(register, 0x4, 1)` | `(const, 0xff, 1), (ram, 0xbab320, 1)` | Integer subtraction |
| | | | | | |
| 113 | `0x59003e` | **SUBPIECE** | `(stack, 0xffffffffffffffe0, 3)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 114 | `0x59003e` | **PIECE** | `(unique, 0x100000cd, 4)` | `(register, 0x4, 1), (stack, 0xffffffffffffffe0, 3)` | Concatenate two values into a larger one |
| 115 | `0x59003e` | **CAST** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x59004d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 117 | `0x590059` | **CALL** | `` | `(ram, 0x728350, 8), (unique, 0x7600, 4), (register, 0x10, 4)` | Direct function call |
| 118 | `0x590059` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x590059` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x590059` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x590059` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x590059` | **INDIRECT** | `(ram, 0xbab33d, 1)` | `(ram, 0xbab33d, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x590059` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x590059` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x590059` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x590059` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x590059` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x590059` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x590059` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x590059` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x590059` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x590059` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x590061` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 134 | `0x590061` | **COPY** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1)` | Direct copy/assignment of a value |
| 135 | `0x590061` | **COPY** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1)` | Direct copy/assignment of a value |
| 136 | `0x590061` | **COPY** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1)` | Direct copy/assignment of a value |
| 137 | `0x590061` | **COPY** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1)` | Direct copy/assignment of a value |
| 138 | `0x590061` | **COPY** | `(ram, 0xbab33d, 1)` | `(ram, 0xbab33d, 1)` | Direct copy/assignment of a value |
| 139 | `0x590061` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 140 | `0x590061` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 141 | `0x590061` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x590062` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab31e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 143 | `0x590073` | **CBRANCH** | `` | `(ram, 0x590085, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 144 | `0x590073` | **COPY** | `(unique, 0x100000c8, 1)` | `(ram, 0xbab320, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x59007d` | **INT_SUB** | `(register, 0x4, 1)` | `(unique, 0x10000078, 1), (const, 0x1, 1)` | Integer subtraction |
| 146 | `0x59007d` | **INT_2COMP** | `(unique, 0x10000078, 1)` | `(ram, 0xbab320, 1)` | Two's complement negation (unary minus) |
| | | | | | |
| 147 | `0x59007f` | **INT_LEFT** | `(unique, 0x100000d1, 4)` | `(unique, 0x1000009e, 4), (const, 0x18, 4)` | Left bit shift |
| 148 | `0x59007f` | **INT_ZEXT** | `(unique, 0x1000009e, 4)` | `(unique, 0x1000009a, 1)` | Zero-extend integer to a larger bit-width |
| 149 | `0x59007f` | **CAST** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x590083` | **BRANCH** | `` | `(ram, 0x59008f, 1)` | Unconditional jump to target address |
| 151 | `0x590083` | **COPY** | `(unique, 0x100000c7, 1)` | `(register, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x59008f` | **MULTIEQUAL** | `(unique, 0x1000009a, 1)` | `(unique, 0x100000c7, 1), (unique, 0x100000c8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x590094` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 154 | `0x590099` | **CALL** | `` | `(ram, 0x727b60, 8), (unique, 0x7600, 4), (register, 0x10, 4)` | Direct function call |
| 155 | `0x590099` | **INDIRECT** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x590099` | **INDIRECT** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x590099` | **INDIRECT** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x590099` | **INDIRECT** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x590099` | **INDIRECT** | `(ram, 0xbab33d, 1)` | `(ram, 0xbab33d, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x590099` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x590099` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x590099` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x590099` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x590099` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x590099` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x590099` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x590099` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x590099` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x590099` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x5900a1` | **MULTIEQUAL** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1), (ram, 0xbab31c, 1)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x5900a1` | **MULTIEQUAL** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1), (ram, 0xbab31e, 1)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x5900a1` | **MULTIEQUAL** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1), (ram, 0xbab31f, 1)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x5900a1` | **MULTIEQUAL** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1), (ram, 0xbab320, 1)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x5900a1` | **MULTIEQUAL** | `(ram, 0xbab33d, 1)` | `(ram, 0xbab33d, 1), (ram, 0xbab33d, 1)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x5900a1` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x5900a1` | **MULTIEQUAL** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (ram, 0xc17048, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5900a1` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x5900a4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 179 | `0x5900a4` | **COPY** | `(ram, 0xbab31c, 1)` | `(ram, 0xbab31c, 1)` | Direct copy/assignment of a value |
| 180 | `0x5900a4` | **COPY** | `(ram, 0xbab31e, 1)` | `(ram, 0xbab31e, 1)` | Direct copy/assignment of a value |
| 181 | `0x5900a4` | **COPY** | `(ram, 0xbab31f, 1)` | `(ram, 0xbab31f, 1)` | Direct copy/assignment of a value |
| 182 | `0x5900a4` | **COPY** | `(ram, 0xbab320, 1)` | `(ram, 0xbab320, 1)` | Direct copy/assignment of a value |
| 183 | `0x5900a4` | **COPY** | `(ram, 0xbab33d, 1)` | `(ram, 0xbab33d, 1)` | Direct copy/assignment of a value |
| 184 | `0x5900a4` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 185 | `0x5900a4` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 186 | `0x5900a4` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT2FLOAT** | P-code operation |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_SUB** | Integer subtraction |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |