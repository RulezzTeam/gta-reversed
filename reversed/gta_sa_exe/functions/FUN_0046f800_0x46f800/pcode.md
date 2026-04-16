_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0046f800`

> **Function:** `FUN_0046f800` | **Entry:** `0x46f800` | **Total ops:** 1358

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
| `FUN_0046fee0` | `0x46fee0` | — | [method.md](../FUN_0046fee0_0x46fee0/method.md) | No |
| `FUN_0040fe00` | `0x40fe00` | — | [method.md](../FUN_0040fe00_0x40fe00/method.md) | No |
| `FUN_0046f1e0` | `0x46f1e0` | — | [method.md](../FUN_0046f1e0_0x46f1e0/method.md) | No |
| `FUN_00671750` | `0x671750` | — | [method.md](../FUN_00671750_0x671750/method.md) | No |
| `FUN_0066ea30` | `0x66ea30` | — | [method.md](../FUN_0066ea30_0x66ea30/method.md) | No |
| `FUN_0046fe60` | `0x46fe60` | — | [method.md](../FUN_0046fe60_0x46fe60/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005f6a10` | `0x5f6a10` | — | [method.md](../FUN_005f6a10_0x5f6a10/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_00403979` | `0x403979` | — | [method.md](../FUN_00403979_0x403979/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| int | int | — |
| float | float | — |
| char | char | — |
| undefined1 * | undefined1 | — |
| void * | void | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46f800` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x46f802` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8380f2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x46f80d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x46f80d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x46f80d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x46f80d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x46f820` | **INT_ADD** | `(unique, 0x10000532, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 7 | `0x46f820` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x46f820` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000532, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x46f823` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x46f834` | **CBRANCH** | `` | `(ram, 0x46f8d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 11 | `0x46f834` | **COPY** | `(unique, 0x10000512, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x46f83a` | **INT_ADD** | `(unique, 0x10000536, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 13 | `0x46f83a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x46f83a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000536, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x46f83d` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 16 | `0x46f840` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x46f843` | **CBRANCH** | `` | `(ram, 0x46f8d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 18 | `0x46f843` | **COPY** | `(unique, 0x10000516, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x46f84b` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x46f84d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f7f40, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 21 | `0x46f84d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x46f84d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x46f84d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000050e, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x46f84d` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x46f84d` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x46f84d` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x46f84d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x46f84d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x46f84d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x46f84d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x46f84d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x46f84d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x46f84d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x46f84d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x46f84d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x46f84d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x46f84d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x46f84d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x46f84d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x46f84d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x46f84d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x46f84d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x46f84d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x46f84d` | **COPY** | `(unique, 0x1000050e, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x46f855` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x46f857` | **CBRANCH** | `` | `(ram, 0x46f8d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x46f859` | **INT_ADD** | `(unique, 0x1000053a, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 48 | `0x46f859` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x46f859` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x46f85c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000eb, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 51 | `0x46f85c` | **INT_AND** | `(unique, 0x100000eb, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 52 | `0x46f85f` | **CBRANCH** | `` | `(ram, 0x46f8c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 53 | `0x46f85f` | **COPY** | `(unique, 0x100004ee, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x46f861` | **INT_ADD** | `(unique, 0x1000053e, 4)` | `(unique, 0x17200, 4), (const, 0x568, 4)` | Integer addition |
| 55 | `0x46f861` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 56 | `0x46f861` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000053e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x46f867` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x46f869` | **CBRANCH** | `` | `(ram, 0x46f893, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x46f86b` | **INT_ADD** | `(unique, 0x10000542, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 60 | `0x46f86b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x46f86b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000542, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x46f86e` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 63 | `0x46f871` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x46f874` | **CBRANCH** | `` | `(ram, 0x46f893, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x46f876` | **INT_ADD** | `(unique, 0x10000546, 4)` | `(stack, 0x4, 4), (const, 0x568, 4)` | Integer addition |
| 66 | `0x46f876` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 67 | `0x46f876` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 68 | `0x46f876` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000546, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x46f87c` | **CBRANCH** | `` | `(ram, 0x46f886, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x46f87e` | **INT_ADD** | `(unique, 0x1000054a, 4)` | `(stack, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 71 | `0x46f87e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 72 | `0x46f87e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 73 | `0x46f87e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x46f884` | **CBRANCH** | `` | `(ram, 0x46f893, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x46f886` | **INT_ADD** | `(unique, 0x10000562, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 76 | `0x46f886` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x46f886` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 78 | `0x46f886` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000562, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x46f88d` | **CBRANCH** | `` | `(ram, 0x46f8c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 80 | `0x46f88d` | **COPY** | `(unique, 0x100004f2, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x46f891` | **BRANCH** | `` | `(ram, 0x46f8c1, 1)` | Unconditional jump to target address |
| 82 | `0x46f891` | **COPY** | `(unique, 0x100004f6, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x46f893` | **INT_ADD** | `(unique, 0x1000054e, 4)` | `(unique, 0x17200, 4), (const, 0x584, 4)` | Integer addition |
| 84 | `0x46f893` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x46f893` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x46f899` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x46f89b` | **CBRANCH** | `` | `(ram, 0x46f8c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 88 | `0x46f89b` | **COPY** | `(unique, 0x100004fa, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x46f89d` | **INT_ADD** | `(unique, 0x10000552, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 90 | `0x46f89d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x46f89d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000552, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x46f8a0` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 93 | `0x46f8a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 94 | `0x46f8a4` | **CBRANCH** | `` | `(ram, 0x46f8c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 95 | `0x46f8a4` | **COPY** | `(unique, 0x100004fe, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x46f8a6` | **INT_ADD** | `(unique, 0x10000556, 4)` | `(stack, 0x4, 4), (const, 0x568, 4)` | Integer addition |
| 97 | `0x46f8a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 98 | `0x46f8a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 99 | `0x46f8a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000556, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x46f8ac` | **CBRANCH** | `` | `(ram, 0x46f8b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x46f8ae` | **INT_ADD** | `(unique, 0x1000055a, 4)` | `(stack, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 102 | `0x46f8ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 103 | `0x46f8ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 104 | `0x46f8ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000055a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x46f8b4` | **CBRANCH** | `` | `(ram, 0x46f8c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 106 | `0x46f8b4` | **COPY** | `(unique, 0x10000502, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x46f8b6` | **INT_ADD** | `(unique, 0x1000055e, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 108 | `0x46f8b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 109 | `0x46f8b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 110 | `0x46f8b6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000055e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x46f8bd` | **CBRANCH** | `` | `(ram, 0x46f8c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 112 | `0x46f8bd` | **COPY** | `(unique, 0x10000506, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x46f8bf` | **COPY** | `(unique, 0x1000050a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x46f8c1` | **INT_ADD** | `(unique, 0x10000566, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 115 | `0x46f8c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 116 | `0x46f8c1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100004ee, 4), (unique, 0x100004f2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x46f8c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000566, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x46f8c7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x46f8c9` | **CBRANCH** | `` | `(ram, 0x46f926, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x46f8cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x46f8cd` | **CBRANCH** | `` | `(ram, 0x46f922, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x46f8d1` | **CALL** | `` | `(ram, 0x5e7ec0, 8)` | Direct function call |
| 123 | `0x46f8d1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x46f8d1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x46f8d1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x46f8d1` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x46f8d1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x46f8d1` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x46f8d1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x46f8d1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x46f8d1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x46f8d1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x46f8d1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x46f8d1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x46f8d1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x46f8d1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x46f8d1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x46f8d1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x46f8d1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x46f8d1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x46f8d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x46f8d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 143 | `0x46f8d6` | **INT_ADD** | `(unique, 0x100005bc, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 144 | `0x46f8d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x46f8d6` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x46f8d6` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x46f8d6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000512, 4), (unique, 0x10000516, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x46f8d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x46f8d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x46f8d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x46f8d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x46f8d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x46f8d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x46f8d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x46f8d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x46f8d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x46f8d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x46f8d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x46f8d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x46f8d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x46f8d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x46f8d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x46f8d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x46f8d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x46f8d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x46f8d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 167 | `0x46f8db` | **INT_ADD** | `(unique, 0x100005c0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 168 | `0x46f8db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x46f8db` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 170 | `0x46f8db` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x46f8db` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x46f8db` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x46f8db` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x46f8db` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x46f8db` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x46f8db` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x46f8db` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x46f8db` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x46f8db` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x46f8db` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x46f8db` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x46f8db` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x46f8db` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x46f8db` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x46f8db` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x46f8db` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x46f8db` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x46f8db` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x46f8db` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x46f8db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x46f8de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x38a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 192 | `0x46f8e3` | **CBRANCH** | `` | `(ram, 0x46f8f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x46f8e5` | **INT_ADD** | `(unique, 0x100005c4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 194 | `0x46f8e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x46f8e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x46f8e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 197 | `0x46f8ea` | **INT_ADD** | `(unique, 0x100005c8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 198 | `0x46f8ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x46f8ea` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 200 | `0x46f8ea` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x46f8ea` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x46f8ea` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x46f8ea` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x46f8ea` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x46f8ea` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x46f8ea` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x46f8ea` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x46f8ea` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x46f8ea` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x46f8ea` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x46f8ea` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x46f8ea` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x46f8ea` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x46f8ea` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x46f8ea` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x46f8ea` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x46f8ea` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x46f8ea` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x46f8ea` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x46f8ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x46f8ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x46f8f2` | **CBRANCH** | `` | `(ram, 0x46fdb2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x46f8f8` | **INT_ADD** | `(unique, 0x100005cc, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 224 | `0x46f8f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x46f8f8` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x46f8f8` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x46f8f8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x46f8f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x46f8f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x46f8f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x46f8f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x46f8f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x46f8f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x46f8f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x46f8f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x46f8f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x46f8f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x46f8f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x46f8f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x46f8f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x46f8f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x46f8f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x46f8f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x46f8f8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x46f8f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x46f8fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 247 | `0x46f8ff` | **CBRANCH** | `` | `(ram, 0x46fb66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x46f905` | **INT_ADD** | `(unique, 0x1000065c, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 249 | `0x46f905` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x46f905` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x46f908` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 252 | `0x46f90e` | **INT_ADD** | `(unique, 0x10000660, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 253 | `0x46f90e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x46f90e` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 255 | `0x46f90e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x46f90e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x46f90e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x46f90e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x46f90e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x46f90e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x46f90e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x46f90e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x46f90e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x46f90e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x46f90e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x46f90e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x46f90e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x46f90e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x46f90e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x46f90e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x46f90e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x46f90e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x46f90e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000660, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x46f922` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 275 | `0x46f924` | **CBRANCH** | `` | `(ram, 0x46f8d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x46f926` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 277 | `0x46f928` | **CBRANCH** | `` | `(ram, 0x46f8d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x46f92a` | **INT_ADD** | `(unique, 0x1000056a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 279 | `0x46f92a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x46f92a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x46f92d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 282 | `0x46f92f` | **INT_ADD** | `(unique, 0x1000056e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 283 | `0x46f92f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x46f92f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 285 | `0x46f92f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x46f92f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x46f92f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x46f92f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x46f92f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x46f92f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x46f92f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x46f92f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x46f92f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x46f92f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x46f92f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x46f92f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x46f92f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x46f92f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x46f92f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x46f92f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x46f92f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x46f92f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x46f92f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x46f92f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x46f92f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x46f92f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x46f92f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x46f92f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x46f932` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 310 | `0x46f937` | **CBRANCH** | `` | `(ram, 0x46f8d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 311 | `0x46f939` | **INT_ADD** | `(unique, 0x10000572, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 312 | `0x46f939` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x46f939` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000572, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x46f93c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 315 | `0x46f943` | **INT_ADD** | `(unique, 0x10000576, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 316 | `0x46f943` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 317 | `0x46f943` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 318 | `0x46f943` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x46f943` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x46f943` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x46f943` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x46f943` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x46f943` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x46f943` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x46f943` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x46f943` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x46f943` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x46f943` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x46f943` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x46f943` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x46f943` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x46f943` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x46f943` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x46f943` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x46f943` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x46f943` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x46f943` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x46f943` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x46f943` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x46f943` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x46f943` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000576, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x46f946` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 343 | `0x46f948` | **CBRANCH** | `` | `(ram, 0x46f8d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x46f94a` | **INT_ADD** | `(unique, 0x1000057a, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 345 | `0x46f94a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 346 | `0x46f94a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x46f94f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 348 | `0x46f951` | **CBRANCH** | `` | `(ram, 0x46f958, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 349 | `0x46f953` | **INT_ADD** | `(unique, 0x10000582, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 350 | `0x46f953` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000582, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x46f956` | **BRANCH** | `` | `(ram, 0x46f95b, 1)` | Unconditional jump to target address |
| | | | | | |
| 352 | `0x46f958` | **INT_ADD** | `(unique, 0x1000057e, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 353 | `0x46f958` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x46f95b` | **INT_ADD** | `(unique, 0x10000586, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 355 | `0x46f95b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 356 | `0x46f95b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x46f95b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000586, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x46f95e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 359 | `0x46f960` | **CBRANCH** | `` | `(ram, 0x46f967, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x46f962` | **INT_ADD** | `(unique, 0x1000058e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 361 | `0x46f962` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000058e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x46f965` | **BRANCH** | `` | `(ram, 0x46f96a, 1)` | Unconditional jump to target address |
| | | | | | |
| 363 | `0x46f967` | **INT_ADD** | `(unique, 0x1000058a, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 364 | `0x46f967` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000058a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x46f96a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 366 | `0x46f96a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 367 | `0x46f96c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 368 | `0x46f96c` | **FLOAT_SUB** | `(unique, 0x10000155, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 369 | `0x46f972` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 370 | `0x46f972` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 371 | `0x46f975` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 372 | `0x46f975` | **FLOAT_SUB** | `(unique, 0x10000161, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 373 | `0x46f975` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 374 | `0x46f980` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 375 | `0x46f980` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x46f983` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 377 | `0x46f983` | **FLOAT_SUB** | `(unique, 0x1000016d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 378 | `0x46f983` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 379 | `0x46f9a2` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 380 | `0x46f9a2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x46f9a2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x46f9a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x46f9a2` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000155, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x46f9a2` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000161, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x46f9a2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x1000016d, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x46f9a2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x1000051a, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x46f9a2` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x1000051e, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x46f9a2` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000522, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x46f9a2` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x46f9a2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x46f9a2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x46f9a2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x46f9a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x46f9a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x46f9a2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x46f9a2` | **COPY** | `(unique, 0x1000051a, 4)` | `(unique, 0x10000155, 4)` | Direct copy/assignment of a value |
| 397 | `0x46f9a2` | **COPY** | `(unique, 0x1000051e, 4)` | `(unique, 0x10000161, 4)` | Direct copy/assignment of a value |
| 398 | `0x46f9a2` | **COPY** | `(unique, 0x10000522, 4)` | `(unique, 0x1000016d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 399 | `0x46f9ab` | **FLOAT_MULT** | `(unique, 0x1000017d, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 400 | `0x46f9b1` | **INT_ADD** | `(unique, 0x10000592, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 401 | `0x46f9b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 402 | `0x46f9b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000592, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x46f9b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 404 | `0x46f9ba` | **FLOAT_MULT** | `(unique, 0x100001b9, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 405 | `0x46f9c4` | **FLOAT_MULT** | `(unique, 0x100001e1, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 406 | `0x46f9ce` | **FLOAT_SUB** | `(unique, 0x100001e9, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x100001e1, 4)` | Floating-point subtraction |
| | | | | | |
| 407 | `0x46f9da` | **FLOAT_SUB** | `(unique, 0x100001d1, 4)` | `(stack, 0xffffffffffffff5c, 4), (unique, 0x100001b9, 4)` | Floating-point subtraction |
| | | | | | |
| 408 | `0x46f9e6` | **FLOAT_SUB** | `(unique, 0x100001a5, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0x1000017d, 4)` | Floating-point subtraction |
| | | | | | |
| 409 | `0x46f9ee` | **CBRANCH** | `` | `(ram, 0x46f9f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x46f9f0` | **INT_ADD** | `(unique, 0x1000059a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 411 | `0x46f9f0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000059a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x46f9f3` | **BRANCH** | `` | `(ram, 0x46f9f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 413 | `0x46f9f5` | **INT_ADD** | `(unique, 0x10000596, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 414 | `0x46f9f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000596, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x46f9f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 416 | `0x46f9f8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 417 | `0x46f9fa` | **FLOAT_SUB** | `(unique, 0x100001f9, 4)` | `(unique, 0xa900, 4), (unique, 0x100001e9, 4)` | Floating-point subtraction |
| | | | | | |
| 418 | `0x46fa06` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 419 | `0x46fa06` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 420 | `0x46fa09` | **FLOAT_SUB** | `(unique, 0x10000205, 4)` | `(unique, 0xa900, 4), (unique, 0x100001d1, 4)` | Floating-point subtraction |
| | | | | | |
| 421 | `0x46fa15` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 422 | `0x46fa15` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 423 | `0x46fa1c` | **FLOAT_SUB** | `(unique, 0x10000211, 4)` | `(unique, 0xa900, 4), (unique, 0x100001a5, 4)` | Floating-point subtraction |
| | | | | | |
| 424 | `0x46fa20` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 425 | `0x46fa35` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x616920, 8), (unique, 0x7600, 4)` | Direct function call |
| 426 | `0x46fa35` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x46fa35` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x46fa35` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x46fa35` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100001f9, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x46fa35` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000205, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x46fa35` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000211, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x46fa35` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x46fa35` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x46fa35` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x46fa35` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000526, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x46fa35` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000052a, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x46fa35` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000052e, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x46fa35` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x46fa35` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x46fa35` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x46fa35` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x46fa35` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x46fa35` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x46fa35` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7b1, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x46fa35` | **COPY** | `(unique, 0x10000526, 4)` | `(unique, 0x100001f9, 4)` | Direct copy/assignment of a value |
| 446 | `0x46fa35` | **COPY** | `(unique, 0x1000052a, 4)` | `(unique, 0x10000205, 4)` | Direct copy/assignment of a value |
| 447 | `0x46fa35` | **COPY** | `(unique, 0x1000052e, 4)` | `(unique, 0x10000211, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 448 | `0x46fa3d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 449 | `0x46fa3f` | **CBRANCH** | `` | `(ram, 0x46fa59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x46fa4d` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x46fa51` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x46fa55` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 453 | `0x46fa59` | **INT_ADD** | `(unique, 0x1000059e, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 454 | `0x46fa59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 455 | `0x46fa59` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x46fa59` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x46fa59` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x46fa59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x46fa5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 460 | `0x46fa5e` | **INT_ADD** | `(unique, 0x100005a2, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 461 | `0x46fa5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x46fa61` | **CBRANCH** | `` | `(ram, 0x46fa66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 463 | `0x46fa63` | **INT_ADD** | `(unique, 0x100005a6, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 464 | `0x46fa63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x46fa66` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 466 | `0x46fa6a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 467 | `0x46fa6a` | **FLOAT_SUB** | `(unique, 0x10000229, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 468 | `0x46fa74` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 469 | `0x46fa74` | **FLOAT_SUB** | `(unique, 0x10000235, 4)` | `(stack, 0xffffffffffffff5c, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 470 | `0x46fa74` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 471 | `0x46fa7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 472 | `0x46fa7f` | **FLOAT_SUB** | `(unique, 0x10000241, 4)` | `(stack, 0xffffffffffffff60, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 473 | `0x46fa7f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 474 | `0x46fa82` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 475 | `0x46fa89` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 476 | `0x46fa94` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 477 | `0x46fa9a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 478 | `0x46faa1` | **CALL** | `` | `(ram, 0x59b920, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 479 | `0x46faa1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x46faa1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x46faa1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x46faa1` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000229, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x46faa1` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10000235, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x46faa1` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10000241, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x46faa1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x46faa1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x46faa1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x46faa1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x46faa1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x46faa1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x46faa1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x46faa1` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x46faa1` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x46faa1` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x46faa1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x46faa1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x46faa1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x46faa1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x46faa1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 500 | `0x46faa9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff58, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 501 | `0x46faae` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 502 | `0x46fab7` | **CALL** | `` | `(ram, 0x59c6d0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 503 | `0x46fab7` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x46fab7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x46fab7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x46fab7` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x46fab7` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x46fab7` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x46fab7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x46fab7` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x46fab7` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x46fab7` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x46fab7` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x46fab7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x46fab7` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x46fab7` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x46fab7` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x46fab7` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x46fab7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x46fab7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x46fab7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x46fab7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x46fab7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x86b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 524 | `0x46fac8` | **CALL** | `(unique, 0x100005aa, 10)` | `(ram, 0x53cbe0, 8), (stack, 0xffffffffffffff64, 4), (stac...` | Direct function call |
| 525 | `0x46fac8` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x46fac8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x46fac8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x46fac8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x46fac8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x46fac8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x46fac8` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x46fac8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x46fac8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x46fac8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x46fac8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x46fac8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x46fac8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x46fac8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x46fac8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x46fac8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x46fac8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x46fac8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x46fac8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x46fac8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x46fac8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x46fac8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100005aa, 10)` | Type cast without changing bit representation |
| | | | | | |
| 547 | `0x46facd` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 548 | `0x46fad6` | **CALL** | `` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 549 | `0x46fad6` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x46fad6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x46fad6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x46fad6` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x46fad6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x46fad6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x46fad6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x46fad6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x46fad6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x46fad6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x46fad6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x46fad6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x46fad6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x46fad6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x46fad6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x46fad6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x46fad6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x46fad6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x46fad6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x46fad6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x46fad6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x894, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 570 | `0x46fadb` | **INT_ADD** | `(unique, 0x100005b4, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 571 | `0x46fadb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 572 | `0x46fadb` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 573 | `0x46fadb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 574 | `0x46fae2` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 575 | `0x46fae5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 576 | `0x46fae5` | **INT_ADD** | `(unique, 0x100005b8, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 577 | `0x46fae5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 578 | `0x46fae5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100005b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 579 | `0x46faf5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (const, 0x3e4ccccd, 4), (unique, 0x17...` | Direct function call |
| 580 | `0x46faf5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x46faf5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x46faf5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x46faf5` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x46faf5` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x46faf5` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x46faf5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x46faf5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x46faf5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x46faf5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x46faf5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x46faf5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x46faf5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x46faf5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x46faf5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x46faf5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x46faf5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x46faf5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x46faf5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x46faf5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x46faf5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 601 | `0x46fb17` | **CALL** | `` | `(ram, 0x5e7cb0, 8), (register, 0xc, 4), (stack, 0xfffffff...` | Direct function call |
| 602 | `0x46fb17` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x46fb17` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x46fb17` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x46fb17` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x46fb17` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x46fb17` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x46fb17` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x46fb17` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x46fb17` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x46fb17` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x46fb17` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x46fb17` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x46fb17` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x46fb17` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x46fb17` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x46fb17` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x46fb17` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x46fb17` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 620 | `0x46fb1e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 621 | `0x46fb1e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x46fb1e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x46fb1e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x46fb1e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x46fb1e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x46fb1e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x46fb1e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x46fb1e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x46fb1e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x46fb1e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x46fb1e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x46fb1e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x46fb1e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x46fb1e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x46fb1e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x46fb1e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x46fb1e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x46fb1e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8e1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 639 | `0x46fb2a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 640 | `0x46fb2c` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 641 | `0x46fb2c` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x5, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 642 | `0x46fb34` | **CBRANCH** | `` | `(ram, 0x46fb4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 643 | `0x46fb44` | **CALL** | `` | `(ram, 0x62f310, 8), (const, 0x7d0, 4), (const, 0x0, 4), (...` | Direct function call |
| 644 | `0x46fb44` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x46fb44` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x46fb44` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x46fb44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x46fb44` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x46fb44` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x46fb44` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x46fb44` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x46fb44` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x46fb44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x46fb44` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x46fb44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x46fb44` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x46fb44` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x46fb44` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x46fb44` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x46fb44` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x46fb44` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x90b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 662 | `0x46fb4b` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x46fb4b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x46fb4b` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x46fb4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x46fb4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x46fb4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x46fb4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x46fb4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x46fb4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x46fb4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x46fb4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x46fb4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 674 | `0x46fb4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 675 | `0x46fb4b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 676 | `0x46fb4b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x46fb4b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x46fb4b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 679 | `0x46fb4f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 680 | `0x46fb5a` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 681 | `0x46fb5a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x46fb5a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x46fb5a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x46fb5a` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x46fb5a` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x46fb5a` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x46fb5a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x46fb5a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x46fb5a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x46fb5a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x46fb5a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x46fb5a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x46fb5a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x46fb5a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x46fb5a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x46fb5a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x46fb5a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x46fb5a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x914, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 699 | `0x46fb61` | **BRANCH** | `` | `(ram, 0x46fe41, 1)` | Unconditional jump to target address |
| | | | | | |
| 700 | `0x46fb66` | **INT_ADD** | `(unique, 0x100005d0, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 701 | `0x46fb66` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 702 | `0x46fb66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 703 | `0x46fb69` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 704 | `0x46fb6b` | **CBRANCH** | `` | `(ram, 0x46fc0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 705 | `0x46fb71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 706 | `0x46fb73` | **CBRANCH** | `` | `(ram, 0x46fc0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 707 | `0x46fb79` | **INT_ADD** | `(unique, 0x100005d4, 4)` | `(register, 0x4, 4), (const, 0x3d, 4)` | Integer addition |
| 708 | `0x46fb79` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 709 | `0x46fb79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x46fb7c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 711 | `0x46fb7e` | **CBRANCH** | `` | `(ram, 0x46fb8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 712 | `0x46fb85` | **INT_ADD** | `(unique, 0x100005d8, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 713 | `0x46fb85` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 714 | `0x46fb85` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x46fb85` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x46fb85` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x46fb85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 718 | `0x46fb88` | **INT_ADD** | `(unique, 0x100005dc, 4)` | `(register, 0x4, 4), (const, 0x3d, 4)` | Integer addition |
| 719 | `0x46fb88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 720 | `0x46fb88` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x46fb88` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x46fb88` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x46fb88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 724 | `0x46fb8c` | **INT_ADD** | `(unique, 0x100005e0, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 725 | `0x46fb8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 726 | `0x46fb8c` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x46fb8c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x46fb8c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x46fb8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 730 | `0x46fb8f` | **INT_ADD** | `(unique, 0x100005e4, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 731 | `0x46fb8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 732 | `0x46fb8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 733 | `0x46fb98` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 734 | `0x46fb9a` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100005e8, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| 735 | `0x46fb9a` | **CAST** | `(unique, 0x100005e8, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 736 | `0x46fba2` | **CBRANCH** | `` | `(ram, 0x46fc0d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 737 | `0x46fba4` | **INT_ADD** | `(unique, 0x10000650, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 738 | `0x46fba4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 739 | `0x46fba4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000650, 4)` | Type cast without changing bit representation |
| | | | | | |
| 740 | `0x46fba7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 741 | `0x46fbad` | **INT_ADD** | `(unique, 0x10000654, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 742 | `0x46fbad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 743 | `0x46fbad` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 744 | `0x46fbad` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x46fbad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x46fbad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x46fbad` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x46fbad` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x46fbad` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x46fbad` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x46fbad` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x46fbad` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x46fbad` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x46fbad` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x46fbad` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x46fbad` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x46fbad` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x46fbad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x46fbad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x46fbad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x46fbad` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x46fbad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000654, 4)` | Type cast without changing bit representation |

---

[Next part →](pcode_2.md)