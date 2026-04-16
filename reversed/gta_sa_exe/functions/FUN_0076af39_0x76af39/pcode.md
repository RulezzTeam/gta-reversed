# P-code Listing: `FUN_0076af39`

> **Function:** `FUN_0076af39` | **Entry:** `0x76af39` | **Total ops:** 104

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_007696f9` | `0x769706` | — | [method.md](../thunk_FUN_007696f9_0x769706/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76af42` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x76af46` | **CALL** | `` | `(ram, 0x769706, 8), (unique, 0x6600, 4), (stack, 0xc, 4)` | Direct function call |
| 2 | `0x76af46` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x76af46` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x76af46` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x76af46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x76af51` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x76af51` | **FLOAT_MULT** | `(unique, 0x1000001d, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 8 | `0x76af51` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x76af5a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 10 | `0x76af5a` | **FLOAT_MULT** | `(unique, 0x100002f5, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x76af5c` | **FLOAT_ADD** | `(unique, 0x10000025, 4)` | `(unique, 0x100002f5, 4), (unique, 0x1000001d, 4)` | Floating-point addition |
| | | | | | |
| 12 | `0x76af61` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x76af61` | **FLOAT_MULT** | `(unique, 0x100002e9, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 14 | `0x76af61` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x76af64` | **FLOAT_ADD** | `(unique, 0x10000031, 4)` | `(unique, 0x100002e9, 4), (unique, 0x10000025, 4)` | Floating-point addition |
| | | | | | |
| 16 | `0x76af69` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x76af69` | **FLOAT_MULT** | `(unique, 0x100002dd, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 18 | `0x76af69` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x76af6c` | **FLOAT_ADD** | `(unique, 0x1000003d, 4)` | `(unique, 0x100002dd, 4), (unique, 0x10000031, 4)` | Floating-point addition |
| | | | | | |
| 20 | `0x76af71` | **FLOAT_NEG** | `(unique, 0x100002d5, 4)` | `(stack, 0xffffffffffffffec, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 21 | `0x76af76` | **FLOAT_NEG** | `(unique, 0x10000221, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 22 | `0x76af7b` | **FLOAT_NEG** | `(unique, 0x10000171, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 23 | `0x76af83` | **FLOAT_NEG** | `(unique, 0x10000309, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 24 | `0x76af8a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 25 | `0x76af8a` | **FLOAT_MULT** | `(unique, 0x10000229, 4)` | `(unique, 0x100002d5, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x76af8c` | **FLOAT_ADD** | `(unique, 0x10000059, 4)` | `(unique, 0x10000229, 4), (unique, 0x1000003d, 4)` | Floating-point addition |
| | | | | | |
| 27 | `0x76af8e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000059, 4)` | Store value to memory address |
| | | | | | |
| 28 | `0x76af92` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 29 | `0x76af92` | **FLOAT_MULT** | `(unique, 0x1000020d, 4)` | `(unique, 0x10000221, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x76af94` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 31 | `0x76af94` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x76af99` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 33 | `0x76af99` | **FLOAT_MULT** | `(unique, 0x10000159, 4)` | `(unique, 0x10000171, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x76af9b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 35 | `0x76af9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x76afa0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 37 | `0x76afa0` | **FLOAT_MULT** | `(unique, 0x10000385, 4)` | `(unique, 0x10000309, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x76afa2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 39 | `0x76afa2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x76afa7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x76afa7` | **FLOAT_MULT** | `(unique, 0x100002c5, 4)` | `(unique, 0x100002d5, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 42 | `0x76afa7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x76afaa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 44 | `0x76afaa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x76afaf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x76afaf` | **FLOAT_MULT** | `(unique, 0x10000179, 4)` | `(unique, 0x10000221, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 47 | `0x76afaf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x76afb2` | **FLOAT_ADD** | `(unique, 0x10000085, 4)` | `(unique, 0x10000179, 4), (unique, 0x1000003d, 4)` | Floating-point addition |
| | | | | | |
| 49 | `0x76afb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 50 | `0x76afb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x76afb9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x76afb9` | **FLOAT_MULT** | `(unique, 0x10000129, 4)` | `(unique, 0x10000171, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 53 | `0x76afb9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x76afbc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 55 | `0x76afbc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x76afc1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x76afc1` | **FLOAT_MULT** | `(unique, 0x10000379, 4)` | `(unique, 0x10000309, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 58 | `0x76afc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x76afc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 60 | `0x76afc4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x76afc9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x76afc9` | **FLOAT_MULT** | `(unique, 0x100002b9, 4)` | `(unique, 0x100002d5, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 63 | `0x76afc9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x76afcc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 65 | `0x76afcc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x76afd1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x76afd1` | **FLOAT_MULT** | `(unique, 0x100001dd, 4)` | `(unique, 0x10000221, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 68 | `0x76afd1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x76afd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 70 | `0x76afd4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x76afd9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x76afd9` | **FLOAT_MULT** | `(unique, 0x100000ed, 4)` | `(unique, 0x10000171, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 73 | `0x76afd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x76afdc` | **FLOAT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000ed, 4), (unique, 0x1000003d, 4)` | Floating-point addition |
| | | | | | |
| 75 | `0x76afde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 76 | `0x76afde` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x76afe1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x76afe1` | **FLOAT_MULT** | `(unique, 0x1000036d, 4)` | `(unique, 0x10000309, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 79 | `0x76afe1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x76afe4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 81 | `0x76afe4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x76afeb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x76afeb` | **FLOAT_MULT** | `(unique, 0x100002ad, 4)` | `(unique, 0x100002d5, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 84 | `0x76afeb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x76afee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 86 | `0x76afee` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x76aff1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x76aff1` | **FLOAT_MULT** | `(unique, 0x100001d1, 4)` | `(unique, 0x10000221, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 89 | `0x76aff1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x76aff4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 91 | `0x76aff4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x76affc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x76affc` | **FLOAT_MULT** | `(unique, 0x10000391, 4)` | `(unique, 0x10000171, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 94 | `0x76affc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 95 | `0x76afff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 96 | `0x76afff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x76b005` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x76b005` | **FLOAT_MULT** | `(unique, 0x100000e1, 4)` | `(unique, 0x10000309, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 99 | `0x76b005` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x76b008` | **FLOAT_ADD** | `(unique, 0x100000dd, 4)` | `(unique, 0x100000e1, 4), (unique, 0x1000003d, 4)` | Floating-point addition |
| | | | | | |
| 101 | `0x76b00a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 102 | `0x76b00a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x76b010` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |