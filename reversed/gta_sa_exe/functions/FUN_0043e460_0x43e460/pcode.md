# P-code Listing: `FUN_0043e460`

> **Function:** `FUN_0043e460` | **Entry:** `0x43e460` | **Total ops:** 176

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059b0e0` | `0x59b0e0` | — | [method.md](../FUN_0059b0e0_0x59b0e0/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43e468` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x837718, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x43e46d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x43e46d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x43e47b` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 4 | `0x43e47b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x43e47b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x43e47f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 7 | `0x43e48a` | **CBRANCH** | `` | `(ram, 0x43e4fc, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x43e493` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x43e495` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x43e495` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x43e498` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 12 | `0x43e498` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x43e498` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| 14 | `0x43e498` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x43e4a4` | **CBRANCH** | `` | `(ram, 0x43e627, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x43e4aa` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 17 | `0x43e4aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x43e4aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x43e4b2` | **CBRANCH** | `` | `(ram, 0x43e629, 1), (unique, 0x100001a5, 1)` | Conditional branch based on boolean condition |
| 20 | `0x43e4b2` | **FLOAT_LESSEQUAL** | `(unique, 0x100001a5, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 21 | `0x43e4bc` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 22 | `0x43e4bc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x43e4bc` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point less-than-or-equal |
| 24 | `0x43e4bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x43e4c4` | **CBRANCH** | `` | `(ram, 0x43e629, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x43e4ce` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 27 | `0x43e4ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x43e4ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x43e4d6` | **CBRANCH** | `` | `(ram, 0x43e629, 1), (unique, 0x100001a9, 1)` | Conditional branch based on boolean condition |
| 30 | `0x43e4d6` | **FLOAT_LESSEQUAL** | `(unique, 0x100001a9, 1)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 31 | `0x43e4dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x43e4dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x43e4df` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 34 | `0x43e4df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x43e4df` | **FLOAT_SUB** | `(unique, 0x10000064, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 36 | `0x43e4df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x43e4e2` | **FLOAT_ABS** | `(unique, 0x10000068, 4)` | `(unique, 0x10000064, 4)` | Floating-point absolute value |
| | | | | | |
| 38 | `0x43e4e4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000068, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 39 | `0x43e4ef` | **CBRANCH** | `` | `(ram, 0x43e629, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x43e4fc` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 41 | `0x43e4fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x43e4fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x43e506` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 44 | `0x43e506` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x43e506` | **FLOAT_SUB** | `(unique, 0x10000078, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 46 | `0x43e506` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x43e50b` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x43e50f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x43e513` | **FLOAT_MULT** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000078, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x43e519` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 51 | `0x43e519` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x43e519` | **FLOAT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x1000007c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 53 | `0x43e519` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x43e520` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 55 | `0x43e520` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x43e520` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x43e523` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 58 | `0x43e523` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x43e523` | **FLOAT_SUB** | `(unique, 0x10000094, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 60 | `0x43e523` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x43e526` | **FLOAT_MULT** | `(unique, 0x10000098, 4)` | `(unique, 0x10000094, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x43e52c` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 63 | `0x43e52c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x43e52c` | **FLOAT_ADD** | `(unique, 0x1000009c, 4)` | `(unique, 0x10000098, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 65 | `0x43e52c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x43e533` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x43e533` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x43e536` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x43e536` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x43e539` | **FLOAT_SUB** | `(unique, 0x100000c4, 4)` | `(unique, 0xa900, 4), (unique, 0x10000080, 4)` | Floating-point subtraction |
| | | | | | |
| 71 | `0x43e53d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x43e53f` | **FLOAT_SUB** | `(unique, 0x100000d8, 4)` | `(unique, 0xa900, 4), (unique, 0x1000009c, 4)` | Floating-point subtraction |
| | | | | | |
| 73 | `0x43e54f` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 74 | `0x43e54f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x43e54f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x43e557` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x43e55e` | **CALL** | `` | `(ram, 0x59b0e0, 8), (unique, 0x17200, 4)` | Direct function call |
| 78 | `0x43e55e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001df, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x43e55e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100000d8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x43e55e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100000c4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x43e55e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0xa900, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x43e55e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000009c, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x43e55e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x43e55e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x43e55e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x43e55e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x43e55e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x43e55e` | **COPY** | `(unique, 0x100001df, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x43e563` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x43e568` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x43e56d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x43e572` | **CALL** | `(unique, 0x10000203, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 93 | `0x43e572` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x43e572` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x43e572` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x43e572` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x43e572` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x43e572` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x43e572` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x43e572` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x43e572` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x43e572` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x43e572` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x43e577` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 105 | `0x43e581` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x43e581` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x43e584` | **FLOAT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point addition |
| | | | | | |
| 108 | `0x43e58c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x43e58c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x43e59d` | **FLOAT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x17200, 4), (unique, 0x10000080, 4)` | Floating-point addition |
| | | | | | |
| 111 | `0x43e5b0` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 112 | `0x43e5b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x43e5b0` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x100000fc, 4)` | Floating-point less-than-or-equal |
| 114 | `0x43e5b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x43e5b8` | **CBRANCH** | `` | `(ram, 0x43e611, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x43e5be` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 117 | `0x43e5be` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x43e5be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x43e5c3` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000fc, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 120 | `0x43e5c6` | **CBRANCH** | `` | `(ram, 0x43e611, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x43e5cc` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 122 | `0x43e5cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x43e5cc` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x10000108, 4)` | Floating-point less-than-or-equal |
| 124 | `0x43e5cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x43e5d4` | **CBRANCH** | `` | `(ram, 0x43e611, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x43e5da` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 127 | `0x43e5da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x43e5da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x43e5df` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000108, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 130 | `0x43e5e2` | **CBRANCH** | `` | `(ram, 0x43e611, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x43e5e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x43e5e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x43e5e7` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 134 | `0x43e5e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x43e5e7` | **FLOAT_SUB** | `(unique, 0x1000013c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 136 | `0x43e5e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x43e5ea` | **FLOAT_ABS** | `(unique, 0x10000140, 4)` | `(unique, 0x1000013c, 4)` | Floating-point absolute value |
| | | | | | |
| 138 | `0x43e5ec` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000140, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 139 | `0x43e5f7` | **CBRANCH** | `` | `(ram, 0x43e611, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x43e5fd` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x43e608` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 142 | `0x43e608` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x43e608` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100000fc, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x43e608` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000108, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x43e608` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x17200, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x43e608` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x43e608` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x43e608` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x43e608` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x43e608` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x43e608` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x43e615` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x43e620` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 154 | `0x43e620` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x43e620` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x100000fc, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x43e620` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000108, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x43e620` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x17200, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x43e620` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x43e620` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x43e620` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x43e620` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x43e620` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x43e620` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x43e625` | **BRANCH** | `` | `(ram, 0x43e629, 1)` | Unconditional jump to target address |
| | | | | | |
| 165 | `0x43e629` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x43e62b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 167 | `0x43e62b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 168 | `0x43e62b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x43e631` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x43e63e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 171 | `0x43e63e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 172 | `0x43e63e` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 173 | `0x43e63e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 174 | `0x43e63e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 175 | `0x43e63e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |