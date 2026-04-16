# P-code Listing: `FUN_0145f84c`

> **Function:** `FUN_0145f84c` | **Entry:** `0x145f84c` | **Total ops:** 354

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145fb7c` | `0x145fb7c` | — | [method.md](../FUN_0145fb7c_0x145fb7c/method.md) | No |
| `FUN_0145f1bc` | `0x145f1bc` | — | [method.md](../FUN_0145f1bc_0x145f1bc/method.md) | No |
| `FUN_0145fa7c` | `0x145fa7c` | — | [method.md](../FUN_0145fa7c_0x145fa7c/method.md) | No |
| `FUN_01467abc` | `0x1467abc` | — | [method.md](../FUN_01467abc_0x1467abc/method.md) | No |
| `FUN_0145fbac` | `0x145fbac` | — | [method.md](../FUN_0145fbac_0x145fbac/method.md) | No |
| `FUN_01467afc` | `0x1467afc` | — | [method.md](../FUN_01467afc_0x1467afc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| char | char | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145f84f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x145f851` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x41ca30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x145f85c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x145f85c` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x145f86a` | **CALL** | `` | `(ram, 0x145fb7c, 8)` | Direct function call |
| 5 | `0x145f86a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001af, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x145f86a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x145f86a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x145f86a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x145f86a` | **COPY** | `(unique, 0x100001af, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x145f86f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x145f879` | **CALL** | `` | `(ram, 0x145fb7c, 8)` | Direct function call |
| 12 | `0x145f879` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x145f879` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x145f879` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x145f879` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x145f87e` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0x145f87e` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x145f884` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x145f888` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 20 | `0x145f891` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x145f893` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x145f893` | **INT_2COMP** | `(unique, 0x1000008d, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 23 | `0x145f895` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000008d, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 24 | `0x145f89e` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x145f8a0` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x145f8a0` | **INT_2COMP** | `(unique, 0x10000095, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 27 | `0x145f8a2` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000095, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 28 | `0x145f8ab` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x145f8ad` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x145f8ad` | **INT_2COMP** | `(unique, 0x1000009d, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 31 | `0x145f8af` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000009d, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 32 | `0x145f8b8` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(stack, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x145f8ba` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x145f8ba` | **INT_2COMP** | `(unique, 0x100000a5, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 35 | `0x145f8bc` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100000a5, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 36 | `0x145f8c5` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 37 | `0x145f8c8` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 38 | `0x145f8e2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x145f8e6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x145f1bc, 8), (unique, 0x6600, 4), (stack, 0x4, 4)...` | Direct function call |
| 40 | `0x145f8e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x145f8e6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x145f8e6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x145f8e6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x145f8e6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x145f8e6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x145f8e6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x145f8e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x145f8e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x145f8e6` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x145f8f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x145f8f3` | **CBRANCH** | `` | `(ram, 0x145fa42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x145f907` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffc...` | Integer addition |
| | | | | | |
| 53 | `0x145f90a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 54 | `0x145f914` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x145f918` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 56 | `0x145f91c` | **CALL** | `` | `(ram, 0x145fa7c, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 57 | `0x145f91c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x145f91c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x145f91c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x145f91c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x145f91c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x145f91c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x145f91c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x145f91c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x145f91c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x145f91c` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x145f927` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467abc, 8)` | Direct function call |
| 68 | `0x145f927` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x145f927` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x145f927` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x145f927` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x145f927` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x145f927` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x145f927` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x145f927` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x145f927` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x145f927` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x145f92c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x145f92e` | **CBRANCH** | `` | `(ram, 0x145f94d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x145f933` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffc...` | Integer addition |
| | | | | | |
| 81 | `0x145f93d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 82 | `0x145f941` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 83 | `0x145f945` | **CALL** | `` | `(ram, 0x145fa7c, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 84 | `0x145f945` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x145f945` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x145f945` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x145f945` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x145f945` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x145f945` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x145f945` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x145f945` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x145f945` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x145f945` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x145f94d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x145f94d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x145f94d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x145f94d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x145f94d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x145f94d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x145f94d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x145f94d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x145f94d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x145f94d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x145f94d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 105 | `0x145f950` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467abc, 8)` | Direct function call |
| 106 | `0x145f950` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x145f950` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x145f950` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x145f950` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x145f950` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x145f950` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x145f950` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x145f950` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x145f950` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x145f950` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x145f955` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x145f957` | **CBRANCH** | `` | `(ram, 0x145f973, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x145f95c` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffe0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x145f963` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 120 | `0x145f967` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x145f96b` | **CALL** | `` | `(ram, 0x145fa7c, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 122 | `0x145f96b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x145f96b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x145f96b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x145f96b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x145f96b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x145f96b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x145f96b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x145f96b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x145f96b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x145f96b` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x145f973` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x145f973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x145f973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x145f973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x145f973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x145f973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x145f973` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x145f973` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x145f973` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x145f973` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x145f973` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 143 | `0x145f976` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467abc, 8)` | Direct function call |
| 144 | `0x145f976` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x145f976` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x145f976` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x145f976` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x145f976` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x145f976` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x145f976` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x145f976` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x145f976` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x145f976` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x145f97b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 155 | `0x145f97d` | **CBRANCH** | `` | `(ram, 0x145f999, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 156 | `0x145f97d` | **COPY** | `(unique, 0x100001b3, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x145f989` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 158 | `0x145f98d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x145f991` | **CALL** | `` | `(ram, 0x145fa7c, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 160 | `0x145f991` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x145f991` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x145f991` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x145f991` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x145f991` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x145f991` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x145f991` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x145f991` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x145f991` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x145f991` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 170 | `0x145f996` | **COPY** | `(unique, 0x100001b7, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x145f999` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x145f999` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100001b3, 4), (unique, 0x100001b7, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x145f999` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x145f999` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x145f999` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x145f999` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x145f999` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x145f999` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x145f999` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x145f999` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x145f999` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x145f99c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467abc, 8)` | Direct function call |
| 183 | `0x145f99c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x145f99c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x145f99c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x145f99c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x145f99c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x145f99c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x145f99c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x145f99c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x145f99c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x145f99c` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x225, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x145f9a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x145f9a3` | **CBRANCH** | `` | `(ram, 0x145f9c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x145f9a8` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | Integer addition |
| | | | | | |
| 196 | `0x145f9b2` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 197 | `0x145f9b6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 198 | `0x145f9ba` | **CALL** | `` | `(ram, 0x145fa7c, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 199 | `0x145f9ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x145f9ba` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x145f9ba` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x145f9ba` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x145f9ba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x145f9ba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x145f9ba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x145f9ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x145f9ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x145f9ba` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x256, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x145f9c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 210 | `0x145f9c2` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x145f9c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x145f9c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x145f9c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x145f9c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x145f9c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x145f9c2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x145f9c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x145f9c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x145f9c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x145f9c2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x145f9c6` | **CBRANCH** | `` | `(ram, 0x145f9d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x145f9cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467abc, 8)` | Direct function call |
| 223 | `0x145f9cb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x145f9cb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x145f9cb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x145f9cb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x145f9cb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x145f9cb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x145f9cb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x145f9cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x145f9cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x145f9cb` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x145f9d3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (register, 0x0, 4)` | Store value to memory address |
| 234 | `0x145f9d3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x276, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x145f9d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 236 | `0x145f9d5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x145f9d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x145f9d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x145f9d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x145f9d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x145f9d5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x145f9d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x145f9d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x145f9d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x145f9d5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 246 | `0x145f9d9` | **CBRANCH** | `` | `(ram, 0x145f9e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x145f9e1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (stack, 0xffffffffff...` | Store value to memory address |
| 248 | `0x145f9e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x145f9e3` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 250 | `0x145f9e6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1467abc, 8)` | Direct function call |
| 251 | `0x145f9e6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x145f9e6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x145f9e6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x145f9e6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x145f9e6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x145f9e6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x145f9e6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x145f9e6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x145f9e6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x145f9e6` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 261 | `0x145f9eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 262 | `0x145f9ed` | **CBRANCH** | `` | `(ram, 0x145fa13, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x145f9f3` | **INT_ZEXT** | `(unique, 0x1000015f, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| 264 | `0x145f9f3` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000015f, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 265 | `0x145f9fa` | **CALL** | `` | `(ram, 0x145fbac, 8)` | Direct function call |
| 266 | `0x145f9fa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x145f9fa` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x145f9fa` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x145f9fa` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x145f9fa` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x145f9fa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x145f9fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x145f9fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x145f9fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x145f9ff` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x145fa09` | **CALL** | `` | `(ram, 0x145fbac, 8)` | Direct function call |
| 277 | `0x145fa09` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x145fa09` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x145fa09` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x145fa09` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x145fa09` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x145fa09` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x145fa09` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x145fa09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x145fa09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 286 | `0x145fa0e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x145fa11` | **BRANCH** | `` | `(ram, 0x145fa64, 1)` | Unconditional jump to target address |
| | | | | | |
| 288 | `0x145fa18` | **CALL** | `(unique, 0x100001bb, 4)` | `(ram, 0x1467afc, 8), (const, 0x0, 4)` | Direct function call |
| 289 | `0x145fa18` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x145fa18` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x145fa18` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x145fa18` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x145fa18` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x145fa18` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x145fa18` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x145fa18` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x145fa18` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x145fa18` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x145fa18` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x145fa1d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 301 | `0x145fa22` | **INT_ZEXT** | `(unique, 0x1000016f, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| 302 | `0x145fa22` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000016f, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 303 | `0x145fa29` | **CALL** | `` | `(ram, 0x145fbac, 8)` | Direct function call |
| 304 | `0x145fa29` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x145fa29` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x145fa29` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x145fa29` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x145fa29` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x145fa29` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x145fa29` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x145fa29` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x145fa29` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 313 | `0x145fa2e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x145fa38` | **CALL** | `` | `(ram, 0x145fbac, 8)` | Direct function call |
| 315 | `0x145fa38` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x145fa38` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x145fa38` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x145fa38` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x145fa38` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x145fa38` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x145fa38` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x145fa38` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x145fa38` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x145fa40` | **BRANCH** | `` | `(ram, 0x145fa64, 1)` | Unconditional jump to target address |
| | | | | | |
| 325 | `0x145fa46` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000017b, 4), (const, 0x8, 4)` | Left bit shift |
| 326 | `0x145fa46` | **INT_ZEXT** | `(unique, 0x1000017b, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 327 | `0x145fa4d` | **CALL** | `` | `(ram, 0x145fbac, 8)` | Direct function call |
| 328 | `0x145fa4d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x145fa4d` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x145fa4d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x145fa4d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x145fa4d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x145fa4d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x145fa4d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x145fa4d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x145fa4d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 337 | `0x145fa52` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x145fa5c` | **CALL** | `` | `(ram, 0x145fbac, 8)` | Direct function call |
| 339 | `0x145fa5c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x145fa5c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x145fa5c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x145fa5c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x145fa5c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x145fa5c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x145fa5c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x145fa5c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x145fa5c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 348 | `0x145fa61` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x145fa64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x145fa64` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 351 | `0x145fa67` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 352 | `0x145fa71` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 353 | `0x145fa71` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_LEFT** | Left bit shift |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |