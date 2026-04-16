# P-code Listing: `FUN_007a3c97`

> **Function:** `FUN_007a3c97` | **Entry:** `0x7a3c97` | **Total ops:** 176

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007b3be1` | `0x7b3be1` | — | [method.md](../FUN_007b3be1_0x7b3be1/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007affb1` | `0x7affb1` | — | [method.md](../FUN_007affb1_0x7affb1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a3ca1` | **LOAD** | `(unique, 0x1000014c, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x7a3ca1` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x7a3ca1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7a3ca7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7a3ca9` | **LOAD** | `(unique, 0x10000150, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7a3ca9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7a3ca9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7a3cac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x7a3cae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7a3cae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x7a3cb2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 11 | `0x7a3cb2` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 12 | `0x7a3cb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 13 | `0x7a3cb2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7a3cb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x7a3cb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x7a3cb8` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x7a3cbd` | **INT_AND** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 18 | `0x7a3cc3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x104, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x7a3ccc` | **CBRANCH** | `` | `(ram, 0x7a3d91, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7a3cd2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b3be1, 8), (const, 0x40, 4)` | Direct function call |
| 21 | `0x7a3cd2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7a3cd2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7a3cd2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7a3cd2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x7a3cd7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 26 | `0x7a3cd9` | **CBRANCH** | `` | `(ram, 0x7a3d8c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x7a3cdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x7a3ce1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x7a3ce5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x7a3cec` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 31 | `0x7a3cec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x7a3cec` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 33 | `0x7a3cec` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7a3cec` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7a3cec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7a3cec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7a3cec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7a3cef` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 39 | `0x7a3cf1` | **CBRANCH** | `` | `(ram, 0x7a3d8c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x7a3cfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x7a3cfc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x7a3d00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x7a3d00` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x7a3d07` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 45 | `0x7a3d07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x7a3d07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x7a3d0c` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 48 | `0x7a3d0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x7a3d0c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 50 | `0x7a3d0c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7a3d0c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7a3d0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7a3d0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7a3d0f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 55 | `0x7a3d11` | **CBRANCH** | `` | `(ram, 0x7a3d8c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x7a3d13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 57 | `0x7a3d1f` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 58 | `0x7a3d1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x7a3d1f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (co...` | Indirect (virtual/computed) function call |
| 60 | `0x7a3d1f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7a3d1f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7a3d1f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7a3d1f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7a3d22` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 65 | `0x7a3d24` | **CBRANCH** | `` | `(ram, 0x7a3d8c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x7a3d26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x7a3d26` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x7a3d2c` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 69 | `0x7a3d2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x7a3d2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7a3d2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x7a3d2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x7a3d32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 74 | `0x7a3d34` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x7a3d38` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x7a3d3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x7a3d3e` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 78 | `0x7a3d3e` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 79 | `0x7a3d3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 80 | `0x7a3d3e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7a3d43` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 82 | `0x7a3d43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x7a3d43` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 84 | `0x7a3d43` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7a3d43` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7a3d43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7a3d43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7a3d46` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 89 | `0x7a3d48` | **CBRANCH** | `` | `(ram, 0x7a3d8c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x7a3d4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 91 | `0x7a3d4c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x7a3d57` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 93 | `0x7a3d57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x7a3d57` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 95 | `0x7a3d57` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7a3d57` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7a3d57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7a3d5a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 99 | `0x7a3d5c` | **CBRANCH** | `` | `(ram, 0x7a3d8c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x7a3d61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 101 | `0x7a3d6d` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 102 | `0x7a3d6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x7a3d6d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (un...` | Indirect (virtual/computed) function call |
| 104 | `0x7a3d6d` | **PTRSUB** | `(unique, 0x10000104, 4)` | `(const, 0x0, 4), (const, 0xe40000, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x7a3d6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x7a3d70` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 107 | `0x7a3d70` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x7a3d72` | **CBRANCH** | `` | `(ram, 0x7a3d8c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x7a3d74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 110 | `0x7a3d78` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x17200, 4), (const, 0x50, 4)` | Integer addition |
| 111 | `0x7a3d78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x7a3d78` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 113 | `0x7a3d78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7a3d7b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 115 | `0x7a3d7d` | **CBRANCH** | `` | `(ram, 0x7a3d8c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x7a3d81` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7affb1, 8)` | Direct function call |
| | | | | | |
| 117 | `0x7a3d86` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 118 | `0x7a3d88` | **CBRANCH** | `` | `(ram, 0x7a3d8c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x7a3d8a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x7a3d8c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7a3d8c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 122 | `0x7a3d8c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 123 | `0x7a3d8c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 124 | `0x7a3d8c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 125 | `0x7a3d8c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 126 | `0x7a3d8c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 127 | `0x7a3d8c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 128 | `0x7a3d8c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 129 | `0x7a3d8c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x7a3d90` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 131 | `0x7a3d90` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 132 | `0x7a3d90` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 133 | `0x7a3d90` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 134 | `0x7a3d90` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 135 | `0x7a3d90` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 136 | `0x7a3d90` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 137 | `0x7a3d90` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 138 | `0x7a3d90` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 139 | `0x7a3d90` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 140 | `0x7a3d91` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7b3be1, 8), (const, 0x40, 4)` | Direct function call |
| 141 | `0x7a3d91` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7a3d91` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x7a3d96` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 144 | `0x7a3d98` | **CBRANCH** | `` | `(ram, 0x7a3d8c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x7a3d9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 146 | `0x7a3d9c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 147 | `0x7a3da0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 148 | `0x7a3da7` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 149 | `0x7a3da7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x7a3da7` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 151 | `0x7a3da7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7a3da7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7a3da7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x7a3daa` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 155 | `0x7a3dac` | **CBRANCH** | `` | `(ram, 0x7a3d8c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x7a3db1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 157 | `0x7a3db3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 158 | `0x7a3db7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 159 | `0x7a3db7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x7a3dbe` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 161 | `0x7a3dbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x7a3dbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x7a3dc3` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 164 | `0x7a3dc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x7a3dc3` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 166 | `0x7a3dc3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7a3dc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x7a3dc6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 169 | `0x7a3dc8` | **CBRANCH** | `` | `(ram, 0x7a3d8c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x7a3dca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 171 | `0x7a3dd6` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 172 | `0x7a3dd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x7a3dd6` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (co...` | Indirect (virtual/computed) function call |
| 174 | `0x7a3dd6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x7a3dd9` | **BRANCH** | `` | `(ram, 0x7a3d70, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |