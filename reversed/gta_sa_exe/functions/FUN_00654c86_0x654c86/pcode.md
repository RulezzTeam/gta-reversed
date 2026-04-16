# P-code Listing: `FUN_00654c86`

> **Function:** `FUN_00654c86` | **Entry:** `0x654c86` | **Total ops:** 199

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `thunk_FUN_01562470` | `0x48df30` | — | [method.md](../thunk_FUN_01562470_0x48df30/method.md) | No |
| `FUN_00652f90` | `0x652f90` | — | [method.md](../FUN_00652f90_0x652f90/method.md) | No |
| `thunk_FUN_01564820` | `0x48e0a0` | — | [method.md](../thunk_FUN_01564820_0x48e0a0/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `FUN_00667cd0` | `0x667cd0` | — | [method.md](../FUN_00667cd0_0x667cd0/method.md) | No |
| `FUN_00671510` | `0x671510` | — | [method.md](../FUN_00671510_0x671510/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |
| `FUN_00667e20` | `0x667e20` | — | [method.md](../FUN_00667e20_0x667e20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| float10 | float10 | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x654c86` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x654c88` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8436cd, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x654c8d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x654c8d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x654c8d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x654c8d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x654c8d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x654c8d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x654c8d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x654ca1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x654ca7` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x4, 4), (const, 0x385, 4)` | Signed integer less-than (<) |
| 11 | `0x654ca7` | **CBRANCH** | `` | `(ram, 0x654e09, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 12 | `0x654ca7` | **COPY** | `(unique, 0x100001cc, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x654cad` | **CBRANCH** | `` | `(ram, 0x654dc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x654ccc` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 15 | `0x654cd5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 16 | `0x654cd5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000019c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x654cd5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001cc, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x654cd5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x654cd5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x654cd5` | **COPY** | `(unique, 0x1000019c, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x654ce1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x654ce3` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x654ceb` | **CBRANCH** | `` | `(ram, 0x654e1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x654cf3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48df30, 8)` | Direct function call |
| 25 | `0x654cf3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x654cf3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x654cf3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x654cf3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x654cfd` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x654d07` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 31 | `0x654d07` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x654d0c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 33 | `0x654d0c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001a0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x654d0c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001cc, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x654d0c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x654d0c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x654d0c` | **COPY** | `(unique, 0x100001a0, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x654d18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x654d1a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x654d22` | **CBRANCH** | `` | `(ram, 0x654e1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x654d2a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x652f90, 8)` | Direct function call |
| 42 | `0x654d2a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x654d2a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x654d2a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x654d2a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x654d34` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x654d3e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 48 | `0x654d3e` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x654d43` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x34, 4)` | Direct function call |
| 50 | `0x654d43` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000198, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x654d43` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001cc, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x654d43` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x654d43` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x654d43` | **COPY** | `(unique, 0x10000198, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x654d4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x654d51` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x654d59` | **CBRANCH** | `` | `(ram, 0x654e1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x654d66` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x48e0a0, 8), (const, 0x3e8, 4)` | Direct function call |
| 59 | `0x654d66` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x654d66` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x654d66` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x654d66` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x654d70` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x654d7a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 65 | `0x654d7a` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x654d7f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 67 | `0x654d7f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001a4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x654d7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001cc, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x654d7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x654d7f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x654d7f` | **COPY** | `(unique, 0x100001a4, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x654d8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 73 | `0x654d8d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x654d95` | **CBRANCH** | `` | `(ram, 0x654e1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x654dab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62f310, 8), (const, 0x3e8, 4), (const, 0x0, 4), (...` | Direct function call |
| 76 | `0x654dab` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x654dab` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x654dab` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x654dab` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x654db5` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x654dbf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 82 | `0x654dbf` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x654dc4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x30, 4)` | Direct function call |
| 84 | `0x654dc4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000194, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x654dc4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001cc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x654dc4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x654dc4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x654dc4` | **COPY** | `(unique, 0x10000194, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x654dd0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x654dd2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x654dda` | **CBRANCH** | `` | `(ram, 0x654e1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x654de7` | **INT_ADD** | `(unique, 0x10000204, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 93 | `0x654de7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x654de7` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 95 | `0x654de7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000204, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x654deb` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 97 | `0x654df2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x667cd0, 8), (register, 0x8, 4), (unique, 0x6600, ...` | Direct function call |
| 98 | `0x654df2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x654df2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x654df2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x654df2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x654dfc` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x654e06` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 104 | `0x654e06` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x654e09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x654e0f` | **CBRANCH** | `` | `(ram, 0x654e7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x654e11` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x389, 4)` | Integer equality comparison (==) |
| | | | | | |
| 108 | `0x654e14` | **CBRANCH** | `` | `(ram, 0x654e32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x654e20` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 110 | `0x654e20` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001cc, 4), (stack, 0xfffffffffffffff4, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 111 | `0x654e25` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x654e2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 113 | `0x654e2f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x654e34` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x3c, 4)` | Direct function call |
| 115 | `0x654e34` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000190, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x654e34` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001cc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x654e34` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x654e34` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x654e34` | **COPY** | `(unique, 0x10000190, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x654e40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 121 | `0x654e42` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x654e4a` | **CBRANCH** | `` | `(ram, 0x654e1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x654e52` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 124 | `0x654e52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x654e52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x654e5b` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x654e5d` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 128 | `0x654e5d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x654e5d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 130 | `0x654e5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x654e67` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x671510, 8), (register, 0x8, 4), (unique, 0x17200,...` | Direct function call |
| 132 | `0x654e67` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x654e67` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x654e67` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x654e67` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 136 | `0x654e71` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x654e7b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 138 | `0x654e7b` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x654e82` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 140 | `0x654e82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x654e82` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x654e85` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x654e87` | **CBRANCH** | `` | `(ram, 0x654e8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x654e89` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 145 | `0x654e89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x654e8c` | **BRANCH** | `` | `(ram, 0x654e91, 1)` | Unconditional jump to target address |
| | | | | | |
| 147 | `0x654e8e` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 148 | `0x654e8e` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x654e91` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 150 | `0x654e91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x654e91` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x654e91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x654e94` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 154 | `0x654e94` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x654e94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x654e9a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 157 | `0x654e9a` | **FLOAT_SUB** | `(unique, 0x10000111, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 158 | `0x654ea0` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 159 | `0x654ea0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x654ea0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x654ea3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x654ea3` | **FLOAT_SUB** | `(unique, 0x1000011d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 163 | `0x654ea3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x654eb8` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 165 | `0x654eb8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(register, 0x10, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x654eb8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001cc, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x654eb8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x654eb8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 169 | `0x654ecb` | **CALL** | `(unique, 0x100001e8, 10)` | `(ram, 0x53cbe0, 8), (unique, 0x10000111, 4), (unique, 0x1...` | Direct function call |
| 170 | `0x654ecb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x654ecb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x654ecb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x654ecb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x654ecb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001e8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x654ed0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 176 | `0x654ed9` | **CALL** | `(unique, 0x100001f2, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 177 | `0x654ed9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x654ed9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x654ed9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x654ed9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x654ed9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001f2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x654ede` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 183 | `0x654ee4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x18, 4)` | Direct function call |
| 184 | `0x654ee4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x654ee4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x654ee4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x654ee4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x654ef0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 189 | `0x654ef2` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x654efa` | **CBRANCH** | `` | `(ram, 0x654e1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x654f11` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x667e20, 8), (unique, 0xa900, 4), (const, 0x3f8000...` | Direct function call |
| 192 | `0x654f11` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x654f11` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x654f11` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x654f11` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 196 | `0x654f1b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 197 | `0x654f25` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 198 | `0x654f25` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT2FLOAT** | P-code operation |