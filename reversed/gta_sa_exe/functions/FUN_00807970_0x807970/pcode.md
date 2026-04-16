# P-code Listing: `FUN_00807970`

> **Function:** `FUN_00807970` | **Entry:** `0x807970` | **Total ops:** 482

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `0x7ed2d0` | — | [method.md](../FUN_007ed2d0_0x7ed2d0/method.md) | No |
| `FUN_007ec9d0` | `0x7ec9d0` | — | [method.md](../FUN_007ec9d0_0x7ec9d0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |
| `FUN_007f0410` | `0x7f0410` | — | [method.md](../FUN_007f0410_0x7f0410/method.md) | No |
| `FUN_007f1500` | `0x7f1500` | — | [method.md](../FUN_007f1500_0x7f1500/method.md) | No |
| `FUN_007f14a0` | `0x7f14a0` | — | [method.md](../FUN_007f14a0_0x7f14a0/method.md) | No |
| `FUN_007f1450` | `0x7f1450` | — | [method.md](../FUN_007f1450_0x7f1450/method.md) | No |
| `FUN_007f0b00` | `0x7f0b00` | — | [method.md](../FUN_007f0b00_0x7f0b00/method.md) | No |
| `FUN_007f09c0` | `0x7f09c0` | — | [method.md](../FUN_007f09c0_0x7f09c0/method.md) | No |
| `FUN_00808980` | `0x808980` | — | [method.md](../FUN_00808980_0x808980/method.md) | No |
| `FUN_007f08a0` | `0x7f08a0` | — | [method.md](../FUN_007f08a0_0x7f08a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x807973` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x807977` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x80798c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed2d0, 8), (stack, 0x4, 4), (const, 0x1, 4), (un...` | Direct function call |
| 3 | `0x80798c` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x80798c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x80798c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x80798c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x80798c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x80798c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x80798c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x80798c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x80798c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x80798c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x80798c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x80798c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x80798c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x80798c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x80798c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x80798c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x80798c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x807994` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x807996` | **CBRANCH** | `` | `(ram, 0x807c05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x8079a0` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x34000, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 23 | `0x8079a5` | **CBRANCH** | `` | `(ram, 0x807be6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x8079b0` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x36003, 4), (stack, 0xffffffffffffffb8, 4)` | Unsigned integer less-than (<) |
| 25 | `0x8079b0` | **CBRANCH** | `` | `(ram, 0x807be6, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x8079b6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x8079be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 28 | `0x8079be` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x8079be` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x8079be` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x8079be` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x8079be` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x8079be` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x8079be` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x8079be` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x8079be` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x8079be` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x8079be` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x8079be` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x8079be` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x8079be` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x8079be` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x8079be` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x8079c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x8079c9` | **CBRANCH** | `` | `(ram, 0x807c05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x8079dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 47 | `0x8079dc` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x8079dc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x8079dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x8079e5` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 51 | `0x8079e9` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 52 | `0x8079e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x8079e9` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (const, 0x3000e...` | Indirect (virtual/computed) function call |
| 54 | `0x8079e9` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x8079e9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x8079e9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x8079e9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x8079e9` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x8079e9` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x8079e9` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x8079e9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x8079e9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x8079e9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x8079e9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x8079e9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x8079e9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x8079e9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x8079e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x8079e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x8079e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x8079f2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 4)` | Store value to memory address |
| 72 | `0x8079f2` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x8079f2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x8079f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x8079f6` | **CBRANCH** | `` | `(ram, 0x807a2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x8079fc` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x807a00` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 78 | `0x807a0d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000013, 4), (unique, 0x6d...` | Direct function call |
| 79 | `0x807a0d` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x807a0d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x807a0d` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x807a12` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x807a1b` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 84 | `0x807a1b` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x807a1b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x807a1b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x807a1b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x807a23` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x807a2c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 90 | `0x807a2c` | **COPY** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4)` | Direct copy/assignment of a value |
| 91 | `0x807a2c` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x807a31` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x807a35` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffb4, 4)` | Signed integer less-than (<) |
| 94 | `0x807a35` | **CBRANCH** | `` | `(ram, 0x807b58, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x807a3b` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x807a3b` | **MULTIEQUAL** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (ram, 0x8e26a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x807a3b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x807a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x807a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x807a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x807a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x807a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x807a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x807a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x807a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x807a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x807a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x807a3b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x807a3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x807a3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x807a3b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x807a3b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x807a43` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ec9d0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 114 | `0x807a43` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x807a43` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x807a43` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x807a43` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x807a43` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x807a43` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x807a43` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x807a43` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x807a43` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x807a43` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x807a43` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x807a43` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x807a43` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x807a43` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x807a43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x807a43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x807a4b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 131 | `0x807a4e` | **CBRANCH** | `` | `(ram, 0x807b89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x807a54` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f0410, 8)` | Direct function call |
| 133 | `0x807a54` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x807a54` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x807a54` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x807a54` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x807a54` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x807a54` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x807a54` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x807a54` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x807a54` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x807a54` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x807a54` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x807a54` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x807a54` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x807a54` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x807a54` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x807a54` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x807a5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 150 | `0x807a5d` | **CBRANCH** | `` | `(ram, 0x807ba5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x807a67` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 152 | `0x807a67` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x807a6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 154 | `0x807a6d` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x807a6d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x807a73` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 157 | `0x807a73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 158 | `0x807a73` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x807a73` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x807a73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x807a7a` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 162 | `0x807a7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x807a7d` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 164 | `0x807a7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 165 | `0x807a7d` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x807a7d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x807a7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x807a84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 169 | `0x807a84` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x807a84` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x807a8a` | **INT_ADD** | `(unique, 0x1000019b, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 172 | `0x807a8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 173 | `0x807a8a` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x807a8a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x807a8a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x807a91` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer addition |
| 177 | `0x807a91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x807a94` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer addition |
| 179 | `0x807a94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 180 | `0x807a94` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x807a94` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x807a94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x807a9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 184 | `0x807a9b` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x807a9b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x807aa1` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| 187 | `0x807aa1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 188 | `0x807aa1` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x807aa1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x807aa1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x807aa8` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer addition |
| 192 | `0x807aa8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x807aab` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer addition |
| 194 | `0x807aab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 195 | `0x807aab` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x807aab` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x807aab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x807ab2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 199 | `0x807ab2` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x807ab2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 201 | `0x807ab8` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 202 | `0x807ab8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 203 | `0x807ab8` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x807ab8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x807ab8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x807abf` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(register, 0x0, 4), (const, 0x48, 4)` | Integer addition |
| 207 | `0x807abf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 208 | `0x807abf` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x807abf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x807abf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x807ac2` | **CALL** | `(unique, 0x100001bb, 10)` | `(ram, 0x7f1500, 8), (unique, 0x6600, 4)` | Direct function call |
| 212 | `0x807ac2` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x807ac2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x807ac2` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x807ac2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x807ac2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x807ac2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x807ac2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x807ac2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x807ac2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x807ac2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x807ac2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x807ac2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x807ac2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x807ac2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x807ac2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x807ac2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x807ac2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001bb, 10)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x807ac7` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3c23d70a, 4)` | P-code operation |
| 230 | `0x807ac7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 231 | `0x807ac7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 232 | `0x807ad2` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 233 | `0x807ad5` | **CBRANCH** | `` | `(ram, 0x807b0f, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x807ad8` | **CALL** | `(unique, 0x100001c5, 10)` | `(ram, 0x7f14a0, 8), (unique, 0x6600, 4)` | Direct function call |
| 235 | `0x807ad8` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x807ad8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x807ad8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x807ad8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x807ad8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x807ad8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x807ad8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x807ad8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x807ad8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x807ad8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x807ad8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x807ad8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x807ad8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x807ad8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x807ad8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x807ad8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x807ad8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001c5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x807add` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3c23d70a, 4)` | P-code operation |
| 253 | `0x807add` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 254 | `0x807add` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 255 | `0x807ae8` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 256 | `0x807aeb` | **CBRANCH** | `` | `(ram, 0x807b0f, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x807aee` | **CALL** | `(unique, 0x100001cf, 10)` | `(ram, 0x7f1450, 8), (unique, 0x6600, 4)` | Direct function call |
| 258 | `0x807aee` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x807aee` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x807aee` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x807aee` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x807aee` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x807aee` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x807aee` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x807aee` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x807aee` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x807aee` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x807aee` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x807aee` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x807aee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x807aee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x807aee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x807aee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x807aee` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001cf, 10)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x807af3` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f7d70a4, 4)` | P-code operation |
| 276 | `0x807af3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 277 | `0x807b03` | **CBRANCH** | `` | `(ram, 0x807b0f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x807b05` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 279 | `0x807b05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x807b05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x807b08` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffdffff, 4)` | Bitwise AND |
| | | | | | |
| 282 | `0x807b0d` | **BRANCH** | `` | `(ram, 0x807b17, 1)` | Unconditional jump to target address |
| | | | | | |
| 283 | `0x807b0f` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 284 | `0x807b0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x807b0f` | **MULTIEQUAL** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (ram, 0x8e26a8, 4), (ram, 0x8e26a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x807b0f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x807b0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x807b0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x807b0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x807b0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x807b0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x807b0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x807b0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x807b0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x807b0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x807b0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x807b0f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x807b0f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x807b0f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x807b0f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x807b0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x807b12` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffdfffc, 4)` | Bitwise AND |
| | | | | | |
| 303 | `0x807b17` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 304 | `0x807b17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 305 | `0x807b17` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x807b17` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x807b17` | **MULTIEQUAL** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (ram, 0x8e26a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x807b17` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x807b17` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x807b17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x807b17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x807b17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x807b17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x807b17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x807b17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x807b17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x807b17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x807b17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x807b17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x807b17` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x807b17` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x807b17` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x807b17` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x807b17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x807b1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 326 | `0x807b1c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 327 | `0x807b1c` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 328 | `0x807b1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 329 | `0x807b1c` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x807b1c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x807b1c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x807b23` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (stack, 0xfffffffffffffff8, 4)` | Signed integer less-than (<) |
| | | | | | |
| 333 | `0x807b25` | **CBRANCH** | `` | `(ram, 0x807b47, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x807b2e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e26a8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 335 | `0x807b30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 336 | `0x807b32` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4, 4)` | Integer multiplication |
| 337 | `0x807b32` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 338 | `0x807b32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 339 | `0x807b32` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x807b36` | **CBRANCH** | `` | `(ram, 0x807b3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x807b38` | **CALL** | `` | `(ram, 0x7f0b00, 8)` | Direct function call |
| 342 | `0x807b38` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x807b38` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x807b38` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x807b38` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x807b38` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x807b38` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x807b38` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x807b38` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x807b38` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x807b38` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x807b38` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x807b38` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x807b38` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x807b38` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x807b38` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x807b38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 358 | `0x807b3d` | **BRANCH** | `` | `(ram, 0x807b44, 1)` | Unconditional jump to target address |
| | | | | | |
| 359 | `0x807b3f` | **CALL** | `` | `(ram, 0x7f09c0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 360 | `0x807b3f` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x807b3f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x807b3f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x807b3f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x807b3f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x807b3f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x807b3f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x807b3f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x807b3f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x807b3f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x807b3f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x807b3f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x807b3f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x807b3f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x807b3f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x807b3f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 376 | `0x807b47` | **MULTIEQUAL** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (ram, 0x8e26a8, 4), (ram, 0x8e26a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x807b47` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x807b47` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x807b47` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x807b47` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x807b47` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x807b47` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x807b47` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x807b47` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x807b47` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x807b47` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x807b47` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x807b47` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x807b47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x807b47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x807b47` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 392 | `0x807b4f` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 393 | `0x807b52` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (stack, 0xffffffffffffffb4, 4)` | Signed integer less-than (<) |
| 394 | `0x807b52` | **CBRANCH** | `` | `(ram, 0x807a3b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x807b58` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 396 | `0x807b58` | **MULTIEQUAL** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (ram, 0x8e26a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x807b58` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x807b58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 399 | `0x807b5c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffb4, 4)` | Signed integer less-than (<) |
| 400 | `0x807b5c` | **CBRANCH** | `` | `(ram, 0x807b7f, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x807b5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 402 | `0x807b5e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x807b5e` | **MULTIEQUAL** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (ram, 0x8e26a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x807b5e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x807b5e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 406 | `0x807b60` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 407 | `0x807b60` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 408 | `0x807b60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 409 | `0x807b60` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x807b6a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x808980, 8), (unique, 0x1000015f, 4), (stack, 0x4,...` | Direct function call |
| 411 | `0x807b6a` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x807b6a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x807b6a` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x807b6a` | **PTRSUB** | `(unique, 0x1000015f, 4)` | `(const, 0x0, 4), (const, 0x8e2270, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 415 | `0x807b72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 416 | `0x807b74` | **CBRANCH** | `` | `(ram, 0x807bc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 417 | `0x807b7a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 418 | `0x807b7d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (stack, 0xffffffffffffffb4, 4)` | Signed integer less-than (<) |
| 419 | `0x807b7d` | **CBRANCH** | `` | `(ram, 0x807b5e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 420 | `0x807b7f` | **MULTIEQUAL** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (ram, 0x8e26a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x807b7f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 422 | `0x807b81` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 423 | `0x807b88` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 424 | `0x807b88` | **COPY** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4)` | Direct copy/assignment of a value |
| 425 | `0x807b88` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 426 | `0x807b89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 427 | `0x807b92` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 428 | `0x807b92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 429 | `0x807b92` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 430 | `0x807b92` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x807b92` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x807b92` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x807b9b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0x807ba4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 435 | `0x807ba4` | **COPY** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4)` | Direct copy/assignment of a value |
| 436 | `0x807ba4` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 437 | `0x807ba5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 438 | `0x807bad` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 439 | `0x807bad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 440 | `0x807bad` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 441 | `0x807bad` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x807bad` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x807bad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 444 | `0x807bb6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 445 | `0x807bbf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 446 | `0x807bbf` | **COPY** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4)` | Direct copy/assignment of a value |
| 447 | `0x807bbf` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 448 | `0x807bc0` | **LOAD** | `(unique, 0x100001f1, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 449 | `0x807bc0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x807bc2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 451 | `0x807bc5` | **CALL** | `` | `(ram, 0x7f08a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 452 | `0x807bc5` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x807bc5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 454 | `0x807bca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 455 | `0x807bd3` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 456 | `0x807bd3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 457 | `0x807bd3` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 458 | `0x807bd3` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x807bd3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x807bd3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x807bdc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 462 | `0x807be5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 463 | `0x807be5` | **COPY** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4)` | Direct copy/assignment of a value |
| 464 | `0x807be5` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 465 | `0x807beb` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x807bef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000004, 4)` | Direct function call |
| 467 | `0x807bef` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x807bef` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x807bef` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 470 | `0x807bf8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 471 | `0x807bfd` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 472 | `0x807bfd` | **INDIRECT** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x807bfd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x807bfd` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x807bfd` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 476 | `0x807c05` | **MULTIEQUAL** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4), (ram, 0x8e26a8, 4), (ram, 0x8e26a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x807c05` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 478 | `0x807c08` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 479 | `0x807c0e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 480 | `0x807c0e` | **COPY** | `(ram, 0x8e26a8, 4)` | `(ram, 0x8e26a8, 4)` | Direct copy/assignment of a value |
| 481 | `0x807c0e` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LEFT** | Left bit shift |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |