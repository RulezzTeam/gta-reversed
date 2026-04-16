# P-code Listing: `FUN_007684fe`

> **Function:** `FUN_007684fe` | **Entry:** `0x7684fe` | **Total ops:** 121

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_007665f0` | `0x7665fd` | — | [method.md](../thunk_FUN_007665f0_0x7665fd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76850b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x76850e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 2 | `0x76850e` | **FLOAT_SUB** | `(unique, 0x1000001a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3 | `0x768514` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x768514` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x768517` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x768517` | **FLOAT_SUB** | `(unique, 0x1000002e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 7 | `0x768517` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x76851d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x76851d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x768520` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x768520` | **FLOAT_SUB** | `(unique, 0x1000003a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 12 | `0x768520` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x768523` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x768527` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x76852e` | **CALL** | `` | `(ram, 0x7665fd, 8), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Direct function call |
| 16 | `0x76852e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000001a, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x76852e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000002e, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x76852e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000003a, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x768539` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x768539` | **FLOAT_MULT** | `(unique, 0x10000052, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 21 | `0x768539` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x768545` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x768545` | **FLOAT_MULT** | `(unique, 0x10000062, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 24 | `0x768545` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x768548` | **FLOAT_SUB** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000052, 4), (unique, 0x10000062, 4)` | Floating-point subtraction |
| | | | | | |
| 26 | `0x768550` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x768550` | **FLOAT_MULT** | `(unique, 0x10000076, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 28 | `0x768550` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x768556` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 30 | `0x768556` | **FLOAT_MULT** | `(unique, 0x10000086, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x768558` | **FLOAT_SUB** | `(unique, 0x1000007e, 4)` | `(unique, 0x10000076, 4), (unique, 0x10000086, 4)` | Floating-point subtraction |
| | | | | | |
| 32 | `0x768560` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 33 | `0x768560` | **FLOAT_MULT** | `(unique, 0x1000009a, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x768565` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x768565` | **FLOAT_MULT** | `(unique, 0x100000aa, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 36 | `0x768565` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x768568` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x76856c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x76856f` | **FLOAT_SUB** | `(unique, 0x100000a2, 4)` | `(unique, 0x1000009a, 4), (unique, 0x100000aa, 4)` | Floating-point subtraction |
| | | | | | |
| 40 | `0x768578` | **CALL** | `` | `(ram, 0x7665fd, 8), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Direct function call |
| 41 | `0x768578` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000005a, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x768578` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000007e, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x768578` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000a2, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x768578` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x768578` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x768578` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x768586` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 48 | `0x768589` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 49 | `0x768589` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x768592` | **FLOAT_MULT** | `(unique, 0x10000252, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 51 | `0x768595` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 52 | `0x768595` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x768598` | **FLOAT_SUB** | `(unique, 0x100000e2, 4)` | `(unique, 0x100000da, 4), (unique, 0x10000252, 4)` | Floating-point subtraction |
| | | | | | |
| 54 | `0x76859d` | **FLOAT_MULT** | `(unique, 0x1000023e, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 55 | `0x7685a3` | **FLOAT_MULT** | `(unique, 0x1000022e, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 56 | `0x7685a6` | **FLOAT_SUB** | `(unique, 0x1000022a, 4)` | `(unique, 0x1000023e, 4), (unique, 0x1000022e, 4)` | Floating-point subtraction |
| | | | | | |
| 57 | `0x7685ab` | **FLOAT_MULT** | `(unique, 0x100001c2, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 58 | `0x7685b1` | **FLOAT_MULT** | `(unique, 0x100001b2, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 59 | `0x7685b4` | **FLOAT_SUB** | `(unique, 0x100001ae, 4)` | `(unique, 0x100001c2, 4), (unique, 0x100001b2, 4)` | Floating-point subtraction |
| | | | | | |
| 60 | `0x7685b9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 61 | `0x7685be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 62 | `0x7685be` | **FLOAT_MULT** | `(unique, 0x1000026a, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x7685c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x7685c3` | **FLOAT_MULT** | `(unique, 0x10000296, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 65 | `0x7685c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x7685c6` | **FLOAT_ADD** | `(unique, 0x10000272, 4)` | `(unique, 0x10000296, 4), (unique, 0x1000026a, 4)` | Floating-point addition |
| | | | | | |
| 67 | `0x7685cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x7685cb` | **FLOAT_MULT** | `(unique, 0x1000028a, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 69 | `0x7685cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x7685ce` | **FLOAT_ADD** | `(unique, 0x1000027e, 4)` | `(unique, 0x1000028a, 4), (unique, 0x10000272, 4)` | Floating-point addition |
| | | | | | |
| 71 | `0x7685d0` | **FLOAT_NEG** | `(unique, 0x10000286, 4)` | `(unique, 0x1000027e, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 72 | `0x7685d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 73 | `0x7685d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x7685d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 75 | `0x7685d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x7685e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 77 | `0x7685e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x7685e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 79 | `0x7685e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x7685e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 81 | `0x7685e9` | **FLOAT_MULT** | `(unique, 0x1000013e, 4)` | `(unique, 0x100000e2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x7685ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x7685ed` | **FLOAT_MULT** | `(unique, 0x100001ce, 4)` | `(unique, 0x1000022a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 84 | `0x7685ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x7685f0` | **FLOAT_ADD** | `(unique, 0x10000146, 4)` | `(unique, 0x100001ce, 4), (unique, 0x1000013e, 4)` | Floating-point addition |
| | | | | | |
| 86 | `0x7685f4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x7685f4` | **FLOAT_MULT** | `(unique, 0x1000015e, 4)` | `(unique, 0x100001ae, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 88 | `0x7685f4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x7685f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 90 | `0x7685f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x7685fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 92 | `0x7685fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x768600` | **FLOAT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x1000015e, 4), (unique, 0x10000146, 4)` | Floating-point addition |
| | | | | | |
| 94 | `0x768605` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 95 | `0x768605` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x768608` | **FLOAT_NEG** | `(unique, 0x1000015a, 4)` | `(unique, 0x10000152, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 97 | `0x76860a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 98 | `0x76860a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x768616` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 100 | `0x768616` | **FLOAT_MULT** | `(unique, 0x100002aa, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 101 | `0x76861b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x76861b` | **FLOAT_MULT** | `(unique, 0x100002d6, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 103 | `0x76861b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x76861e` | **FLOAT_ADD** | `(unique, 0x100002b2, 4)` | `(unique, 0x100002d6, 4), (unique, 0x100002aa, 4)` | Floating-point addition |
| | | | | | |
| 105 | `0x768623` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x768623` | **FLOAT_MULT** | `(unique, 0x100002ca, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 107 | `0x768623` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x768627` | **FLOAT_ADD** | `(unique, 0x100002be, 4)` | `(unique, 0x100002ca, 4), (unique, 0x100002b2, 4)` | Floating-point addition |
| | | | | | |
| 109 | `0x768629` | **FLOAT_NEG** | `(unique, 0x100002c6, 4)` | `(unique, 0x100002be, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 110 | `0x76862b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 111 | `0x76862b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x768630` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 113 | `0x768630` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x768635` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 115 | `0x768635` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x76863a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x76863a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x76863f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 119 | `0x76863f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x768643` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_MULT** | Floating-point multiplication |
| **STORE** | Store value to memory address |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **RETURN** | Return from current function |