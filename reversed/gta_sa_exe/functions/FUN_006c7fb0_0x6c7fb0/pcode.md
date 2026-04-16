# P-code Listing: `FUN_006c7fb0`

> **Function:** `FUN_006c7fb0` | **Entry:** `0x6c7fb0` | **Total ops:** 265

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072f420` | `0x72f420` | — | [method.md](../FUN_0072f420_0x72f420/method.md) | No |
| `_free` | `0x72f430` | — | [method.md](../free_0x72f430/method.md) | No |
| `FUN_004c7d20` | `0x4c7d20` | — | [method.md](../FUN_004c7d20_0x4c7d20/method.md) | No |
| `thunk_FUN_0156ce20` | `0x40fd50` | — | [method.md](../thunk_FUN_0156ce20_0x40fd50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| float | float | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c7fb8` | **INT_ADD** | `(unique, 0x100003a5, 4)` | `(register, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x6c7fb8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6c7fb8` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x6c7fb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6c7fbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x6c7fbc` | **PTRSUB** | `(unique, 0x1000033b, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c7fbc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000033b, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x6c7fc3` | **INT_ADD** | `(unique, 0x100003a9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 8 | `0x6c7fc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x6c7fc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6c7fc7` | **INT_ADD** | `(unique, 0x100003ad, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 11 | `0x6c7fc7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x6c7fc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x6c7fca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x6c7fca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x6c7fcd` | **FLOAT_MULT** | `(unique, 0x1000002f, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x6c7fd7` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x6c7fdd` | **INT_ADD** | `(unique, 0x100003b1, 4)` | `(register, 0x4, 4), (const, 0x998, 4)` | Integer addition |
| 18 | `0x6c7fdd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 19 | `0x6c7fdd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x6c7fe3` | **INT_ADD** | `(unique, 0x100003b9, 4)` | `(unique, 0x100003b5, 4), (const, 0x10, 4)` | Integer addition |
| 21 | `0x6c7fe3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x6c7fe3` | **CAST** | `(unique, 0x100003b5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 23 | `0x6c7fe3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x6c7fe6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x6c7fe8` | **CBRANCH** | `` | `(ram, 0x6c8006, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x6c7fea` | **INT_ADD** | `(unique, 0x100003c9, 4)` | `(unique, 0x100003c5, 4), (const, 0x7, 4)` | Integer addition |
| 27 | `0x6c7fea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x6c7fea` | **CAST** | `(unique, 0x100003c5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 29 | `0x6c7fea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x6c7fed` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 31 | `0x6c7ff5` | **INT_ADD** | `(unique, 0x100003d1, 4)` | `(unique, 0x100003cd, 4), (const, 0x7, 4)` | Integer addition |
| 32 | `0x6c7ff5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 33 | `0x6c7ff5` | **CAST** | `(unique, 0x100003cd, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 34 | `0x6c7ff5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x6c7ff8` | **INT_ADD** | `(unique, 0x100003d9, 4)` | `(unique, 0x100003d5, 4), (const, 0x6, 4)` | Integer addition |
| 36 | `0x6c7ff8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 1)` | Store value to memory address |
| 37 | `0x6c7ff8` | **CAST** | `(unique, 0x100003d5, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 38 | `0x6c7ff8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x6c7ffc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f420, 8), (const, 0x90, 4), (const, 0x0, 4)` | Direct function call |
| 40 | `0x6c7ffc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x6c8006` | **INT_ADD** | `(unique, 0x100003c1, 4)` | `(unique, 0x100003bd, 4), (const, 0x7, 4)` | Integer addition |
| 42 | `0x6c8006` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x6c8006` | **CAST** | `(unique, 0x100003bd, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 44 | `0x6c8006` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x6c800b` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 46 | `0x6c800b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x6c800d` | **CBRANCH** | `` | `(ram, 0x6c8032, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x6c8010` | **CALL** | `` | `(ram, 0x72f430, 8), (unique, 0x17200, 4)` | Direct function call |
| 49 | `0x6c8010` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 50 | `0x6c802f` | **INT_ADD** | `(unique, 0x100003e1, 4)` | `(unique, 0x100003dd, 4), (const, 0x10, 4)` | Integer addition |
| 51 | `0x6c802f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 52 | `0x6c802f` | **CAST** | `(unique, 0x100003dd, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 53 | `0x6c802f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x6c8032` | **INT_ADD** | `(unique, 0x100003e5, 4)` | `(register, 0x4, 4), (const, 0x888, 4)` | Integer addition |
| 55 | `0x6c8032` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x6c8032` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x6c8038` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x6c8040` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x6c8048` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x6c8050` | **COPY** | `(unique, 0x10000339, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x6c805a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 62 | `0x6c805a` | **COPY** | `(unique, 0x1000039d, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x6c8060` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x6c8060` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x6c8060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000039d, 4), (unique, 0x100003a1, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x6c8060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x6c8060` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x6c8060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x6c8060` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x6c8060` | **MULTIEQUAL** | `(unique, 0x10000337, 2)` | `(unique, 0x10000339, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x6c8062` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x6c806c` | **CALL** | `` | `(ram, 0x4c7d20, 8), (register, 0xc, 4), (unique, 0x7600, ...` | Direct function call |
| 73 | `0x6c806c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x6c806c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x6c806c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x6c806c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x6c8077` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xbf800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x6c807f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x1, 2), (unique, 0x10000337, 2)` | Signed integer less-than (<) |
| 79 | `0x6c807f` | **CBRANCH** | `` | `(ram, 0x6c8089, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x6c8081` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x6c8089` | **INT_ADD** | `(unique, 0x100003e9, 4)` | `(register, 0x4, 4), (const, 0x998, 4)` | Integer addition |
| 82 | `0x6c8089` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x6c8089` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x6c8089` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x6c8094` | **FLOAT_MULT** | `(unique, 0x10000065, 4)` | `(unique, 0xa900, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 86 | `0x6c809f` | **INT_ADD** | `(unique, 0x100003ed, 4)` | `(register, 0x4, 4), (const, 0x998, 4)` | Integer addition |
| 87 | `0x6c809f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 88 | `0x6c809f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100003ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x6c80a8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x6c80ad` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x6c80b8` | **CALL** | `` | `(ram, 0x40fd50, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 92 | `0x6c80b8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6c80b8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x6c80b8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6c80b8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x6c80bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x6c80c0` | **CBRANCH** | `` | `(ram, 0x6c80dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x6c80c2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x6c80c3` | **CBRANCH** | `` | `(ram, 0x6c80d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x6c80c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x6c80c6` | **CBRANCH** | `` | `(ram, 0x6c80e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x6c80c8` | **INT_ADD** | `(unique, 0x1000040d, 4)` | `(unique, 0x10000409, 4), (const, 0x10, 4)` | Integer addition |
| 103 | `0x6c80c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x6c80c8` | **CAST** | `(unique, 0x10000409, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 105 | `0x6c80c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x6c80cb` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer addition |
| 107 | `0x6c80cb` | **INT_ADD** | `(unique, 0x10000411, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 108 | `0x6c80cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x10, 1)` | Store value to memory address |
| 109 | `0x6c80cb` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000411, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x6c80d0` | **BRANCH** | `` | `(ram, 0x6c80e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 111 | `0x6c80d2` | **INT_ADD** | `(unique, 0x10000401, 4)` | `(unique, 0x100003fd, 4), (const, 0x10, 4)` | Integer addition |
| 112 | `0x6c80d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x6c80d2` | **CAST** | `(unique, 0x100003fd, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 114 | `0x6c80d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000401, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x6c80d5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer addition |
| 116 | `0x6c80d5` | **INT_ADD** | `(unique, 0x10000405, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 117 | `0x6c80d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xe, 1)` | Store value to memory address |
| 118 | `0x6c80d5` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000405, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x6c80da` | **BRANCH** | `` | `(ram, 0x6c80e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x6c80dc` | **INT_ADD** | `(unique, 0x100003f5, 4)` | `(unique, 0x100003f1, 4), (const, 0x10, 4)` | Integer addition |
| 121 | `0x6c80dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x6c80dc` | **CAST** | `(unique, 0x100003f1, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 123 | `0x6c80dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x6c80df` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x11, 4)` | Integer addition |
| 125 | `0x6c80df` | **INT_ADD** | `(unique, 0x100003f9, 4)` | `(unique, 0x7100, 4), (register, 0x14, 4)` | Integer addition |
| 126 | `0x6c80df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xf, 1)` | Store value to memory address |
| 127 | `0x6c80df` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x6c80e4` | **INT_ADD** | `(unique, 0x10000415, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 129 | `0x6c80e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 130 | `0x6c80e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000415, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x6c80ee` | **INT_ADD** | `(unique, 0x10000419, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Integer addition |
| 132 | `0x6c80ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 133 | `0x6c80ee` | **FLOAT_ADD** | `(unique, 0x1000009d, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 134 | `0x6c80ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x6c80f8` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x6c80fb` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x24, 4)` | Integer addition |
| | | | | | |
| 137 | `0x6c80fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 138 | `0x6c80fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xfffffffc, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x6c8101` | **INT_ADD** | `(unique, 0x1000041d, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 140 | `0x6c8101` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 141 | `0x6c8101` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000041d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x6c810f` | **INT_ADD** | `(unique, 0x10000421, 4)` | `(unique, 0x17200, 4), (const, 0xbc, 4)` | Integer addition |
| 143 | `0x6c810f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 144 | `0x6c810f` | **FLOAT_ADD** | `(unique, 0x100000a9, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 145 | `0x6c810f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000421, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x6c8119` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x10000337, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 147 | `0x6c811a` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 148 | `0x6c811f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffdc, 4), (uniqu...` | Store value to memory address |
| | | | | | |
| 149 | `0x6c8126` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 2), (const, 0x4, 2)` | Signed integer less-than (<) |
| 150 | `0x6c8126` | **CBRANCH** | `` | `(ram, 0x6c8060, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 151 | `0x6c8126` | **COPY** | `(unique, 0x100003a1, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x6c812c` | **INT_ADD** | `(unique, 0x10000425, 4)` | `(register, 0x4, 4), (const, 0x384, 4)` | Integer addition |
| 153 | `0x6c812c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 154 | `0x6c812c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000425, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x6c8132` | **INT_ADD** | `(unique, 0x10000429, 4)` | `(unique, 0x17200, 4), (const, 0xac, 4)` | Integer addition |
| 156 | `0x6c8132` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 157 | `0x6c8132` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000429, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x6c8138` | **INT_ADD** | `(unique, 0x1000042d, 4)` | `(register, 0x4, 4), (const, 0x7d4, 4)` | Integer addition |
| 159 | `0x6c8138` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000042d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x6c813e` | **FLOAT_MULT** | `(unique, 0x100000b7, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 161 | `0x6c8149` | **FLOAT_DIV** | `(unique, 0x100000bb, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000b7, 4)` | Floating-point division |
| | | | | | |
| 162 | `0x6c814f` | **FLOAT_SUB** | `(unique, 0x100000bf, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000bb, 4)` | Floating-point subtraction |
| | | | | | |
| 163 | `0x6c8155` | **INT_ADD** | `(unique, 0x10000431, 4)` | `(register, 0x4, 4), (const, 0x878, 4)` | Integer addition |
| 164 | `0x6c8155` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 165 | `0x6c8155` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000431, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x6c815b` | **INT_ADD** | `(unique, 0x10000435, 4)` | `(register, 0x4, 4), (const, 0x888, 4)` | Integer addition |
| 167 | `0x6c815b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 168 | `0x6c815b` | **FLOAT_SUB** | `(unique, 0x100000e7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 169 | `0x6c815b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000435, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x6c8161` | **FLOAT_MULT** | `(unique, 0x100000c7, 4)` | `(unique, 0x100000e7, 4), (unique, 0x100000bf, 4)` | Floating-point multiplication |
| | | | | | |
| 171 | `0x6c8163` | **INT_ADD** | `(unique, 0x10000439, 4)` | `(register, 0x4, 4), (const, 0x998, 4)` | Integer addition |
| 172 | `0x6c8163` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 173 | `0x6c8163` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000439, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x6c8169` | **INT_ADD** | `(unique, 0x1000043d, 4)` | `(register, 0x4, 4), (const, 0x878, 4)` | Integer addition |
| 175 | `0x6c8169` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x6c8169` | **FLOAT_SUB** | `(unique, 0x100000db, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 177 | `0x6c8169` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000043d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x6c816f` | **FLOAT_ADD** | `(unique, 0x100000d3, 4)` | `(unique, 0x100000db, 4), (unique, 0x100000c7, 4)` | Floating-point addition |
| | | | | | |
| 179 | `0x6c8171` | **INT_ADD** | `(unique, 0x10000441, 4)` | `(register, 0x4, 4), (const, 0x898, 4)` | Integer addition |
| 180 | `0x6c8171` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 181 | `0x6c8171` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000441, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x6c8177` | **INT_ADD** | `(unique, 0x10000445, 4)` | `(register, 0x4, 4), (const, 0x89c, 4)` | Integer addition |
| 183 | `0x6c8177` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 184 | `0x6c8177` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000445, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x6c817d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 186 | `0x6c817d` | **COPY** | `(unique, 0x10000395, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x6c8180` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000395, 4), (unique, 0x10000399, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x6c8180` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x6c8184` | **INT_ADD** | `(unique, 0x10000449, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 190 | `0x6c8184` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x6c8184` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x6c8187` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x6c818a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 194 | `0x6c818a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 195 | `0x6c818b` | **FLOAT_MULT** | `(unique, 0x10000103, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 196 | `0x6c8191` | **INT_ADD** | `(unique, 0x1000044d, 4)` | `(register, 0x4, 4), (const, 0x898, 4)` | Integer addition |
| 197 | `0x6c8191` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 198 | `0x6c8191` | **FLOAT_SUB** | `(unique, 0x10000107, 4)` | `(unique, 0x10000103, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 199 | `0x6c8191` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x6c8197` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x3f800000...` | Store value to memory address |
| | | | | | |
| 201 | `0x6c819e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 202 | `0x6c819e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x6c81a1` | **CBRANCH** | `` | `(ram, 0x6c8180, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 204 | `0x6c81a1` | **COPY** | `(unique, 0x10000399, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x6c81a3` | **INT_ADD** | `(unique, 0x10000451, 4)` | `(register, 0x4, 4), (const, 0x898, 4)` | Integer addition |
| 206 | `0x6c81a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 207 | `0x6c81a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000451, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x6c81ad` | **INT_ADD** | `(unique, 0x10000455, 4)` | `(register, 0x4, 4), (const, 0x998, 4)` | Integer addition |
| 209 | `0x6c81ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 210 | `0x6c81ad` | **FLOAT_SUB** | `(unique, 0x1000011b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 211 | `0x6c81ad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000455, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x6c81b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x6c81b9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000011b, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 214 | `0x6c81b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 215 | `0x6c81c1` | **CBRANCH** | `` | `(ram, 0x6c81c8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x6c81c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 217 | `0x6c81c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x6c81c6` | **BRANCH** | `` | `(ram, 0x6c81ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 219 | `0x6c81ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x6c81ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x6c81cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x6c81cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x6c81d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 224 | `0x6c81d4` | **FLOAT_MULT** | `(unique, 0x100002db, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 225 | `0x6c81d8` | **FLOAT_MULT** | `(unique, 0x100002ef, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 226 | `0x6c81da` | **FLOAT_ADD** | `(unique, 0x100002d3, 4)` | `(unique, 0x100002ef, 4), (unique, 0x100002db, 4)` | Floating-point addition |
| | | | | | |
| 227 | `0x6c81de` | **FLOAT_MULT** | `(unique, 0x10000157, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 228 | `0x6c81e0` | **FLOAT_ADD** | `(unique, 0x1000015b, 4)` | `(unique, 0x10000157, 4), (unique, 0x100002d3, 4)` | Floating-point addition |
| | | | | | |
| 229 | `0x6c81e2` | **FLOAT_SQRT** | `(unique, 0x10000163, 4)` | `(unique, 0x1000015b, 4)` | Floating-point square root |
| | | | | | |
| 230 | `0x6c81ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x6c81ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x6c81ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x6c81ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x6c81f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x6c81f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x6c81f5` | **FLOAT_MULT** | `(unique, 0x10000273, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 237 | `0x6c81f9` | **FLOAT_MULT** | `(unique, 0x10000287, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 238 | `0x6c81fb` | **FLOAT_ADD** | `(unique, 0x1000026b, 4)` | `(unique, 0x10000287, 4), (unique, 0x10000273, 4)` | Floating-point addition |
| | | | | | |
| 239 | `0x6c81ff` | **FLOAT_MULT** | `(unique, 0x100002a3, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 240 | `0x6c8201` | **FLOAT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x100002a3, 4), (unique, 0x1000026b, 4)` | Floating-point addition |
| | | | | | |
| 241 | `0x6c8203` | **FLOAT_SQRT** | `(unique, 0x10000257, 4)` | `(unique, 0x1000025f, 4)` | Floating-point square root |
| | | | | | |
| 242 | `0x6c8211` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000163, 4), (unique, 0x10000257, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 243 | `0x6c8214` | **CBRANCH** | `` | `(ram, 0x6c8239, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x6c8218` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x6c8218` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 246 | `0x6c821b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x6c821b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x6c821e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x6c821e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x6c8223` | **FLOAT_MULT** | `(unique, 0x100001e7, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 251 | `0x6c8227` | **FLOAT_MULT** | `(unique, 0x100001fb, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 252 | `0x6c8229` | **FLOAT_ADD** | `(unique, 0x100001df, 4)` | `(unique, 0x100001fb, 4), (unique, 0x100001e7, 4)` | Floating-point addition |
| | | | | | |
| 253 | `0x6c822d` | **FLOAT_MULT** | `(unique, 0x10000217, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 254 | `0x6c822f` | **FLOAT_ADD** | `(unique, 0x100001d3, 4)` | `(unique, 0x10000217, 4), (unique, 0x100001df, 4)` | Floating-point addition |
| | | | | | |
| 255 | `0x6c8231` | **FLOAT_SQRT** | `(unique, 0x100001cb, 4)` | `(unique, 0x100001d3, 4)` | Floating-point square root |
| | | | | | |
| 256 | `0x6c8239` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x6c8239` | **MULTIEQUAL** | `(unique, 0x100001b3, 4)` | `(unique, 0x10000163, 4), (unique, 0x100001cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x6c8239` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x6c823e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001b3, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 260 | `0x6c8241` | **CBRANCH** | `` | `(ram, 0x6c824a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x6c8243` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 262 | `0x6c8243` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x6c8249` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 264 | `0x6c824f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |