# P-code Listing: `FUN_014666ac`

> **Function:** `FUN_014666ac` | **Entry:** `0x14666ac` | **Total ops:** 117

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0146667c` | `0x146667c` | — | [method.md](../FUN_0146667c_0x146667c/method.md) | No |
| `allocator<>` | `0x145fe8c` | — | [method.md](../allocator_0x145fe8c/method.md) | No |
| `_sprintf` | `0x1467f22` | — | [method.md](../sprintf_0x1467f22/method.md) | No |
| `?` | `(const, 0x3f4, 4)` | — | — | Yes |
| `?` | `(const, 0x8b000003, 4)` | — | — | Yes |
| `FUN_01467d9c` | `0x1467d9c` | — | [method.md](../FUN_01467d9c_0x1467d9c/method.md) | No |
| `?` | `(const, 0xc0841c24, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int[2] | int[2 | — |
| int * | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14666b9` | **COPY** | `(stack, 0xfffffffffffff7f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x14666c3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x14666d9` | **CALL** | `` | `(ram, 0x146667c, 8), (const, 0x420c80, 4)` | Direct function call |
| 3 | `0x14666d9` | **INDIRECT** | `(stack, 0xffffffffffffb7dc, 4)` | `(stack, 0x4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x14666d9` | **INDIRECT** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x14666d9` | **INDIRECT** | `(stack, 0xffffffffffffe7e4, 4)` | `(stack, 0xffffffffffffe7e4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14666d9` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x14666d9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x14666e0` | **CALL** | `(unique, 0x10000185, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xffffffffffffb7dc, 4)` | Direct function call |
| 9 | `0x14666e0` | **INDIRECT** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14666e0` | **INDIRECT** | `(stack, 0xffffffffffffe7e4, 4)` | `(stack, 0xffffffffffffe7e4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x14666e0` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14666e0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x14666e0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x14666e6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x14666ed` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 16 | `0x14666ed` | **INDIRECT** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x14666ed` | **INDIRECT** | `(stack, 0xffffffffffffe7e4, 4)` | `(stack, 0xffffffffffffe7e4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x14666ed` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14666ed` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x14666f5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x1466700` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffff7f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x146670c` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x3f4, 4), (const, 0x80000006, 4), (unique, 0x680...` | Indirect (virtual/computed) function call |
| 23 | `0x146670c` | **INDIRECT** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x146670c` | **INDIRECT** | `(stack, 0xffffffffffffe7e4, 4)` | `(stack, 0xffffffffffffe7e4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x146670c` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x146670c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x1466712` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x1466714` | **CBRANCH** | `` | `(ram, 0x1466803, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x146671a` | **COPY** | `(stack, 0xffffffffffffe7e8, 4)` | `(const, 0x1000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x1466724` | **PTRSUB** | `(unique, 0x10000179, 4)` | `(register, 0x10, 4), (const, 0xffffe7e4, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x1466724` | **PTRADD** | `(unique, 0x1000016d, 4)` | `(unique, 0x10000179, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x146672b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe7ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x146673f` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffffff8, 4), (...` | Indirect (virtual/computed) function call |
| 34 | `0x146673f` | **INDIRECT** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x146673f` | **INDIRECT** | `(stack, 0xffffffffffffe7e4, 4)` | `(stack, 0xffffffffffffe7e4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x146673f` | **INDIRECT** | `(stack, 0xffffffffffffe7e8, 4)` | `(stack, 0xffffffffffffe7e8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x146673f` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x146673f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x1466745` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x1466747` | **CBRANCH** | `` | `(ram, 0x14667f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x146674d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe7ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x1466758` | **CALL** | `` | `(ram, 0x1467d9c, 8), (stack, 0xc, 4), (unique, 0x6800, 4)` | Direct function call |
| 43 | `0x1466758` | **INDIRECT** | `(stack, 0xffffffffffffe7e4, 4)` | `(stack, 0xffffffffffffe7e4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1466758` | **INDIRECT** | `(stack, 0xffffffffffffe7e8, 4)` | `(stack, 0xffffffffffffe7e8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1466758` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1466758` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x1466760` | **COPY** | `(stack, 0xffffffffffffe7e0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x146676a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe7e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x1466771` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe7e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x1466778` | **COPY** | `(stack, 0xffffffffffffb7a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x146677a` | **COPY** | `(stack, 0xffffffffffffb7a4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x1466787` | **CALL** | `` | `(ram, 0x146667c, 8), (const, 0x420cac, 4)` | Direct function call |
| 53 | `0x1466787` | **INDIRECT** | `(stack, 0xffffffffffffb7a4, 4)` | `(stack, 0xffffffffffffb7a4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1466787` | **INDIRECT** | `(stack, 0xffffffffffffb7a8, 4)` | `(stack, 0xffffffffffffb7a8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1466787` | **INDIRECT** | `(stack, 0xffffffffffffb7ac, 4)` | `(unique, 0x6800, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1466787` | **INDIRECT** | `(stack, 0xffffffffffffb7b0, 4)` | `(unique, 0x6800, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1466787` | **INDIRECT** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1466787` | **INDIRECT** | `(stack, 0xffffffffffffe7e4, 4)` | `(stack, 0xffffffffffffe7e4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1466787` | **INDIRECT** | `(stack, 0xffffffffffffe7e8, 4)` | `(stack, 0xffffffffffffe7e8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1466787` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1466787` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x146678e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8), (stack, 0xffffffffffffb7a4, 4), (sta...` | Direct function call |
| 63 | `0x146678e` | **INDIRECT** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x146678e` | **INDIRECT** | `(stack, 0xffffffffffffe7e4, 4)` | `(stack, 0xffffffffffffe7e4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x146678e` | **INDIRECT** | `(stack, 0xffffffffffffe7e8, 4)` | `(stack, 0xffffffffffffe7e8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x146678e` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x146678e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x1466798` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8b000003, 4), (stack, 0xfffffffffffffff8, 4), (...` | Indirect (virtual/computed) function call |
| 69 | `0x1466798` | **INDIRECT** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1466798` | **INDIRECT** | `(stack, 0xffffffffffffe7e4, 4)` | `(stack, 0xffffffffffffe7e4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1466798` | **INDIRECT** | `(stack, 0xffffffffffffe7e8, 4)` | `(stack, 0xffffffffffffe7e8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1466798` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1466798` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 74 | `0x146679e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x14667a0` | **CBRANCH** | `` | `(ram, 0x14667f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x14667a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x14667a6` | **CBRANCH** | `` | `(ram, 0x14667cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x14667a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffe7e4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x14667af` | **CBRANCH** | `` | `(ram, 0x14667cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x14667c1` | **CALL** | `` | `(ram, 0x1467f22, 8), (stack, 0x8, 4), (const, 0x420cb8, 4...` | Direct function call |
| 81 | `0x14667c1` | **INDIRECT** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x14667c1` | **INDIRECT** | `(stack, 0xffffffffffffe7e8, 4)` | `(stack, 0xffffffffffffe7e8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x14667c1` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x14667c1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x14667c9` | **BRANCH** | `` | `(ram, 0x14667ef, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x14667d6` | **CALL** | `` | `(ram, 0x146667c, 8), (const, 0x420cbc, 4)` | Direct function call |
| 87 | `0x14667d6` | **INDIRECT** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x14667d6` | **INDIRECT** | `(stack, 0xffffffffffffe7e8, 4)` | `(stack, 0xffffffffffffe7e8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x14667d6` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x14667d6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x14667dd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145fe8c, 8)` | Direct function call |
| 92 | `0x14667dd` | **INDIRECT** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x14667dd` | **INDIRECT** | `(stack, 0xffffffffffffe7e8, 4)` | `(stack, 0xffffffffffffe7e8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x14667dd` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x14667dd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x14667e7` | **CALL** | `` | `(ram, 0x1467d9c, 8), (stack, 0x8, 4), (register, 0x0, 4)` | Direct function call |
| 97 | `0x14667e7` | **INDIRECT** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x14667e7` | **INDIRECT** | `(stack, 0xffffffffffffe7e8, 4)` | `(stack, 0xffffffffffffe7e8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x14667e7` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x14667e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x14667ef` | **COPY** | `(stack, 0xfffffffffffff7f0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 102 | `0x14667ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (stack, 0xffffffffffffe7e...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x14667ef` | **MULTIEQUAL** | `(stack, 0xffffffffffffe7e8, 4)` | `(stack, 0xffffffffffffe7e8, 4), (stack, 0xffffffffffffe7e...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x14667ef` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x14667f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (stack, 0xffffffffffffe7e...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x14667f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffe7e8, 4)` | `(stack, 0xffffffffffffe7e8, 4), (stack, 0xffffffffffffe7e...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x14667f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (stack, 0xfffffffffffff7f...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x14667f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 109 | `0x14667fd` | **CALLIND** | `` | `(const, 0xc0841c24, 4), (stack, 0xfffffffffffffff8, 4)` | Indirect (virtual/computed) function call |
| 110 | `0x14667fd` | **INDIRECT** | `(stack, 0xffffffffffffe7e0, 4)` | `(stack, 0xffffffffffffe7e0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x14667fd` | **INDIRECT** | `(stack, 0xffffffffffffe7e8, 4)` | `(stack, 0xffffffffffffe7e8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x14667fd` | **INDIRECT** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x14667fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x1466803` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff7f0, 4)` | Direct copy/assignment of a value |
| 115 | `0x1466803` | **MULTIEQUAL** | `(stack, 0xfffffffffffff7f0, 4)` | `(stack, 0xfffffffffffff7f0, 4), (stack, 0xfffffffffffff7f...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x146680c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |