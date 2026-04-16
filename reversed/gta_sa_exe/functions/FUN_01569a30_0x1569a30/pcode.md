# P-code Listing: `FUN_01569a30`

> **Function:** `FUN_01569a30` | **Entry:** `0x1569a30` | **Total ops:** 284

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00600ee0` | `0x600ee0` | — | [method.md](../FUN_00600ee0_0x600ee0/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |
| `FUN_0063b8c0` | `0x63b8c0` | — | [method.md](../FUN_0063b8c0_0x63b8c0/method.md) | No |
| `FUN_00681af0` | `0x681af0` | — | [method.md](../FUN_00681af0_0x681af0/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| uint | uint | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1569a36` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1569a38` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x837326, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1569a3d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x1569a3d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x1569a3d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x1569a4b` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(stack, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 6 | `0x1569a4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x1569a4b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x1569a51` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x1569a53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x1569a56` | **CBRANCH** | `` | `(ram, 0x1569ae1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 11 | `0x1569a56` | **COPY** | `(unique, 0x100001ad, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1569a69` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x1569a6e, 4)` | Direct copy/assignment of a value |
| 13 | `0x1569a69` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8)` | Direct function call |
| 14 | `0x1569a69` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1569a69` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1569a69` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1569a69` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1569a69` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1569a69` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1569a69` | **INDIRECT** | `(ram, 0x609143, 4)` | `(ram, 0x609143, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1569a69` | **INDIRECT** | `(ram, 0x1560550, 4)` | `(ram, 0x1560550, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1569a69` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001a9, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1569a69` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1569a69` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1569a69` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1569a69` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1569a69` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1569a69` | **COPY** | `(unique, 0x100001a9, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x1569a6e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x1569a70` | **CBRANCH** | `` | `(ram, 0x1569a78, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x1569a72` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 32 | `0x1569a72` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x1569a72` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 34 | `0x1569a72` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 35 | `0x1569a72` | **INDIRECT** | `(ram, 0x609143, 4)` | `(ram, 0x609143, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1569a72` | **INDIRECT** | `(ram, 0x1560550, 4)` | `(ram, 0x1560550, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1569a72` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1569a72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x1569a76` | **BRANCH** | `` | `(ram, 0x1569ae1, 1)` | Unconditional jump to target address |
| | | | | | |
| 40 | `0x1569a79` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 41 | `0x1569a79` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 42 | `0x1569a79` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 43 | `0x1569a79` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 44 | `0x1569a79` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 45 | `0x1569a79` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 46 | `0x1569a86` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 47 | `0x1569a86` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x1569a86` | **INT_NOTEQUAL** | `(unique, 0x100000f1, 1)` | `(unique, 0x44700, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x1569a86` | **INT_NOTEQUAL** | `(unique, 0x100000fb, 1)` | `(unique, 0x45200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 50 | `0x1569a86` | **INT_NOTEQUAL** | `(unique, 0x10000105, 1)` | `(unique, 0x45600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x1569a86` | **INT_NOTEQUAL** | `(unique, 0x1000010f, 1)` | `(unique, 0x46200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x1569a86` | **INT_NOTEQUAL** | `(unique, 0x10000119, 1)` | `(unique, 0x46e00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x1569a86` | **INT_NOTEQUAL** | `(unique, 0x10000124, 1)` | `(unique, 0x47a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 54 | `0x1569a87` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 55 | `0x1569a87` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 56 | `0x1569a8a` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x1569a8f, 4)` | Direct copy/assignment of a value |
| 57 | `0x1569a8a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8)` | Direct function call |
| 58 | `0x1569a8a` | **INDIRECT** | `(register, 0x204, 1)` | `(unique, 0x1000010f, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1569a8a` | **INDIRECT** | `(register, 0x208, 1)` | `(unique, 0x10000105, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1569a8a` | **INDIRECT** | `(register, 0x209, 1)` | `(unique, 0x100000fb, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1569a8a` | **INDIRECT** | `(register, 0x20d, 1)` | `(unique, 0x100000f1, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1569a8a` | **INDIRECT** | `(register, 0x211, 1)` | `(unique, 0x10000124, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1569a8a` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1569a8a` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x1569a8a` | **INDIRECT** | `(register, 0x214, 1)` | `(unique, 0x10000119, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x1569a8a` | **INDIRECT** | `(ram, 0x609143, 4)` | `(ram, 0x609143, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x1569a8a` | **INDIRECT** | `(ram, 0x1560550, 4)` | `(ram, 0x1560550, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1569a8a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1569a8a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1569a8a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1569a8a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1569a8a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x1569a96` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100001b5, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 74 | `0x1569a96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 75 | `0x1569a96` | **INT_AND** | `(unique, 0x49800, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| 76 | `0x1569a96` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 77 | `0x1569a96` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 78 | `0x1569a96` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 79 | `0x1569a96` | **CAST** | `(unique, 0x100001b5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x1569a98` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x1569a9c` | **CBRANCH** | `` | `(ram, 0x1569abf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x1569aa0` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 83 | `0x1569aa0` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x1569aa0` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 85 | `0x1569aa0` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 86 | `0x1569aa0` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x1569aa0` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 88 | `0x1569aa0` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44900, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 89 | `0x1569aa0` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 90 | `0x1569aa0` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x1569aa0` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 92 | `0x1569aa0` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 93 | `0x1569aa0` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x1569aa0` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 95 | `0x1569aa0` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 96 | `0x1569aa0` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 97 | `0x1569aa0` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x1569aa0` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 99 | `0x1569aa0` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x45d00, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 100 | `0x1569aa0` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 101 | `0x1569aa0` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 102 | `0x1569aa0` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 103 | `0x1569aa0` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 104 | `0x1569aa0` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 105 | `0x1569aa0` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 106 | `0x1569aa0` | **INT_OR** | `(unique, 0x47100, 4)` | `(unique, 0x46900, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 107 | `0x1569aa0` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 108 | `0x1569aa0` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 109 | `0x1569aa0` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 110 | `0x1569aa0` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 111 | `0x1569aa0` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 112 | `0x1569aa0` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 113 | `0x1569aa0` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 114 | `0x1569aa0` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 115 | `0x1569aa0` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 116 | `0x1569aa0` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 117 | `0x1569aa0` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 118 | `0x1569aa0` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 119 | `0x1569aa0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x1569aac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcb73e0, 8), (unique, 0x10000195, 4), (register, 0...` | Direct function call |
| 121 | `0x1569aac` | **INDIRECT** | `(ram, 0x609143, 4)` | `(ram, 0x609143, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1569aac` | **INDIRECT** | `(ram, 0x1560550, 4)` | `(ram, 0x1560550, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1569aac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1569aac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x280, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1569aac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1569aac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x1569aac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1569aac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x1569aac` | **PTRSUB** | `(unique, 0x10000195, 4)` | `(const, 0x0, 4), (const, 0x155ffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0x1569ab0` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 131 | `0x1569ab0` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 132 | `0x1569ab3` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x1569ab8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63b8c0, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 134 | `0x1569ab8` | **INDIRECT** | `(ram, 0x609143, 4)` | `(ram, 0x609143, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x1569ab8` | **INDIRECT** | `(ram, 0x1560550, 4)` | `(ram, 0x1560550, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1569ab8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x1569ab8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1569ab8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1569ab8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1569ab8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1569ab8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x1569abd` | **BRANCH** | `` | `(ram, 0x1569ac1, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x1569abf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x1569ac1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x1569ac1` | **MULTIEQUAL** | `(ram, 0x609143, 4)` | `(ram, 0x609143, 4), (ram, 0x609143, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x1569ac1` | **MULTIEQUAL** | `(ram, 0x1560550, 4)` | `(ram, 0x1560550, 4), (ram, 0x1560550, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x1569ac1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x1569ac1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x1569ac1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 150 | `0x1569ace` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x1569ad4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x1569adc` | **CALL** | `` | `(ram, 0x681af0, 8)` | Direct function call |
| 153 | `0x1569adc` | **INDIRECT** | `(ram, 0x609143, 4)` | `(ram, 0x609143, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1569adc` | **INDIRECT** | `(ram, 0x1560550, 4)` | `(ram, 0x1560550, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1569adc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1569adc` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1569adc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x1569adc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x1569adc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x1569adc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x1569ae1` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(stack, 0x4, 4), (const, 0x488, 4)` | Integer addition |
| 162 | `0x1569ae1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 163 | `0x1569ae1` | **MULTIEQUAL** | `(ram, 0x609143, 4)` | `(ram, 0x609143, 4), (ram, 0x609143, 4), (ram, 0x609143, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x1569ae1` | **MULTIEQUAL** | `(ram, 0x1560550, 4)` | `(ram, 0x1560550, 4), (ram, 0x1560550, 4), (ram, 0x1560550...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x1569ae1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001ad, 4), (ram, 0xffdff000, 4), (ram, 0xff...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x1569ae1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x1569ae1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x1569ae1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x1569ae1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x1569ae1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x1569ae7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 172 | `0x1569ae9` | **CBRANCH** | `` | `(ram, 0x1569b7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x1569aef` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(stack, 0x4, 4), (const, 0x464, 4)` | Integer addition |
| 174 | `0x1569aef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x1569af6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 176 | `0x1569af6` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x1569af6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x1569af6` | **MULTIEQUAL** | `(ram, 0x609143, 4)` | `(ram, 0x609143, 4), (ram, 0x609143, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x1569af6` | **MULTIEQUAL** | `(ram, 0x1560550, 4)` | `(ram, 0x1560550, 4), (ram, 0x1560550, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x1569af6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x1569af6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x1569af6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x1569af6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x1569af6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 185 | `0x1569af8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 186 | `0x1569afa` | **CBRANCH** | `` | `(ram, 0x1569b68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x1569b09` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x1569b0e, 4)` | Direct copy/assignment of a value |
| 188 | `0x1569b09` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x600ee0, 8)` | Direct function call |
| 189 | `0x1569b09` | **INDIRECT** | `(ram, 0x609143, 4)` | `(ram, 0x609143, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x1569b09` | **INDIRECT** | `(ram, 0x1560550, 4)` | `(ram, 0x1560550, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x1569b09` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x1569b09` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1569b09` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1569b09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1569b09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1569b09` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x1569b0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 198 | `0x1569b10` | **CBRANCH** | `` | `(ram, 0x1569b18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x1569b12` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 200 | `0x1569b12` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x1569b12` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x2, 1)` | Bitwise OR |
| 202 | `0x1569b12` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 203 | `0x1569b12` | **INDIRECT** | `(ram, 0x609143, 4)` | `(ram, 0x609143, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1569b12` | **INDIRECT** | `(ram, 0x1560550, 4)` | `(ram, 0x1560550, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1569b12` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x1569b12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x1569b16` | **BRANCH** | `` | `(ram, 0x1569b68, 1)` | Unconditional jump to target address |
| | | | | | |
| 208 | `0x1569b1a` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x1569b1f, 4)` | Direct copy/assignment of a value |
| 209 | `0x1569b1a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8)` | Direct function call |
| 210 | `0x1569b1a` | **INDIRECT** | `(ram, 0x609143, 4)` | `(ram, 0x609143, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1569b1a` | **INDIRECT** | `(ram, 0x1560550, 4)` | `(ram, 0x1560550, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1569b1a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1569b1a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1569b1a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1569b1a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1569b1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1569b1a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x1569b26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 219 | `0x1569b28` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x1569b30` | **CBRANCH** | `` | `(ram, 0x1569b44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x1569b34` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x1569b36` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x1569b3d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x63b8c0, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 224 | `0x1569b3d` | **INDIRECT** | `(ram, 0x609143, 4)` | `(ram, 0x609143, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1569b3d` | **INDIRECT** | `(ram, 0x1560550, 4)` | `(ram, 0x1560550, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1569b3d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1569b3d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1569b3d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1569b3d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x1569b3d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x1569b3d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x1569b42` | **BRANCH** | `` | `(ram, 0x1569b46, 1)` | Unconditional jump to target address |
| | | | | | |
| 233 | `0x1569b44` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x1569b46` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x1569b46` | **MULTIEQUAL** | `(ram, 0x609143, 4)` | `(ram, 0x609143, 4), (ram, 0x609143, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x1569b46` | **MULTIEQUAL** | `(ram, 0x1560550, 4)` | `(ram, 0x1560550, 4), (ram, 0x1560550, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x1569b46` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x1569b46` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x1569b46` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 240 | `0x1569b50` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x1569b56` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x1569b5e` | **CALL** | `` | `(ram, 0x681af0, 8)` | Direct function call |
| 243 | `0x1569b5e` | **INDIRECT** | `(ram, 0x609143, 4)` | `(ram, 0x609143, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1569b5e` | **INDIRECT** | `(ram, 0x1560550, 4)` | `(ram, 0x1560550, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1569b5e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1569b5e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1569b5e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1569b5e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1569b5e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1569b5e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 251 | `0x1569b63` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 252 | `0x1569b63` | **INDIRECT** | `(ram, 0x609143, 4)` | `(ram, 0x609143, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x1569b63` | **INDIRECT** | `(ram, 0x1560550, 4)` | `(ram, 0x1560550, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x1569b63` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x1569b63` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x1569b63` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1569b63` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1569b63` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1569b63` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 260 | `0x1569b68` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(stack, 0x4, 4), (const, 0x488, 4)` | Integer addition |
| 261 | `0x1569b68` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 262 | `0x1569b68` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 263 | `0x1569b68` | **MULTIEQUAL** | `(ram, 0x609143, 4)` | `(ram, 0x609143, 4), (ram, 0x609143, 4), (ram, 0x609143, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x1569b68` | **MULTIEQUAL** | `(ram, 0x1560550, 4)` | `(ram, 0x1560550, 4), (ram, 0x1560550, 4), (ram, 0x1560550...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x1569b68` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x1569b68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x1569b68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x1569b68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x1569b68` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x1569b68` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x1569b6f` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 272 | `0x1569b70` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x1569b75` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (unique, 0x100001cd, 4)` | Signed integer less-than (<) |
| 274 | `0x1569b75` | **CBRANCH** | `` | `(ram, 0x1569af6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 275 | `0x1569b75` | **CAST** | `(unique, 0x100001cd, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x1569b7b` | **MULTIEQUAL** | `(ram, 0x609143, 4)` | `(ram, 0x609143, 4), (ram, 0x609143, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x1569b7b` | **MULTIEQUAL** | `(ram, 0x1560550, 4)` | `(ram, 0x1560550, 4), (ram, 0x1560550, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x1569b7b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 279 | `0x1569b81` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x1569b8c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 281 | `0x1569b8c` | **COPY** | `(ram, 0x609143, 4)` | `(ram, 0x609143, 4)` | Direct copy/assignment of a value |
| 282 | `0x1569b8c` | **COPY** | `(ram, 0x1560550, 4)` | `(ram, 0x1560550, 4)` | Direct copy/assignment of a value |
| 283 | `0x1569b8c` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_SLESS** | Signed integer less-than (<) |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |