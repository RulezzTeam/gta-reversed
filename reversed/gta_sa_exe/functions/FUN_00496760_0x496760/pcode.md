_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00496760`

> **Function:** `FUN_00496760` | **Entry:** `0x496760` | **Total ops:** 1039

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005f7f40` | `0x5f7f40` | — | [method.md](../FUN_005f7f40_0x5f7f40/method.md) | No |
| `FUN_005e7ec0` | `0x5e7ec0` | — | [method.md](../FUN_005e7ec0_0x5e7ec0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00616920` | `0x616920` | — | [method.md](../FUN_00616920_0x616920/method.md) | No |
| `FUN_0059b920` | `0x59b920` | — | [method.md](../FUN_0059b920_0x59b920/method.md) | No |
| `FUN_0059c6d0` | `0x59c6d0` | — | [method.md](../FUN_0059c6d0_0x59c6d0/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_005e7cb0` | `0x5e7cb0` | — | [method.md](../FUN_005e7cb0_0x5e7cb0/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_00630f20` | `0x630f20` | — | [method.md](../FUN_00630f20_0x630f20/method.md) | No |
| `thunk_FUN_0156d5d0` | `0x420e30` | — | [method.md](../thunk_FUN_0156d5d0_0x420e30/method.md) | No |
| `FUN_00496dc0` | `0x496dc0` | — | [method.md](../FUN_00496dc0_0x496dc0/method.md) | No |
| `FUN_0040fe00` | `0x40fe00` | — | [method.md](../FUN_0040fe00_0x40fe00/method.md) | No |
| `FUN_00496270` | `0x496270` | — | [method.md](../FUN_00496270_0x496270/method.md) | No |
| `FUN_00671750` | `0x671750` | — | [method.md](../FUN_00671750_0x671750/method.md) | No |
| `FUN_0066ea30` | `0x66ea30` | — | [method.md](../FUN_0066ea30_0x66ea30/method.md) | No |
| `FUN_0046fe60` | `0x46fe60` | — | [method.md](../FUN_0046fe60_0x46fe60/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005f6a10` | `0x5f6a10` | — | [method.md](../FUN_005f6a10_0x5f6a10/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float * | float | — |
| int | int | — |
| char | char | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x496760` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x496762` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x838c92, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x49676d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x49676d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x49676d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x49676d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x496780` | **INT_ADD** | `(unique, 0x10000531, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 7 | `0x496780` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x496780` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000531, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x496783` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x496785` | **INT_ADD** | `(unique, 0x10000535, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 11 | `0x496785` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x496785` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000535, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x496794` | **CBRANCH** | `` | `(ram, 0x496836, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 14 | `0x496794` | **COPY** | `(unique, 0x10000511, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x49679a` | **INT_ADD** | `(unique, 0x10000539, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 16 | `0x49679a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x49679a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000539, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x49679d` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 19 | `0x4967a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x4967a3` | **CBRANCH** | `` | `(ram, 0x496836, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4967a3` | **COPY** | `(unique, 0x10000515, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4967ab` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4967ad` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f7f40, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 24 | `0x4967ad` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4967ad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4967ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000050d, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4967ad` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4967ad` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4967ad` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4967ad` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4967ad` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4967ad` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4967ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4967ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4967ad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4967ad` | **COPY** | `(unique, 0x1000050d, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x4967b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x4967b7` | **CBRANCH** | `` | `(ram, 0x496836, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x4967b9` | **INT_ADD** | `(unique, 0x1000053d, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 40 | `0x4967b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x4967b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4967bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e6, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x4967bc` | **INT_AND** | `(unique, 0x100000e6, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 44 | `0x4967bf` | **CBRANCH** | `` | `(ram, 0x496821, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4967bf` | **COPY** | `(unique, 0x100004ed, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x4967c1` | **INT_ADD** | `(unique, 0x10000541, 4)` | `(unique, 0x17200, 4), (const, 0x568, 4)` | Integer addition |
| 47 | `0x4967c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x4967c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000541, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4967c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x4967c9` | **CBRANCH** | `` | `(ram, 0x4967f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x4967cb` | **INT_ADD** | `(unique, 0x10000545, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 52 | `0x4967cb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x4967cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000545, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x4967ce` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 55 | `0x4967d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x4967d4` | **CBRANCH** | `` | `(ram, 0x4967f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x4967d6` | **INT_ADD** | `(unique, 0x10000549, 4)` | `(stack, 0x4, 4), (const, 0x568, 4)` | Integer addition |
| 58 | `0x4967d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x4967d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 60 | `0x4967d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000549, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x4967dc` | **CBRANCH** | `` | `(ram, 0x4967e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x4967de` | **INT_ADD** | `(unique, 0x1000054d, 4)` | `(stack, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 63 | `0x4967de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x4967de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 65 | `0x4967de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4967e4` | **CBRANCH** | `` | `(ram, 0x4967f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x4967e6` | **INT_ADD** | `(unique, 0x10000565, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 68 | `0x4967e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x4967e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 70 | `0x4967e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000565, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4967ed` | **CBRANCH** | `` | `(ram, 0x496821, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4967ed` | **COPY** | `(unique, 0x100004f1, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x4967f1` | **BRANCH** | `` | `(ram, 0x496821, 1)` | Unconditional jump to target address |
| 74 | `0x4967f1` | **COPY** | `(unique, 0x100004f5, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x4967f3` | **INT_ADD** | `(unique, 0x10000551, 4)` | `(unique, 0x17200, 4), (const, 0x584, 4)` | Integer addition |
| 76 | `0x4967f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x4967f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000551, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x4967f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x4967fb` | **CBRANCH** | `` | `(ram, 0x496821, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 80 | `0x4967fb` | **COPY** | `(unique, 0x100004f9, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x4967fd` | **INT_ADD** | `(unique, 0x10000555, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 82 | `0x4967fd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x4967fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000555, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x496800` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 85 | `0x496802` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x496804` | **CBRANCH** | `` | `(ram, 0x496821, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 87 | `0x496804` | **COPY** | `(unique, 0x100004fd, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x496806` | **INT_ADD** | `(unique, 0x10000559, 4)` | `(stack, 0x4, 4), (const, 0x568, 4)` | Integer addition |
| 89 | `0x496806` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x496806` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 91 | `0x496806` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000559, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x49680c` | **CBRANCH** | `` | `(ram, 0x496816, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x49680e` | **INT_ADD** | `(unique, 0x1000055d, 4)` | `(stack, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 94 | `0x49680e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 95 | `0x49680e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 96 | `0x49680e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000055d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x496814` | **CBRANCH** | `` | `(ram, 0x496821, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 98 | `0x496814` | **COPY** | `(unique, 0x10000501, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x496816` | **INT_ADD** | `(unique, 0x10000561, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 100 | `0x496816` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x496816` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 102 | `0x496816` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000561, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x49681d` | **CBRANCH** | `` | `(ram, 0x496821, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 104 | `0x49681d` | **COPY** | `(unique, 0x10000505, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x49681f` | **COPY** | `(unique, 0x10000509, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x496821` | **INT_ADD** | `(unique, 0x10000569, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 107 | `0x496821` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 108 | `0x496821` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100004ed, 4), (unique, 0x100004f1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x496821` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000569, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x496827` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x496829` | **CBRANCH** | `` | `(ram, 0x496886, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x49682b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x49682d` | **CBRANCH** | `` | `(ram, 0x496882, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x496831` | **CALL** | `` | `(ram, 0x5e7ec0, 8)` | Direct function call |
| 115 | `0x496831` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x496831` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x496831` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x496831` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x496831` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x496831` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x496831` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x496831` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x496831` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x496836` | **INT_ADD** | `(unique, 0x100005bf, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 125 | `0x496836` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x496836` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x496836` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x496836` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000511, 4), (unique, 0x10000515, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x496836` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x496836` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x496836` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x496836` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x496836` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x496836` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x496836` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x496839` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 137 | `0x49683b` | **INT_ADD** | `(unique, 0x100005c3, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 138 | `0x49683b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x49683b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 140 | `0x49683b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x49683b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x49683b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x49683b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x49683b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x49683b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x49683b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x49683b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x49683b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x49683b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x49683e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x38a, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 151 | `0x496843` | **CBRANCH** | `` | `(ram, 0x496858, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x496845` | **INT_ADD** | `(unique, 0x100005c7, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 153 | `0x496845` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x496845` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x496848` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 156 | `0x49684a` | **INT_ADD** | `(unique, 0x100005cb, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 157 | `0x49684a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x49684a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 159 | `0x49684a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x49684a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x49684a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x49684a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x49684a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x49684a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x49684a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x49684a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x49684a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x49684a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x49684d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x387, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 170 | `0x496852` | **CBRANCH** | `` | `(ram, 0x496d12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x496858` | **INT_ADD** | `(unique, 0x100005cf, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 172 | `0x496858` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x496858` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x496858` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x496858` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x496858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x496858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x496858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x496858` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x496858` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x496858` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x496858` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x49685d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 184 | `0x49685f` | **CBRANCH** | `` | `(ram, 0x496ac6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x496865` | **INT_ADD** | `(unique, 0x10000663, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 186 | `0x496865` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x496865` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000663, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x496868` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 189 | `0x49686e` | **INT_ADD** | `(unique, 0x10000667, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 190 | `0x49686e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x49686e` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 192 | `0x49686e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x49686e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x49686e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x49686e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x49686e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x49686e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x49686e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x49686e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000667, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x496871` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 201 | `0x496873` | **CBRANCH** | `` | `(ram, 0x496d12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x496879` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 203 | `0x496879` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x496879` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x496879` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x496879` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x496879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x496879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x496879` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0x49687d` | **BRANCH** | `` | `(ram, 0x496d12, 1)` | Unconditional jump to target address |
| | | | | | |
| 211 | `0x496882` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x496884` | **CBRANCH** | `` | `(ram, 0x496836, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x496886` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 214 | `0x496888` | **CBRANCH** | `` | `(ram, 0x496836, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x49688a` | **INT_ADD** | `(unique, 0x1000056d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 216 | `0x49688a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x49688a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x49688d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 219 | `0x49688f` | **INT_ADD** | `(unique, 0x10000571, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 220 | `0x49688f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x49688f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 222 | `0x49688f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x49688f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x49688f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x49688f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x49688f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x49688f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x49688f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x49688f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x49688f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x49688f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x49688f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x49688f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x49688f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000571, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x496892` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 236 | `0x496897` | **CBRANCH** | `` | `(ram, 0x496836, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x496899` | **INT_ADD** | `(unique, 0x10000575, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 238 | `0x496899` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x496899` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000575, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x49689c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 241 | `0x4968a3` | **INT_ADD** | `(unique, 0x10000579, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 242 | `0x4968a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x4968a3` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 244 | `0x4968a3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4968a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4968a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4968a3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4968a3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4968a3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4968a3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4968a3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4968a3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4968a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4968a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4968a3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4968a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000579, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x4968a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 258 | `0x4968a8` | **CBRANCH** | `` | `(ram, 0x496836, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x4968aa` | **INT_ADD** | `(unique, 0x1000057d, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 260 | `0x4968aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 261 | `0x4968aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x4968ad` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x4968af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 264 | `0x4968b1` | **CBRANCH** | `` | `(ram, 0x4968b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x4968b3` | **INT_ADD** | `(unique, 0x10000585, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 266 | `0x4968b3` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000585, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x4968b6` | **BRANCH** | `` | `(ram, 0x4968bb, 1)` | Unconditional jump to target address |
| | | | | | |
| 268 | `0x4968b8` | **INT_ADD** | `(unique, 0x10000581, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 269 | `0x4968b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000581, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x4968bb` | **INT_ADD** | `(unique, 0x10000589, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 271 | `0x4968bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x4968bb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x4968bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000589, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x4968be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 275 | `0x4968c0` | **CBRANCH** | `` | `(ram, 0x4968c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x4968c2` | **INT_ADD** | `(unique, 0x10000591, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 277 | `0x4968c2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000591, 4)` | Type cast without changing bit representation |
| | | | | | |
| 278 | `0x4968c5` | **BRANCH** | `` | `(ram, 0x4968ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 279 | `0x4968c7` | **INT_ADD** | `(unique, 0x1000058d, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 280 | `0x4968c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x4968ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 282 | `0x4968ca` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 283 | `0x4968cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 284 | `0x4968cc` | **FLOAT_SUB** | `(unique, 0x10000150, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 285 | `0x4968d2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x4968d2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x4968d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x4968d5` | **FLOAT_SUB** | `(unique, 0x1000015c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 289 | `0x4968d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x4968e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x4968e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x4968e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 293 | `0x4968e3` | **FLOAT_SUB** | `(unique, 0x10000168, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 294 | `0x4968e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x496902` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 296 | `0x496902` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x496902` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x496902` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x496902` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000150, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x496902` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x1000015c, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x496902` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000168, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x496902` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x10000519, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x496902` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000051d, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x496902` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000521, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x496902` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x496902` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x496902` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x496902` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x496902` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x496902` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6b1, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x496902` | **COPY** | `(unique, 0x10000519, 4)` | `(unique, 0x10000150, 4)` | Direct copy/assignment of a value |
| 312 | `0x496902` | **COPY** | `(unique, 0x1000051d, 4)` | `(unique, 0x1000015c, 4)` | Direct copy/assignment of a value |
| 313 | `0x496902` | **COPY** | `(unique, 0x10000521, 4)` | `(unique, 0x10000168, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x49690b` | **FLOAT_MULT** | `(unique, 0x10000178, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 315 | `0x496911` | **INT_ADD** | `(unique, 0x10000595, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 316 | `0x496911` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x496911` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000595, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x496914` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 319 | `0x49691a` | **FLOAT_MULT** | `(unique, 0x100001b4, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 320 | `0x496924` | **FLOAT_MULT** | `(unique, 0x100001dc, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 321 | `0x49692e` | **FLOAT_SUB** | `(unique, 0x100001e4, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x100001dc, 4)` | Floating-point subtraction |
| | | | | | |
| 322 | `0x49693a` | **FLOAT_SUB** | `(unique, 0x100001cc, 4)` | `(stack, 0xffffffffffffff5c, 4), (unique, 0x100001b4, 4)` | Floating-point subtraction |
| | | | | | |
| 323 | `0x496946` | **FLOAT_SUB** | `(unique, 0x100001a0, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x10000178, 4)` | Floating-point subtraction |
| | | | | | |
| 324 | `0x49694e` | **CBRANCH** | `` | `(ram, 0x496955, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x496950` | **INT_ADD** | `(unique, 0x1000059d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 326 | `0x496950` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000059d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 327 | `0x496953` | **BRANCH** | `` | `(ram, 0x496958, 1)` | Unconditional jump to target address |
| | | | | | |
| 328 | `0x496955` | **INT_ADD** | `(unique, 0x10000599, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 329 | `0x496955` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000599, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x496958` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 331 | `0x496958` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 332 | `0x49695a` | **FLOAT_SUB** | `(unique, 0x100001f4, 4)` | `(unique, 0xa900, 4), (unique, 0x100001e4, 4)` | Floating-point subtraction |
| | | | | | |
| 333 | `0x496966` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 334 | `0x496966` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 335 | `0x496969` | **FLOAT_SUB** | `(unique, 0x10000200, 4)` | `(unique, 0xa900, 4), (unique, 0x100001cc, 4)` | Floating-point subtraction |
| | | | | | |
| 336 | `0x496975` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x496975` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 338 | `0x49697c` | **FLOAT_SUB** | `(unique, 0x1000020c, 4)` | `(unique, 0xa900, 4), (unique, 0x100001a0, 4)` | Floating-point subtraction |
| | | | | | |
| 339 | `0x496980` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 340 | `0x496995` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x616920, 8), (unique, 0x7600, 4)` | Direct function call |
| 341 | `0x496995` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x496995` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x496995` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x496995` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100001f4, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x496995` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000200, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x496995` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x1000020c, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x496995` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x496995` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x496995` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x496995` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000525, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x496995` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000529, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x496995` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000052d, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x496995` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x496995` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x496995` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x496995` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x496995` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x496995` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7d2, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x496995` | **COPY** | `(unique, 0x10000525, 4)` | `(unique, 0x100001f4, 4)` | Direct copy/assignment of a value |
| 360 | `0x496995` | **COPY** | `(unique, 0x10000529, 4)` | `(unique, 0x10000200, 4)` | Direct copy/assignment of a value |
| 361 | `0x496995` | **COPY** | `(unique, 0x1000052d, 4)` | `(unique, 0x1000020c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x49699d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 363 | `0x49699f` | **CBRANCH** | `` | `(ram, 0x4969b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x4969ad` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 365 | `0x4969b1` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x4969b5` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x4969b9` | **INT_ADD** | `(unique, 0x100005a1, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 368 | `0x4969b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 369 | `0x4969b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x4969b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x4969b9` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x4969b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 373 | `0x4969bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 374 | `0x4969be` | **INT_ADD** | `(unique, 0x100005a5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 375 | `0x4969be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x4969c1` | **CBRANCH** | `` | `(ram, 0x4969c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x4969c3` | **INT_ADD** | `(unique, 0x100005a9, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 378 | `0x4969c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 379 | `0x4969c6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 380 | `0x4969ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 381 | `0x4969ca` | **FLOAT_SUB** | `(unique, 0x10000224, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 382 | `0x4969d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x4969d4` | **FLOAT_SUB** | `(unique, 0x10000230, 4)` | `(stack, 0xffffffffffffff5c, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 384 | `0x4969d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 385 | `0x4969df` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x4969df` | **FLOAT_SUB** | `(unique, 0x1000023c, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 387 | `0x4969df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 388 | `0x4969e2` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x4969e9` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x4969f4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 391 | `0x4969fa` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 392 | `0x496a01` | **CALL** | `` | `(ram, 0x59b920, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 393 | `0x496a01` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x496a01` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x496a01` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x496a01` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000224, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x496a01` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000230, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x496a01` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x1000023c, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x496a01` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x496a01` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x496a01` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x496a01` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x496a01` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x496a01` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x496a01` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x496a01` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x496a01` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x496a01` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x496a01` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x496a01` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x496a01` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x496a01` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 413 | `0x496a09` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 414 | `0x496a0e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 415 | `0x496a17` | **CALL** | `` | `(ram, 0x59c6d0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 416 | `0x496a17` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x496a17` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x496a17` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x496a17` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x496a17` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x496a17` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x496a17` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x496a17` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x496a17` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x496a17` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x496a17` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x496a17` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x496a17` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x496a17` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x496a17` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x496a17` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x496a17` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x496a17` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x496a17` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x496a17` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 436 | `0x496a28` | **CALL** | `(unique, 0x100005ad, 10)` | `(ram, 0x53cbe0, 8), (stack, 0xffffffffffffff64, 4), (stac...` | Direct function call |
| 437 | `0x496a28` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x496a28` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x496a28` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x496a28` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x496a28` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x496a28` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x496a28` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x496a28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x496a28` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x496a28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x496a28` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x496a28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x496a28` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x496a28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x496a28` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x496a28` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x496a28` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x496a28` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x496a28` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x496a28` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8a1, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x496a28` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005ad, 10)` | Type cast without changing bit representation |
| | | | | | |
| 458 | `0x496a2d` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 459 | `0x496a36` | **CALL** | `` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 460 | `0x496a36` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x496a36` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x496a36` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x496a36` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x496a36` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x496a36` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x496a36` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x496a36` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x496a36` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x496a36` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x496a36` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x496a36` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x496a36` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x496a36` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x496a36` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x496a36` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x496a36` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x496a36` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x496a36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x496a36` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 480 | `0x496a3b` | **INT_ADD** | `(unique, 0x100005b7, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 481 | `0x496a3b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 482 | `0x496a3b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 483 | `0x496a3b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 484 | `0x496a42` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 485 | `0x496a45` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 486 | `0x496a45` | **INT_ADD** | `(unique, 0x100005bb, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 487 | `0x496a45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 488 | `0x496a45` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100005bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 489 | `0x496a55` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (const, 0x3e4ccccd, 4), (unique, 0x17...` | Direct function call |
| 490 | `0x496a55` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x496a55` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x496a55` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x496a55` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x496a55` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x496a55` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x496a55` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x496a55` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x496a55` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x496a55` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x496a55` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x496a55` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x496a55` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x496a55` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x496a55` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x496a55` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x496a55` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x496a55` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x496a55` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x496a55` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 510 | `0x496a77` | **CALL** | `` | `(ram, 0x5e7cb0, 8), (register, 0xc, 4), (stack, 0xfffffff...` | Direct function call |
| 511 | `0x496a77` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x496a77` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x496a77` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x496a77` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x496a77` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x496a77` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x496a77` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x496a77` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x496a77` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x496a77` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x496a77` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x496a77` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x496a77` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x496a77` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x496a77` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x496a77` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x496a77` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8fc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 528 | `0x496a7e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 529 | `0x496a7e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x496a7e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x496a7e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x496a7e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x496a7e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x496a7e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x496a7e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x496a7e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x496a7e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x496a7e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x496a7e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x496a7e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x496a7e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x496a7e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x496a7e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x496a7e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x496a7e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x902, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 546 | `0x496a8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 547 | `0x496a8c` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 548 | `0x496a8c` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x5, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 549 | `0x496a94` | **CBRANCH** | `` | `(ram, 0x496aab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 550 | `0x496aa4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62f310, 8), (const, 0x7d0, 4), (const, 0x0, 4), (...` | Direct function call |
| 551 | `0x496aa4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x496aa4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x496aa4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x496aa4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x496aa4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x496aa4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x496aa4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x496aa4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x496aa4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x496aa4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x496aa4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x496aa4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x496aa4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x496aa4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x496aa4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x496aa4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x496aa4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 568 | `0x496aab` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x496aab` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x496aab` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x496aab` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x496aab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x496aab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x496aab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x496aab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x496aab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x496aab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x496aab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x496aab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x496aab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x496aab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x496aab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x496aab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x496aab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 585 | `0x496aaf` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 586 | `0x496aba` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 587 | `0x496aba` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x496aba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x496aba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x496aba` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x496aba` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x496aba` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x496aba` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x496aba` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x496aba` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x496aba` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x496aba` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x496aba` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x496aba` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x496aba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x496aba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x496aba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x496aba` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x935, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 604 | `0x496ac6` | **INT_ADD** | `(unique, 0x100005d3, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 605 | `0x496ac6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 606 | `0x496ac6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 607 | `0x496ac9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 608 | `0x496acb` | **CBRANCH** | `` | `(ram, 0x496b6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 609 | `0x496ad1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 610 | `0x496ad3` | **CBRANCH** | `` | `(ram, 0x496b6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 611 | `0x496ad9` | **INT_ADD** | `(unique, 0x100005d7, 4)` | `(register, 0x4, 4), (const, 0x3d, 4)` | Integer addition |
| 612 | `0x496ad9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 613 | `0x496ad9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 614 | `0x496adc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 615 | `0x496ade` | **CBRANCH** | `` | `(ram, 0x496aec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 616 | `0x496ae5` | **INT_ADD** | `(unique, 0x100005db, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 617 | `0x496ae5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 618 | `0x496ae5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x496ae5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x496ae5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x496ae5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 622 | `0x496ae8` | **INT_ADD** | `(unique, 0x100005df, 4)` | `(register, 0x4, 4), (const, 0x3d, 4)` | Integer addition |
| 623 | `0x496ae8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 624 | `0x496ae8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x496ae8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x496ae8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x496ae8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 628 | `0x496aec` | **INT_ADD** | `(unique, 0x100005e3, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 629 | `0x496aec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 630 | `0x496aec` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x496aec` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x496aec` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x496aec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 634 | `0x496aef` | **INT_ADD** | `(unique, 0x100005e7, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 635 | `0x496aef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 636 | `0x496aef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 637 | `0x496af8` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 638 | `0x496afa` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100005eb, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| 639 | `0x496afa` | **CAST** | `(unique, 0x100005eb, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x496b02` | **CBRANCH** | `` | `(ram, 0x496b6d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x496b04` | **INT_ADD** | `(unique, 0x100005ef, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 642 | `0x496b04` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 643 | `0x496b04` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 644 | `0x496b07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 645 | `0x496b0d` | **INT_ADD** | `(unique, 0x100005f3, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 646 | `0x496b0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 647 | `0x496b0d` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 648 | `0x496b0d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x496b0d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x496b0d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x496b0d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x496b0d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x496b0d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x496b0d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x496b0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 656 | `0x496b10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 657 | `0x496b12` | **CBRANCH** | `` | `(ram, 0x496d12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 658 | `0x496b18` | **INT_ADD** | `(unique, 0x100005f7, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 659 | `0x496b18` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 660 | `0x496b18` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 661 | `0x496b18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 662 | `0x496b18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 663 | `0x496b1c` | **CBRANCH** | `` | `(ram, 0x496879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 664 | `0x496b24` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 665 | `0x496b24` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x496b24` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x496b24` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x496b24` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x496b24` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x496b24` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x496b24` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 672 | `0x496b30` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 673 | `0x496b32` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 674 | `0x496b3d` | **CBRANCH** | `` | `(ram, 0x496b5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 675 | `0x496b46` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x630f20, 8), (const, 0x3e8, 4)` | Direct function call |
| 676 | `0x496b46` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x496b46` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x496b46` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x496b46` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x496b46` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x496b46` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x496b46` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 683 | `0x496b4b` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 684 | `0x496b56` | **BRANCH** | `` | `(ram, 0x496d0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 685 | `0x496b5b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 686 | `0x496b5d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 687 | `0x496b68` | **BRANCH** | `` | `(ram, 0x496d0e, 1)` | Unconditional jump to target address |
| | | | | | |
| 688 | `0x496b6d` | **INT_ADD** | `(unique, 0x100005fb, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 689 | `0x496b6d` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 690 | `0x496b6d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 691 | `0x496b6d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0x496b6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 693 | `0x496b72` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420e30, 8)` | Direct function call |
| 694 | `0x496b72` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x496b72` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x496b72` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x496b72` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x496b72` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x496b72` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x496b72` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x496b72` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x496b72` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 703 | `0x496b77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 704 | `0x496b79` | **CBRANCH** | `` | `(ram, 0x496d12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 705 | `0x496b85` | **INT_ADD** | `(unique, 0x100005ff, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 706 | `0x496b85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 707 | `0x496b85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 708 | `0x496b89` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 709 | `0x496b8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 710 | `0x496b8d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x496b8d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x496b8d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 713 | `0x496b93` | **INT_ADD** | `(unique, 0x10000603, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 714 | `0x496b93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 715 | `0x496b93` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x496b93` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x496b93` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x496b93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000603, 4)` | Type cast without changing bit representation |
| | | | | | |
| 719 | `0x496b96` | **INT_ADD** | `(unique, 0x10000607, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 720 | `0x496b96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 721 | `0x496b96` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x496b96` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x496b96` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x496b96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000607, 4)` | Type cast without changing bit representation |
| | | | | | |
| 725 | `0x496b9a` | **CALL** | `` | `(ram, 0x496dc0, 8), (unique, 0x7600, 4), (stack, 0x4, 4)` | Direct function call |
| 726 | `0x496b9a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x496b9a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x496b9a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x496b9a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x496b9a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x496b9a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x496b9a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x496b9a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |

---

[Next part →](pcode_2.md)