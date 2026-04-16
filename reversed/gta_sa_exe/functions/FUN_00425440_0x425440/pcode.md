_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00425440`

> **Function:** `FUN_00425440` | **Entry:** `0x425440` | **Total ops:** 669

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_00412a80` | `0x412a80` | — | [method.md](../FUN_00412a80_0x412a80/method.md) | No |
| `FUN_0041ccb0` | `0x41ccb0` | — | [method.md](../FUN_0041ccb0_0x41ccb0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_00406da0` | `0x406da0` | — | [method.md](../FUN_00406da0_0x406da0/method.md) | No |
| `FUN_004ae1a0` | `0x4ae1a0` | — | [method.md](../FUN_004ae1a0_0x4ae1a0/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004ae270` | `0x4ae270` | — | [method.md](../FUN_004ae270_0x4ae270/method.md) | No |
| `FUN_00406d10` | `0x406d10` | — | [method.md](../FUN_00406d10_0x406d10/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `thunk_FUN_0156fc20` | `0x421050` | — | [method.md](../thunk_FUN_0156fc20_0x421050/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| float10 | float10 | — |
| char | char | — |
| float * | float | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x425440` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x425442` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x837440, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x42544d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x42544d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x425463` | **INT_ADD** | `(unique, 0x10000619, 4)` | `(stack, 0x8, 4), (const, 0x22, 4)` | Integer addition |
| 5 | `0x425463` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x425463` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 7 | `0x425463` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000619, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x425467` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 9 | `0x425467` | **PTRSUB** | `(unique, 0x1000058c, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x425467` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000058c, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x42546e` | **INT_ADD** | `(unique, 0x1000061d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 12 | `0x42546e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x42546e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x425471` | **INT_ADD** | `(unique, 0x10000621, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 15 | `0x425471` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x425471` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000621, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x425474` | **INT_ADD** | `(unique, 0x10000625, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 18 | `0x425474` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x425474` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000625, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x42547b` | **INT_ADD** | `(unique, 0x10000629, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 21 | `0x42547b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x42547b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000629, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x425482` | **INT_ADD** | `(unique, 0x1000062d, 4)` | `(stack, 0x8, 4), (const, 0x4c, 4)` | Integer addition |
| 24 | `0x425482` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x425482` | **FLOAT_MULT** | `(unique, 0x10000070, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 26 | `0x425482` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x425485` | **INT_ADD** | `(unique, 0x10000631, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 28 | `0x425485` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x425485` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000631, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x425488` | **INT_ADD** | `(unique, 0x10000635, 4)` | `(stack, 0x8, 4), (const, 0x48, 4)` | Integer addition |
| 31 | `0x425488` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x425488` | **FLOAT_MULT** | `(unique, 0x100000a0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 33 | `0x425488` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000635, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x42548b` | **FLOAT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x100000a0, 4), (unique, 0x10000070, 4)` | Floating-point addition |
| | | | | | |
| 35 | `0x42548d` | **INT_ADD** | `(unique, 0x10000639, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 36 | `0x42548d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x42548d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000639, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x425490` | **INT_ADD** | `(unique, 0x1000063d, 4)` | `(stack, 0x8, 4), (const, 0x44, 4)` | Integer addition |
| 39 | `0x425490` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x425490` | **FLOAT_MULT** | `(unique, 0x10000094, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 41 | `0x425490` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x425493` | **FLOAT_ADD** | `(unique, 0x10000084, 4)` | `(unique, 0x10000094, 4), (unique, 0x10000078, 4)` | Floating-point addition |
| | | | | | |
| 43 | `0x425499` | **FLOAT_MULT** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000084, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x4254a7` | **FLOAT_ABS** | `(unique, 0x100000b4, 4)` | `(unique, 0x10000084, 4)` | Floating-point absolute value |
| | | | | | |
| 45 | `0x4254a9` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000b4, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x4254b3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 47 | `0x4254b3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4254b3` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4254b3` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4254b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000615, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4254b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4254b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4254b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4254b3` | **COPY** | `(unique, 0x10000615, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x4254bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x4254bd` | **CBRANCH** | `` | `(ram, 0x4254f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x4254bf` | **INT_ADD** | `(unique, 0x10000641, 4)` | `(stack, 0x8, 4), (const, 0x590, 4)` | Integer addition |
| 58 | `0x4254bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x4254bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000641, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4254c5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x4254c8` | **CBRANCH** | `` | `(ram, 0x4254f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x4254ca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x4254cd` | **CBRANCH** | `` | `(ram, 0x4254f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x4254cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x4254d2` | **CBRANCH** | `` | `(ram, 0x4254f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x4254d4` | **INT_ADD** | `(unique, 0x10000645, 4)` | `(stack, 0x8, 4), (const, 0x3b9, 4)` | Integer addition |
| 67 | `0x4254d4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 68 | `0x4254d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000645, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x4254da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x4254dc` | **CBRANCH** | `` | `(ram, 0x4254e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x4254de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x4254e0` | **CBRANCH** | `` | `(ram, 0x4254f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x4254e2` | **INT_ADD** | `(unique, 0x10000649, 4)` | `(stack, 0x8, 4), (const, 0x36, 4)` | Integer addition |
| 74 | `0x4254e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x4254e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000649, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x4254e5` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 77 | `0x4254e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x18, 1)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x4254eb` | **COPY** | `(unique, 0x1000058b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x4254f0` | **CBRANCH** | `` | `(ram, 0x4254f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x4254f2` | **COPY** | `(unique, 0x1000058a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x4254f7` | **MULTIEQUAL** | `(unique, 0x10000589, 1)` | `(unique, 0x1000058b, 1), (unique, 0x1000058a, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x4254fe` | **LOAD** | `(unique, 0x1000064d, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 83 | `0x4254fe` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000064d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x425500` | **INT_NOTEQUAL** | `(unique, 0x100005e5, 1)` | `(unique, 0x100005e1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x425502` | **INT_ADD** | `(unique, 0x10000651, 4)` | `(stack, 0x8, 4), (const, 0x22, 4)` | Integer addition |
| 86 | `0x425502` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x425502` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 88 | `0x425502` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000651, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x425506` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 90 | `0x425506` | **PTRSUB** | `(unique, 0x10000590, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x425506` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000590, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x42550d` | **INT_ADD** | `(unique, 0x10000655, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 93 | `0x42550d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x42550d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000655, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x425510` | **INT_ADD** | `(unique, 0x10000659, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 96 | `0x425510` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x425510` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000659, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x425517` | **CBRANCH** | `` | `(ram, 0x425b13, 1), (unique, 0x100005e5, 1)` | Conditional branch based on boolean condition |
| 99 | `0x425517` | **MULTIEQUAL** | `(unique, 0x100005dd, 4)` | `(unique, 0x17200, 4), (unique, 0x100005dd, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x425517` | **MULTIEQUAL** | `(unique, 0x100005e1, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x425517` | **MULTIEQUAL** | `(unique, 0x100005e6, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x100005e6, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x425517` | **MULTIEQUAL** | `(unique, 0x100005ea, 1)` | `(ram, 0xb7cd74, 1), (unique, 0x100005ea, 1), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x425517` | **MULTIEQUAL** | `(unique, 0x100005eb, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x100005eb, 2), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x425517` | **MULTIEQUAL** | `(unique, 0x100005ed, 4)` | `(ram, 0xffdff000, 4), (unique, 0x100005ed, 4), (unique, 0...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x425517` | **MULTIEQUAL** | `(unique, 0x100005f1, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100005f1, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x425517` | **MULTIEQUAL** | `(unique, 0x100005f5, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x100005f5, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x425517` | **MULTIEQUAL** | `(unique, 0x100005f9, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x100005f9, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x425530` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100005e1, 4)` | Load value from memory address |
| | | | | | |
| 109 | `0x425538` | **INT_ADD** | `(unique, 0x1000065d, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 110 | `0x425538` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x425538` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x100005eb, 2)` | Integer inequality comparison (!=) |
| 112 | `0x425538` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x42553c` | **LOAD** | `(unique, 0x10000661, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x42553c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100005e1, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 115 | `0x42553c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000661, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x425543` | **CBRANCH** | `` | `(ram, 0x425b04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x425549` | **INT_ADD** | `(unique, 0x10000665, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 118 | `0x425549` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x425549` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 120 | `0x425549` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 121 | `0x425549` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000665, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x42554d` | **CBRANCH** | `` | `(ram, 0x425b04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x425553` | **INT_ADD** | `(unique, 0x10000669, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 124 | `0x425553` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 125 | `0x425553` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(unique, 0x100005e6, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x425553` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(unique, 0x100005ea, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x425553` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100005eb, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x425553` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100005ed, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x425553` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000669, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x425557` | **INT_ADD** | `(unique, 0x1000066d, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 131 | `0x425557` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x425557` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x42555a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x42555c` | **CBRANCH** | `` | `(ram, 0x425563, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x42555e` | **INT_ADD** | `(unique, 0x10000675, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 136 | `0x42555e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000675, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x425561` | **BRANCH** | `` | `(ram, 0x425566, 1)` | Unconditional jump to target address |
| | | | | | |
| 138 | `0x425563` | **INT_ADD** | `(unique, 0x10000671, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 139 | `0x425563` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000671, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x425566` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 141 | `0x425566` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x425568` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x425568` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x42556b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x42556b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x425587` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 147 | `0x42558a` | **CBRANCH** | `` | `(ram, 0x425b04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x425594` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0x14, 4)` | Floating-point less-than |
| | | | | | |
| 149 | `0x4255a0` | **CBRANCH** | `` | `(ram, 0x425b04, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x4255b3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 151 | `0x4255b6` | **CBRANCH** | `` | `(ram, 0x425b04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x4255c0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x17200, 4), (stack, 0x18, 4)` | Floating-point less-than |
| | | | | | |
| 153 | `0x4255cc` | **CBRANCH** | `` | `(ram, 0x425b04, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x4255d2` | **INT_ADD** | `(unique, 0x10000679, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 155 | `0x4255d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 156 | `0x4255d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000679, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x4255d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x4255d7` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 159 | `0x4255da` | **CBRANCH** | `` | `(ram, 0x4255df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x4255dc` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 161 | `0x4255df` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 162 | `0x4255e3` | **INT_ADD** | `(unique, 0x1000067d, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 163 | `0x4255e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x4255e3` | **FLOAT_SUB** | `(unique, 0x10000110, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 165 | `0x4255e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x4255e6` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000110, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 167 | `0x4255f1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 168 | `0x4255f4` | **CBRANCH** | `` | `(ram, 0x425608, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x4255f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x4255f8` | **CBRANCH** | `` | `(ram, 0x4255fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x4255fa` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 172 | `0x4255fd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x425601` | **INT_ADD** | `(unique, 0x10000685, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 174 | `0x425601` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x425601` | **FLOAT_SUB** | `(unique, 0x10000120, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 176 | `0x425601` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000685, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x425604` | **FLOAT_NEG** | `(unique, 0x10000124, 4)` | `(unique, 0x10000120, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 178 | `0x425606` | **BRANCH** | `` | `(ram, 0x425616, 1)` | Unconditional jump to target address |
| | | | | | |
| 179 | `0x425608` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x42560a` | **CBRANCH** | `` | `(ram, 0x42560f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x42560c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 182 | `0x42560f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x425613` | **INT_ADD** | `(unique, 0x10000681, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 184 | `0x425613` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x425613` | **FLOAT_SUB** | `(unique, 0x10000130, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 186 | `0x425613` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000681, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x425616` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000128, 4), (const, 0x40c00000, 4)` | Floating-point less-than |
| 188 | `0x425616` | **MULTIEQUAL** | `(unique, 0x10000128, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000130, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 189 | `0x425621` | **CBRANCH** | `` | `(ram, 0x425b04, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x425627` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x425629` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 192 | `0x42562c` | **CBRANCH** | `` | `(ram, 0x4257e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x425632` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 194 | `0x425635` | **INT_ADD** | `(unique, 0x1000068d, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 195 | `0x425635` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x425638` | **INT_ADD** | `(unique, 0x10000691, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 197 | `0x425638` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x425638` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x425638` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x425638` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000691, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x42563b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 202 | `0x42563f` | **INT_ADD** | `(unique, 0x10000695, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 203 | `0x42563f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x42563f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000695, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x425642` | **INT_ADD** | `(unique, 0x10000699, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 206 | `0x425642` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x425642` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000699, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x425649` | **CALL** | `(unique, 0x1000069d, 10)` | `(ram, 0x412a80, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 209 | `0x425649` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x425649` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x425649` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x425649` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x425649` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100005f1, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x425649` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100005f5, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x425649` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100005f9, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x425649` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000069d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x42564e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 218 | `0x425652` | **INT_ADD** | `(unique, 0x100006a7, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 219 | `0x425652` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x425652` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x425658` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x42565a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 223 | `0x42565d` | **CBRANCH** | `` | `(ram, 0x425662, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x42565f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 225 | `0x425662` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x425662` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 227 | `0x42566c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41ccb0, 8), (unique, 0x7f00, 4)` | Direct function call |
| 228 | `0x42566c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x42566c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x42566c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x42566c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x42566c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x42566c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x42566c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x425675` | **INT_ADD** | `(unique, 0x100006ab, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 236 | `0x425675` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x425675` | **FLOAT_MULT** | `(unique, 0x10000168, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 238 | `0x425675` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x425678` | **INT_ADD** | `(unique, 0x100006af, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer addition |
| 240 | `0x425678` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x425678` | **FLOAT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000168, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 242 | `0x425678` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x42567b` | **FLOAT_SUB** | `(unique, 0x10000170, 4)` | `(unique, 0x17200, 4), (unique, 0x1000016c, 4)` | Floating-point subtraction |
| | | | | | |
| 244 | `0x42567f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000170, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 245 | `0x42568a` | **CBRANCH** | `` | `(ram, 0x42568e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x42568c` | **FLOAT_NEG** | `(unique, 0x10000178, 4)` | `(unique, 0x10000170, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 247 | `0x42568e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000174, 4), (const, 0x40400000, 4)` | Floating-point less-than |
| 248 | `0x42568e` | **MULTIEQUAL** | `(unique, 0x10000174, 4)` | `(unique, 0x10000170, 4), (unique, 0x10000178, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x425699` | **CBRANCH** | `` | `(ram, 0x425b04, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x42569f` | **INT_ADD** | `(unique, 0x100006b3, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 251 | `0x42569f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x42569f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x4256a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 254 | `0x4256a4` | **INT_ADD** | `(unique, 0x100006b7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 255 | `0x4256a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x4256a7` | **CBRANCH** | `` | `(ram, 0x4256ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x4256a9` | **INT_ADD** | `(unique, 0x100006bb, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 258 | `0x4256a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 259 | `0x4256ac` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 260 | `0x4256b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x4256b0` | **FLOAT_SUB** | `(unique, 0x10000194, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 262 | `0x4256b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x4256bb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x4256bb` | **FLOAT_SUB** | `(unique, 0x100001a0, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 265 | `0x4256bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x4256c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 267 | `0x4256c6` | **FLOAT_SUB** | `(unique, 0x100001ac, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 268 | `0x4256d0` | **INT_ADD** | `(unique, 0x100006bf, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 269 | `0x4256d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x4256d0` | **FLOAT_MULT** | `(unique, 0x100001b8, 4)` | `(unique, 0x100001a0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 271 | `0x4256d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x4256d7` | **INT_ADD** | `(unique, 0x100006c3, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 273 | `0x4256d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x4256d7` | **FLOAT_MULT** | `(unique, 0x100001e0, 4)` | `(unique, 0x10000194, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 275 | `0x4256d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x4256da` | **FLOAT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x100001e0, 4), (unique, 0x100001b8, 4)` | Floating-point addition |
| | | | | | |
| 277 | `0x4256e0` | **INT_ADD** | `(unique, 0x100006c7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 278 | `0x4256e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x4256e0` | **FLOAT_MULT** | `(unique, 0x100001d4, 4)` | `(unique, 0x100001ac, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 280 | `0x4256e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x4256e3` | **INT_ADD** | `(unique, 0x100006cb, 4)` | `(stack, 0x8, 4), (const, 0x3b9, 4)` | Integer addition |
| 282 | `0x4256e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 283 | `0x4256e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x4256e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 285 | `0x4256eb` | **FLOAT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x100001d4, 4), (unique, 0x100001c0, 4)` | Floating-point addition |
| | | | | | |
| 286 | `0x4256f1` | **CBRANCH** | `` | `(ram, 0x425703, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x4256f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 288 | `0x4256f5` | **CBRANCH** | `` | `(ram, 0x425703, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 289 | `0x4256f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 290 | `0x4256f9` | **CBRANCH** | `` | `(ram, 0x425703, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x4256fb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 292 | `0x4256fd` | **CBRANCH** | `` | `(ram, 0x425926, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x425705` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 294 | `0x425705` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x425705` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x425705` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x425705` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x425705` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x425705` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x425705` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 301 | `0x42570d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 302 | `0x42570f` | **CBRANCH** | `` | `(ram, 0x42572a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x425711` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 304 | `0x425718` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 305 | `0x42571e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000594, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 306 | `0x42571e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100006cf, 4)` | Load value from memory address |
| 307 | `0x42571e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| 308 | `0x42571e` | **PTRSUB** | `(unique, 0x10000594, 4)` | `(const, 0x0, 4), (const, 0xb7ce70, 4)` | Pointer subtraction or struct field offset access |
| 309 | `0x42571e` | **CAST** | `(unique, 0x100006cf, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x425724` | **CBRANCH** | `` | `(ram, 0x425926, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x425734` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x100001cc, 4)` | Floating-point less-than |
| | | | | | |
| 312 | `0x425737` | **CBRANCH** | `` | `(ram, 0x425926, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x425741` | **FLOAT_SUB** | `(unique, 0x1000021b, 4)` | `(unique, 0x100001cc, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 314 | `0x425749` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000021b, 4), (unique, 0x1000008c, 4)` | Floating-point less-than |
| | | | | | |
| 315 | `0x425752` | **CBRANCH** | `` | `(ram, 0x425926, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 316 | `0x425758` | **INT_ADD** | `(unique, 0x100006d3, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 317 | `0x425758` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x425758` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x42575f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 320 | `0x42575f` | **FLOAT_MULT** | `(unique, 0x1000022b, 4)` | `(unique, 0x100001a0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 321 | `0x42575f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x425766` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x425766` | **FLOAT_MULT** | `(unique, 0x1000027f, 4)` | `(unique, 0x10000194, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 324 | `0x425766` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x425769` | **FLOAT_ADD** | `(unique, 0x10000233, 4)` | `(unique, 0x1000027f, 4), (unique, 0x1000022b, 4)` | Floating-point addition |
| | | | | | |
| 326 | `0x42576f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 327 | `0x42576f` | **FLOAT_MULT** | `(unique, 0x10000273, 4)` | `(unique, 0x100001ac, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 328 | `0x425771` | **INT_ADD** | `(unique, 0x100006d7, 4)` | `(stack, 0x8, 4), (const, 0x590, 4)` | Integer addition |
| 329 | `0x425771` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 330 | `0x425771` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x425777` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 332 | `0x42577a` | **FLOAT_ADD** | `(unique, 0x1000023f, 4)` | `(unique, 0x10000273, 4), (unique, 0x10000233, 4)` | Floating-point addition |
| | | | | | |
| 333 | `0x42577c` | **FLOAT_ABS** | `(unique, 0x10000247, 4)` | `(unique, 0x1000023f, 4)` | Floating-point absolute value |
| | | | | | |
| 334 | `0x42577e` | **CBRANCH** | `` | `(ram, 0x42578e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x425784` | **FLOAT_MULT** | `(unique, 0x10000297, 4)` | `(unique, 0x100005dd, 4), (const, 0x3fcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 336 | `0x42578e` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100005dd, 4), (unique, 0x10000297, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 337 | `0x425792` | **FLOAT_ADD** | `(unique, 0x10000267, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 338 | `0x42579a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000247, 4), (unique, 0x10000267, 4)` | Floating-point less-than |
| 339 | `0x42579a` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000247, 4), (unique, 0x10000267, 4)` | Floating-point equality comparison |
| | | | | | |
| 340 | `0x42579e` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 341 | `0x4257a1` | **CBRANCH** | `` | `(ram, 0x425926, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x4257ab` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000021b, 4), (const, 0x41500000, 4)` | Floating-point less-than |
| | | | | | |
| 343 | `0x4257b6` | **CBRANCH** | `` | `(ram, 0x425926, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x4257c0` | **FLOAT_SUB** | `(unique, 0x100002ab, 4)` | `(unique, 0x1000021b, 4), (const, 0x3f800000, 4)` | Floating-point subtraction |
| | | | | | |
| 345 | `0x4257d6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100002ab, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 346 | `0x4257d9` | **CBRANCH** | `` | `(ram, 0x4257eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 347 | `0x4257d9` | **COPY** | `(unique, 0x10000601, 4)` | `(unique, 0x100002ab, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x4257db` | **COPY** | `(unique, 0x100002bf, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x4257e1` | **BRANCH** | `` | `(ram, 0x4257ef, 1)` | Unconditional jump to target address |
| 350 | `0x4257e1` | **COPY** | `(unique, 0x100005fd, 4)` | `(unique, 0x100002bf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x4257e3` | **INT_ADD** | `(unique, 0x10000689, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 352 | `0x4257e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000689, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x4257e6` | **BRANCH** | `` | `(ram, 0x425638, 1)` | Unconditional jump to target address |
| | | | | | |
| 354 | `0x4257ef` | **MULTIEQUAL** | `(unique, 0x100002c3, 4)` | `(unique, 0x100005fd, 4), (unique, 0x10000601, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 355 | `0x4257f5` | **FLOAT_MULT** | `(unique, 0x100002cb, 4)` | `(unique, 0x100002c3, 4), (const, 0x3d9d89d9, 4)` | Floating-point multiplication |
| | | | | | |
| 356 | `0x4257f7` | **FLOAT_MULT** | `(unique, 0x100002cf, 4)` | `(unique, 0x100002cb, 4), (stack, 0x20, 4)` | Floating-point multiplication |
| | | | | | |
| 357 | `0x42580a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x100002cf, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 358 | `0x42580d` | **CBRANCH** | `` | `(ram, 0x425817, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x42580f` | **COPY** | `(unique, 0x100002eb, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 360 | `0x425815` | **BRANCH** | `` | `(ram, 0x425841, 1)` | Unconditional jump to target address |
| | | | | | |
| 361 | `0x425823` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100002ab, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 362 | `0x425826` | **CBRANCH** | `` | `(ram, 0x425830, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 363 | `0x425826` | **COPY** | `(unique, 0x10000609, 4)` | `(unique, 0x100002ab, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 364 | `0x425828` | **COPY** | `(unique, 0x1000030f, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x42582e` | **BRANCH** | `` | `(ram, 0x425834, 1)` | Unconditional jump to target address |
| 366 | `0x42582e` | **COPY** | `(unique, 0x10000605, 4)` | `(unique, 0x1000030f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x425834` | **FLOAT_MULT** | `(unique, 0x100002ff, 4)` | `(unique, 0x10000307, 4), (const, 0x3d9d89d9, 4)` | Floating-point multiplication |
| 368 | `0x425834` | **MULTIEQUAL** | `(unique, 0x10000307, 4)` | `(unique, 0x10000605, 4), (unique, 0x10000609, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 369 | `0x42583a` | **FLOAT_MULT** | `(unique, 0x100002f7, 4)` | `(unique, 0x100002ff, 4), (stack, 0x20, 4)` | Floating-point multiplication |
| | | | | | |
| 370 | `0x425841` | **MULTIEQUAL** | `(unique, 0x100002ef, 4)` | `(unique, 0x100002eb, 4), (unique, 0x100002f7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 371 | `0x425848` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 372 | `0x42584c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100002ef, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 373 | `0x42584f` | **CBRANCH** | `` | `(ram, 0x425855, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 374 | `0x425851` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 375 | `0x425853` | **BRANCH** | `` | `(ram, 0x4258c4, 1)` | Unconditional jump to target address |
| | | | | | |
| 376 | `0x425861` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100002ab, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 377 | `0x425864` | **CBRANCH** | `` | `(ram, 0x42586e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 378 | `0x425864` | **COPY** | `(unique, 0x10000611, 4)` | `(unique, 0x100002ab, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x425866` | **COPY** | `(unique, 0x10000357, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x42586c` | **BRANCH** | `` | `(ram, 0x425872, 1)` | Unconditional jump to target address |
| 381 | `0x42586c` | **COPY** | `(unique, 0x1000060d, 4)` | `(unique, 0x10000357, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 382 | `0x425872` | **MULTIEQUAL** | `(unique, 0x1000035b, 4)` | `(unique, 0x1000060d, 4), (unique, 0x10000611, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 383 | `0x425878` | **FLOAT_MULT** | `(unique, 0x10000363, 4)` | `(unique, 0x1000035b, 4), (const, 0x3d9d89d9, 4)` | Floating-point multiplication |
| | | | | | |
| 384 | `0x42587a` | **FLOAT_MULT** | `(unique, 0x10000367, 4)` | `(unique, 0x10000363, 4), (stack, 0x20, 4)` | Floating-point multiplication |
| | | | | | |
| 385 | `0x42588d` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000367, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 386 | `0x425890` | **CBRANCH** | `` | `(ram, 0x42589a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x425892` | **COPY** | `(unique, 0x10000347, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x425898` | **BRANCH** | `` | `(ram, 0x4258c4, 1)` | Unconditional jump to target address |
| | | | | | |
| 389 | `0x4258a6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100002ab, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 390 | `0x4258a9` | **CBRANCH** | `` | `(ram, 0x4258b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 391 | `0x4258ab` | **COPY** | `(unique, 0x10000343, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 392 | `0x4258b1` | **BRANCH** | `` | `(ram, 0x4258b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 393 | `0x4258b7` | **FLOAT_MULT** | `(unique, 0x10000333, 4)` | `(unique, 0x1000033b, 4), (const, 0x3d9d89d9, 4)` | Floating-point multiplication |
| 394 | `0x4258b7` | **MULTIEQUAL** | `(unique, 0x1000033b, 4)` | `(unique, 0x10000343, 4), (unique, 0x100002ab, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 395 | `0x4258bd` | **FLOAT_MULT** | `(unique, 0x1000032b, 4)` | `(unique, 0x10000333, 4), (stack, 0x20, 4)` | Floating-point multiplication |
| | | | | | |
| 396 | `0x4258c4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (unique, 0x10000327, 4)` | Store value to memory address |
| 397 | `0x4258c4` | **MULTIEQUAL** | `(unique, 0x10000327, 4)` | `(unique, 0xa900, 4), (unique, 0x10000347, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x4258c4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4258c4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x4258c4` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4258c4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 402 | `0x4258c6` | **INT_ADD** | `(unique, 0x100006db, 4)` | `(stack, 0x8, 4), (const, 0x3db, 4)` | Integer addition |
| 403 | `0x4258c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 404 | `0x4258c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 405 | `0x4258d0` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise OR |
| | | | | | |
| 406 | `0x4258d2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000021b, 4), (const, 0x40800000, 4)` | Floating-point less-than |
| | | | | | |
| 407 | `0x4258d8` | **INT_ADD** | `(unique, 0x100006df, 4)` | `(stack, 0x8, 4), (const, 0x3db, 4)` | Integer addition |
| 408 | `0x4258d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 409 | `0x4258d8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4258d8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4258d8` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4258d8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4258d8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x4258e3` | **CBRANCH** | `` | `(ram, 0x4258fc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 415 | `0x4258e5` | **INT_ADD** | `(unique, 0x100006e3, 4)` | `(stack, 0x8, 4), (const, 0x3bb, 4)` | Integer addition |
| 416 | `0x4258e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 417 | `0x4258e5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4258e5` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4258e5` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4258e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4258e5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 422 | `0x4258f1` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfa0, 4)` | Integer addition |
| | | | | | |
| 423 | `0x4258f6` | **INT_ADD** | `(unique, 0x100006e7, 4)` | `(stack, 0x8, 4), (const, 0x3bc, 4)` | Integer addition |
| 424 | `0x4258f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 425 | `0x4258f6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x4258f6` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x4258f6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x4258f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x4258f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x4258fc` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x4258fc` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x4258fc` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x4258fc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 434 | `0x425900` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000021b, 4), (const, 0x40200000, 4)` | Floating-point less-than |
| | | | | | |
| 435 | `0x42590b` | **CBRANCH** | `` | `(ram, 0x425926, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 436 | `0x42590d` | **INT_ADD** | `(unique, 0x100006eb, 4)` | `(stack, 0x8, 4), (const, 0x3bb, 4)` | Integer addition |
| 437 | `0x42590d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x18, 1)` | Store value to memory address |
| 438 | `0x42590d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x42590d` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x42590d` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x42590d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x42590d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x42591a` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfa0, 4)` | Integer addition |
| | | | | | |
| 444 | `0x425920` | **INT_ADD** | `(unique, 0x100006ef, 4)` | `(stack, 0x8, 4), (const, 0x3bc, 4)` | Integer addition |
| 445 | `0x425920` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 446 | `0x425920` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x425920` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x425920` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x425920` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x425920` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x425926` | **INT_ADD** | `(unique, 0x100006f3, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 452 | `0x425926` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 453 | `0x425926` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x425926` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x425926` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x425926` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x425926` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x100005dd, 4), (unique, 0x100005dd, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x425926` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x425926` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x425926` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x425926` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x425929` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 463 | `0x42592c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 464 | `0x42592f` | **CBRANCH** | `` | `(ram, 0x425b04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 465 | `0x42593b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 466 | `0x42593b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x42593b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x42593b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x42593b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x42593b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x42593b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x42593b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 473 | `0x425943` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 474 | `0x425945` | **CBRANCH** | `` | `(ram, 0x4259d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 475 | `0x42594b` | **INT_ADD** | `(unique, 0x100006f7, 4)` | `(stack, 0x8, 4), (const, 0x514, 4)` | Integer addition |
| 476 | `0x42594b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 477 | `0x42594b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x425951` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 479 | `0x425953` | **CBRANCH** | `` | `(ram, 0x4259d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 480 | `0x425955` | **INT_ADD** | `(unique, 0x100006fb, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 481 | `0x425955` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 482 | `0x425955` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x425958` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 484 | `0x42595a` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 485 | `0x42595d` | **CBRANCH** | `` | `(ram, 0x425962, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 486 | `0x42595f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 487 | `0x425962` | **INT_ADD** | `(unique, 0x100006ff, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 488 | `0x425962` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 489 | `0x425962` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x425962` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x425965` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 492 | `0x425967` | **CBRANCH** | `` | `(ram, 0x42596e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 493 | `0x425969` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 494 | `0x42596c` | **BRANCH** | `` | `(ram, 0x425971, 1)` | Unconditional jump to target address |
| | | | | | |
| 495 | `0x42596e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 496 | `0x425971` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 497 | `0x425973` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 498 | `0x42597b` | **CALL** | `` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (register, 0x0, ...` | Direct function call |
| 499 | `0x42597b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x42597b` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x42597b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x42597b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x42597b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x42597b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x42597b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 506 | `0x425985` | **CALL** | `(unique, 0x10000703, 10)` | `(ram, 0x406da0, 8)` | Direct function call |
| 507 | `0x425985` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x425985` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x425985` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x425985` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x425985` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x425985` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x425985` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x425985` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000703, 10)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x42598a` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42440000, 4)` | P-code operation |
| 516 | `0x42598a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 517 | `0x425995` | **CBRANCH** | `` | `(ram, 0x4259d1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 518 | `0x42599c` | **CALL** | `` | `(ram, 0x4ae1a0, 8), (stack, 0x8, 4)` | Direct function call |
| 519 | `0x42599c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x42599c` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x42599c` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x42599c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x42599c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x42599c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x42599c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 526 | `0x4259a9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 527 | `0x4259b1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 528 | `0x4259bc` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 529 | `0x4259bc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x4259bc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4259bc` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x4259bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x4259bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x4259bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x4259bc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 536 | `0x4259c5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 537 | `0x4259cc` | **CALL** | `` | `(ram, 0x4ae270, 8)` | Direct function call |
| 538 | `0x4259cc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x4259cc` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x4259cc` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x4259cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x4259cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x4259cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x4259cc` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 545 | `0x4259d1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x4259d1` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x4259d1` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x4259d1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x4259d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x4259d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x4259d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 552 | `0x4259d7` | **CBRANCH** | `` | `(ram, 0x425b04, 1), (unique, 0x10000589, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 553 | `0x4259e1` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000084, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 554 | `0x4259ec` | **CBRANCH** | `` | `(ram, 0x425b04, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 555 | `0x4259f6` | **COPY** | `(register, 0x4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 556 | `0x4259f8` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100001cc, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 557 | `0x425a03` | **CBRANCH** | `` | `(ram, 0x425a0a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 558 | `0x425a05` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 559 | `0x425a0a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 560 | `0x425a0e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000084, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 561 | `0x425a19` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 562 | `0x425a1b` | **CBRANCH** | `` | `(ram, 0x425a22, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 563 | `0x425a1d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 564 | `0x425a22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| 565 | `0x425a22` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 566 | `0x425a24` | **CBRANCH** | `` | `(ram, 0x425b04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 567 | `0x425a2e` | **FLOAT_ABS** | `(unique, 0x100003fc, 4)` | `(unique, 0x100001cc, 4)` | Floating-point absolute value |
| | | | | | |
| 568 | `0x425a3a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x100003fc, 4)` | Floating-point less-than |
| | | | | | |
| 569 | `0x425a3d` | **CBRANCH** | `` | `(ram, 0x425b04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 570 | `0x425a48` | **CALL** | `(unique, 0x1000070d, 10)` | `(ram, 0x406d10, 8), (unique, 0x10000084, 4)` | Direct function call |
| 571 | `0x425a48` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x425a48` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x425a48` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x425a48` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x425a48` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x425a48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x425a48` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x425a48` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000070d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x425a4d` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3d4ccccd, 4)` | P-code operation |
| | | | | | |
| 580 | `0x425a58` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 581 | `0x425a5b` | **CBRANCH** | `` | `(ram, 0x425b04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 582 | `0x425a65` | **FLOAT_SUB** | `(unique, 0x10000418, 4)` | `(unique, 0x100003fc, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 583 | `0x425a69` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000418, 4), (unique, 0x100000b8, 4)` | Floating-point less-than |
| | | | | | |
| 584 | `0x425a72` | **CBRANCH** | `` | `(ram, 0x425b04, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 585 | `0x425a78` | **INT_ADD** | `(unique, 0x10000717, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 586 | `0x425a78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 587 | `0x425a78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000717, 4)` | Type cast without changing bit representation |
| | | | | | |
| 588 | `0x425a7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 589 | `0x425a7f` | **FLOAT_MULT** | `(unique, 0x10000428, 4)` | `(unique, 0x100001a0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 590 | `0x425a7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 591 | `0x425a86` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 592 | `0x425a86` | **FLOAT_MULT** | `(unique, 0x10000470, 4)` | `(unique, 0x10000194, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 593 | `0x425a86` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 594 | `0x425a89` | **FLOAT_ADD** | `(unique, 0x10000430, 4)` | `(unique, 0x10000470, 4), (unique, 0x10000428, 4)` | Floating-point addition |
| | | | | | |
| 595 | `0x425a8f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 596 | `0x425a8f` | **FLOAT_MULT** | `(unique, 0x10000464, 4)` | `(unique, 0x100001ac, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 597 | `0x425a91` | **FLOAT_ADD** | `(unique, 0x1000043c, 4)` | `(unique, 0x10000464, 4), (unique, 0x10000430, 4)` | Floating-point addition |
| | | | | | |
| 598 | `0x425a93` | **FLOAT_ABS** | `(unique, 0x10000444, 4)` | `(unique, 0x1000043c, 4)` | Floating-point absolute value |
| | | | | | |
| 599 | `0x425a99` | **FLOAT_ADD** | `(unique, 0x10000458, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3eb33333, 4)` | Floating-point addition |
| | | | | | |
| 600 | `0x425aa1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000444, 4), (unique, 0x10000458, 4)` | Floating-point less-than |
| 601 | `0x425aa1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000444, 4), (unique, 0x10000458, 4)` | Floating-point equality comparison |
| | | | | | |
| 602 | `0x425aa5` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 603 | `0x425aa8` | **CBRANCH** | `` | `(ram, 0x425b04, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 604 | `0x425aaf` | **CALL** | `` | `(ram, 0x4ae1a0, 8), (stack, 0x8, 4)` | Direct function call |
| 605 | `0x425aaf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x425aaf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xab5, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x425aaf` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xab5, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x425aaf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x425aaf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x425aaf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x425aaf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xab5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 612 | `0x425abc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 613 | `0x425ac4` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 614 | `0x425acf` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 615 | `0x425acf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x425acf` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xac8, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x425acf` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xac8, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x425acf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x425acf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x425acf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x425acf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 622 | `0x425ad4` | **INT_ADD** | `(unique, 0x1000071b, 4)` | `(stack, 0x8, 4), (const, 0x460, 4)` | Integer addition |
| 623 | `0x425ad4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 624 | `0x425ad4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000071b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 625 | `0x425ada` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 626 | `0x425adc` | **CBRANCH** | `` | `(ram, 0x425af4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 627 | `0x425ade` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 628 | `0x425ade` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x425ade` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x425ade` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x425ade` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x425ade` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x425ade` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x425ade` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xad8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 635 | `0x425ae3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 636 | `0x425ae5` | **CBRANCH** | `` | `(ram, 0x425af4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 637 | `0x425aef` | **CALL** | `` | `(ram, 0x421050, 8), (const, 0x2, 4)` | Direct function call |
| 638 | `0x425aef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x425aef` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x425aef` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xaeb, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)