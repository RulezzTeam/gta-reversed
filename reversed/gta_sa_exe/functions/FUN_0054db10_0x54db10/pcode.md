# P-code Listing: `FUN_0054db10`

> **Function:** `FUN_0054db10` | **Entry:** `0x54db10` | **Total ops:** 731

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00822130` | `0x822130` | — | [method.md](../FUN_00822130_0x822130/method.md) | No |
| `FUN_0040fef0` | `0x40fef0` | — | [method.md](../FUN_0040fef0_0x40fef0/method.md) | No |
| `FUN_0059bcf0` | `0x59bcf0` | — | [method.md](../FUN_0059bcf0_0x59bcf0/method.md) | No |
| `FUN_00547b80` | `0x547b80` | — | [method.md](../FUN_00547b80_0x547b80/method.md) | No |
| `FUN_0059b6a0` | `0x59b6a0` | — | [method.md](../FUN_0059b6a0_0x59b6a0/method.md) | No |
| `thunk_FUN_01570050` | `0x4072e0` | — | [method.md](../thunk_FUN_01570050_0x4072e0/method.md) | No |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00546670` | `0x546670` | — | [method.md](../FUN_00546670_0x546670/method.md) | No |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `FUN_0054ba60` | `0x54ba60` | — | [method.md](../FUN_0054ba60_0x54ba60/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_00542560` | `0x542560` | — | [method.md](../FUN_00542560_0x542560/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| bool | bool | — |
| uint | uint | — |
| float | float | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54db16` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x54db18` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0x83ca68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x54db23` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x54db23` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x54db33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x54db36` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x54db3d` | **INT_ADD** | `(unique, 0x10000464, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 7 | `0x54db3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x54db3d` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x7600, 4)` | Indirect (virtual/computed) function call |
| 9 | `0x54db3d` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x54db3d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x54db3d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000044c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x54db3d` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x54db3d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x54db3d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x54db3d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x54db3d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x54db3d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x54db3d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x54db3d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x54db3d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x54db3d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x54db3d` | **COPY** | `(unique, 0x1000044c, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 23 | `0x54db3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000464, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x54db40` | **INT_ADD** | `(unique, 0x1000046c, 4)` | `(unique, 0x10000468, 4), (const, 0x36, 4)` | Integer addition |
| 25 | `0x54db40` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x54db40` | **CAST** | `(unique, 0x10000468, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 27 | `0x54db40` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000046c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x54db47` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 29 | `0x54db4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x54db4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x54db4d` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x54db4d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x54db4d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x54db4d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x35, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x54db53` | **CBRANCH** | `` | `(ram, 0x54de62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x54db59` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000470, 4)` | Load value from memory address |
| 37 | `0x54db59` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xe0, 1)` | Bitwise AND |
| 38 | `0x54db59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 39 | `0x54db59` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 40 | `0x54db59` | **CAST** | `(unique, 0x10000470, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x54db5d` | **CBRANCH** | `` | `(ram, 0x54de62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x54db63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x54db63` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x54db66` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000478, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x54db66` | **CAST** | `(unique, 0x10000478, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x54db69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x54db69` | **INT_AND** | `(unique, 0x100000d2, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 48 | `0x54db6c` | **CBRANCH** | `` | `(ram, 0x54dbcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x54db6e` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 50 | `0x54db70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x54db72` | **CBRANCH** | `` | `(ram, 0x54db89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x54db74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x54db74` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x54db7a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x54db7c` | **CBRANCH** | `` | `(ram, 0x54db92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x54db7e` | **INT_ADD** | `(unique, 0x1000047c, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 57 | `0x54db7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x54db7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000047c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x54db81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000db, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 60 | `0x54db81` | **INT_AND** | `(unique, 0x100000db, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 61 | `0x54db83` | **CBRANCH** | `` | `(ram, 0x54db92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x54db85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000df, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 63 | `0x54db85` | **INT_AND** | `(unique, 0x100000df, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 64 | `0x54db87` | **CBRANCH** | `` | `(ram, 0x54db92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x54db8e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x54db90` | **CBRANCH** | `` | `(ram, 0x54dbcc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x54db9e` | **CALL** | `` | `(ram, 0x822130, 8)` | Direct function call |
| 68 | `0x54db9e` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x54db9e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x54db9e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x54db9e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x54db9e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x54db9e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x54db9e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x54db9e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x54db9e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x54db9e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x54db9e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x54db9e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x54db9e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x54dbaa` | **CALL** | `` | `(ram, 0x40fef0, 8)` | Direct function call |
| 82 | `0x54dbaa` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x54dbaa` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x54dbaa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x54dbaa` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x54dbaa` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x54dbaa` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x54dbaa` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x54dbaa` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x54dbaa` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x54dbaa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x54dbaa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x54dbaa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x54dbaa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x54dbbb` | **CALL** | `` | `(ram, 0x822130, 8)` | Direct function call |
| 96 | `0x54dbbb` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x54dbbb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x54dbbb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x54dbbb` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x54dbbb` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x54dbbb` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x54dbbb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x54dbbb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x54dbbb` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x54dbbb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x54dbbb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x54dbbb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x54dbbb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x54dbc7` | **CALL** | `` | `(ram, 0x40fef0, 8)` | Direct function call |
| 110 | `0x54dbc7` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x54dbc7` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x54dbc7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x54dbc7` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x54dbc7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x54dbc7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x54dbc7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x54dbc7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x54dbc7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x54dbc7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x54dbc7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x54dbc7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x54dbc7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x54dbcc` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x54dbcc` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x54dbcc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x54dbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x54dbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x54dbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x54dbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x54dbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x54dbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x54dbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x54dbcc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x54dbcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x54dbcc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x54dbd4` | **CALL** | `` | `(ram, 0x59bcf0, 8)` | Direct function call |
| 137 | `0x54dbd4` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x54dbd4` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x54dbd4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x54dbd4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x54dbd4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x54dbd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x54dbd4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x54dbd4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x54dbd4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x54dbd4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x54dbd4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x54dbd4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x54dbd4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x54dbdb` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x54dbe2` | **CALL** | `` | `(ram, 0x547b80, 8)` | Direct function call |
| 152 | `0x54dbe2` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x54dbe2` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x54dbe2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x54dbe2` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x54dbe2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x54dbe2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x54dbe2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x54dbe2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x54dbe2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x54dbe2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x54dbe2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x54dbe2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x54dbe2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x54dbea` | **CALL** | `` | `(ram, 0x59b6a0, 8)` | Direct function call |
| 166 | `0x54dbea` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x54dbea` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x54dbea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x54dbea` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x54dbea` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x54dbea` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x54dbea` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x54dbea` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x54dbea` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x54dbea` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x54dbea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x54dbea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x54dbea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 179 | `0x54dbef` | **CALL** | `` | `(ram, 0x4072e0, 8)` | Direct function call |
| 180 | `0x54dbef` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x54dbef` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x54dbef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x54dbef` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x54dbef` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x54dbef` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x54dbef` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x54dbef` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x54dbef` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x54dbef` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x54dbef` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x54dbef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x54dbef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x54dbf4` | **INT_ADD** | `(unique, 0x10000484, 4)` | `(unique, 0x10000480, 4), (const, 0x36, 4)` | Integer addition |
| 194 | `0x54dbf4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x54dbf4` | **CAST** | `(unique, 0x10000480, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 196 | `0x54dbf4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000484, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x54dbf7` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 198 | `0x54dbfa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 199 | `0x54dbfd` | **COPY** | `(unique, 0x100003a1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x54dc02` | **CBRANCH** | `` | `(ram, 0x54dc0b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x54dc04` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 202 | `0x54dc04` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8000, 4)` | Bitwise OR |
| 203 | `0x54dc04` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 204 | `0x54dc04` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x54dc04` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x54dc04` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x54dc04` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x54dc0b` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x54dc0b` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x54dc0b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x54dc12` | **FLOAT_MULT** | `(unique, 0x10000114, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 212 | `0x54dc18` | **FLOAT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x10000114, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 213 | `0x54dc1e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000118, 4)` | P-code operation |
| | | | | | |
| 214 | `0x54dc21` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 215 | `0x54dc21` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x54dc21` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x54dc21` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x54dc21` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x54dc21` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x54dc21` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x54dc21` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x54dc21` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x54dc21` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x54dc21` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x54dc21` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x54dc21` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x54dc21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 228 | `0x54dc26` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 229 | `0x54dc26` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x54dc26` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x54dc26` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x54dc26` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x54dc26` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x54dc26` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x54dc26` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x54dc26` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x54dc26` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x54dc26` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x54dc26` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x54dc26` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x54dc26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x54dc2f` | **FLOAT_MULT** | `(unique, 0x10000134, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 243 | `0x54dc39` | **FLOAT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x10000134, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 244 | `0x54dc3f` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000138, 4)` | P-code operation |
| | | | | | |
| 245 | `0x54dc42` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 246 | `0x54dc42` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x54dc42` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x54dc42` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x54dc42` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x54dc42` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x54dc42` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x54dc42` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x54dc42` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x54dc42` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x54dc42` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x54dc42` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x54dc42` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x54dc42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 259 | `0x54dc47` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 260 | `0x54dc47` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x54dc47` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x54dc47` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x54dc47` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x54dc47` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x54dc47` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x54dc47` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x54dc47` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x54dc47` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x54dc47` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x54dc47` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x54dc47` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x54dc47` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 273 | `0x54dc50` | **FLOAT_MULT** | `(unique, 0x10000150, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 274 | `0x54dc58` | **FLOAT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x10000150, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 275 | `0x54dc5e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000154, 4)` | P-code operation |
| | | | | | |
| 276 | `0x54dc61` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 277 | `0x54dc61` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x54dc61` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x54dc61` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x54dc61` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x54dc61` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x54dc61` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x54dc61` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x54dc61` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x54dc61` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x54dc61` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x54dc61` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x54dc61` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x54dc61` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 290 | `0x54dc66` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 291 | `0x54dc66` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x54dc66` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x54dc66` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x54dc66` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x54dc66` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x54dc66` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x54dc66` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x54dc66` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x54dc66` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x54dc66` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x54dc66` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x54dc66` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x54dc66` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 304 | `0x54dc6f` | **FLOAT_MULT** | `(unique, 0x1000016c, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 305 | `0x54dc77` | **FLOAT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x1000016c, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 306 | `0x54dc7d` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000170, 4)` | P-code operation |
| | | | | | |
| 307 | `0x54dc80` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 308 | `0x54dc80` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x54dc80` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x54dc80` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x54dc80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x54dc80` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x54dc80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x54dc80` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x54dc80` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x54dc80` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x54dc80` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x54dc80` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x54dc80` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x54dc80` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 321 | `0x54dc88` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 322 | `0x54dc88` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x54dc88` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x54dc88` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x54dc88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x54dc88` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x54dc88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x54dc88` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x54dc88` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x54dc88` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x54dc88` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x54dc88` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x54dc88` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x54dc88` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x54dc95` | **INT_SLESSEQUAL** | `(unique, 0x1000033e, 1)` | `(unique, 0x1000033f, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 336 | `0x54dc95` | **CBRANCH** | `` | `(ram, 0x54dcc0, 1), (unique, 0x1000033e, 1)` | Conditional branch based on boolean condition |
| 337 | `0x54dc95` | **MULTIEQUAL** | `(unique, 0x1000033f, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x54dc95` | **MULTIEQUAL** | `(unique, 0x10000347, 1)` | `(ram, 0xb7cd6c, 1), (unique, 0x100003f3, 1)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x54dc95` | **MULTIEQUAL** | `(unique, 0x10000348, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x100003f4, 2)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x54dc95` | **MULTIEQUAL** | `(unique, 0x1000034a, 4)` | `(ram, 0xffdff000, 4), (unique, 0x100003f6, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x54dc95` | **MULTIEQUAL** | `(unique, 0x1000035e, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x100003fa, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x54dc95` | **MULTIEQUAL** | `(unique, 0x10000362, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x100003fe, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x54dc95` | **MULTIEQUAL** | `(unique, 0x10000366, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x10000402, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x54dc95` | **MULTIEQUAL** | `(unique, 0x1000036a, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x10000406, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x54dc95` | **MULTIEQUAL** | `(unique, 0x1000036e, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x1000040a, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x54dc95` | **MULTIEQUAL** | `(unique, 0x10000372, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x1000040e, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x54dc95` | **MULTIEQUAL** | `(unique, 0x10000376, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000412, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x54dc95` | **MULTIEQUAL** | `(unique, 0x1000037a, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000416, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x54dc95` | **MULTIEQUAL** | `(unique, 0x1000037e, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x1000041a, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x54dc95` | **MULTIEQUAL** | `(unique, 0x10000382, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x1000041e, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x54dc95` | **MULTIEQUAL** | `(unique, 0x1000039c, 1)` | `(unique, 0x100003a1, 1), (unique, 0x10000422, 1)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x54dc95` | **COPY** | `(unique, 0x10000454, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 353 | `0x54dc9d` | **INT_SLESSEQUAL** | `(unique, 0x100003ee, 1)` | `(unique, 0x100003ef, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 354 | `0x54dc9d` | **CBRANCH** | `` | `(ram, 0x54dcbb, 1), (unique, 0x100003ee, 1)` | Conditional branch based on boolean condition |
| 355 | `0x54dc9d` | **MULTIEQUAL** | `(unique, 0x100003ef, 4)` | `(unique, 0x10000450, 4), (unique, 0x10000454, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x54dc9d` | **MULTIEQUAL** | `(unique, 0x100003f3, 1)` | `(ram, 0xb7cd6c, 1), (unique, 0x10000347, 1)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x54dc9d` | **MULTIEQUAL** | `(unique, 0x100003f4, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x10000348, 2)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x54dc9d` | **MULTIEQUAL** | `(unique, 0x100003f6, 4)` | `(ram, 0xffdff000, 4), (unique, 0x1000034a, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x54dc9d` | **MULTIEQUAL** | `(unique, 0x100003fa, 4)` | `(stack, 0xffffffffffffff90, 4), (unique, 0x1000035e, 4)` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x54dc9d` | **MULTIEQUAL** | `(unique, 0x100003fe, 4)` | `(stack, 0xffffffffffffff94, 4), (unique, 0x10000362, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x54dc9d` | **MULTIEQUAL** | `(unique, 0x10000402, 4)` | `(stack, 0xffffffffffffff98, 4), (unique, 0x10000366, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x54dc9d` | **MULTIEQUAL** | `(unique, 0x10000406, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x1000036a, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x54dc9d` | **MULTIEQUAL** | `(unique, 0x1000040a, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x1000036e, 4)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x54dc9d` | **MULTIEQUAL** | `(unique, 0x1000040e, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x10000372, 4)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x54dc9d` | **MULTIEQUAL** | `(unique, 0x10000412, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x10000376, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x54dc9d` | **MULTIEQUAL** | `(unique, 0x10000416, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x1000037a, 4)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x54dc9d` | **MULTIEQUAL** | `(unique, 0x1000041a, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x1000037e, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x54dc9d` | **MULTIEQUAL** | `(unique, 0x1000041e, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x10000382, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x54dc9d` | **MULTIEQUAL** | `(unique, 0x10000422, 1)` | `(unique, 0x1000039e, 1), (unique, 0x1000039c, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 370 | `0x54dca4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x546670, 8), (unique, 0x100003ef, 4), (unique, 0x1...` | Direct function call |
| 371 | `0x54dca4` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(unique, 0x100003f3, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x54dca4` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100003f4, 2), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x54dca4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100003f6, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x54dca4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100003fa, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x54dca4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100003fe, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x54dca4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000402, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x54dca4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000406, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x54dca4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000040a, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x54dca4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000040e, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x54dca4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000412, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x54dca4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000416, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x54dca4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000041a, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x54dca4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000041e, 4), (const, 0x252, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 384 | `0x54dca9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 385 | `0x54dcab` | **CBRANCH** | `` | `(ram, 0x54dcb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x54dcad` | **COPY** | `(unique, 0x1000039f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 387 | `0x54dcb2` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x100003ef, 4), (const, 0x1, 4)` | Integer addition |
| 388 | `0x54dcb2` | **MULTIEQUAL** | `(unique, 0x1000039e, 1)` | `(unique, 0x10000422, 1), (unique, 0x1000039f, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 389 | `0x54dcb5` | **COPY** | `(unique, 0x10000450, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x54dcbb` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x1000033f, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 391 | `0x54dcc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 392 | `0x54dcc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 393 | `0x54dcc7` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffff7fff, 4)` | Bitwise AND |
| | | | | | |
| 394 | `0x54dccf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 395 | `0x54dccf` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(unique, 0x10000347, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x54dccf` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000348, 2), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x54dccf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000034a, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x54dccf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 399 | `0x54dcd2` | **CBRANCH** | `` | `(ram, 0x54dce1, 1), (unique, 0x1000039c, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x54dcd4` | **INT_ADD** | `(unique, 0x1000048c, 4)` | `(unique, 0x10000488, 4), (const, 0x36, 4)` | Integer addition |
| 401 | `0x54dcd4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 402 | `0x54dcd4` | **CAST** | `(unique, 0x10000488, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 403 | `0x54dcd4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000048c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 404 | `0x54dcd7` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 405 | `0x54dcd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 406 | `0x54dcdb` | **CBRANCH** | `` | `(ram, 0x54ddef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x54dce1` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 408 | `0x54dcea` | **CBRANCH** | `` | `(ram, 0x54dcf5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x54dcec` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 410 | `0x54dcf3` | **BRANCH** | `` | `(ram, 0x54dd03, 1)` | Unconditional jump to target address |
| | | | | | |
| 411 | `0x54dcf5` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 412 | `0x54dcf5` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x54dcf5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x54dcf5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x54dcf5` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000035e, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x54dcf5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000362, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x54dcf5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000366, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x54dcf5` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000036a, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x54dcf5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000036e, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x54dcf5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000372, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x54dcf5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000376, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x54dcf5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000037a, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x54dcf5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000037e, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x54dcf5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000382, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 425 | `0x54dcfa` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 426 | `0x54dd03` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x54dd03` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x54dd03` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x54dd03` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000035e, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x54dd03` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000362, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x54dd03` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000366, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x54dd03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000036a, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x54dd03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000036e, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x54dd03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000372, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x54dd03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000376, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x54dd03` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000037a, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x54dd03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000037e, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x54dd03` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000382, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 439 | `0x54dd0a` | **FLOAT_MULT** | `(unique, 0x100001a9, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 440 | `0x54dd10` | **COPY** | `(unique, 0x1000039b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x54dd15` | **FLOAT_ADD** | `(unique, 0x100001ad, 4)` | `(unique, 0x100001a9, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 442 | `0x54dd1b` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001ad, 4)` | P-code operation |
| | | | | | |
| 443 | `0x54dd1e` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 444 | `0x54dd1e` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x54dd1e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x54dd1e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x54dd1e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x54dd1e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x54dd1e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x54dd1e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x54dd1e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x54dd1e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x54dd1e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x54dd1e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x54dd1e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x54dd1e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 457 | `0x54dd23` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 458 | `0x54dd23` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x54dd23` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x54dd23` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x54dd23` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x54dd23` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x54dd23` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x54dd23` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x54dd23` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x54dd23` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x54dd23` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x54dd23` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x54dd23` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x54dd23` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 471 | `0x54dd2c` | **FLOAT_MULT** | `(unique, 0x100001c9, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 472 | `0x54dd36` | **FLOAT_ADD** | `(unique, 0x100001cd, 4)` | `(unique, 0x100001c9, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 473 | `0x54dd3c` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001cd, 4)` | P-code operation |
| | | | | | |
| 474 | `0x54dd3f` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 475 | `0x54dd3f` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x54dd3f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x54dd3f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x54dd3f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x54dd3f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x54dd3f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x54dd3f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x54dd3f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x54dd3f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x54dd3f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x54dd3f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x54dd3f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 487 | `0x54dd44` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 488 | `0x54dd44` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x54dd44` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x54dd44` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x54dd44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x54dd44` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x54dd44` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x54dd44` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x54dd44` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x54dd44` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x54dd44` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x54dd44` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x54dd44` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 500 | `0x54dd4d` | **FLOAT_MULT** | `(unique, 0x100001e5, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 501 | `0x54dd55` | **FLOAT_ADD** | `(unique, 0x100001e9, 4)` | `(unique, 0x100001e5, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 502 | `0x54dd5b` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100001e9, 4)` | P-code operation |
| | | | | | |
| 503 | `0x54dd5e` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 504 | `0x54dd5e` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x54dd5e` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x54dd5e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x54dd5e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x54dd5e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x54dd5e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x54dd5e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x54dd5e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x54dd5e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x54dd5e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x54dd5e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 515 | `0x54dd63` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 516 | `0x54dd63` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x54dd63` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x54dd63` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x54dd63` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x54dd63` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x54dd63` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x54dd63` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x54dd63` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x54dd63` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x54dd63` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x54dd63` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 527 | `0x54dd6c` | **FLOAT_MULT** | `(unique, 0x10000201, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 528 | `0x54dd74` | **FLOAT_ADD** | `(unique, 0x10000205, 4)` | `(unique, 0x10000201, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 529 | `0x54dd7a` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000205, 4)` | P-code operation |
| | | | | | |
| 530 | `0x54dd7d` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 531 | `0x54dd7d` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x54dd7d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x54dd7d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x54dd7d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x54dd7d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x54dd7d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x54dd7d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x54dd7d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x54dd7d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x54dd7d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 541 | `0x54dd85` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 542 | `0x54dd85` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x54dd85` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x54dd85` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x54dd85` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x54dd85` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x54dd85` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x54dd85` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x54dd85` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x54dd85` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x54dd85` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 552 | `0x54dd92` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 553 | `0x54dd92` | **CBRANCH** | `` | `(ram, 0x54ddef, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 554 | `0x54dd92` | **COPY** | `(unique, 0x1000045c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 555 | `0x54dd9a` | **INT_SLESSEQUAL** | `(unique, 0x10000423, 1)` | `(unique, 0x10000424, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 556 | `0x54dd9a` | **CBRANCH** | `` | `(ram, 0x54ddc4, 1), (unique, 0x10000423, 1)` | Conditional branch based on boolean condition |
| 557 | `0x54dd9a` | **MULTIEQUAL** | `(unique, 0x10000424, 4)` | `(unique, 0x10000458, 4), (unique, 0x1000045c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x54dd9a` | **MULTIEQUAL** | `(unique, 0x10000428, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x54dd9a` | **MULTIEQUAL** | `(unique, 0x10000429, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x54dd9a` | **MULTIEQUAL** | `(unique, 0x1000042b, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (unique, 0x10...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x54dd9a` | **MULTIEQUAL** | `(unique, 0x1000042f, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x54dd9a` | **MULTIEQUAL** | `(unique, 0x10000433, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x54dd9a` | **MULTIEQUAL** | `(unique, 0x10000437, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x54dd9a` | **MULTIEQUAL** | `(unique, 0x1000043b, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x54dd9a` | **MULTIEQUAL** | `(unique, 0x1000043f, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x54dd9a` | **MULTIEQUAL** | `(unique, 0x10000443, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x54dd9a` | **MULTIEQUAL** | `(unique, 0x10000447, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x54dd9a` | **MULTIEQUAL** | `(unique, 0x1000044b, 1)` | `(unique, 0x10000397, 1), (unique, 0x1000039b, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x54dd9a` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 570 | `0x54dda4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x54ba60, 8), (unique, 0x10000424, 4), (register, 0...` | Direct function call |
| 571 | `0x54dda4` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(unique, 0x10000428, 1), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x54dda4` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000429, 2), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x54dda4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000042b, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x54dda4` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000042f, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x54dda4` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000433, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x54dda4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000437, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x54dda4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000043b, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x54dda4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000043f, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x54dda4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000443, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x54dda4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000447, 4), (const, 0x3a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 581 | `0x54dda9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 582 | `0x54ddab` | **CBRANCH** | `` | `(ram, 0x54ddbb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 583 | `0x54ddb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 584 | `0x54ddb4` | **CBRANCH** | `` | `(ram, 0x54dde0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 585 | `0x54ddb6` | **COPY** | `(unique, 0x10000398, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 586 | `0x54ddbb` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000424, 4), (const, 0x1, 4)` | Integer addition |
| 587 | `0x54ddbb` | **MULTIEQUAL** | `(unique, 0x10000397, 1)` | `(unique, 0x1000044b, 1), (unique, 0x10000398, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 588 | `0x54ddbe` | **COPY** | `(unique, 0x10000458, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 589 | `0x54ddc4` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 590 | `0x54ddc7` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(register, 0x14, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 591 | `0x54ddc7` | **CBRANCH** | `` | `(ram, 0x54dd94, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 592 | `0x54ddc7` | **COPY** | `(unique, 0x10000460, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 593 | `0x54ddcf` | **CBRANCH** | `` | `(ram, 0x54ddef, 1), (unique, 0x1000044b, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 594 | `0x54ddd9` | **CALL** | `` | `(ram, 0x59bbc0, 8)` | Direct function call |
| 595 | `0x54ddd9` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(unique, 0x10000428, 1), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x54ddd9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x10000429, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x54ddd9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000042b, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x54ddd9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000043b, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x54ddd9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000043f, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x54ddd9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000443, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x54ddd9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000447, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 602 | `0x54ddde` | **BRANCH** | `` | `(ram, 0x54de38, 1)` | Unconditional jump to target address |
| | | | | | |
| 603 | `0x54dde8` | **CALL** | `` | `(ram, 0x59bbc0, 8)` | Direct function call |
| 604 | `0x54dde8` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x54dde8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x54dde8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x54dde8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x54dde8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x54dde8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x54dde8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 611 | `0x54dded` | **BRANCH** | `` | `(ram, 0x54de38, 1)` | Unconditional jump to target address |
| | | | | | |
| 612 | `0x54ddef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 613 | `0x54ddef` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x54ddef` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (unique, 0x100004...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x54ddef` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (unique, 0x10...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x54ddef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000036a, 4), (stack, 0xffffffffffffffcc, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x54ddef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000036e, 4), (stack, 0xffffffffffffffd0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x54ddef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000372, 4), (stack, 0xffffffffffffffd4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x54ddef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000376, 4), (stack, 0xffffffffffffffe8, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x54ddef` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x1000037a, 4), (stack, 0xffffffffffffffec, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 621 | `0x54ddef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000037e, 4), (stack, 0xfffffffffffffff0, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 622 | `0x54ddef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000382, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 623 | `0x54ddef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 624 | `0x54ddf2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 625 | `0x54ddf2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 626 | `0x54ddf5` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| | | | | | |
| 627 | `0x54ddf8` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 628 | `0x54ddfb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 629 | `0x54ddfb` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x54ddfb` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x54ddfb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x54ddfb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 633 | `0x54ddfe` | **INT_ADD** | `(unique, 0x10000490, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 634 | `0x54ddfe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 635 | `0x54ddfe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000490, 4)` | Type cast without changing bit representation |
| | | | | | |
| 636 | `0x54de01` | **FLOAT_SUB** | `(unique, 0x10000249, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd4, 4)` | Floating-point subtraction |
| | | | | | |
| 637 | `0x54de07` | **INT_ADD** | `(unique, 0x10000494, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 638 | `0x54de07` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 639 | `0x54de07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000494, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x54de0a` | **FLOAT_SUB** | `(unique, 0x100002c9, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point subtraction |
| | | | | | |
| 641 | `0x54de0e` | **INT_ADD** | `(unique, 0x10000498, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 642 | `0x54de0e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 643 | `0x54de0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000498, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x54de11` | **FLOAT_SUB** | `(unique, 0x100002a1, 4)` | `(unique, 0xa900, 4), (stack, 0xffffffffffffffcc, 4)` | Floating-point subtraction |
| | | | | | |
| 645 | `0x54de17` | **FLOAT_MULT** | `(unique, 0x10000299, 4)` | `(unique, 0x100002a1, 4), (unique, 0x100002a1, 4)` | Floating-point multiplication |
| | | | | | |
| 646 | `0x54de1b` | **FLOAT_MULT** | `(unique, 0x100002b5, 4)` | `(unique, 0x100002c9, 4), (unique, 0x100002c9, 4)` | Floating-point multiplication |
| | | | | | |
| 647 | `0x54de1d` | **FLOAT_ADD** | `(unique, 0x10000291, 4)` | `(unique, 0x100002b5, 4), (unique, 0x10000299, 4)` | Floating-point addition |
| | | | | | |
| 648 | `0x54de21` | **FLOAT_MULT** | `(unique, 0x10000269, 4)` | `(unique, 0x10000249, 4), (unique, 0x10000249, 4)` | Floating-point multiplication |
| | | | | | |
| 649 | `0x54de23` | **FLOAT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x10000269, 4), (unique, 0x10000291, 4)` | Floating-point addition |
| | | | | | |
| 650 | `0x54de2b` | **FLOAT_SQRT** | `(unique, 0x10000285, 4)` | `(unique, 0x1000026d, 4)` | Floating-point square root |
| | | | | | |
| 651 | `0x54de2d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100004...` | Store value to memory address |
| 652 | `0x54de2d` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x54de2d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x54de2d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x54de2d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x35, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 656 | `0x54de2d` | **CAST** | `(unique, 0x1000049c, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 657 | `0x54de33` | **CALL** | `` | `(ram, 0x542560, 8)` | Direct function call |
| 658 | `0x54de33` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x54de33` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x54de33` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x54de33` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x54de33` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x54de33` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x54de33` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 665 | `0x54de38` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x54de38` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x54de38` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x54de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x54de38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x54de38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 671 | `0x54de3c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 672 | `0x54de47` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 673 | `0x54de47` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x54de47` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x54de47` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x54de47` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x54de47` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x54de47` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x54de47` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 680 | `0x54de53` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 681 | `0x54de61` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 682 | `0x54de61` | **COPY** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1)` | Direct copy/assignment of a value |
| 683 | `0x54de61` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 684 | `0x54de61` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 685 | `0x54de62` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000474, 4)` | Load value from memory address |
| 686 | `0x54de62` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xe0, 1)` | Bitwise AND |
| 687 | `0x54de62` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 688 | `0x54de62` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 689 | `0x54de62` | **CAST** | `(unique, 0x10000474, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 690 | `0x54de66` | **CBRANCH** | `` | `(ram, 0x54de97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 691 | `0x54de74` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 692 | `0x54de77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 693 | `0x54de77` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x54de77` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x54de77` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x503, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 696 | `0x54de91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 697 | `0x54de91` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x54de91` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x54de91` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x54de91` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 701 | `0x54de94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 702 | `0x54de94` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x54de94` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x54de94` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x54de94` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 706 | `0x54de97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 707 | `0x54de97` | **MULTIEQUAL** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (ram, 0xb7cd6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x54de97` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x54de97` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x54de97` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 711 | `0x54de9a` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| | | | | | |
| 712 | `0x54de9d` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Bitwise OR |
| | | | | | |
| 713 | `0x54dea0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 714 | `0x54dea0` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x54dea0` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x54dea0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x54dea0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 718 | `0x54dea5` | **CALL** | `` | `(ram, 0x542560, 8)` | Direct function call |
| 719 | `0x54dea5` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x54dea5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x54dea5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x54dea5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x54dea5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x54dea5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x54dea5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x531, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 726 | `0x54deb2` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 727 | `0x54debf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 728 | `0x54debf` | **COPY** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1)` | Direct copy/assignment of a value |
| 729 | `0x54debf` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| 730 | `0x54debf` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_OR** | Bitwise OR |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_SQRT** | Floating-point square root |
| **RETURN** | Return from current function |