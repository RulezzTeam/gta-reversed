# P-code Listing: `FUN_0076869d`

> **Function:** `FUN_0076869d` | **Entry:** `0x76869d` | **Total ops:** 121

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
| 0 | `0x7686a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7686ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 2 | `0x7686ac` | **FLOAT_SUB** | `(unique, 0x10000016, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3 | `0x7686b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7686b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x7686b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7686b6` | **FLOAT_SUB** | `(unique, 0x1000002e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 7 | `0x7686b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x7686bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7686bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x7686bf` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x7686c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x7686c2` | **FLOAT_SUB** | `(unique, 0x1000003a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 13 | `0x7686c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x7686c6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x7686cd` | **CALL** | `` | `(ram, 0x7665fd, 8), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Direct function call |
| 16 | `0x7686cd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000016, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7686cd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x1000002e, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7686cd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000003a, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x7686d8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x7686d8` | **FLOAT_MULT** | `(unique, 0x10000052, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 21 | `0x7686d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x7686e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x7686e4` | **FLOAT_MULT** | `(unique, 0x10000062, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 24 | `0x7686e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x7686e7` | **FLOAT_SUB** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000052, 4), (unique, 0x10000062, 4)` | Floating-point subtraction |
| | | | | | |
| 26 | `0x7686ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x7686ef` | **FLOAT_MULT** | `(unique, 0x10000076, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 28 | `0x7686ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x7686f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 30 | `0x7686f5` | **FLOAT_MULT** | `(unique, 0x10000086, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x7686f7` | **FLOAT_SUB** | `(unique, 0x1000007e, 4)` | `(unique, 0x10000076, 4), (unique, 0x10000086, 4)` | Floating-point subtraction |
| | | | | | |
| 32 | `0x7686ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 33 | `0x7686ff` | **FLOAT_MULT** | `(unique, 0x1000009a, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x768704` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x768704` | **FLOAT_MULT** | `(unique, 0x100000aa, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 36 | `0x768704` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x768707` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x76870b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x76870e` | **FLOAT_SUB** | `(unique, 0x100000a2, 4)` | `(unique, 0x1000009a, 4), (unique, 0x100000aa, 4)` | Floating-point subtraction |
| | | | | | |
| 40 | `0x768717` | **CALL** | `` | `(ram, 0x7665fd, 8), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Direct function call |
| 41 | `0x768717` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000005a, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x768717` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x1000007e, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x768717` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100000a2, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x768717` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x768717` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x768717` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x768725` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 48 | `0x768728` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 49 | `0x768728` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x768731` | **FLOAT_MULT** | `(unique, 0x10000252, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 51 | `0x768734` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 52 | `0x768734` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x768737` | **FLOAT_SUB** | `(unique, 0x100000e2, 4)` | `(unique, 0x100000da, 4), (unique, 0x10000252, 4)` | Floating-point subtraction |
| | | | | | |
| 54 | `0x76873c` | **FLOAT_MULT** | `(unique, 0x1000023e, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 55 | `0x768742` | **FLOAT_MULT** | `(unique, 0x1000022e, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 56 | `0x768745` | **FLOAT_SUB** | `(unique, 0x1000022a, 4)` | `(unique, 0x1000023e, 4), (unique, 0x1000022e, 4)` | Floating-point subtraction |
| | | | | | |
| 57 | `0x76874a` | **FLOAT_MULT** | `(unique, 0x100001c2, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 58 | `0x768750` | **FLOAT_MULT** | `(unique, 0x100001b2, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xffffffffffffffe...` | Floating-point multiplication |
| | | | | | |
| 59 | `0x768753` | **FLOAT_SUB** | `(unique, 0x100001ae, 4)` | `(unique, 0x100001c2, 4), (unique, 0x100001b2, 4)` | Floating-point subtraction |
| | | | | | |
| 60 | `0x768758` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 61 | `0x76875d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x76875d` | **FLOAT_MULT** | `(unique, 0x1000026a, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 63 | `0x76875d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x768763` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 65 | `0x768763` | **FLOAT_MULT** | `(unique, 0x10000296, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x768765` | **FLOAT_ADD** | `(unique, 0x10000272, 4)` | `(unique, 0x10000296, 4), (unique, 0x1000026a, 4)` | Floating-point addition |
| | | | | | |
| 67 | `0x76876a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x76876a` | **FLOAT_MULT** | `(unique, 0x1000028a, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 69 | `0x76876a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x76876d` | **FLOAT_ADD** | `(unique, 0x1000027e, 4)` | `(unique, 0x1000028a, 4), (unique, 0x10000272, 4)` | Floating-point addition |
| | | | | | |
| 71 | `0x76876f` | **FLOAT_NEG** | `(unique, 0x10000286, 4)` | `(unique, 0x1000027e, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 72 | `0x768771` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 73 | `0x768771` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x768776` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 75 | `0x768776` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x76877f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 77 | `0x76877f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x768783` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 79 | `0x768783` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x768788` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x768788` | **FLOAT_MULT** | `(unique, 0x100001d2, 4)` | `(unique, 0x1000022a, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 82 | `0x768788` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x76878d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 84 | `0x76878d` | **FLOAT_MULT** | `(unique, 0x10000142, 4)` | `(unique, 0x100000e2, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x76878f` | **FLOAT_ADD** | `(unique, 0x10000146, 4)` | `(unique, 0x10000142, 4), (unique, 0x100001d2, 4)` | Floating-point addition |
| | | | | | |
| 86 | `0x768793` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x768793` | **FLOAT_MULT** | `(unique, 0x1000015e, 4)` | `(unique, 0x100001ae, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 88 | `0x768793` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x768796` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 90 | `0x768796` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x76879c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 92 | `0x76879c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x76879f` | **FLOAT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x1000015e, 4), (unique, 0x10000146, 4)` | Floating-point addition |
| | | | | | |
| 94 | `0x7687a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 95 | `0x7687a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x7687a7` | **FLOAT_NEG** | `(unique, 0x1000015a, 4)` | `(unique, 0x10000152, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 97 | `0x7687a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 98 | `0x7687a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x7687b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x7687b5` | **FLOAT_MULT** | `(unique, 0x100002aa, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 101 | `0x7687b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x7687bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 103 | `0x7687bb` | **FLOAT_MULT** | `(unique, 0x100002d6, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x7687bd` | **FLOAT_ADD** | `(unique, 0x100002b2, 4)` | `(unique, 0x100002d6, 4), (unique, 0x100002aa, 4)` | Floating-point addition |
| | | | | | |
| 105 | `0x7687c2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x7687c2` | **FLOAT_MULT** | `(unique, 0x100002ca, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 107 | `0x7687c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x7687c6` | **FLOAT_ADD** | `(unique, 0x100002be, 4)` | `(unique, 0x100002ca, 4), (unique, 0x100002b2, 4)` | Floating-point addition |
| | | | | | |
| 109 | `0x7687c8` | **FLOAT_NEG** | `(unique, 0x100002c6, 4)` | `(unique, 0x100002be, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 110 | `0x7687ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 111 | `0x7687ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x7687cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 113 | `0x7687cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x7687d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 115 | `0x7687d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x7687d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x7687d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x7687de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 119 | `0x7687de` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x7687e2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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