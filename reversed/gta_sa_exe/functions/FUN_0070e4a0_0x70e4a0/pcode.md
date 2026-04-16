# P-code Listing: `FUN_0070e4a0`

> **Function:** `FUN_0070e4a0` | **Entry:** `0x70e4a0` | **Total ops:** 673

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0070cf20` | `0x70cf20` | — | [method.md](../FUN_0070cf20_0x70cf20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float[8] | float[8 | — |
| uint | uint | — |
| int | int | — |
| float[4] | float[4 | — |
| byte | byte | — |
| float | float | — |
| short | short | — |
| undefined4 | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70e4a0` | **COPY** | `(unique, 0x10000439, 4)` | `(ram, 0xc6a158, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x70e4a7` | **COPY** | `(ram, 0xc6a15c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x70e4b1` | **FLOAT_SUB** | `(unique, 0x1000000d, 4)` | `(stack, 0x4, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 3 | `0x70e4b5` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x70e4bd` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x70e4c5` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x70e4cd` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x1000000d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x70e4d1` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x70e4d9` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000000d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x70e4dd` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x70e4e9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x70e4f1` | **FLOAT_ADD** | `(unique, 0x10000019, 4)` | `(stack, 0x4, 4), (stack, 0x10, 4)` | Floating-point addition |
| | | | | | |
| 12 | `0x70e4f5` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x70e4fd` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x70e505` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x70e507` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000019, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x70e50b` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000019, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x70e513` | **FLOAT_SUB** | `(unique, 0x10000025, 4)` | `(stack, 0x8, 4), (stack, 0x14, 4)` | Floating-point subtraction |
| | | | | | |
| 18 | `0x70e517` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000025, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x70e51f` | **FLOAT_ADD** | `(unique, 0x10000039, 4)` | `(stack, 0x8, 4), (stack, 0x14, 4)` | Floating-point addition |
| | | | | | |
| 20 | `0x70e523` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x10000039, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x70e527` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x10000039, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x70e52b` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000025, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x70e52f` | **INT2FLOAT** | `(unique, 0x100000e1, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 24 | `0x70e535` | **INT2FLOAT** | `(unique, 0x1000010b, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 25 | `0x70e53b` | **BRANCH** | `` | `(ram, 0x70e540, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x70e540` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 27 | `0x70e540` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x70e540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x70e540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x70e540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x70e540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x70e540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x70e540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x70e540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x70e540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x70e540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x70e540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x70e540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x70e540` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x70e540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x70e540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x70e540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x70e540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x70e540` | **PTRSUB** | `(unique, 0x1000021d, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x70e540` | **INT_ADD** | `(unique, 0x10000445, 4)` | `(unique, 0x10000441, 4), (register, 0x4, 4)` | Integer addition |
| 46 | `0x70e540` | **CAST** | `(unique, 0x10000441, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| 47 | `0x70e540` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x10000445, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x70e544` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 49 | `0x70e54f` | **CBRANCH** | `` | `(ram, 0x70e56b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x70e551` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 51 | `0x70e551` | **PTRSUB** | `(unique, 0x10000229, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x70e551` | **INT_ADD** | `(unique, 0x1000044d, 4)` | `(unique, 0x10000449, 4), (register, 0x4, 4)` | Integer addition |
| 53 | `0x70e551` | **CAST** | `(unique, 0x10000449, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| 54 | `0x70e551` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x1000044d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x70e555` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (const, 0x0, 4)` | Store value to memory address |
| 56 | `0x70e555` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x70e555` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x70e555` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x70e555` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x70e555` | **PTRSUB** | `(unique, 0x10000235, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x70e555` | **INT_ADD** | `(unique, 0x10000455, 4)` | `(unique, 0x10000451, 4), (register, 0x4, 4)` | Integer addition |
| 62 | `0x70e555` | **CAST** | `(unique, 0x10000451, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| 63 | `0x70e555` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x10000455, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x70e55d` | **FLOAT_DIV** | `(unique, 0x1000004d, 4)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point division |
| | | | | | |
| 65 | `0x70e561` | **FLOAT_MULT** | `(unique, 0x10000051, 4)` | `(unique, 0x1000004d, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x70e567` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 67 | `0x70e567` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x70e567` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x70e567` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x70e567` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x70e567` | **PTRSUB** | `(unique, 0x10000245, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x70e567` | **INT_ADD** | `(unique, 0x1000045d, 4)` | `(unique, 0x10000459, 4), (register, 0x4, 4)` | Integer addition |
| 73 | `0x70e567` | **CAST** | `(unique, 0x10000459, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| 74 | `0x70e567` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000045d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x70e56b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 76 | `0x70e56b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x70e56b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x70e56b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x70e56b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x70e56b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x70e56b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x70e56b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x70e56b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x70e56b` | **PTRSUB** | `(unique, 0x10000251, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x70e56b` | **INT_ADD** | `(unique, 0x10000465, 4)` | `(unique, 0x10000461, 4), (register, 0x4, 4)` | Integer addition |
| 86 | `0x70e56b` | **CAST** | `(unique, 0x10000461, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| 87 | `0x70e56b` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x10000465, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x70e573` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000e1, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 89 | `0x70e576` | **CBRANCH** | `` | `(ram, 0x70e598, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x70e578` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7900, 4)` | Load value from memory address |
| 91 | `0x70e578` | **PTRSUB** | `(unique, 0x1000025d, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x70e578` | **INT_ADD** | `(unique, 0x1000046d, 4)` | `(unique, 0x10000469, 4), (register, 0x4, 4)` | Integer addition |
| 93 | `0x70e578` | **CAST** | `(unique, 0x10000469, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| 94 | `0x70e578` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x1000046d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x70e57c` | **FLOAT_SUB** | `(unique, 0x100000e5, 4)` | `(unique, 0xa900, 4), (unique, 0x100000e1, 4)` | Floating-point subtraction |
| | | | | | |
| 96 | `0x70e57e` | **FLOAT_MULT** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000e5, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x70e584` | **FLOAT_DIV** | `(unique, 0x100000ed, 4)` | `(unique, 0x100000e9, 4), (stack, 0x10, 4)` | Floating-point division |
| | | | | | |
| 98 | `0x70e588` | **FLOAT_SUB** | `(unique, 0x100000f1, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000ed, 4)` | Floating-point subtraction |
| | | | | | |
| 99 | `0x70e58e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 100 | `0x70e58e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x70e58e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x70e58e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x70e58e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x70e58e` | **PTRSUB** | `(unique, 0x1000026d, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x70e58e` | **INT_ADD** | `(unique, 0x10000475, 4)` | `(unique, 0x10000471, 4), (register, 0x4, 4)` | Integer addition |
| 106 | `0x70e58e` | **CAST** | `(unique, 0x10000471, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| 107 | `0x70e58e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000475, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x70e594` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7900, 4), (unique, 0x100000...` | Store value to memory address |
| 109 | `0x70e594` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x70e594` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x70e594` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x70e594` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x70e594` | **PTRSUB** | `(unique, 0x10000279, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x70e594` | **INT_ADD** | `(unique, 0x1000047d, 4)` | `(unique, 0x10000479, 4), (register, 0x4, 4)` | Integer addition |
| 115 | `0x70e594` | **CAST** | `(unique, 0x10000479, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| 116 | `0x70e594` | **CAST** | `(unique, 0x7900, 4)` | `(unique, 0x1000047d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x70e598` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 118 | `0x70e598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x70e598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x70e598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x70e598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x70e598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x70e598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x70e598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x70e598` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x70e598` | **PTRSUB** | `(unique, 0x10000289, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 127 | `0x70e598` | **INT_ADD** | `(unique, 0x10000485, 4)` | `(unique, 0x10000481, 4), (register, 0x4, 4)` | Integer addition |
| 128 | `0x70e598` | **CAST** | `(unique, 0x10000481, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| 129 | `0x70e598` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000485, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x70e59c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 131 | `0x70e5a7` | **CBRANCH** | `` | `(ram, 0x70e5c3, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x70e5a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 133 | `0x70e5a9` | **PTRSUB** | `(unique, 0x10000299, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x70e5a9` | **INT_ADD** | `(unique, 0x1000048d, 4)` | `(unique, 0x10000489, 4), (register, 0x4, 4)` | Integer addition |
| 135 | `0x70e5a9` | **CAST** | `(unique, 0x10000489, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| 136 | `0x70e5a9` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000048d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x70e5ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 138 | `0x70e5ad` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x70e5ad` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x70e5ad` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x70e5ad` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x70e5ad` | **PTRSUB** | `(unique, 0x100002a9, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x70e5ad` | **INT_ADD** | `(unique, 0x10000495, 4)` | `(unique, 0x10000491, 4), (register, 0x4, 4)` | Integer addition |
| 144 | `0x70e5ad` | **CAST** | `(unique, 0x10000491, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| 145 | `0x70e5ad` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x70e5b5` | **FLOAT_DIV** | `(unique, 0x1000006d, 4)` | `(unique, 0xa900, 4), (stack, 0x14, 4)` | Floating-point division |
| | | | | | |
| 147 | `0x70e5b9` | **FLOAT_MULT** | `(unique, 0x10000071, 4)` | `(unique, 0x1000006d, 4), (const, 0xbf000000, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x70e5bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 149 | `0x70e5bf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x70e5bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x70e5bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x70e5bf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x70e5bf` | **INT_ADD** | `(unique, 0x10000415, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 154 | `0x70e5bf` | **PTRSUB** | `(unique, 0x10000419, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x70e5bf` | **INT_ADD** | `(unique, 0x1000049d, 4)` | `(unique, 0x10000499, 4), (unique, 0x10000415, 4)` | Integer addition |
| 156 | `0x70e5bf` | **CAST** | `(unique, 0x10000499, 4)` | `(unique, 0x10000419, 4)` | Type cast without changing bit representation |
| 157 | `0x70e5bf` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000049d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x70e5c3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 159 | `0x70e5c3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000010b, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 160 | `0x70e5c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x70e5c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x70e5c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x70e5c3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x70e5c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x70e5c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x70e5c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x70e5c3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x70e5c3` | **PTRSUB** | `(unique, 0x100002c9, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x70e5c3` | **INT_ADD** | `(unique, 0x100004a5, 4)` | `(unique, 0x100004a1, 4), (register, 0x4, 4)` | Integer addition |
| 170 | `0x70e5c3` | **CAST** | `(unique, 0x100004a1, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| 171 | `0x70e5c3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x70e5cc` | **CBRANCH** | `` | `(ram, 0x70e5ec, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x70e5ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 174 | `0x70e5ce` | **PTRSUB** | `(unique, 0x100002d9, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x70e5ce` | **INT_ADD** | `(unique, 0x100004ad, 4)` | `(unique, 0x100004a9, 4), (register, 0x4, 4)` | Integer addition |
| 176 | `0x70e5ce` | **CAST** | `(unique, 0x100004a9, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| 177 | `0x70e5ce` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x70e5d2` | **FLOAT_SUB** | `(unique, 0x1000010f, 4)` | `(unique, 0xa900, 4), (unique, 0x1000010b, 4)` | Floating-point subtraction |
| | | | | | |
| 179 | `0x70e5d4` | **FLOAT_MULT** | `(unique, 0x10000113, 4)` | `(unique, 0x1000010f, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 180 | `0x70e5da` | **FLOAT_DIV** | `(unique, 0x10000117, 4)` | `(unique, 0x10000113, 4), (stack, 0x14, 4)` | Floating-point division |
| | | | | | |
| 181 | `0x70e5de` | **FLOAT_SUB** | `(unique, 0x1000011b, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000117, 4)` | Floating-point subtraction |
| | | | | | |
| 182 | `0x70e5e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100001...` | Store value to memory address |
| 183 | `0x70e5e4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x70e5e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x70e5e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x70e5e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x70e5e4` | **INT_ADD** | `(unique, 0x10000425, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 188 | `0x70e5e4` | **PTRSUB** | `(unique, 0x10000429, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 189 | `0x70e5e4` | **INT_ADD** | `(unique, 0x100004b5, 4)` | `(unique, 0x100004b1, 4), (unique, 0x10000425, 4)` | Integer addition |
| 190 | `0x70e5e4` | **CAST** | `(unique, 0x100004b1, 4)` | `(unique, 0x10000429, 4)` | Type cast without changing bit representation |
| 191 | `0x70e5e4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x70e5e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100001...` | Store value to memory address |
| 193 | `0x70e5e8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x70e5e8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x70e5e8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x70e5e8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x70e5e8` | **PTRSUB** | `(unique, 0x100002f9, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x70e5e8` | **INT_ADD** | `(unique, 0x100004bd, 4)` | `(unique, 0x100004b9, 4), (register, 0x4, 4)` | Integer addition |
| 199 | `0x70e5e8` | **CAST** | `(unique, 0x100004b9, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| 200 | `0x70e5e8` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100004bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x70e5ec` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 202 | `0x70e5ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x70e5ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x70e5ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x70e5ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x70e5ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x70e5ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x70e5ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x70e5ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0x70e5f2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 211 | `0x70e5f2` | **CBRANCH** | `` | `(ram, 0x70e540, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x70e60b` | **FLOAT_SUB** | `(unique, 0x10000134, 4)` | `(ram, 0xc4b8d4, 4), (ram, 0xc4b8d8, 4)` | Floating-point subtraction |
| | | | | | |
| 213 | `0x70e61c` | **FLOAT_SUB** | `(unique, 0x10000164, 4)` | `(stack, 0xc, 4), (ram, 0xc3efa0, 4)` | Floating-point subtraction |
| | | | | | |
| 214 | `0x70e622` | **INT_ZEXT** | `(register, 0xc, 4)` | `(stack, 0x20, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 215 | `0x70e62c` | **PTRSUB** | `(unique, 0x10000191, 4)` | `(const, 0x0, 4), (const, 0xc5f958, 4)` | Pointer subtraction or struct field offset access |
| 216 | `0x70e62c` | **INT_MULT** | `(unique, 0x10000301, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 217 | `0x70e62c` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000191, 4), (unique, 0x10000301, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x70e631` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 219 | `0x70e631` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x70e631` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x70e631` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x70e631` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x70e631` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x70e631` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x70e631` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x70e637` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 227 | `0x70e637` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x70e637` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x70e637` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x70e637` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x70e637` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x70e637` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x70e637` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x70e637` | **PTRSUB** | `(unique, 0x100001ad, 4)` | `(const, 0x0, 4), (const, 0xc5f974, 4)` | Pointer subtraction or struct field offset access |
| 235 | `0x70e637` | **INT_MULT** | `(unique, 0x10000309, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 236 | `0x70e637` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ad, 4), (unique, 0x10000309, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x70e63e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 238 | `0x70e63e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x70e63e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x70e63e` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x70e63e` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x70e63e` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x70e63e` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x70e63e` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x70e63e` | **PTRSUB** | `(unique, 0x100001c9, 4)` | `(const, 0x0, 4), (const, 0xc5f990, 4)` | Pointer subtraction or struct field offset access |
| 246 | `0x70e63e` | **INT_MULT** | `(unique, 0x10000311, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 247 | `0x70e63e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001c9, 4), (unique, 0x10000311, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x70e645` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 249 | `0x70e645` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x70e645` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x70e645` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x70e645` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x70e645` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x70e645` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x70e645` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x70e645` | **PTRSUB** | `(unique, 0x100001e5, 4)` | `(const, 0x0, 4), (const, 0xc5f9ac, 4)` | Pointer subtraction or struct field offset access |
| 257 | `0x70e645` | **INT_MULT** | `(unique, 0x10000319, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 258 | `0x70e645` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001e5, 4), (unique, 0x10000319, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x70e64c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 260 | `0x70e64c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x70e64c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x70e64c` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x70e64c` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x70e64c` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x70e64c` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x70e64c` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x70e64c` | **PTRSUB** | `(unique, 0x10000195, 4)` | `(const, 0x0, 4), (const, 0xc5f95c, 4)` | Pointer subtraction or struct field offset access |
| 268 | `0x70e64c` | **INT_MULT** | `(unique, 0x10000321, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 269 | `0x70e64c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4), (unique, 0x10000321, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x70e653` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 271 | `0x70e653` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x70e653` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x70e653` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x70e653` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x70e653` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x70e653` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x70e653` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x70e653` | **PTRSUB** | `(unique, 0x100001b1, 4)` | `(const, 0x0, 4), (const, 0xc5f978, 4)` | Pointer subtraction or struct field offset access |
| 279 | `0x70e653` | **INT_MULT** | `(unique, 0x10000329, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 280 | `0x70e653` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001b1, 4), (unique, 0x10000329, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x70e65a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 282 | `0x70e65a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x70e65a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x70e65a` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x70e65a` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x70e65a` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x70e65a` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x70e65a` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x70e65a` | **PTRSUB** | `(unique, 0x100001cd, 4)` | `(const, 0x0, 4), (const, 0xc5f994, 4)` | Pointer subtraction or struct field offset access |
| 290 | `0x70e65a` | **INT_MULT** | `(unique, 0x10000331, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 291 | `0x70e65a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001cd, 4), (unique, 0x10000331, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x70e65d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0x18, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 293 | `0x70e662` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 294 | `0x70e662` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x70e662` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x70e662` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x70e662` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x70e662` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x70e662` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x70e662` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x70e662` | **PTRSUB** | `(unique, 0x100001e9, 4)` | `(const, 0x0, 4), (const, 0xc5f9b0, 4)` | Pointer subtraction or struct field offset access |
| 302 | `0x70e662` | **INT_MULT** | `(unique, 0x10000339, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 303 | `0x70e662` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001e9, 4), (unique, 0x10000339, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x70e665` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0x1c, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 305 | `0x70e66a` | **FLOAT_MULT** | `(unique, 0x10000138, 4)` | `(unique, 0x10000164, 4), (unique, 0x10000134, 4)` | Floating-point multiplication |
| | | | | | |
| 306 | `0x70e66d` | **INT_SEXT** | `(register, 0x1c, 4)` | `(stack, 0x24, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 307 | `0x70e672` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 308 | `0x70e675` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 309 | `0x70e678` | **FLOAT_MULT** | `(unique, 0x1000013c, 4)` | `(unique, 0x10000138, 4), (ram, 0xc3ef9c, 4)` | Floating-point multiplication |
| | | | | | |
| 310 | `0x70e684` | **FLOAT_SUB** | `(unique, 0x10000154, 4)` | `(ram, 0xc3ef9c, 4), (ram, 0xc3efa0, 4)` | Floating-point subtraction |
| | | | | | |
| 311 | `0x70e68a` | **INT_SEXT** | `(register, 0x1c, 4)` | `(stack, 0x24, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 312 | `0x70e68f` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 313 | `0x70e695` | **FLOAT_MULT** | `(unique, 0x1000014c, 4)` | `(unique, 0x10000154, 4), (stack, 0xc, 4)` | Floating-point multiplication |
| | | | | | |
| 314 | `0x70e69d` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x10000431, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 315 | `0x70e69d` | **INT_RIGHT** | `(unique, 0x10000431, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 316 | `0x70e6a1` | **FLOAT_DIV** | `(unique, 0x10000140, 4)` | `(unique, 0x1000013c, 4), (unique, 0x1000014c, 4)` | Floating-point division |
| | | | | | |
| 317 | `0x70e6ac` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100004c1, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 318 | `0x70e6ac` | **CAST** | `(unique, 0x100004c1, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x70e6af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x28, 4)` | Store value to memory address |
| 320 | `0x70e6af` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x70e6af` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x70e6af` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x70e6af` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x70e6af` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x70e6af` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x70e6af` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x39d, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x70e6af` | **PTRSUB** | `(unique, 0x1000019d, 4)` | `(const, 0x0, 4), (const, 0xc5f964, 4)` | Pointer subtraction or struct field offset access |
| 328 | `0x70e6af` | **INT_MULT** | `(unique, 0x10000341, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 329 | `0x70e6af` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000019d, 4), (unique, 0x10000341, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 330 | `0x70e6b2` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000435, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 331 | `0x70e6b2` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x100000cb, 2)` | Zero-extend integer to a larger bit-width |
| 332 | `0x70e6b2` | **PIECE** | `(unique, 0x100000cb, 2)` | `(stack, 0x2c, 1), (register, 0x4, 1)` | Concatenate two values into a larger one |
| 333 | `0x70e6b2` | **INT_RIGHT** | `(unique, 0x10000435, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 334 | `0x70e6b4` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 335 | `0x70e6b7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 336 | `0x70e6bc` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 337 | `0x70e6bf` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 338 | `0x70e6c1` | **INT_LEFT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 339 | `0x70e6c6` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0xc, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 340 | `0x70e6c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 341 | `0x70e6c8` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x70e6c8` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x70e6c8` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x70e6c8` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x70e6c8` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x70e6c8` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x70e6c8` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x70e6c8` | **PTRSUB** | `(unique, 0x100001a1, 4)` | `(const, 0x0, 4), (const, 0xc5f968, 4)` | Pointer subtraction or struct field offset access |
| 349 | `0x70e6c8` | **INT_MULT** | `(unique, 0x10000349, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 350 | `0x70e6c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4), (unique, 0x10000349, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 351 | `0x70e6cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 352 | `0x70e6cb` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x70e6cb` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x70e6cb` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x70e6cb` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x70e6cb` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x70e6cb` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x70e6cb` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x70e6cb` | **PTRSUB** | `(unique, 0x100001bd, 4)` | `(const, 0x0, 4), (const, 0xc5f984, 4)` | Pointer subtraction or struct field offset access |
| 360 | `0x70e6cb` | **INT_MULT** | `(unique, 0x10000351, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 361 | `0x70e6cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001bd, 4), (unique, 0x10000351, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 362 | `0x70e6d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x28, 4)` | Store value to memory address |
| 363 | `0x70e6d0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x70e6d0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x70e6d0` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x70e6d0` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x70e6d0` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x70e6d0` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x70e6d0` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x70e6d0` | **PTRSUB** | `(unique, 0x100001b9, 4)` | `(const, 0x0, 4), (const, 0xc5f980, 4)` | Pointer subtraction or struct field offset access |
| 371 | `0x70e6d0` | **INT_MULT** | `(unique, 0x10000359, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 372 | `0x70e6d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001b9, 4), (unique, 0x10000359, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 373 | `0x70e6d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 374 | `0x70e6d3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x70e6d3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x70e6d3` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x70e6d3` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x70e6d3` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x70e6d3` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x70e6d3` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x70e6d3` | **PTRSUB** | `(unique, 0x100001d9, 4)` | `(const, 0x0, 4), (const, 0xc5f9a0, 4)` | Pointer subtraction or struct field offset access |
| 382 | `0x70e6d3` | **INT_MULT** | `(unique, 0x10000361, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 383 | `0x70e6d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d9, 4), (unique, 0x10000361, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 384 | `0x70e6d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x28, 4)` | Store value to memory address |
| 385 | `0x70e6d6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x70e6d6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x70e6d6` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x70e6d6` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x70e6d6` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x70e6d6` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x70e6d6` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x70e6d6` | **PTRSUB** | `(unique, 0x100001d5, 4)` | `(const, 0x0, 4), (const, 0xc5f99c, 4)` | Pointer subtraction or struct field offset access |
| 393 | `0x70e6d6` | **INT_MULT** | `(unique, 0x10000369, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 394 | `0x70e6d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d5, 4), (unique, 0x10000369, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 395 | `0x70e6d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 396 | `0x70e6d9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x70e6d9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x70e6d9` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x70e6d9` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x70e6d9` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x70e6d9` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x70e6d9` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x70e6d9` | **PTRSUB** | `(unique, 0x100001f5, 4)` | `(const, 0x0, 4), (const, 0xc5f9bc, 4)` | Pointer subtraction or struct field offset access |
| 404 | `0x70e6d9` | **INT_MULT** | `(unique, 0x10000371, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 405 | `0x70e6d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001f5, 4), (unique, 0x10000371, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 406 | `0x70e6e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x28, 4)` | Store value to memory address |
| 407 | `0x70e6e0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x70e6e0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x70e6e0` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x70e6e0` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x70e6e0` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x70e6e0` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x70e6e0` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x70e6e0` | **PTRSUB** | `(unique, 0x100001f1, 4)` | `(const, 0x0, 4), (const, 0xc5f9b8, 4)` | Pointer subtraction or struct field offset access |
| 415 | `0x70e6e0` | **INT_MULT** | `(unique, 0x10000379, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 416 | `0x70e6e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001f1, 4), (unique, 0x10000379, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 417 | `0x70e6e7` | **FLOAT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x10000140, 4), (ram, 0xc4b8d8, 4)` | Floating-point addition |
| | | | | | |
| 418 | `0x70e6ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 419 | `0x70e6ed` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x70e6ed` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x70e6ed` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x70e6ed` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x70e6ed` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x70e6ed` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x70e6ed` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x70e6ed` | **PTRSUB** | `(unique, 0x10000199, 4)` | `(const, 0x0, 4), (const, 0xc5f960, 4)` | Pointer subtraction or struct field offset access |
| 427 | `0x70e6ed` | **INT_MULT** | `(unique, 0x10000381, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 428 | `0x70e6ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000199, 4), (unique, 0x10000381, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 429 | `0x70e6f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 430 | `0x70e6f0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x70e6f0` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x70e6f0` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x70e6f0` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x70e6f0` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x70e6f0` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x70e6f0` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x70e6f0` | **PTRSUB** | `(unique, 0x100001b5, 4)` | `(const, 0x0, 4), (const, 0xc5f97c, 4)` | Pointer subtraction or struct field offset access |
| 438 | `0x70e6f0` | **INT_MULT** | `(unique, 0x10000389, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 439 | `0x70e6f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001b5, 4), (unique, 0x10000389, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 440 | `0x70e6f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 441 | `0x70e6f3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x70e6f3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x70e6f3` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x70e6f3` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x70e6f3` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x70e6f3` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x70e6f3` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x70e6f3` | **PTRSUB** | `(unique, 0x100001d1, 4)` | `(const, 0x0, 4), (const, 0xc5f998, 4)` | Pointer subtraction or struct field offset access |
| 449 | `0x70e6f3` | **INT_MULT** | `(unique, 0x10000391, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 450 | `0x70e6f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001d1, 4), (unique, 0x10000391, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 451 | `0x70e6f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 452 | `0x70e6f6` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x70e6f6` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x70e6f6` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x70e6f6` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x70e6f6` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x70e6f6` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x70e6f6` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x70e6f6` | **PTRSUB** | `(unique, 0x100001ed, 4)` | `(const, 0x0, 4), (const, 0xc5f9b4, 4)` | Pointer subtraction or struct field offset access |
| 460 | `0x70e6f6` | **INT_MULT** | `(unique, 0x10000399, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 461 | `0x70e6f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001ed, 4), (unique, 0x10000399, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 462 | `0x70e6f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 463 | `0x70e6f9` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x70e6f9` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x70e6f9` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x70e6f9` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x70e6f9` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x70e6f9` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x70e6f9` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x70e6f9` | **PTRSUB** | `(unique, 0x100001a5, 4)` | `(const, 0x0, 4), (const, 0xc5f96c, 4)` | Pointer subtraction or struct field offset access |
| 471 | `0x70e6f9` | **INT_MULT** | `(unique, 0x100003a1, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 472 | `0x70e6f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001a5, 4), (unique, 0x100003a1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 473 | `0x70e700` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 474 | `0x70e700` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x70e700` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x70e700` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x70e700` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x70e700` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x70e700` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x70e700` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x43e, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x70e700` | **PTRSUB** | `(unique, 0x100001a9, 4)` | `(const, 0x0, 4), (const, 0xc5f970, 4)` | Pointer subtraction or struct field offset access |
| 482 | `0x70e700` | **INT_MULT** | `(unique, 0x100003a9, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 483 | `0x70e700` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001a9, 4), (unique, 0x100003a9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 484 | `0x70e707` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 485 | `0x70e707` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x70e707` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x70e707` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x70e707` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x70e707` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x70e707` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x70e707` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x70e707` | **PTRSUB** | `(unique, 0x100001c5, 4)` | `(const, 0x0, 4), (const, 0xc5f98c, 4)` | Pointer subtraction or struct field offset access |
| 493 | `0x70e707` | **INT_MULT** | `(unique, 0x100003b1, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 494 | `0x70e707` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001c5, 4), (unique, 0x100003b1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 495 | `0x70e70e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 496 | `0x70e70e` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x70e70e` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x70e70e` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x70e70e` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x70e70e` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x70e70e` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x70e70e` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x70e70e` | **PTRSUB** | `(unique, 0x100001c1, 4)` | `(const, 0x0, 4), (const, 0xc5f988, 4)` | Pointer subtraction or struct field offset access |
| 504 | `0x70e70e` | **INT_MULT** | `(unique, 0x100003b9, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 505 | `0x70e70e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001c1, 4), (unique, 0x100003b9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 506 | `0x70e715` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 507 | `0x70e715` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x70e715` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x70e715` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x70e715` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x70e715` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x70e715` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x70e715` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x70e715` | **PTRSUB** | `(unique, 0x100001e1, 4)` | `(const, 0x0, 4), (const, 0xc5f9a8, 4)` | Pointer subtraction or struct field offset access |
| 515 | `0x70e715` | **INT_MULT** | `(unique, 0x100003c1, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 516 | `0x70e715` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001e1, 4), (unique, 0x100003c1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 517 | `0x70e71c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 518 | `0x70e71c` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x70e71c` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x70e71c` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x70e71c` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x70e71c` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x70e71c` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x70e71c` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x70e71c` | **PTRSUB** | `(unique, 0x100001dd, 4)` | `(const, 0x0, 4), (const, 0xc5f9a4, 4)` | Pointer subtraction or struct field offset access |
| 526 | `0x70e71c` | **INT_MULT** | `(unique, 0x100003c9, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 527 | `0x70e71c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001dd, 4), (unique, 0x100003c9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 528 | `0x70e723` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 529 | `0x70e723` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x70e723` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x70e723` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x70e723` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x70e723` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x70e723` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x70e723` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x70e723` | **PTRSUB** | `(unique, 0x100001fd, 4)` | `(const, 0x0, 4), (const, 0xc5f9c4, 4)` | Pointer subtraction or struct field offset access |
| 537 | `0x70e723` | **INT_MULT** | `(unique, 0x100003d1, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 538 | `0x70e723` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001fd, 4), (unique, 0x100003d1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 539 | `0x70e726` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 540 | `0x70e726` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x70e726` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x70e726` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x70e726` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x70e726` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x70e726` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x70e726` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x70e726` | **PTRSUB** | `(unique, 0x100001f9, 4)` | `(const, 0x0, 4), (const, 0xc5f9c0, 4)` | Pointer subtraction or struct field offset access |
| 548 | `0x70e726` | **INT_MULT** | `(unique, 0x100003d9, 4)` | `(ram, 0xc6a158, 4), (const, 0x1c, 4)` | Integer multiplication |
| 549 | `0x70e726` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100001f9, 4), (unique, 0x100003d9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 550 | `0x70e729` | **INT_MULT** | `(unique, 0x100000cd, 2)` | `(unique, 0x10000175, 2), (const, 0x4, 2)` | Integer multiplication |
| | | | | | |
| 551 | `0x70e733` | **PTRSUB** | `(unique, 0x10000179, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| 552 | `0x70e733` | **INT_MULT** | `(unique, 0x100003e1, 4)` | `(ram, 0xc6a158, 4), (const, 0x6, 4)` | Integer multiplication |
| 553 | `0x70e733` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000179, 4), (unique, 0x100003e1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 554 | `0x70e73a` | **INT_ADD** | `(register, 0x1c, 2)` | `(unique, 0x100000cd, 2), (const, 0x3, 2)` | Integer addition |
| | | | | | |
| 555 | `0x70e73d` | **INT_ADD** | `(register, 0x18, 4)` | `(ram, 0xc6a158, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 556 | `0x70e73e` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x100000cd, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 557 | `0x70e741` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x1c, 2)` | Store value to memory address |
| 558 | `0x70e741` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x70e741` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x70e741` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x70e741` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x70e741` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x70e741` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x70e741` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x477, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x70e741` | **SUBPIECE** | `(unique, 0x10000175, 2)` | `(ram, 0xc6a158, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 566 | `0x70e741` | **PTRSUB** | `(unique, 0x10000185, 4)` | `(const, 0x0, 4), (const, 0xc4b95e, 4)` | Pointer subtraction or struct field offset access |
| 567 | `0x70e741` | **INT_MULT** | `(unique, 0x100003e9, 4)` | `(ram, 0xc6a158, 4), (const, 0x6, 4)` | Integer multiplication |
| 568 | `0x70e741` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000185, 4), (unique, 0x100003e9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 569 | `0x70e746` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 570 | `0x70e746` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x70e746` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x70e746` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x70e746` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x70e746` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x70e746` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x70e746` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x70e746` | **PTRSUB** | `(unique, 0x1000017d, 4)` | `(const, 0x0, 4), (const, 0xc4b95a, 4)` | Pointer subtraction or struct field offset access |
| 578 | `0x70e746` | **INT_MULT** | `(unique, 0x100003f1, 4)` | `(ram, 0xc6a158, 4), (const, 0x6, 4)` | Integer multiplication |
| 579 | `0x70e746` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000017d, 4), (unique, 0x100003f1, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 580 | `0x70e74a` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x100000cd, 2), (const, 0x2, 2)` | Integer addition |
| | | | | | |
| 581 | `0x70e75a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100000...` | Store value to memory address |
| 582 | `0x70e75a` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x70e75a` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x70e75a` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x70e75a` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x70e75a` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x70e75a` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x70e75a` | **INDIRECT** | `(ram, 0xc6a158, 4)` | `(unique, 0x1000043d, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x70e75a` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x70e75a` | **COPY** | `(unique, 0x1000043d, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 591 | `0x70e75d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 592 | `0x70e75d` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x70e75d` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x70e75d` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x70e75d` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x70e75d` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x70e75d` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x70e75d` | **INDIRECT** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x70e75d` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x70e75d` | **PTRSUB** | `(unique, 0x10000181, 4)` | `(const, 0x0, 4), (const, 0xc4b95c, 4)` | Pointer subtraction or struct field offset access |
| 601 | `0x70e75d` | **INT_MULT** | `(unique, 0x100003f9, 4)` | `(unique, 0x10000439, 4), (const, 0x6, 4)` | Integer multiplication |
| 602 | `0x70e75d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000181, 4), (unique, 0x100003f9, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 603 | `0x70e761` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 604 | `0x70e761` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x70e761` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x70e761` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x70e761` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x70e761` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x70e761` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x70e761` | **INDIRECT** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x70e761` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x497, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x70e761` | **PTRSUB** | `(unique, 0x10000189, 4)` | `(const, 0x0, 4), (const, 0xc4b960, 4)` | Pointer subtraction or struct field offset access |
| 613 | `0x70e761` | **INT_MULT** | `(unique, 0x10000401, 4)` | `(unique, 0x10000439, 4), (const, 0x6, 4)` | Integer multiplication |
| 614 | `0x70e761` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4), (unique, 0x10000401, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 615 | `0x70e765` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 616 | `0x70e765` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x70e765` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x70e765` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x70e765` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x70e765` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x70e765` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x70e765` | **INDIRECT** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x70e765` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x70e765` | **PTRSUB** | `(unique, 0x1000018d, 4)` | `(const, 0x0, 4), (const, 0xc4b962, 4)` | Pointer subtraction or struct field offset access |
| 625 | `0x70e765` | **INT_MULT** | `(unique, 0x10000409, 4)` | `(unique, 0x10000439, 4), (const, 0x6, 4)` | Integer multiplication |
| 626 | `0x70e765` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000018d, 4), (unique, 0x10000409, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 627 | `0x70e76a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x17f, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 628 | `0x70e76a` | **CBRANCH** | `` | `(ram, 0x70e774, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 629 | `0x70e76f` | **CALL** | `` | `(ram, 0x70cf20, 8)` | Direct function call |
| 630 | `0x70e76f` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 631 | `0x70e76f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x70e76f` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 633 | `0x70e76f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x70e76f` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 635 | `0x70e76f` | **INDIRECT** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x70e76f` | **COPY** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4)` | Direct copy/assignment of a value |
| 637 | `0x70e76f` | **INDIRECT** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x70e76f` | **COPY** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4)` | Direct copy/assignment of a value |
| 639 | `0x70e76f` | **INDIRECT** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x70e76f` | **COPY** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4)` | Direct copy/assignment of a value |
| 641 | `0x70e76f` | **INDIRECT** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x70e76f` | **COPY** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4)` | Direct copy/assignment of a value |
| 643 | `0x70e76f` | **INDIRECT** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x70e76f` | **COPY** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4)` | Direct copy/assignment of a value |
| 645 | `0x70e76f` | **INDIRECT** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x70e76f` | **COPY** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4)` | Direct copy/assignment of a value |
| 647 | `0x70e76f` | **INDIRECT** | `(stack, 0x1a, 1)` | `(register, 0xc, 1), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x70e76f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x70e76f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x70e76f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x70e76f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x70e76f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x70e76f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x70e76f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x70e76f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x70e76f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x70e76f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x70e76f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x70e76f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x70e76f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x70e76f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x70e76f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x70e76f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 664 | `0x70e777` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 665 | `0x70e777` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 666 | `0x70e777` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| 667 | `0x70e777` | **COPY** | `(ram, 0xc3ef9c, 4)` | `(ram, 0xc3ef9c, 4)` | Direct copy/assignment of a value |
| 668 | `0x70e777` | **COPY** | `(ram, 0xc3efa0, 4)` | `(ram, 0xc3efa0, 4)` | Direct copy/assignment of a value |
| 669 | `0x70e777` | **COPY** | `(ram, 0xc4b8d4, 4)` | `(ram, 0xc4b8d4, 4)` | Direct copy/assignment of a value |
| 670 | `0x70e777` | **COPY** | `(ram, 0xc4b8d8, 4)` | `(ram, 0xc4b8d8, 4)` | Direct copy/assignment of a value |
| 671 | `0x70e777` | **COPY** | `(ram, 0xc6a158, 4)` | `(ram, 0xc6a158, 4)` | Direct copy/assignment of a value |
| 672 | `0x70e777` | **COPY** | `(ram, 0xc6a15c, 4)` | `(ram, 0xc6a15c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **INT2FLOAT** | P-code operation |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |