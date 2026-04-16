# P-code Listing: `FUN_012a7fe0`

> **Function:** `FUN_012a7fe0` | **Entry:** `0x12a7fe0` | **Total ops:** 390

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a7880` | `0x12a7880` | — | [method.md](../FUN_012a7880_0x12a7880/method.md) | No |
| `FUN_012a78c0` | `0x12a78c0` | — | [method.md](../FUN_012a78c0_0x12a78c0/method.md) | No |
| `FUN_012a7fc0` | `0x12a7fc0` | — | [method.md](../FUN_012a7fc0_0x12a7fc0/method.md) | No |
| `FID_conflict:_Xran` | `0x12a8830` | — | [method.md](../FID_conflict_Xran_0x12a8830/method.md) | No |
| `FUN_00cc26f0` | `0xcc26f0` | — | [method.md](../FUN_00cc26f0_0xcc26f0/method.md) | No |
| `DoMessageBox` | `0x12a93b0` | — | [method.md](../DoMessageBox_0x12a93b0/method.md) | No |
| `FUN_012a7aa0` | `0x12a7aa0` | — | [method.md](../FUN_012a7aa0_0x12a7aa0/method.md) | No |
| `FUN_012a7a70` | `0x12a7a70` | — | [method.md](../FUN_012a7a70_0x12a7a70/method.md) | No |
| `deallocate` | `0x1097ba0` | — | [method.md](../deallocate_0x1097ba0/method.md) | No |
| `FUN_012a93e0` | `0x12a93e0` | — | [method.md](../FUN_012a93e0_0x12a93e0/method.md) | No |
| `FUN_012a9420` | `0x12a9420` | — | [method.md](../FUN_012a9420_0x12a9420/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| int | int | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a7fe3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x12a7fe5` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12f9b80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x12a7ff0` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x12a7ff0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x12a7ffe` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x12a8008` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x12a800d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x12a800d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x12a8013` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x12a8013` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x12a8019` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x12a8019` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x12a801f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x12a801f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x12a8028` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a7880, 8)` | Direct function call |
| 15 | `0x12a8028` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000020f, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x12a8028` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x12a8028` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x12a8028` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x12a8028` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x12a8028` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x12a8028` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x10, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x12a8028` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x12a8028` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x12a8028` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x12a8028` | **COPY** | `(unique, 0x1000020f, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x12a8030` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x12a8034` | **CBRANCH** | `` | `(ram, 0x12a803b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x12a803e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a78c0, 8)` | Direct function call |
| 29 | `0x12a803e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x12a803e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x12a803e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x12a803e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x12a803e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x12a803e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x12a803e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x12a803e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x12a803e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x12a803e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x12a8048` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a7fc0, 8)` | Direct function call |
| 40 | `0x12a8048` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x12a8048` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x12a8048` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x12a8048` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x12a8048` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x12a8048` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x12a8048` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x12a8048` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x12a8048` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x12a8048` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x12a804d` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 51 | `0x12a804f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000213, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 52 | `0x12a804f` | **CAST** | `(unique, 0x10000213, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x12a8052` | **CBRANCH** | `` | `(ram, 0x12a8061, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x12a8057` | **CALL** | `` | `(ram, 0x12a8830, 8)` | Direct function call |
| 55 | `0x12a8057` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x12a8057` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x12a8057` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x12a8057` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x12a8057` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x12a8057` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x12a8057` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x12a8057` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x12a8057` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x12a8057` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x12a805c` | **BRANCH** | `` | `(ram, 0x12a8310, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x12a8064` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a78c0, 8)` | Direct function call |
| 67 | `0x12a8064` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x12a8064` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x12a8064` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x12a8064` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x12a8064` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x12a8064` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x12a8064` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x12a8064` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x12a8064` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x12a8064` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x12a8069` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 78 | `0x12a806c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 79 | `0x12a806f` | **CBRANCH** | `` | `(ram, 0x12a81e0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x12a8078` | **INT_RIGHT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 81 | `0x12a807d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a7fc0, 8)` | Direct function call |
| 82 | `0x12a807d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x12a807d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x12a807d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x12a807d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x12a807d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x12a807d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x12a807d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x12a807d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x12a807d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x12a807d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x12a8082` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | Integer subtraction |
| | | | | | |
| 93 | `0x12a8084` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 94 | `0x12a8087` | **CBRANCH** | `` | `(ram, 0x12a8092, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x12a8089` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x12a8090` | **BRANCH** | `` | `(ram, 0x12a809d, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x12a8095` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 98 | `0x12a8097` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 99 | `0x12a809d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x12a80a0` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x12a80a6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a78c0, 8)` | Direct function call |
| 102 | `0x12a80a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x12a80a6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x12a80a6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x12a80a6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x12a80a6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x12a80a6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x12a80a6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x12a80a6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x12a80a6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x12a80a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x12a80ab` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 113 | `0x12a80ae` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 114 | `0x12a80b1` | **CBRANCH** | `` | `(ram, 0x12a80c1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x12a80b6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a78c0, 8)` | Direct function call |
| 116 | `0x12a80b6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x12a80b6` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x12a80b6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x12a80b6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x12a80b6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x12a80b6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x12a80b6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x12a80b6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x12a80b6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x12a80b6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x12a80bb` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 127 | `0x12a80c1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x12a80c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x12a80c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x12a80c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x12a80c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x12a80c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x12a80c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x12a80c1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x12a80c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x12a80c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x12a80c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x12a80c8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc26f0, 8), (stack, 0xffffffffffffffd4, 4)` | Direct function call |
| 139 | `0x12a80c8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x12a80c8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x12a80c8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x12a80c8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x12a80c8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x12a80c8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x12a80c8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x12a80c8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x12a80c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x12a80c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x12a80d6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x12a80e8` | **INT_ADD** | `(unique, 0x10000243, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 151 | `0x12a80e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x12a80e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x12a80ef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a93b0, 8), (unique, 0x17200, 4), (stack, 0x4, 4...` | Direct function call |
| 154 | `0x12a80ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x12a80ef` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x12a80ef` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x12a80ef` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x12a80ef` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x12a80ef` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x12a80ef` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x12a80ef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x12a80ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x12a80ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x12a80fd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x12a810c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a7aa0, 8), (register, 0x0, 4), (stack, 0x8, 4),...` | Direct function call |
| 166 | `0x12a810c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x12a810c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x12a810c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x12a810c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x12a810c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x12a810c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x12a810c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x12a810c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x12a810c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x12a810c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x12a8121` | **INT_ADD** | `(unique, 0x10000247, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 177 | `0x12a8121` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x12a8121` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x12a812c` | **CALL** | `` | `(ram, 0x12a93b0, 8), (stack, 0x4, 4), (unique, 0x17200, 4...` | Direct function call |
| 180 | `0x12a812c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x12a812c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x12a812c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x12a812c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x12a812c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x12a812c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x12a812c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x12a812c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x12a812c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x12a812c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x12a815c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x12a8166` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a78c0, 8)` | Direct function call |
| 192 | `0x12a8166` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x12a8166` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x12a8166` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x12a8166` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x12a8166` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x12a8166` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x12a8166` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x12a8166` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x12a8166` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x12a8166` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x12a816b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 203 | `0x12a8174` | **INT_ADD** | `(unique, 0x1000024b, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 204 | `0x12a8174` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x12a8174` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 206 | `0x12a8174` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x12a8178` | **CBRANCH** | `` | `(ram, 0x12a81b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x12a817d` | **INT_ADD** | `(unique, 0x1000024f, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 209 | `0x12a817d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x12a817d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x12a8184` | **INT_ADD** | `(unique, 0x10000253, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 212 | `0x12a8184` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x12a8184` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x12a818b` | **CALL** | `` | `(ram, 0x12a7a70, 8), (unique, 0x17200, 4), (unique, 0x172...` | Direct function call |
| 215 | `0x12a818b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x12a818b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x12a818b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x12a818b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x12a818b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x12a818b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x12a818b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x12a818b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x12a818b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x12a818b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 225 | `0x12a8196` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 226 | `0x12a8196` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x12a8196` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x12a8199` | **INT_ADD** | `(unique, 0x1000025b, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 229 | `0x12a8199` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 230 | `0x12a8199` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 231 | `0x12a8199` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x12a81a2` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 233 | `0x12a81a8` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 234 | `0x12a81a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x12a81a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x12a81af` | **CALL** | `` | `(ram, 0x1097ba0, 8), (unique, 0x17200, 4), (register, 0x0...` | Direct function call |
| 237 | `0x12a81af` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x12a81af` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x12a81af` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x12a81af` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x12a81af` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x12a81af` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x12a81af` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x12a81af` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x12a81af` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x12a81af` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x12a81b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 248 | `0x12a81b7` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 249 | `0x12a81ba` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 250 | `0x12a81c0` | **INT_ADD** | `(unique, 0x10000263, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 251 | `0x12a81c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 252 | `0x12a81c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000263, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x12a81c6` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 254 | `0x12a81c9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 255 | `0x12a81cf` | **INT_ADD** | `(unique, 0x10000267, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 256 | `0x12a81cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 257 | `0x12a81cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000267, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x12a81d8` | **INT_ADD** | `(unique, 0x1000026b, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 259 | `0x12a81d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 260 | `0x12a81d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x12a81db` | **BRANCH** | `` | `(ram, 0x12a8310, 1)` | Unconditional jump to target address |
| | | | | | |
| 262 | `0x12a81e3` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 263 | `0x12a81e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x12a81e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x12a81e6` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 266 | `0x12a81ef` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 267 | `0x12a81f1` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000021b, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| 268 | `0x12a81f1` | **CAST** | `(unique, 0x1000021b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x12a81f4` | **CBRANCH** | `` | `(ram, 0x12a82ac, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x12a81fd` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 271 | `0x12a8200` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 272 | `0x12a8207` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 273 | `0x12a8207` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x12a8207` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x12a8212` | **CALL** | `` | `(ram, 0x12a93b0, 8), (stack, 0x4, 4), (unique, 0x17200, 4...` | Direct function call |
| 276 | `0x12a8212` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x12a8212` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x12a8212` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x12a8212` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x12a8212` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x12a8212` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x12a8212` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x12a8212` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x12a8212` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x12a8212` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 286 | `0x12a8217` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x12a821e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 288 | `0x12a8225` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 289 | `0x12a8225` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 290 | `0x12a8225` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x12a8228` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 292 | `0x12a8231` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 293 | `0x12a8236` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 294 | `0x12a823c` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 295 | `0x12a823c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x12a823c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x12a8243` | **CALL** | `` | `(ram, 0x12a7aa0, 8), (unique, 0x17200, 4), (register, 0x8...` | Direct function call |
| 298 | `0x12a8243` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x12a8243` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x12a8243` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x12a8243` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x12a8243` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x12a8243` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x12a8243` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x12a8243` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x12a8243` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x12a8243` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 308 | `0x12a8272` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x12a827c` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 310 | `0x12a8282` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 311 | `0x12a8282` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 312 | `0x12a8282` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 313 | `0x12a8282` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x12a8288` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 315 | `0x12a8288` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 316 | `0x12a8288` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x12a8288` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x12a828b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 319 | `0x12a8298` | **INT_ADD** | `(unique, 0x1000023f, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 320 | `0x12a8298` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x12a8298` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x12a829b` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x10000185, 4)` | Integer addition |
| 323 | `0x12a829b` | **INT_MULT** | `(unique, 0x10000185, 4)` | `(stack, 0x8, 4), (const, 0xffffffec, 4)` | Integer multiplication |
| | | | | | |
| 324 | `0x12a82a2` | **CALL** | `` | `(ram, 0x12a93e0, 8), (stack, 0x4, 4), (register, 0x8, 4),...` | Direct function call |
| 325 | `0x12a82a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x12a82a2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x12a82a2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x12a82a2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x12a82a2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x12a82a2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x12a82a2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x12a82a2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x12a82a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x12a82a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x12a82aa` | **BRANCH** | `` | `(ram, 0x12a8310, 1)` | Unconditional jump to target address |
| | | | | | |
| 336 | `0x12a82af` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 337 | `0x12a82af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 338 | `0x12a82af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x12a82b8` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 340 | `0x12a82b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x12a82b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x12a82c9` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x100001a5, 4)` | Integer addition |
| 343 | `0x12a82c9` | **INT_MULT** | `(unique, 0x100001a5, 4)` | `(stack, 0x8, 4), (const, 0xffffffec, 4)` | Integer multiplication |
| | | | | | |
| 344 | `0x12a82cf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a93b0, 8), (register, 0x4, 4), (unique, 0x17200...` | Direct function call |
| 345 | `0x12a82cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x12a82cf` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x12a82cf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x12a82cf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x12a82cf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x12a82cf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x12a82cf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x12a82cf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x12a82cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x12a82cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3bb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x12a82d7` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 356 | `0x12a82d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 357 | `0x12a82d7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x12a82d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x12a82e7` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x100001bd, 4)` | Integer addition |
| 360 | `0x12a82e7` | **INT_MULT** | `(unique, 0x100001bd, 4)` | `(stack, 0x8, 4), (const, 0xffffffec, 4)` | Integer multiplication |
| | | | | | |
| 361 | `0x12a82ee` | **CALL** | `` | `(ram, 0x12a9420, 8), (stack, 0x4, 4), (register, 0x8, 4),...` | Direct function call |
| 362 | `0x12a82ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x12a82ee` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x12a82ee` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x12a82ee` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x12a82ee` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x12a82ee` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x12a82ee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x12a82ee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x12a82ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x12a82ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 372 | `0x12a82f6` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 373 | `0x12a82fd` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 374 | `0x12a8300` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 375 | `0x12a8308` | **CALL** | `` | `(ram, 0x12a93e0, 8), (stack, 0x4, 4), (register, 0x8, 4),...` | Direct function call |
| 376 | `0x12a8308` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x12a8308` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x12a8308` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x12a8308` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x12a8308` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x12a8308` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x12a8308` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x12a8308` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x12a8308` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x12a8308` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 386 | `0x12a8310` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 387 | `0x12a8313` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x12a8320` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 389 | `0x12a8320` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SDIV** | Signed integer division |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |