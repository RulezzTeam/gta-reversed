_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00665760`

> **Function:** `FUN_00665760` | **Entry:** `0x665760` | **Total ops:** 1311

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
| `FUN_0040fe00` | `0x40fe00` | — | [method.md](../FUN_0040fe00_0x40fe00/method.md) | No |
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
| `FUN_00665dc0` | `0x665dc0` | — | [method.md](../FUN_00665dc0_0x665dc0/method.md) | No |
| `thunk_FUN_00402328` | `0x665270` | — | [method.md](../thunk_FUN_00402328_0x665270/method.md) | No |
| `FUN_00671750` | `0x671750` | — | [method.md](../FUN_00671750_0x671750/method.md) | No |
| `FUN_0066ea30` | `0x66ea30` | — | [method.md](../FUN_0066ea30_0x66ea30/method.md) | No |
| `FUN_0046fe60` | `0x46fe60` | — | [method.md](../FUN_0046fe60_0x46fe60/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005f6a10` | `0x5f6a10` | — | [method.md](../FUN_005f6a10_0x5f6a10/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_0040149e` | `0x40149e` | — | [method.md](../FUN_0040149e_0x40149e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| float10 | float10 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x665760` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x665762` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x844d42, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x66576d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x66576d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x66576d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x66576d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x665780` | **INT_ADD** | `(unique, 0x1000051a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 7 | `0x665780` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x665780` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x665783` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x665794` | **CBRANCH** | `` | `(ram, 0x665836, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 11 | `0x665794` | **COPY** | `(unique, 0x10000506, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x66579a` | **INT_ADD** | `(unique, 0x1000051e, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 13 | `0x66579a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x66579a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x66579d` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 16 | `0x6657a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x6657a3` | **CBRANCH** | `` | `(ram, 0x665836, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6657a3` | **COPY** | `(unique, 0x1000050a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x6657ab` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x6657ad` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f7f40, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 21 | `0x6657ad` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6657ad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6657ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000502, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6657ad` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6657ad` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6657ad` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6657ad` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6657ad` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6657ad` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6657ad` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6657ad` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x6657ad` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x6657ad` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x6657ad` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6657ad` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6657ad` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6657ad` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x6657ad` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x6657ad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x6657ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x6657ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x6657ad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x6657ad` | **COPY** | `(unique, 0x10000502, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x6657b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x6657b7` | **CBRANCH** | `` | `(ram, 0x665836, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x6657b9` | **INT_ADD** | `(unique, 0x10000522, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 47 | `0x6657b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x6657b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000522, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x6657bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e6, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 50 | `0x6657bc` | **INT_AND** | `(unique, 0x100000e6, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 51 | `0x6657bf` | **CBRANCH** | `` | `(ram, 0x665821, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6657bf` | **COPY** | `(unique, 0x100004e2, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x6657c1` | **INT_ADD** | `(unique, 0x10000526, 4)` | `(unique, 0x17200, 4), (const, 0x568, 4)` | Integer addition |
| 54 | `0x6657c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x6657c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000526, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6657c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x6657c9` | **CBRANCH** | `` | `(ram, 0x6657f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x6657cb` | **INT_ADD** | `(unique, 0x1000052a, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 59 | `0x6657cb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x6657cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x6657ce` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 62 | `0x6657d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x6657d4` | **CBRANCH** | `` | `(ram, 0x6657f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x6657d6` | **INT_ADD** | `(unique, 0x1000052e, 4)` | `(stack, 0x4, 4), (const, 0x568, 4)` | Integer addition |
| 65 | `0x6657d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x6657d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 67 | `0x6657d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000052e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x6657dc` | **CBRANCH** | `` | `(ram, 0x6657e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x6657de` | **INT_ADD** | `(unique, 0x10000532, 4)` | `(stack, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 70 | `0x6657de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x6657de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 72 | `0x6657de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000532, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x6657e4` | **CBRANCH** | `` | `(ram, 0x6657f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x6657e6` | **INT_ADD** | `(unique, 0x1000054a, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 75 | `0x6657e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x6657e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 77 | `0x6657e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x6657ed` | **CBRANCH** | `` | `(ram, 0x665821, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6657ed` | **COPY** | `(unique, 0x100004e6, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x6657f1` | **BRANCH** | `` | `(ram, 0x665821, 1)` | Unconditional jump to target address |
| 81 | `0x6657f1` | **COPY** | `(unique, 0x100004ea, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x6657f3` | **INT_ADD** | `(unique, 0x10000536, 4)` | `(unique, 0x17200, 4), (const, 0x584, 4)` | Integer addition |
| 83 | `0x6657f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x6657f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000536, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x6657f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x6657fb` | **CBRANCH** | `` | `(ram, 0x665821, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 87 | `0x6657fb` | **COPY** | `(unique, 0x100004ee, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x6657fd` | **INT_ADD** | `(unique, 0x1000053a, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 89 | `0x6657fd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x6657fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x665800` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 92 | `0x665802` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x665804` | **CBRANCH** | `` | `(ram, 0x665821, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 94 | `0x665804` | **COPY** | `(unique, 0x100004f2, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x665806` | **INT_ADD** | `(unique, 0x1000053e, 4)` | `(stack, 0x4, 4), (const, 0x568, 4)` | Integer addition |
| 96 | `0x665806` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 97 | `0x665806` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 98 | `0x665806` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000053e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x66580c` | **CBRANCH** | `` | `(ram, 0x665816, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x66580e` | **INT_ADD** | `(unique, 0x10000542, 4)` | `(stack, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 101 | `0x66580e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x66580e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 103 | `0x66580e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000542, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x665814` | **CBRANCH** | `` | `(ram, 0x665821, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 105 | `0x665814` | **COPY** | `(unique, 0x100004f6, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x665816` | **INT_ADD** | `(unique, 0x10000546, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 107 | `0x665816` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 108 | `0x665816` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 109 | `0x665816` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000546, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x66581d` | **CBRANCH** | `` | `(ram, 0x665821, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 111 | `0x66581d` | **COPY** | `(unique, 0x100004fa, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x66581f` | **COPY** | `(unique, 0x100004fe, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x665821` | **INT_ADD** | `(unique, 0x1000054e, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 114 | `0x665821` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 115 | `0x665821` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100004e2, 4), (unique, 0x100004e6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x665821` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x665827` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x665829` | **CBRANCH** | `` | `(ram, 0x665886, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x66582b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x66582d` | **CBRANCH** | `` | `(ram, 0x665882, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x665831` | **CALL** | `` | `(ram, 0x5e7ec0, 8)` | Direct function call |
| 122 | `0x665831` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x665831` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x665831` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x665831` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x665831` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x665831` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x665831` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x665831` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x665831` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x665831` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x665831` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x665831` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x665831` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x665831` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x665831` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x665831` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x665831` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x665831` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x665831` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x665836` | **INT_ADD** | `(unique, 0x10000594, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 142 | `0x665836` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x665836` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x665836` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x665836` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000506, 4), (unique, 0x1000050a, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x665836` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x665836` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x665836` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x665836` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x665836` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x665836` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x665836` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x665836` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x665836` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x665836` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x665836` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x665836` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x665836` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x665836` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x665836` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x665836` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x665836` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000594, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x665839` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 164 | `0x66583b` | **INT_ADD** | `(unique, 0x10000598, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 165 | `0x66583b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x66583b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 167 | `0x66583b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x66583b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x66583b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x66583b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x66583b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x66583b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x66583b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x66583b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x66583b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x66583b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x66583b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x66583b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x66583b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x66583b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x66583b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x66583b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x66583b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x66583b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x66583b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x66583b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000598, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x66583e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x38a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x665843` | **CBRANCH** | `` | `(ram, 0x665858, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x665845` | **INT_ADD** | `(unique, 0x1000059c, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 190 | `0x665845` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x665845` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x665848` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 193 | `0x66584a` | **INT_ADD** | `(unique, 0x100005a0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 194 | `0x66584a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x66584a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 196 | `0x66584a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x66584a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x66584a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x66584a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x66584a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x66584a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x66584a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x66584a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x66584a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x66584a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x66584a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x66584a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x66584a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x66584a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x66584a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x66584a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x66584a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x66584a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x66584a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x66584a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x66584d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| | | | | | |
| 217 | `0x665852` | **CBRANCH** | `` | `(ram, 0x665d12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x665858` | **INT_ADD** | `(unique, 0x100005a4, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 219 | `0x665858` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x665858` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x665858` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x665858` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x665858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x665858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x665858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x665858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x665858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x665858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x665858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x665858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x665858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x665858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x665858` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x665858` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x665858` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x665858` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x665858` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x665858` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x665858` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x66585d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 241 | `0x66585f` | **CBRANCH** | `` | `(ram, 0x665ab3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x665865` | **INT_ADD** | `(unique, 0x10000658, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 243 | `0x665865` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x665865` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000658, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x665868` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 246 | `0x66586e` | **INT_ADD** | `(unique, 0x1000065c, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 247 | `0x66586e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x66586e` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 249 | `0x66586e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x66586e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x66586e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x66586e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x66586e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x66586e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x66586e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x66586e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x66586e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x66586e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x66586e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x66586e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x66586e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x66586e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x66586e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x66586e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x66586e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x66586e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x665882` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 268 | `0x665884` | **CBRANCH** | `` | `(ram, 0x665836, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x665886` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 270 | `0x665888` | **CBRANCH** | `` | `(ram, 0x665836, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x66588a` | **INT_ADD** | `(unique, 0x10000552, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 272 | `0x66588a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x66588a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000552, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x66588d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 275 | `0x66588f` | **INT_ADD** | `(unique, 0x10000556, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 276 | `0x66588f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x66588f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 278 | `0x66588f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x66588f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x66588f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x66588f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x66588f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x66588f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x66588f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x66588f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x66588f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x66588f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x66588f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x66588f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x66588f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x66588f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x66588f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x66588f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x66588f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x66588f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x66588f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x66588f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x66588f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x66588f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x66588f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000556, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x665892` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 302 | `0x665897` | **CBRANCH** | `` | `(ram, 0x665836, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x665899` | **INT_ADD** | `(unique, 0x1000055a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 304 | `0x665899` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x665899` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x66589c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 307 | `0x6658a3` | **INT_ADD** | `(unique, 0x1000055e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 308 | `0x6658a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x6658a3` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 310 | `0x6658a3` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6658a3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6658a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6658a3` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x6658a3` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x6658a3` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6658a3` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x6658a3` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x6658a3` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6658a3` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6658a3` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6658a3` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6658a3` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6658a3` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6658a3` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6658a3` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6658a3` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6658a3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6658a3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6658a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6658a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6658a3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6658a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x6658a6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 334 | `0x6658a8` | **CBRANCH** | `` | `(ram, 0x665836, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x6658aa` | **INT_ADD** | `(unique, 0x10000562, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 336 | `0x6658aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x6658aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x6658af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 339 | `0x6658b1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 340 | `0x6658b4` | **CBRANCH** | `` | `(ram, 0x6658b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x6658b6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 342 | `0x6658b9` | **INT_ADD** | `(unique, 0x10000566, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 343 | `0x6658b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x6658b9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x6658b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000566, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x6658bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 347 | `0x6658be` | **CBRANCH** | `` | `(ram, 0x6658c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x6658c0` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 349 | `0x6658c3` | **BRANCH** | `` | `(ram, 0x6658c8, 1)` | Unconditional jump to target address |
| | | | | | |
| 350 | `0x6658c5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 351 | `0x6658c8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 352 | `0x6658ce` | **CALL** | `` | `(ram, 0x40fe00, 8), (register, 0x0, 4), (register, 0x4, 4)` | Direct function call |
| 353 | `0x6658ce` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6658ce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6658ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6658ce` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6658ce` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6658ce` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6658ce` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6658ce` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6658ce` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6658ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6658ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6658ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 365 | `0x6658df` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x6658e7` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x6658eb` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x6658ef` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 369 | `0x6658ef` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6658ef` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6658ef` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6658ef` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6658ef` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6658ef` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6658ef` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6658ef` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6658ef` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6658ef` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6658ef` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6658ef` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6658ef` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6658ef` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6658ef` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 384 | `0x6658f8` | **FLOAT_MULT** | `(unique, 0x10000160, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 385 | `0x6658fe` | **INT_ADD** | `(unique, 0x1000056a, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 386 | `0x6658fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x6658fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x665901` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 389 | `0x665907` | **FLOAT_MULT** | `(unique, 0x1000019c, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 390 | `0x665911` | **FLOAT_MULT** | `(unique, 0x100001c4, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 391 | `0x66591b` | **FLOAT_SUB** | `(unique, 0x100001cc, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x100001c4, 4)` | Floating-point subtraction |
| | | | | | |
| 392 | `0x665927` | **FLOAT_SUB** | `(unique, 0x100001b4, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x1000019c, 4)` | Floating-point subtraction |
| | | | | | |
| 393 | `0x665933` | **FLOAT_SUB** | `(unique, 0x10000188, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x10000160, 4)` | Floating-point subtraction |
| | | | | | |
| 394 | `0x66593b` | **CBRANCH** | `` | `(ram, 0x665942, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x66593d` | **INT_ADD** | `(unique, 0x10000572, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 396 | `0x66593d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000572, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x665940` | **BRANCH** | `` | `(ram, 0x665945, 1)` | Unconditional jump to target address |
| | | | | | |
| 398 | `0x665942` | **INT_ADD** | `(unique, 0x1000056e, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 399 | `0x665942` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x665945` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 401 | `0x665945` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 402 | `0x665947` | **FLOAT_SUB** | `(unique, 0x100001dc, 4)` | `(unique, 0xa900, 4), (unique, 0x100001cc, 4)` | Floating-point subtraction |
| | | | | | |
| 403 | `0x665953` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 404 | `0x665953` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x665956` | **FLOAT_SUB** | `(unique, 0x100001e8, 4)` | `(unique, 0xa900, 4), (unique, 0x100001b4, 4)` | Floating-point subtraction |
| | | | | | |
| 406 | `0x665962` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 407 | `0x665962` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 408 | `0x665969` | **FLOAT_SUB** | `(unique, 0x100001f4, 4)` | `(unique, 0xa900, 4), (unique, 0x10000188, 4)` | Floating-point subtraction |
| | | | | | |
| 409 | `0x66596d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 410 | `0x665982` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x616920, 8), (unique, 0x7600, 4)` | Direct function call |
| 411 | `0x665982` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x665982` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x665982` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x665982` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100001dc, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x665982` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100001e8, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x665982` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x100001f4, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x665982` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x665982` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x665982` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x665982` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000050e, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x665982` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000512, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x665982` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000516, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x665982` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x665982` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x665982` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x665982` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x665982` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x665982` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x665982` | **COPY** | `(unique, 0x1000050e, 4)` | `(unique, 0x100001dc, 4)` | Direct copy/assignment of a value |
| 430 | `0x665982` | **COPY** | `(unique, 0x10000512, 4)` | `(unique, 0x100001e8, 4)` | Direct copy/assignment of a value |
| 431 | `0x665982` | **COPY** | `(unique, 0x10000516, 4)` | `(unique, 0x100001f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 432 | `0x66598a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 433 | `0x66598c` | **CBRANCH** | `` | `(ram, 0x6659a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x66599a` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 435 | `0x66599e` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x6659a2` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 437 | `0x6659a6` | **INT_ADD** | `(unique, 0x10000576, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 438 | `0x6659a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 439 | `0x6659a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x6659a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x6659a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x6659a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000576, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x6659a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 444 | `0x6659ab` | **INT_ADD** | `(unique, 0x1000057a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 445 | `0x6659ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x6659ae` | **CBRANCH** | `` | `(ram, 0x6659b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x6659b0` | **INT_ADD** | `(unique, 0x1000057e, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 448 | `0x6659b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x6659b3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 450 | `0x6659b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 451 | `0x6659b7` | **FLOAT_SUB** | `(unique, 0x1000020c, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 452 | `0x6659c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 453 | `0x6659c1` | **FLOAT_SUB** | `(unique, 0x10000218, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 454 | `0x6659c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 455 | `0x6659cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 456 | `0x6659cc` | **FLOAT_SUB** | `(unique, 0x10000224, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 457 | `0x6659cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 458 | `0x6659cf` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0x6659d6` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 460 | `0x6659e1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 461 | `0x6659e7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 462 | `0x6659ee` | **CALL** | `` | `(ram, 0x59b920, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 463 | `0x6659ee` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6659ee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6659ee` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6659ee` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x1000020c, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6659ee` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000218, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6659ee` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000224, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6659ee` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6659ee` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6659ee` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6659ee` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6659ee` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6659ee` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6659ee` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6659ee` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6659ee` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6659ee` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6659ee` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6659ee` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6659ee` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6659ee` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 483 | `0x6659f6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 484 | `0x6659fb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 485 | `0x665a04` | **CALL** | `` | `(ram, 0x59c6d0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 486 | `0x665a04` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x665a04` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x665a04` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x665a04` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x665a04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x665a04` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x665a04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x665a04` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x665a04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x665a04` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x665a04` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x665a04` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x665a04` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x665a04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x665a04` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x665a04` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x665a04` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x665a04` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x665a04` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x665a04` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 506 | `0x665a15` | **CALL** | `(unique, 0x10000582, 10)` | `(ram, 0x53cbe0, 8), (stack, 0xffffffffffffff70, 4), (stac...` | Direct function call |
| 507 | `0x665a15` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x665a15` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x665a15` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x665a15` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x665a15` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x665a15` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x665a15` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x665a15` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x665a15` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x665a15` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x665a15` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x665a15` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x665a15` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x665a15` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x665a15` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x665a15` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x665a15` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x665a15` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x665a15` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x665a15` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x665a15` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000582, 10)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x665a1a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 529 | `0x665a23` | **CALL** | `` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 530 | `0x665a23` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x665a23` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x665a23` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x665a23` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x665a23` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x665a23` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x665a23` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x665a23` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x665a23` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x665a23` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x665a23` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x665a23` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x665a23` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x665a23` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x665a23` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x665a23` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x665a23` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x665a23` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x665a23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x665a23` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 550 | `0x665a28` | **INT_ADD** | `(unique, 0x1000058c, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 551 | `0x665a28` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 552 | `0x665a28` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 553 | `0x665a28` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000058c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x665a2f` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 555 | `0x665a32` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 556 | `0x665a32` | **INT_ADD** | `(unique, 0x10000590, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 557 | `0x665a32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 558 | `0x665a32` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000590, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x665a42` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (const, 0x3e4ccccd, 4), (unique, 0x17...` | Direct function call |
| 560 | `0x665a42` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x665a42` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x665a42` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x665a42` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x665a42` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x665a42` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x665a42` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x665a42` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x665a42` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x665a42` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x665a42` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x665a42` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x665a42` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x665a42` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x665a42` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x665a42` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x665a42` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x665a42` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x665a42` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x665a42` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 580 | `0x665a64` | **CALL** | `` | `(ram, 0x5e7cb0, 8), (register, 0xc, 4), (stack, 0xfffffff...` | Direct function call |
| 581 | `0x665a64` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x665a64` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x665a64` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x665a64` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x665a64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x665a64` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x665a64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x665a64` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x665a64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x665a64` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x665a64` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x665a64` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x665a64` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x665a64` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x665a64` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x665a64` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x665a64` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 598 | `0x665a6b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 599 | `0x665a6b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x665a6b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x665a6b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x665a6b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x665a6b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x665a6b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x665a6b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x665a6b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x665a6b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x665a6b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x665a6b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x665a6b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x665a6b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x665a6b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x665a6b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x665a6b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x665a6b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 616 | `0x665a77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 617 | `0x665a79` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 618 | `0x665a79` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x5, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 619 | `0x665a81` | **CBRANCH** | `` | `(ram, 0x665a98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 620 | `0x665a91` | **CALL** | `` | `(ram, 0x62f310, 8), (const, 0x7d0, 4), (const, 0x0, 4), (...` | Direct function call |
| 621 | `0x665a91` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x665a91` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x665a91` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x665a91` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x665a91` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x665a91` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x665a91` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x665a91` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x665a91` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x665a91` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x665a91` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x665a91` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x665a91` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x665a91` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x665a91` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x665a91` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x665a91` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 638 | `0x665a98` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x665a98` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x665a98` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x665a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x665a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x665a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x665a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x665a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x665a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x665a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x665a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x665a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x665a98` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x665a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x665a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x665a98` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 654 | `0x665a9c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 655 | `0x665aa7` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 656 | `0x665aa7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x665aa7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x665aa7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x665aa7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x665aa7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x665aa7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x665aa7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x665aa7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x665aa7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x665aa7` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x665aa7` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x665aa7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x665aa7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x665aa7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x665aa7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x665aa7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x665aa7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 673 | `0x665aae` | **BRANCH** | `` | `(ram, 0x665da1, 1)` | Unconditional jump to target address |
| | | | | | |
| 674 | `0x665ab3` | **INT_ADD** | `(unique, 0x100005a8, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 675 | `0x665ab3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 676 | `0x665ab3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 677 | `0x665ab6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 678 | `0x665ab8` | **CBRANCH** | `` | `(ram, 0x665b5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 679 | `0x665abe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 680 | `0x665ac0` | **CBRANCH** | `` | `(ram, 0x665b5a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 681 | `0x665ac6` | **INT_ADD** | `(unique, 0x100005ac, 4)` | `(register, 0x4, 4), (const, 0x3d, 4)` | Integer addition |
| 682 | `0x665ac6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 683 | `0x665ac6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 684 | `0x665ac9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 685 | `0x665acb` | **CBRANCH** | `` | `(ram, 0x665ad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 686 | `0x665ad2` | **INT_ADD** | `(unique, 0x100005b0, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 687 | `0x665ad2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 688 | `0x665ad2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x665ad2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x665ad2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x665ad2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 692 | `0x665ad5` | **INT_ADD** | `(unique, 0x100005b4, 4)` | `(register, 0x4, 4), (const, 0x3d, 4)` | Integer addition |
| 693 | `0x665ad5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 694 | `0x665ad5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x665ad5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x665ad5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x665ad5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x665ad9` | **INT_ADD** | `(unique, 0x100005b8, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 699 | `0x665ad9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 700 | `0x665ad9` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x665ad9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x665ad9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x665ad9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 704 | `0x665adc` | **INT_ADD** | `(unique, 0x100005bc, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 705 | `0x665adc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 706 | `0x665adc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x665adf` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 708 | `0x665ae7` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100005c0, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| 709 | `0x665ae7` | **CAST** | `(unique, 0x100005c0, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x665aef` | **CBRANCH** | `` | `(ram, 0x665b60, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 711 | `0x665af1` | **INT_ADD** | `(unique, 0x1000064c, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 712 | `0x665af1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 713 | `0x665af1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 714 | `0x665af4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 715 | `0x665afa` | **INT_ADD** | `(unique, 0x10000650, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 716 | `0x665afa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 717 | `0x665afa` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 718 | `0x665afa` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x665afa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x665afa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x665afa` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x665afa` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x665afa` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x665afa` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x665afa` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x665afa` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x665afa` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x665afa` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x665afa` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x665afa` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x665afa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x665afa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x665afa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x665afa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x665afa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000650, 4)` | Type cast without changing bit representation |
| | | | | | |
| 736 | `0x665afd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 737 | `0x665aff` | **CBRANCH** | `` | `(ram, 0x665d12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 738 | `0x665b05` | **INT_ADD** | `(unique, 0x10000654, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 739 | `0x665b05` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 740 | `0x665b05` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 741 | `0x665b05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 742 | `0x665b05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000654, 4)` | Type cast without changing bit representation |
| | | | | | |
| 743 | `0x665b09` | **CBRANCH** | `` | `(ram, 0x665879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 744 | `0x665b11` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 745 | `0x665b11` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x665b11` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x665b11` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x665b11` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x665b11` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x665b11` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x665b11` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x665b11` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x665b11` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x665b11` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x665b11` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x665b11` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x665b11` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x665b11` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x665b11` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)