# P-code Listing: `FUN_00607300`

> **Function:** `FUN_00607300` | **Entry:** `0x607300` | **Total ops:** 63

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a2e0` | `0x61a2e0` | — | [method.md](../FUN_0061a2e0_0x61a2e0/method.md) | No |
| `FUN_0061a150` | `0x61a150` | — | [method.md](../FUN_0061a150_0x61a150/method.md) | No |
| `FUN_005ff9d0` | `0x5ff9d0` | — | [method.md](../FUN_005ff9d0_0x5ff9d0/method.md) | No |
| `FUN_004ab980` | `0x4ab980` | — | [method.md](../FUN_004ab980_0x4ab980/method.md) | No |
| `FUN_004c3ec0` | `0x4c3ec0` | — | [method.md](../FUN_004c3ec0_0x4c3ec0/method.md) | No |
| `FUN_006816d0` | `0x6816d0` | — | [method.md](../FUN_006816d0_0x6816d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x607302` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83eabd, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x60730d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x60730d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x60731d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x607320` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x607328` | **CALL** | `` | `(ram, 0x61a2e0, 8), (unique, 0x17200, 4)` | Direct function call |
| 6 | `0x607328` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000006f, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x607328` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x607328` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x607328` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x607328` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x607328` | **COPY** | `(unique, 0x1000006f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x60732f` | **CALL** | `` | `(ram, 0x61a150, 8), (stack, 0xffffffffffffffe8, 4)` | Direct function call |
| 13 | `0x60732f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x60732f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x60732f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x60732f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x607334` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x49, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x60733a` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 19 | `0x60733a` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x60733f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 21 | `0x60733f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x60733f` | **PTRSUB** | `(unique, 0x1000005b, 4)` | `(const, 0x0, 4), (const, 0x86cd40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x607345` | **CALL** | `` | `(ram, 0x5ff9d0, 8)` | Direct function call |
| 24 | `0x607345` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x607345` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x607345` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x607345` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x607345` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x60734a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x35, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x607350` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x607355` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 32 | `0x607355` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x607355` | **PTRSUB** | `(unique, 0x1000005f, 4)` | `(const, 0x0, 4), (const, 0x86cd40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x60735b` | **CALL** | `` | `(ram, 0x5ff9d0, 8)` | Direct function call |
| 35 | `0x60735b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x60735b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x60735b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x60735b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x60735b` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x607363` | **COPY** | `(stack, 0xfffffffffffffffc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x607368` | **CALL** | `` | `(ram, 0x4ab980, 8)` | Direct function call |
| 42 | `0x607368` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x607368` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x607368` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x607368` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x607368` | **INDIRECT** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x607370` | **INT_LEFT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000057, 4), (const, 0x8, 4)` | Left bit shift |
| 48 | `0x607370` | **INT_ZEXT** | `(unique, 0x10000057, 4)` | `(stack, 0xfffffffffffffffd, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 49 | `0x607375` | **CALL** | `` | `(ram, 0x4c3ec0, 8)` | Direct function call |
| 50 | `0x607375` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x607375` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x607375` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x607375` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x60737d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x607385` | **CALL** | `` | `(ram, 0x6816d0, 8)` | Direct function call |
| 56 | `0x607385` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x607385` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x607385` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x607385` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x60738f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x607399` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 62 | `0x607399` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |