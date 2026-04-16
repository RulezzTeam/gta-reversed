_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0079e96a`

> **Function:** `FUN_0079e96a` | **Entry:** `0x79e96a` | **Total ops:** 723

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ad316` | `0x7ad316` | — | [method.md](../FUN_007ad316_0x7ad316/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_00785202` | `0x785202` | — | [method.md](../FUN_00785202_0x785202/method.md) | No |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| undefined4 | undefined4 | — |
| int * | int | — |
| uint | uint | — |
| int[9] | int[9 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79e978` | **INT_ADD** | `(unique, 0x1000053e, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 1 | `0x79e978` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x79e978` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x79e97b` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 4 | `0x79e980` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x103, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 5 | `0x79e988` | **CBRANCH** | `` | `(ram, 0x79e992, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x79e992` | **INT_ADD** | `(unique, 0x10000542, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 7 | `0x79e992` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x79e992` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000542, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x79e99c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x79e9a2` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x79e9a5` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x79e9a8` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x79e9ab` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x79e9b2` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x79e9b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x79e9b7` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x79e9bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x79e9be` | **CBRANCH** | `` | `(ram, 0x79e9c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 19 | `0x79e9be` | **COPY** | `(unique, 0x1000053a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x79e9c0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x79e9c2` | **BRANCH** | `` | `(ram, 0x79edab, 1)` | Unconditional jump to target address |
| 22 | `0x79e9c2` | **COPY** | `(unique, 0x1000050e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x79e9c7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x79e9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x79e9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x79e9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x79e9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x79e9c7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x79e9c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x79e9c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000053a, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x79e9c8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x79e9cc` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x79e9d0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x79e9d4` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x79e9db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 36 | `0x79e9db` | **PTRSUB** | `(unique, 0x100001e9, 4)` | `(const, 0x0, 4), (const, 0x8dcf10, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x79e9db` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001e9, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x79e9e4` | **INT_ADD** | `(unique, 0x10000546, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 39 | `0x79e9e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x79e9e4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000546, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x79e9ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ad316, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 42 | `0x79e9ea` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x79e9ea` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x79e9ea` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x79e9ea` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x79e9ea` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x79e9ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x79e9ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x79e9ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x79e9f1` | **CBRANCH** | `` | `(ram, 0x79e9f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x79e9f3` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 52 | `0x79e9f4` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 53 | `0x79e9f7` | **CBRANCH** | `` | `(ram, 0x79e9c7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x79e9f9` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x79e9f9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x79e9fd` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x79ea04` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x4, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 58 | `0x79ea04` | **CBRANCH** | `` | `(ram, 0x79ea0d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x79ea06` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x79ea0d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x79ea0d` | **INT_ZEXT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 62 | `0x79ea0f` | **CBRANCH** | `` | `(ram, 0x79ea5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x79ea11` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x79ea13` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x79ea13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x79ea13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x79ea13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x79ea13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x79ea13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x79ea13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x79ea13` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x79ea13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x79ea13` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x79ea14` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x79ea18` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x79ea1c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x79ea20` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x79ea27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 79 | `0x79ea27` | **PTRSUB** | `(unique, 0x100001ed, 4)` | `(const, 0x0, 4), (const, 0x8dcf34, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x79ea27` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001ed, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x79ea30` | **INT_ADD** | `(unique, 0x1000054a, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 82 | `0x79ea30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x79ea30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x79ea36` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ad316, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 85 | `0x79ea36` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x79ea36` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x79ea36` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x79ea36` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x79ea36` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x79ea36` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x79ea36` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x79ea36` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x79ea36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 94 | `0x79ea3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x79ea3d` | **CBRANCH** | `` | `(ram, 0x79ea44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x79ea3f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 97 | `0x79ea40` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 98 | `0x79ea42` | **CBRANCH** | `` | `(ram, 0x79ea13, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x79ea44` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 100 | `0x79ea44` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x79ea4d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 102 | `0x79ea4d` | **CBRANCH** | `` | `(ram, 0x79ea52, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x79ea4f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x79ea52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 105 | `0x79ea52` | **INT_ZEXT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 106 | `0x79ea54` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x79ea57` | **CBRANCH** | `` | `(ram, 0x79e9c0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x79ea5d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 109 | `0x79ea5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x79ea5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x79ea5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x79ea5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x79ea5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x79ea5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x79ea5d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x79ea5d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x79ea5d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x79ea61` | **INT_ADD** | `(unique, 0x1000054e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 119 | `0x79ea61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x79ea61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x79ea6b` | **PTRSUB** | `(unique, 0x1000041d, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x79ea6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000041d, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x79ea6e` | **INT_SUB** | `(unique, 0xa300, 4)` | `(const, 0xc, 4), (unique, 0x10000552, 4)` | Integer subtraction |
| 124 | `0x79ea6e` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 125 | `0x79ea6e` | **CAST** | `(unique, 0x10000552, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x79ea71` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x79ea71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x79ea71` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x79ea76` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 130 | `0x79ea79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 131 | `0x79ea79` | **PTRSUB** | `(unique, 0x10000225, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x79ea79` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000225, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x79ea7d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 134 | `0x79ea7d` | **INT_ADD** | `(unique, 0x10000556, 4)` | `(register, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 135 | `0x79ea7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 136 | `0x79ea7d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000556, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x79ea80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x79ea80` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | Integer inequality comparison (!=) |
| 139 | `0x79ea80` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x79ea83` | **CBRANCH** | `` | `(ram, 0x79eca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x79ea89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x79ea8d` | **CBRANCH** | `` | `(ram, 0x79eb57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x79ea93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x79ea93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 145 | `0x79ea93` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x79ea97` | **CBRANCH** | `` | `(ram, 0x79eca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x79ea9d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 148 | `0x79eaa2` | **INT_ADD** | `(unique, 0x1000055a, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x58, 4)` | Integer addition |
| 149 | `0x79eaa2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x79eaa2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 151 | `0x79eaa2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x79eaa5` | **CBRANCH** | `` | `(ram, 0x79eca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x79eaab` | **INT_ADD** | `(unique, 0x10000562, 4)` | `(unique, 0x1000055e, 4), (const, 0x51, 4)` | Integer addition |
| 154 | `0x79eaab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x79eaab` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 156 | `0x79eaab` | **CAST** | `(unique, 0x1000055e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 157 | `0x79eaab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x79eaaf` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 159 | `0x79eab0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 160 | `0x79eab2` | **CBRANCH** | `` | `(ram, 0x79eca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x79eab8` | **LOAD** | `(unique, 0x10000506, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x79eab8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer inequality comparison (!=) |
| 163 | `0x79eab8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 164 | `0x79eab8` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000506, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 165 | `0x79eabc` | **CBRANCH** | `` | `(ram, 0x79eca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x79eac2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x79eac6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 168 | `0x79eac6` | **PTRSUB** | `(unique, 0x10000431, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x79eac6` | **INT_ADD** | `(unique, 0x100004d5, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3, 4)` | Integer addition |
| 170 | `0x79eac6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000431, 4), (unique, 0x100004d5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x79eaca` | **CBRANCH** | `` | `(ram, 0x79eb1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x79eacc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x79eacc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x80000, 4)` | Integer inequality comparison (!=) |
| 174 | `0x79eacc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x79ead3` | **CBRANCH** | `` | `(ram, 0x79eca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x79ead9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x79ead9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x79eadc` | **PTRSUB** | `(unique, 0x10000259, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| 179 | `0x79eadc` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000259, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x79eae0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 181 | `0x79eae2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x79eae4` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000566, 4)` | Direct copy/assignment of a value |
| 183 | `0x79eae4` | **CAST** | `(unique, 0x10000566, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x79eae7` | **CBRANCH** | `` | `(ram, 0x79ec2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x79eaed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 186 | `0x79eaed` | **PTRSUB** | `(unique, 0x10000269, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0x79eaed` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000269, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x79eaf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x79eaf1` | **PTRSUB** | `(unique, 0x100003d9, 4)` | `(register, 0x10, 4), (const, 0xffffff38, 4)` | Pointer subtraction or struct field offset access |
| 190 | `0x79eaf1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003d9, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x79eaf4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x79eaf6` | **CBRANCH** | `` | `(ram, 0x79ec2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x79eafc` | **PTRSUB** | `(unique, 0x1000027d, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| 194 | `0x79eafc` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000027d, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x79eb00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 196 | `0x79eb02` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x79eb02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 198 | `0x79eb02` | **PTRSUB** | `(unique, 0x100003e5, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| 199 | `0x79eb02` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003e5, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x79eb05` | **CBRANCH** | `` | `(ram, 0x79ec2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x79eb0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 202 | `0x79eb0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 203 | `0x79eb0b` | **PTRSUB** | `(unique, 0x10000291, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| 204 | `0x79eb0b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000291, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 205 | `0x79eb0f` | **CBRANCH** | `` | `(ram, 0x79ec48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x79eb1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x79eb1a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 208 | `0x79eb1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 209 | `0x79eb1e` | **CBRANCH** | `` | `(ram, 0x79eca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x79eb24` | **PTRSUB** | `(unique, 0x100002a5, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| 211 | `0x79eb24` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002a5, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x79eb28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 213 | `0x79eb28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 214 | `0x79eb2a` | **CBRANCH** | `` | `(ram, 0x79eb4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x79eb2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 216 | `0x79eb2c` | **PTRSUB** | `(unique, 0x100002b5, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| 217 | `0x79eb2c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002b5, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 218 | `0x79eb30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x79eb30` | **PTRSUB** | `(unique, 0x100003f1, 4)` | `(register, 0x10, 4), (const, 0xffffff38, 4)` | Pointer subtraction or struct field offset access |
| 220 | `0x79eb30` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003f1, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x79eb33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x79eb35` | **CBRANCH** | `` | `(ram, 0x79eb4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x79eb37` | **PTRSUB** | `(unique, 0x100002c9, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| 224 | `0x79eb37` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002c9, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x79eb3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 226 | `0x79eb3d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x79eb3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 228 | `0x79eb3d` | **PTRSUB** | `(unique, 0x100003fd, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| 229 | `0x79eb3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003fd, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x79eb40` | **CBRANCH** | `` | `(ram, 0x79eb4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x79eb42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 232 | `0x79eb44` | **CBRANCH** | `` | `(ram, 0x79ec48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 233 | `0x79eb4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 234 | `0x79eb4a` | **PTRSUB** | `(unique, 0x100002dd, 4)` | `(register, 0x10, 4), (const, 0xffffff28, 4)` | Pointer subtraction or struct field offset access |
| 235 | `0x79eb4a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002dd, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x79eb4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 237 | `0x79eb4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 238 | `0x79eb4e` | **PTRSUB** | `(unique, 0x100002ed, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| 239 | `0x79eb4e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100002ed, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x79eb52` | **BRANCH** | `` | `(ram, 0x79ec2e, 1)` | Unconditional jump to target address |
| | | | | | |
| 241 | `0x79eb57` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 242 | `0x79eb5b` | **CBRANCH** | `` | `(ram, 0x79eb7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x79eb60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 244 | `0x79eb62` | **INT_ADD** | `(unique, 0x100005a6, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10, 4)` | Integer addition |
| 245 | `0x79eb62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x79eb62` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x79eb65` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 248 | `0x79eb65` | **INT_ADD** | `(unique, 0x100005aa, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 249 | `0x79eb65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 250 | `0x79eb65` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x79eb68` | **INT_ADD** | `(unique, 0x100005ae, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 252 | `0x79eb68` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x79eb68` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 254 | `0x79eb68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 255 | `0x79eb68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x79eb6c` | **CBRANCH** | `` | `(ram, 0x79eca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x79eb72` | **PTRSUB** | `(unique, 0x10000475, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 258 | `0x79eb72` | **INT_ADD** | `(unique, 0x100004dd, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3, 4)` | Integer addition |
| 259 | `0x79eb72` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000475, 4), (unique, 0x100004dd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x79eb76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 261 | `0x79eb78` | **BRANCH** | `` | `(ram, 0x79ebff, 1)` | Unconditional jump to target address |
| | | | | | |
| 262 | `0x79eb7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x79eb7d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x79eb80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 265 | `0x79eb83` | **CBRANCH** | `` | `(ram, 0x79eca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x79eb8c` | **INT_ADD** | `(unique, 0x1000056a, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18, 4)` | Integer addition |
| 267 | `0x79eb8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x79eb8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x79eb8f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 270 | `0x79eb8f` | **INT_ADD** | `(unique, 0x1000056e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 271 | `0x79eb8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 272 | `0x79eb8f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000056e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x79eb92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 274 | `0x79eb92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x25000003, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 275 | `0x79eb98` | **CBRANCH** | `` | `(ram, 0x79eca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x79eb9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x79eb9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 278 | `0x79eba1` | **INT_ADD** | `(unique, 0x10000572, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 279 | `0x79eba1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 280 | `0x79eba1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000572, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x79eba4` | **INT_ADD** | `(unique, 0x10000576, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10, 4)` | Integer addition |
| 282 | `0x79eba4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x79eba4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000576, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x79eba7` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x79ebaa` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x1000057a, 4), (const, 0x4, 4)` | Integer multiplication |
| 286 | `0x79ebaa` | **INT_ADD** | `(unique, 0x1000057e, 4)` | `(register, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 287 | `0x79ebaa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 288 | `0x79ebaa` | **CAST** | `(unique, 0x1000057a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 289 | `0x79ebaa` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000057e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x79ebad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 291 | `0x79ebaf` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 292 | `0x79ebaf` | **INT_ADD** | `(unique, 0x10000582, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 293 | `0x79ebaf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 294 | `0x79ebaf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000582, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x79ebb2` | **INT_ADD** | `(unique, 0x10000586, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 296 | `0x79ebb2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x79ebb2` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 298 | `0x79ebb2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 299 | `0x79ebb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000586, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x79ebb6` | **CBRANCH** | `` | `(ram, 0x79eca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x79ebbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x79ebbf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | Integer inequality comparison (!=) |
| 303 | `0x79ebbf` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 304 | `0x79ebc2` | **CBRANCH** | `` | `(ram, 0x79eca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x79ebcb` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 306 | `0x79ebcd` | **PTRSUB** | `(unique, 0x10000485, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 307 | `0x79ebcd` | **INT_ADD** | `(unique, 0x100004e5, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3, 4)` | Integer addition |
| 308 | `0x79ebcd` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000485, 4), (unique, 0x100004e5, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x79ebd1` | **INT_ADD** | `(unique, 0x1000058e, 4)` | `(register, 0x1c, 4), (unique, 0x1000058a, 4)` | Integer addition |
| 310 | `0x79ebd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 311 | `0x79ebd1` | **CAST** | `(unique, 0x1000058a, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| 312 | `0x79ebd1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000058e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x79ebd4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 314 | `0x79ebd4` | **INT_ADD** | `(unique, 0x10000592, 4)` | `(register, 0xc, 4), (unique, 0x6a00, 4)` | Integer addition |
| 315 | `0x79ebd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 316 | `0x79ebd4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000592, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x79ebd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 318 | `0x79ebd9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 319 | `0x79ebd9` | **INT_ADD** | `(unique, 0x10000596, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 320 | `0x79ebd9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 321 | `0x79ebd9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000596, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x79ebdc` | **INT_ADD** | `(unique, 0x1000059a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 323 | `0x79ebdc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x79ebdc` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 325 | `0x79ebdc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 326 | `0x79ebdc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x79ebe0` | **CBRANCH** | `` | `(ram, 0x79eca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x79ebe6` | **LOAD** | `(unique, 0xaa00, 8)` | `(const, 0x1a1, 4), (unique, 0x1000059e, 4)` | Load value from memory address |
| 329 | `0x79ebe6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 330 | `0x79ebe6` | **CAST** | `(unique, 0x1000059e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x79ebe9` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xaa00, 8), (const, 0xbff0000000000000, 8)` | Floating-point inequality comparison |
| | | | | | |
| 332 | `0x79ebf4` | **CBRANCH** | `` | `(ram, 0x79eca4, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x79ebfd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100005...` | Store value to memory address |
| 334 | `0x79ebfd` | **CAST** | `(unique, 0x100005a2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x79ebff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 336 | `0x79ebff` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7400, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 337 | `0x79ec01` | **PTRSUB** | `(unique, 0x1000032d, 4)` | `(register, 0x10, 4), (const, 0xffffff48, 4)` | Pointer subtraction or struct field offset access |
| 338 | `0x79ec01` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000032d, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 339 | `0x79ec05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 340 | `0x79ec07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 341 | `0x79ec09` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100005b2, 4)` | Direct copy/assignment of a value |
| 342 | `0x79ec09` | **CAST** | `(unique, 0x100005b2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 343 | `0x79ec0c` | **CBRANCH** | `` | `(ram, 0x79ec2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x79ec0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 345 | `0x79ec0e` | **PTRSUB** | `(unique, 0x1000033d, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| 346 | `0x79ec0e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000033d, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 347 | `0x79ec12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 348 | `0x79ec12` | **PTRSUB** | `(unique, 0x10000409, 4)` | `(register, 0x10, 4), (const, 0xffffff38, 4)` | Pointer subtraction or struct field offset access |
| 349 | `0x79ec12` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000409, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 350 | `0x79ec15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 351 | `0x79ec17` | **CBRANCH** | `` | `(ram, 0x79ec2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x79ec19` | **PTRSUB** | `(unique, 0x10000351, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| 353 | `0x79ec19` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000351, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 354 | `0x79ec1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 355 | `0x79ec1f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x79ec1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 357 | `0x79ec1f` | **PTRSUB** | `(unique, 0x10000415, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| 358 | `0x79ec1f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000415, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 359 | `0x79ec22` | **CBRANCH** | `` | `(ram, 0x79ec2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x79ec24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 361 | `0x79ec24` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 362 | `0x79ec24` | **PTRSUB** | `(unique, 0x10000365, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| 363 | `0x79ec24` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000365, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x79ec28` | **CBRANCH** | `` | `(ram, 0x79ec48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x79ec2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 366 | `0x79ec2a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100005b6, 4), (stack, 0xfffffffffffffff4, 4)` | Integer equality comparison (==) |
| 367 | `0x79ec2a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x7400, 4), (unique, 0x7400, 4), (unique, 0x7400...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x79ec2a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x79ec2a` | **PTRSUB** | `(unique, 0x10000375, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| 370 | `0x79ec2a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000375, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| 371 | `0x79ec2a` | **CAST** | `(unique, 0x100005b6, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x79ec2e` | **CBRANCH** | `` | `(ram, 0x79eca4, 1), (unique, 0x10000502, 1)` | Conditional branch based on boolean condition |
| 373 | `0x79ec2e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x7400, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x79ec2e` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x79ec2e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x79ec2e` | **BOOL_NEGATE** | `(unique, 0x10000502, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 377 | `0x79ec30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 378 | `0x79ec32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x79ec32` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xfffffffc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 380 | `0x79ec35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 381 | `0x79ec37` | **CBRANCH** | `` | `(ram, 0x79eca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x79ec39` | **PTRSUB** | `(unique, 0x10000389, 4)` | `(register, 0x10, 4), (const, 0xffffff68, 4)` | Pointer subtraction or struct field offset access |
| 383 | `0x79ec39` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000389, 4), (stack, 0xfffffffffffffff0, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 384 | `0x79ec3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 385 | `0x79ec3f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x79ec3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 387 | `0x79ec3f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 388 | `0x79ec42` | **CBRANCH** | `` | `(ram, 0x79eca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 389 | `0x79ec44` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 390 | `0x79ec46` | **CBRANCH** | `` | `(ram, 0x79eca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 391 | `0x79ec48` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 392 | `0x79ec48` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x79ec48` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7400, 4), (unique, 0x7400, 4), (unique, 0x7400...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x79ec48` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x79ec48` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 396 | `0x79ec4c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x18, 4)` | Store value to memory address |
| 397 | `0x79ec4c` | **PTRSUB** | `(unique, 0x100004b5, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 398 | `0x79ec4c` | **INT_ADD** | `(unique, 0x100004ed, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x6, 4)` | Integer addition |
| 399 | `0x79ec4c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100004b5, 4), (unique, 0x100004ed, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 400 | `0x79ec50` | **CBRANCH** | `` | `(ram, 0x79ec57, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 401 | `0x79ec52` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 402 | `0x79ec52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 403 | `0x79ec52` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 404 | `0x79ec55` | **CBRANCH** | `` | `(ram, 0x79eca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x79ec5a` | **INT_ADD** | `(unique, 0x100005ba, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x14, 4)` | Integer addition |
| 406 | `0x79ec5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 407 | `0x79ec5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 408 | `0x79ec5d` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 409 | `0x79ec5d` | **INT_ADD** | `(unique, 0x100005be, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 410 | `0x79ec5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 411 | `0x79ec5d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x79ec60` | **INT_ADD** | `(unique, 0x100005c2, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 413 | `0x79ec60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 414 | `0x79ec60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x79ec63` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 416 | `0x79ec66` | **CBRANCH** | `` | `(ram, 0x79eca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 417 | `0x79ec68` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| 418 | `0x79ec68` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x79ec6b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 420 | `0x79ec6f` | **CBRANCH** | `` | `(ram, 0x79ea71, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 421 | `0x79ec77` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x79ec7c` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 423 | `0x79ec7c` | **CBRANCH** | `` | `(ram, 0x79ec8d, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 424 | `0x79ec7e` | **LOAD** | `(unique, 0x100005c6, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 425 | `0x79ec7e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x79ec7e` | **PTRSUB** | `(unique, 0x100003b1, 4)` | `(register, 0x10, 4), (const, 0xfffffed8, 4)` | Pointer subtraction or struct field offset access |
| 427 | `0x79ec7e` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100003b1, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 428 | `0x79ec7e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x79ec85` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 430 | `0x79ec86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 431 | `0x79ec88` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xffffffffffffffe4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 432 | `0x79ec8b` | **CBRANCH** | `` | `(ram, 0x79ec7e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x79ec8f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 434 | `0x79ec8f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x79ec8f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x79ec8f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x79ec8f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x79ec8f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x79ec8f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x79ec8f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x79ec8f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x79ec8f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x79ec8f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x79ec8f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 445 | `0x79ec94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 446 | `0x79ec97` | **CBRANCH** | `` | `(ram, 0x79ecac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x79ec9b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 448 | `0x79ec9b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x79ec9b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x79ec9b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x79ec9b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x79ec9b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x79ec9b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x79ec9b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x79ec9b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x79ec9b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x79ec9b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x79ec9b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 459 | `0x79eca2` | **BRANCH** | `` | `(ram, 0x79ecae, 1)` | Unconditional jump to target address |
| | | | | | |
| 460 | `0x79ecac` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 461 | `0x79ecae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 462 | `0x79ecae` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x79ecae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x79ecae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x79ecae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x79ecae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x79ecae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x79ecae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x79ecae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x79ecae` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x79ecae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x79ecae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x79ecae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x79ecae` | **COPY** | `(unique, 0x1000050a, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 475 | `0x79ecb0` | **CBRANCH** | `` | `(ram, 0x79ecbc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 476 | `0x79ecb2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 477 | `0x79ecb7` | **BRANCH** | `` | `(ram, 0x79edab, 1)` | Unconditional jump to target address |
| 478 | `0x79ecb7` | **COPY** | `(unique, 0x10000512, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 479 | `0x79ecbc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 480 | `0x79ecc3` | **INT_ADD** | `(unique, 0x100005ca, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98, 4)` | Integer addition |
| 481 | `0x79ecc3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 482 | `0x79ecc3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x79ecc9` | **INT_ADD** | `(unique, 0x100005ce, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 484 | `0x79ecc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x79ecc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x79ecce` | **CBRANCH** | `` | `(ram, 0x79ecd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 487 | `0x79ecd0` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 488 | `0x79ecd2` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(const, 0xee000003, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 489 | `0x79ecd7` | **BRANCH** | `` | `(ram, 0x79ece0, 1)` | Unconditional jump to target address |
| | | | | | |
| 490 | `0x79ecd9` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 491 | `0x79ecdb` | **COPY** | `(stack, 0xfffffffffffffebc, 4)` | `(const, 0xef000003, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 492 | `0x79ece0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (stack, 0xfffffffffffffebc, 4), (stac...` | Direct function call |
| 493 | `0x79ece0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 4)` | `(stack, 0xfffffffffffffebc, 4), (stack, 0xfffffffffffffeb...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x79ece0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x79ece0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x79ece0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x79ece0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x79ece0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x79ece0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x79ece0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x79ece0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x79ece0` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x79ece0` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x79ece0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x79ece0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 506 | `0x79ece7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 507 | `0x79eceb` | **CBRANCH** | `` | `(ram, 0x79ecfb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 508 | `0x79ecef` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 509 | `0x79ecef` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x79ecef` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x79ecef` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x79ecef` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x79ecef` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x79ecef` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x79ecef` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x79ecef` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x79ecef` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x79ecef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x40e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 519 | `0x79ecf6` | **BRANCH** | `` | `(ram, 0x79edab, 1)` | Unconditional jump to target address |
| 520 | `0x79ecf6` | **COPY** | `(unique, 0x10000516, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 521 | `0x79ecfb` | **INT_ADD** | `(unique, 0x100005d2, 4)` | `(unique, 0x1000050a, 4), (const, 0x98, 4)` | Integer addition |
| 522 | `0x79ecfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 523 | `0x79ecfb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x79ed01` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854e4, 8), (unique, 0x17200, 4)` | Direct function call |
| 525 | `0x79ed01` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x79ed01` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x79ed01` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x79ed01` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x79ed01` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x79ed01` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x79ed01` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x79ed01` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x79ed01` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x79ed01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x79ed01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 536 | `0x79ed06` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 537 | `0x79ed08` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 538 | `0x79ed0b` | **CBRANCH** | `` | `(ram, 0x79ed1b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 539 | `0x79ed11` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 540 | `0x79ed11` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x79ed11` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x79ed11` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x79ed11` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x79ed11` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x79ed11` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x79ed11` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x79ed11` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x79ed11` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x79ed11` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 550 | `0x79ed16` | **BRANCH** | `` | `(ram, 0x79eda8, 1)` | Unconditional jump to target address |
| | | | | | |
| 551 | `0x79ed1e` | **INT_ADD** | `(unique, 0x100005d6, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98, 4)` | Integer addition |
| 552 | `0x79ed1e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 553 | `0x79ed1e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x79ed24` | **INT_ADD** | `(unique, 0x100005da, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 555 | `0x79ed24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 556 | `0x79ed24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 557 | `0x79ed27` | **INT_ADD** | `(unique, 0x100005de, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 558 | `0x79ed27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 559 | `0x79ed27` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x79ed2a` | **INT_ADD** | `(unique, 0x100005e2, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 561 | `0x79ed2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 562 | `0x79ed2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 563 | `0x79ed32` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 564 | `0x79ed32` | **COPY** | `(unique, 0x10000522, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 565 | `0x79ed32` | **COPY** | `(unique, 0x10000532, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 566 | `0x79ed35` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 567 | `0x79ed35` | **CBRANCH** | `` | `(ram, 0x79ed37, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 568 | `0x79ed35` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 569 | `0x79ed35` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 570 | `0x79ed35` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 571 | `0x79ed35` | **BRANCH** | `` | `(ram, 0x79ed35, 1)` | Unconditional jump to target address |
| 572 | `0x79ed35` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x79ed35` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000522, 4), (unique, 0x10000526, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x79ed35` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000532, 4), (unique, 0x10000536, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x79ed35` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 576 | `0x79ed35` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 577 | `0x79ed35` | **COPY** | `(unique, 0x10000526, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 578 | `0x79ed35` | **COPY** | `(unique, 0x10000536, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 579 | `0x79ed39` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 580 | `0x79ed39` | **COPY** | `(unique, 0x1000051a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 581 | `0x79ed39` | **COPY** | `(unique, 0x1000052a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 582 | `0x79ed3c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 583 | `0x79ed3c` | **CBRANCH** | `` | `(ram, 0x79ed3e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 584 | `0x79ed3c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 585 | `0x79ed3c` | **INT_ADD** | `(unique, 0x100005ea, 4)` | `(unique, 0x100005e6, 4), (const, 0x1, 4)` | Integer addition |
| 586 | `0x79ed3c` | **INT_ADD** | `(unique, 0x100005f2, 4)` | `(unique, 0x100005ee, 4), (const, 0x1, 4)` | Integer addition |
| 587 | `0x79ed3c` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100005f6, 4)` | Load value from memory address |
| 588 | `0x79ed3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005fa, 4), (unique, 0x12...` | Store value to memory address |
| 589 | `0x79ed3c` | **BRANCH** | `` | `(ram, 0x79ed3c, 1)` | Unconditional jump to target address |
| 590 | `0x79ed3c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x79ed3c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000051a, 4), (unique, 0x1000051e, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x79ed3c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000052a, 4), (unique, 0x1000052e, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x79ed3c` | **COPY** | `(unique, 0x1000051e, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 594 | `0x79ed3c` | **COPY** | `(unique, 0x1000052e, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 595 | `0x79ed3c` | **CAST** | `(unique, 0x100005e6, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 596 | `0x79ed3c` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100005ea, 4)` | Type cast without changing bit representation |
| 597 | `0x79ed3c` | **CAST** | `(unique, 0x100005ee, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 598 | `0x79ed3c` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100005f2, 4)` | Type cast without changing bit representation |
| 599 | `0x79ed3c` | **CAST** | `(unique, 0x100005f6, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 600 | `0x79ed3c` | **CAST** | `(unique, 0x100005fa, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 601 | `0x79ed40` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 602 | `0x79ed49` | **PTRSUB** | `(register, 0x18, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 603 | `0x79ed4b` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 604 | `0x79ed4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 605 | `0x79ed4e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x87300, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 606 | `0x79ed52` | **INT_ADD** | `(unique, 0x100005fe, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x98, 4)` | Integer addition |
| 607 | `0x79ed52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 608 | `0x79ed52` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x79ed58` | **INT_ADD** | `(unique, 0x10000602, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 610 | `0x79ed58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 611 | `0x79ed58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000602, 4)` | Type cast without changing bit representation |
| | | | | | |
| 612 | `0x79ed5b` | **INT_ADD** | `(unique, 0x10000606, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 613 | `0x79ed5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 614 | `0x79ed5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000606, 4)` | Type cast without changing bit representation |
| | | | | | |
| 615 | `0x79ed5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 616 | `0x79ed60` | **INT_SUB** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer subtraction |
| 617 | `0x79ed60` | **INT_ADD** | `(unique, 0x1000060a, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 618 | `0x79ed60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 619 | `0x79ed60` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000060a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x79ed64` | **INT_ADD** | `(unique, 0x1000060e, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 621 | `0x79ed64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 622 | `0x79ed64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000060e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 623 | `0x79ed67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 624 | `0x79ed67` | **INT_ADD** | `(unique, 0x100004c5, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 625 | `0x79ed67` | **PTRSUB** | `(unique, 0x100004c9, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 626 | `0x79ed67` | **INT_ADD** | `(unique, 0x10000616, 4)` | `(unique, 0x10000612, 4), (unique, 0x100004c5, 4)` | Integer addition |
| 627 | `0x79ed67` | **CAST** | `(unique, 0x10000612, 4)` | `(unique, 0x100004c9, 4)` | Type cast without changing bit representation |
| 628 | `0x79ed67` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000616, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x79ed6a` | **INT_ADD** | `(unique, 0x1000061a, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 630 | `0x79ed6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 631 | `0x79ed6a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000061a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 632 | `0x79ed6d` | **CBRANCH** | `` | `(ram, 0x79ed7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 633 | `0x79ed72` | **INT_ADD** | `(unique, 0x1000061e, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 634 | `0x79ed72` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 635 | `0x79ed72` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 636 | `0x79ed75` | **INT_ADD** | `(unique, 0x10000626, 4)` | `(unique, 0x10000622, 4), (register, 0x0, 4)` | Integer addition |
| 637 | `0x79ed75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 638 | `0x79ed75` | **CAST** | `(unique, 0x10000622, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 639 | `0x79ed75` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000626, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x79ed78` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 641 | `0x79ed78` | **INT_ADD** | `(unique, 0x1000062a, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 642 | `0x79ed78` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 643 | `0x79ed78` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000062a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x79ed7c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 645 | `0x79ed7f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 646 | `0x79ed82` | **CBRANCH** | `` | `(ram, 0x79ed4e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 647 | `0x79ed84` | **INT_ADD** | `(unique, 0x1000062e, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18, 4)` | Integer addition |
| 648 | `0x79ed84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 649 | `0x79ed84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 650 | `0x79ed87` | **INT_ADD** | `(unique, 0x10000632, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x94, 4)` | Integer addition |
| 651 | `0x79ed87` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000632, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x79ed8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 653 | `0x79ed8f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 654 | `0x79ed8f` | **INT_ADD** | `(unique, 0x10000636, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 655 | `0x79ed8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 656 | `0x79ed8f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000636, 4)` | Type cast without changing bit representation |
| | | | | | |
| 657 | `0x79ed92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 658 | `0x79ed94` | **CBRANCH** | `` | `(ram, 0x79eda0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 659 | `0x79ed98` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 660 | `0x79ed98` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x79ed98` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x79ed98` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x79ed98` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x79ed98` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x79ed98` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x79ed98` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x79ed98` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x79ed98` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x79ed98` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x79ed98` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 671 | `0x79eda0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 672 | `0x79eda0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x79eda0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 674 | `0x79eda2` | **INT_ADD** | `(unique, 0x1000063a, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| 675 | `0x79eda2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 676 | `0x79eda2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 677 | `0x79eda5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 678 | `0x79eda5` | **INT_ADD** | `(unique, 0x1000063e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 679 | `0x79eda5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0xc, 4)` | Store value to memory address |
| 680 | `0x79eda5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000063e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x79edad` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000050e, 4), (unique, 0x10000512, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0x79edad` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 683 | `0x79edad` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 684 | `0x79edad` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 685 | `0x79edad` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 686 | `0x79edad` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

---

[Next part →](pcode_2.md)