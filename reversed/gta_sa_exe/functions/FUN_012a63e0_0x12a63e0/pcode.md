# P-code Listing: `FUN_012a63e0`

> **Function:** `FUN_012a63e0` | **Entry:** `0x12a63e0` | **Total ops:** 498

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a61d0` | `0x12a61d0` | — | [method.md](../FUN_012a61d0_0x12a61d0/method.md) | No |
| `?` | `(ram, 0x155765a, 4)` | — | — | Yes |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `FUN_00d42400` | `0xd42400` | — | [method.md](../FUN_00d42400_0xd42400/method.md) | No |
| `FUN_00d42660` | `0xd42660` | — | [method.md](../FUN_00d42660_0xd42660/method.md) | No |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
| `FUN_00d42820` | `0xd42820` | — | [method.md](../FUN_00d42820_0xd42820/method.md) | No |
| `?` | `(ram, 0x1557732, 4)` | — | — | Yes |
| `?` | `(ram, 0x155772e, 4)` | — | — | Yes |
| `FUN_012a6700` | `0x12a6700` | — | [method.md](../FUN_012a6700_0x12a6700/method.md) | No |
| `__CxxThrowException@8` | `0x115bdce` | — | [method.md](../CxxThrowException@8_0x115bdce/method.md) | No |
| `_fprintf` | `0x115cd35` | — | [method.md](../fprintf_0x115cd35/method.md) | No |
| `?` | `(ram, 0x15578f6, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| char | char | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a63e3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x12a63e5` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12f9b11, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x12a63f0` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x12a63f0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x12a63fd` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x12a6402, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x12a640e` | **CALL** | `` | `(ram, 0x12a61d0, 8)` | Direct function call |
| 6 | `0x12a640e` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x12a640e` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x12a640e` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x12a640e` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x12a640e` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x12a640e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000264, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x12a640e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x12a640e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x12a640e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x12a640e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x12a640e` | **COPY** | `(unique, 0x10000264, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x12a6413` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x12a641a` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x12a6421` | **COPY** | `(stack, 0xfffffffffffffddc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x12a642f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x12a6431` | **CBRANCH** | `` | `(ram, 0x12a644b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x12a6433` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x12a643a` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x12a6441` | **COPY** | `(stack, 0xfffffffffffffddc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x12a644b` | **COPY** | `(stack, 0xffffffffffffffe7, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 26 | `0x12a644b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x12a644b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x12a644b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x12a6461` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155765a, 4), (stack, 0x4, 4), (stack, 0xfffffffff...` | Indirect (virtual/computed) function call |
| 30 | `0x12a6461` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x12a6461` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x12a6461` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x12a6461` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x12a6461` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x12a6461` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x12a6461` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x12a6461` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x12a6461` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x12a6461` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x12a6461` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x12a6461` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x12a6461` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 43 | `0x12a646d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 44 | `0x12a646d` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x12a646d` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x12a646d` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x12a646d` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x12a646d` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x12a646d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x12a6475` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 51 | `0x12a6475` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x12a6478` | **CBRANCH** | `` | `(ram, 0x12a64e8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x12a647a` | **COPY** | `(stack, 0xffffffffffffffe7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x12a647e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 55 | `0x12a647e` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x12a647e` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x12a647e` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x12a647e` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x12a647e` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x12a647e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x12a647e` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x12a647e` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x12a647e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x12a647e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x12a647e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x12a647e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x12a647e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x12a648e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffe9d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x12a6495` | **CALL** | `` | `(ram, 0xd42400, 8), (unique, 0x6800, 4), (unique, 0x10000...` | Direct function call |
| 70 | `0x12a6495` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x12a6495` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x12a6495` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x12a6495` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x12a6495` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x12a6495` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x12a6495` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x12a6495` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x12a6495` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x12a6495` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x12a6495` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x12a6495` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x12a6495` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x12a6495` | **PTRSUB** | `(unique, 0x10000214, 4)` | `(const, 0x0, 4), (const, 0x154f10c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x12a64af` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x12a64bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd42660, 8)` | Direct function call |
| 86 | `0x12a64bc` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x12a64bc` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x12a64bc` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x12a64bc` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x12a64bc` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x12a64bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x12a64bc` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x12a64bc` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x12a64bc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x12a64bc` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x12a64bc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x12a64bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x12a64bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x12a64c2` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x12a64c9` | **CALL** | `` | `(ram, 0x115b460, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 101 | `0x12a64c9` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x12a64c9` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x12a64c9` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x12a64c9` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x12a64c9` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x12a64c9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x12a64c9` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x12a64c9` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x12a64c9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x12a64c9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x12a64c9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x12a64c9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x12a64c9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x12a64d1` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x12a64de` | **CALL** | `` | `(ram, 0xd42820, 8)` | Direct function call |
| 116 | `0x12a64de` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x12a64de` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x12a64de` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x12a64de` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x12a64de` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x12a64de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x12a64de` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x12a64de` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x12a64de` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x12a64de` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x12a64de` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x12a64de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x12a64de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x12a64e3` | **BRANCH** | `` | `(ram, 0x12a661d, 1)` | Unconditional jump to target address |
| | | | | | |
| 130 | `0x12a64fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 131 | `0x12a64fd` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557732, 4), (unique, 0x17200, 4), (const, 0x0, 4...` | Indirect (virtual/computed) function call |
| 132 | `0x12a64fd` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x12a64fd` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x12a64fd` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x12a64fd` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x12a64fd` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x12a64fd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x12a64fd` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x12a64fd` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x12a64fd` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x12a64fd` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x12a64fd` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x12a64fd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x12a64fd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x12a6509` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 146 | `0x12a6509` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x12a6509` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x12a6509` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x12a6509` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x12a6509` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x12a6509` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x12a6509` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x12a6512` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x12a6512` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 155 | `0x12a6512` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x12a6516` | **CBRANCH** | `` | `(ram, 0x12a6584, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x12a6518` | **COPY** | `(stack, 0xffffffffffffffe7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x12a651c` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 159 | `0x12a651c` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x12a651c` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x12a651c` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x12a651c` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x12a651c` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x12a651c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x12a651c` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x12a651c` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x12a651c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x12a651c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x12a651c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x12a651c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x12a651c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x12a652a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffd5d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 173 | `0x12a6531` | **CALL** | `` | `(ram, 0xd42400, 8), (unique, 0x6800, 4), (unique, 0x10000...` | Direct function call |
| 174 | `0x12a6531` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x12a6531` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x12a6531` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x12a6531` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x12a6531` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x12a6531` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x12a6531` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x12a6531` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x12a6531` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x12a6531` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x12a6531` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x12a6531` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x12a6531` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x12a6531` | **PTRSUB** | `(unique, 0x10000210, 4)` | `(const, 0x0, 4), (const, 0x154f0d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 188 | `0x12a654b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x12a6558` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd42660, 8)` | Direct function call |
| 190 | `0x12a6558` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x12a6558` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x12a6558` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x12a6558` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x12a6558` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x12a6558` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x12a6558` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x12a6558` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x12a6558` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x12a6558` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x12a6558` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x12a6558` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x12a6558` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x12a655e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 204 | `0x12a6565` | **CALL** | `` | `(ram, 0x115b460, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 205 | `0x12a6565` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x12a6565` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x12a6565` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x12a6565` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x12a6565` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x12a6565` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x12a6565` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x12a6565` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x12a6565` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x12a6565` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x12a6565` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x12a6565` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x12a6565` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 218 | `0x12a656d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 219 | `0x12a657a` | **CALL** | `` | `(ram, 0xd42820, 8)` | Direct function call |
| 220 | `0x12a657a` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x12a657a` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x12a657a` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x12a657a` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x12a657a` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x12a657a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x12a657a` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x12a657a` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x12a657a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x12a657a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x12a657a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x12a657a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x12a657a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x12a657f` | **BRANCH** | `` | `(ram, 0x12a661d, 1)` | Unconditional jump to target address |
| | | | | | |
| 234 | `0x12a6597` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x12a6597` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x12a659b` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155772e, 4), (unique, 0x17200, 4), (stack, 0xffff...` | Indirect (virtual/computed) function call |
| 237 | `0x12a659b` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x12a659b` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x12a659b` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x12a659b` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x12a659b` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x12a659b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x12a659b` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x12a659b` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x12a659b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x12a659b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x12a659b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x12a659b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x12a659b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 250 | `0x12a65a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 251 | `0x12a65a7` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x12a65a7` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x12a65a7` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x12a65a7` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x12a65a7` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x12a65a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x12a65a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x12a65b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x12a65b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 260 | `0x12a65b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x12a65b4` | **CBRANCH** | `` | `(ram, 0x12a661d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x12a65b6` | **COPY** | `(stack, 0xffffffffffffffe7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x12a65ba` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 264 | `0x12a65ba` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x12a65ba` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x12a65ba` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x12a65ba` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x12a65ba` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x12a65ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x12a65ba` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x12a65ba` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x12a65ba` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x12a65ba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x12a65ba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x12a65ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x12a65ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 277 | `0x12a65c8` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffc1d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 278 | `0x12a65cf` | **CALL** | `` | `(ram, 0xd42400, 8), (unique, 0x6800, 4), (unique, 0x10000...` | Direct function call |
| 279 | `0x12a65cf` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x12a65cf` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x12a65cf` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x12a65cf` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x12a65cf` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x12a65cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x12a65cf` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x12a65cf` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x12a65cf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x12a65cf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x12a65cf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x12a65cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x12a65cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x12a65cf` | **PTRSUB** | `(unique, 0x1000020c, 4)` | `(const, 0x0, 4), (const, 0x154f0a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 293 | `0x12a65e9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x12a65f6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd42660, 8)` | Direct function call |
| 295 | `0x12a65f6` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x12a65f6` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x12a65f6` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x12a65f6` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x12a65f6` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x12a65f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x12a65f6` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x12a65f6` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x12a65f6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x12a65f6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x12a65f6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x12a65f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x12a65f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x12a65fc` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 309 | `0x12a6603` | **CALL** | `` | `(ram, 0x115b460, 8), (unique, 0x6800, 4), (register, 0x0, 4)` | Direct function call |
| 310 | `0x12a6603` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x12a6603` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x12a6603` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x12a6603` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x12a6603` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x12a6603` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x12a6603` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x12a6603` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x12a6603` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x12a6603` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x12a6603` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x12a6603` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x12a6603` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 323 | `0x12a660b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x12a6618` | **CALL** | `` | `(ram, 0xd42820, 8)` | Direct function call |
| 325 | `0x12a6618` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x12a6618` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x12a6618` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x12a6618` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x12a6618` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x12a6618` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x12a6618` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x12a6618` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x12a6618` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x12a6618` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x12a6618` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x12a6618` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x12a6618` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 338 | `0x12a661d` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x12a661d` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4), (ram, 0x155765a...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x12a661d` | **MULTIEQUAL** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (ram, 0x155772e, 4), (ram, 0x155772e...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x12a661d` | **MULTIEQUAL** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (ram, 0x1557732, 4), (ram, 0x1557732...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x12a661d` | **MULTIEQUAL** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (ram, 0x15578f6, 4), (ram, 0x15578f6...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x12a661d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x12a661d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x12a661d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x12a661d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x12a661d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x12a661d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x12a661d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x12a661d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 351 | `0x12a6621` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 352 | `0x12a6623` | **CBRANCH** | `` | `(ram, 0x12a66db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 353 | `0x12a662f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x12a662f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0x12a6656` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 356 | `0x12a665d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 357 | `0x12a666a` | **CALL** | `` | `(ram, 0x12a6700, 8), (unique, 0x6800, 4)` | Direct function call |
| 358 | `0x12a666a` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x12a666a` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x12a666a` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x12a666a` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x12a666a` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x12a666a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x12a666a` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x12a666a` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x12a666a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x12a666a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x12a666a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x12a666a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x12a666a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 371 | `0x12a6674` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffbfc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 372 | `0x12a667b` | **CALL** | `` | `(ram, 0x115bdce, 8), (unique, 0x6800, 4), (unique, 0x1000...` | Direct function call |
| 373 | `0x12a667b` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x12a667b` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x12a667b` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x12a667b` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x12a667b` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x12a667b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x12a667b` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x12a667b` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x12a667b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x12a667b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x12a667b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x12a667b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x12a667b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x12a667b` | **PTRSUB** | `(unique, 0x10000218, 4)` | `(const, 0x0, 4), (const, 0x1553fe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 387 | `0x12a6680` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x12a6680` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x12a6680` | **MULTIEQUAL** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (ram, 0x155772e, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x12a6680` | **MULTIEQUAL** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (ram, 0x1557732, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x12a6680` | **MULTIEQUAL** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (ram, 0x15578f6, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x12a6680` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x12a6680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x12a6680` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x12a6680` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x12a6680` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x12a6680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x12a6680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x12a6680` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x12a6680` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 401 | `0x12a6691` | **CALL** | `` | `(ram, 0x115cd35, 8), (unique, 0x100001f8, 4), (unique, 0x...` | Direct function call |
| 402 | `0x12a6691` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x12a6691` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x12a6691` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x12a6691` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x12a6691` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x12a6691` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x12a6691` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x12a6691` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x12a6691` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x12a6691` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x12a6691` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x12a6691` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x12a6691` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x12a6691` | **PTRSUB** | `(unique, 0x10000268, 4)` | `(const, 0x0, 4), (const, 0x14cad00, 4)` | Pointer subtraction or struct field offset access |
| 416 | `0x12a6691` | **PTRSUB** | `(unique, 0x10000204, 4)` | `(const, 0x0, 4), (const, 0x154f094, 4)` | Pointer subtraction or struct field offset access |
| 417 | `0x12a6691` | **CAST** | `(unique, 0x100001f8, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x12a6699` | **BRANCH** | `` | `(ram, 0x12a66cc, 1)` | Unconditional jump to target address |
| | | | | | |
| 419 | `0x12a669b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 420 | `0x12a66ac` | **CALL** | `` | `(ram, 0x115cd35, 8), (unique, 0x100001fc, 4), (unique, 0x...` | Direct function call |
| 421 | `0x12a66ac` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x12a66ac` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x12a66ac` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x12a66ac` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x12a66ac` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x12a66ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x12a66ac` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x12a66ac` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x12a66ac` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x12a66ac` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x12a66ac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x12a66ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x12a66ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x12a66ac` | **PTRSUB** | `(unique, 0x100001fc, 4)` | `(const, 0x0, 4), (const, 0x14cad20, 4)` | Pointer subtraction or struct field offset access |
| 435 | `0x12a66ac` | **PTRSUB** | `(unique, 0x10000208, 4)` | `(const, 0x0, 4), (const, 0x154f094, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 436 | `0x12a66b4` | **BRANCH** | `` | `(ram, 0x12a66cc, 1)` | Unconditional jump to target address |
| | | | | | |
| 437 | `0x12a66bd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffde0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 438 | `0x12a66c6` | **CALLIND** | `` | `(ram, 0x15578f6, 4), (const, 0x0, 4), (unique, 0x6800, 4)...` | Indirect (virtual/computed) function call |
| 439 | `0x12a66c6` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x12a66c6` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x12a66c6` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x12a66c6` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x12a66c6` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x12a66c6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x12a66c6` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x12a66c6` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x12a66c6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x12a66c6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x12a66c6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x12a66c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x12a66c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x12a66c6` | **PTRSUB** | `(unique, 0x10000200, 4)` | `(const, 0x0, 4), (const, 0x154f08c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 453 | `0x12a66cc` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x12a66cc` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4), (ram, 0x155765a...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x12a66cc` | **MULTIEQUAL** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (ram, 0x155772e, 4), (ram, 0x155772e...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x12a66cc` | **MULTIEQUAL** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (ram, 0x1557732, 4), (ram, 0x1557732...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x12a66cc` | **MULTIEQUAL** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (ram, 0x15578f6, 4), (ram, 0x15578f6...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x12a66cc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x12a66cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (stack, 0xfffffffffffffdd...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x12a66cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x12a66cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x12a66cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x12a66cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x12a66cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x12a66cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 466 | `0x12a66d2` | **CALL** | `` | `(ram, 0x12a61d0, 8)` | Direct function call |
| 467 | `0x12a66d2` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x12a66d2` | **INDIRECT** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x12a66d2` | **INDIRECT** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x12a66d2` | **INDIRECT** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x12a66d2` | **INDIRECT** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x12a66d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x12a66d2` | **INDIRECT** | `(stack, 0xfffffffffffffddc, 4)` | `(stack, 0xfffffffffffffddc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x12a66d2` | **INDIRECT** | `(stack, 0xffffffffffffffe7, 1)` | `(stack, 0xffffffffffffffe7, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x12a66d2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x12a66d2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x12a66d2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x12a66d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x12a66d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 480 | `0x12a66d7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x12a66d9` | **BRANCH** | `` | `(ram, 0x12a66e0, 1)` | Unconditional jump to target address |
| | | | | | |
| 482 | `0x12a66db` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 483 | `0x12a66e0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x12a66e0` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x12a66e0` | **MULTIEQUAL** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4), (ram, 0x155765a, 4)` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x12a66e0` | **MULTIEQUAL** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4), (ram, 0x155772e, 4)` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x12a66e0` | **MULTIEQUAL** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4), (ram, 0x1557732, 4)` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x12a66e0` | **MULTIEQUAL** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4), (ram, 0x15578f6, 4)` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x12a66e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 490 | `0x12a66e3` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 491 | `0x12a66ed` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 492 | `0x12a66ed` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 493 | `0x12a66ed` | **COPY** | `(ram, 0x155765a, 4)` | `(ram, 0x155765a, 4)` | Direct copy/assignment of a value |
| 494 | `0x12a66ed` | **COPY** | `(ram, 0x155772e, 4)` | `(ram, 0x155772e, 4)` | Direct copy/assignment of a value |
| 495 | `0x12a66ed` | **COPY** | `(ram, 0x1557732, 4)` | `(ram, 0x1557732, 4)` | Direct copy/assignment of a value |
| 496 | `0x12a66ed` | **COPY** | `(ram, 0x15578f6, 4)` | `(ram, 0x15578f6, 4)` | Direct copy/assignment of a value |
| 497 | `0x12a66ed` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |