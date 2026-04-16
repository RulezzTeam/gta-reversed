_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00673540`

> **Function:** `FUN_00673540` | **Entry:** `0x673540` | **Total ops:** 1311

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
| `FUN_00673ba0` | `0x673ba0` | — | [method.md](../FUN_00673ba0_0x673ba0/method.md) | No |
| `thunk_FUN_00402204` | `0x673070` | — | [method.md](../thunk_FUN_00402204_0x673070/method.md) | No |
| `FUN_00671750` | `0x671750` | — | [method.md](../FUN_00671750_0x671750/method.md) | No |
| `FUN_0066ea30` | `0x66ea30` | — | [method.md](../FUN_0066ea30_0x66ea30/method.md) | No |
| `FUN_0046fe60` | `0x46fe60` | — | [method.md](../FUN_0046fe60_0x46fe60/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005f6a10` | `0x5f6a10` | — | [method.md](../FUN_005f6a10_0x5f6a10/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `FUN_00408011` | `0x408011` | — | [method.md](../FUN_00408011_0x408011/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 | undefined4 | — |
| int | int | — |
| float10 | float10 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x673540` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x673542` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x845922, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x67354d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x67354d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x67354d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x67354d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x673560` | **INT_ADD** | `(unique, 0x1000051a, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 7 | `0x673560` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x673560` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x673563` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x673574` | **CBRANCH** | `` | `(ram, 0x673616, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 11 | `0x673574` | **COPY** | `(unique, 0x10000506, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x67357a` | **INT_ADD** | `(unique, 0x1000051e, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 13 | `0x67357a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x67357a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x67357d` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 16 | `0x673580` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x673583` | **CBRANCH** | `` | `(ram, 0x673616, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 18 | `0x673583` | **COPY** | `(unique, 0x1000050a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x67358b` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x67358d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f7f40, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 21 | `0x67358d` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x67358d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x67358d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000502, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x67358d` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x67358d` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x67358d` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x67358d` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x67358d` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x67358d` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x67358d` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x67358d` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x67358d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x67358d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x67358d` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x67358d` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x67358d` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x67358d` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x67358d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x67358d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x67358d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x67358d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x67358d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x67358d` | **COPY** | `(unique, 0x10000502, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x673595` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x673597` | **CBRANCH** | `` | `(ram, 0x673616, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x673599` | **INT_ADD** | `(unique, 0x10000522, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 47 | `0x673599` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x673599` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000522, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x67359c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e6, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 50 | `0x67359c` | **INT_AND** | `(unique, 0x100000e6, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 51 | `0x67359f` | **CBRANCH** | `` | `(ram, 0x673601, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 52 | `0x67359f` | **COPY** | `(unique, 0x100004e2, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x6735a1` | **INT_ADD** | `(unique, 0x10000526, 4)` | `(unique, 0x17200, 4), (const, 0x568, 4)` | Integer addition |
| 54 | `0x6735a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x6735a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000526, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6735a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x6735a9` | **CBRANCH** | `` | `(ram, 0x6735d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x6735ab` | **INT_ADD** | `(unique, 0x1000052a, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 59 | `0x6735ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x6735ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x6735ae` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 62 | `0x6735b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x6735b4` | **CBRANCH** | `` | `(ram, 0x6735d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x6735b6` | **INT_ADD** | `(unique, 0x1000052e, 4)` | `(stack, 0x4, 4), (const, 0x568, 4)` | Integer addition |
| 65 | `0x6735b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x6735b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 67 | `0x6735b6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000052e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x6735bc` | **CBRANCH** | `` | `(ram, 0x6735c6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x6735be` | **INT_ADD** | `(unique, 0x10000532, 4)` | `(stack, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 70 | `0x6735be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x6735be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 72 | `0x6735be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000532, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x6735c4` | **CBRANCH** | `` | `(ram, 0x6735d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x6735c6` | **INT_ADD** | `(unique, 0x1000054a, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 75 | `0x6735c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x6735c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 77 | `0x6735c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x6735cd` | **CBRANCH** | `` | `(ram, 0x673601, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 79 | `0x6735cd` | **COPY** | `(unique, 0x100004e6, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x6735d1` | **BRANCH** | `` | `(ram, 0x673601, 1)` | Unconditional jump to target address |
| 81 | `0x6735d1` | **COPY** | `(unique, 0x100004ea, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x6735d3` | **INT_ADD** | `(unique, 0x10000536, 4)` | `(unique, 0x17200, 4), (const, 0x584, 4)` | Integer addition |
| 83 | `0x6735d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 84 | `0x6735d3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000536, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x6735d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x6735db` | **CBRANCH** | `` | `(ram, 0x673601, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 87 | `0x6735db` | **COPY** | `(unique, 0x100004ee, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x6735dd` | **INT_ADD** | `(unique, 0x1000053a, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 89 | `0x6735dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x6735dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x6735e0` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 92 | `0x6735e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x6735e4` | **CBRANCH** | `` | `(ram, 0x673601, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6735e4` | **COPY** | `(unique, 0x100004f2, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x6735e6` | **INT_ADD** | `(unique, 0x1000053e, 4)` | `(stack, 0x4, 4), (const, 0x568, 4)` | Integer addition |
| 96 | `0x6735e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 97 | `0x6735e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 98 | `0x6735e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000053e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x6735ec` | **CBRANCH** | `` | `(ram, 0x6735f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x6735ee` | **INT_ADD** | `(unique, 0x10000542, 4)` | `(stack, 0x4, 4), (const, 0x584, 4)` | Integer addition |
| 101 | `0x6735ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x6735ee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 103 | `0x6735ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000542, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x6735f4` | **CBRANCH** | `` | `(ram, 0x673601, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 105 | `0x6735f4` | **COPY** | `(unique, 0x100004f6, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x6735f6` | **INT_ADD** | `(unique, 0x10000546, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 107 | `0x6735f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 108 | `0x6735f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 109 | `0x6735f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000546, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x6735fd` | **CBRANCH** | `` | `(ram, 0x673601, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 111 | `0x6735fd` | **COPY** | `(unique, 0x100004fa, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x6735ff` | **COPY** | `(unique, 0x100004fe, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x673601` | **INT_ADD** | `(unique, 0x1000054e, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 114 | `0x673601` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 115 | `0x673601` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100004e2, 4), (unique, 0x100004e6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x673601` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000054e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x673607` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x673609` | **CBRANCH** | `` | `(ram, 0x673666, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x67360b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 120 | `0x67360d` | **CBRANCH** | `` | `(ram, 0x673662, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x673611` | **CALL** | `` | `(ram, 0x5e7ec0, 8)` | Direct function call |
| 122 | `0x673611` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x673611` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x673611` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x673611` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x673611` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x673611` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x673611` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x673611` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x673611` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x673611` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x673611` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x673611` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x673611` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x673611` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x673611` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x673611` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x673611` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x673611` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x673611` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x673616` | **INT_ADD** | `(unique, 0x10000594, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 142 | `0x673616` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x673616` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x673616` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x673616` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000506, 4), (unique, 0x1000050a, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x673616` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x673616` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x673616` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x673616` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x673616` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x673616` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x673616` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x673616` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x673616` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x673616` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x673616` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x673616` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x673616` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x673616` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x673616` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x673616` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x673616` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000594, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x673619` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 164 | `0x67361b` | **INT_ADD** | `(unique, 0x10000598, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 165 | `0x67361b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x67361b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 167 | `0x67361b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x67361b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x67361b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x67361b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x67361b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x67361b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x67361b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x67361b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x67361b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x67361b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x67361b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x67361b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x67361b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x67361b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x67361b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x67361b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x67361b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x67361b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x67361b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x67361b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000598, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x67361e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x38a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x673623` | **CBRANCH** | `` | `(ram, 0x673638, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x673625` | **INT_ADD** | `(unique, 0x1000059c, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 190 | `0x673625` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x673625` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x673628` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 193 | `0x67362a` | **INT_ADD** | `(unique, 0x100005a0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 194 | `0x67362a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x67362a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 196 | `0x67362a` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x67362a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x67362a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x67362a` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x67362a` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x67362a` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x67362a` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x67362a` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x67362a` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x67362a` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x67362a` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x67362a` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x67362a` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x67362a` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x67362a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x67362a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x67362a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x67362a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x67362a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x67362a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x67362d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| | | | | | |
| 217 | `0x673632` | **CBRANCH** | `` | `(ram, 0x673af2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x673638` | **INT_ADD** | `(unique, 0x100005a4, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 219 | `0x673638` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x673638` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x673638` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x673638` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x673638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x673638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x673638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x673638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x673638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x673638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x673638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x673638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x673638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x673638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x673638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x673638` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x673638` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x673638` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x673638` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x673638` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x673638` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x67363d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 241 | `0x67363f` | **CBRANCH** | `` | `(ram, 0x673893, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 242 | `0x673645` | **INT_ADD** | `(unique, 0x10000658, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 243 | `0x673645` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x673645` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000658, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x673648` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 246 | `0x67364e` | **INT_ADD** | `(unique, 0x1000065c, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 247 | `0x67364e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x67364e` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 249 | `0x67364e` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x67364e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x67364e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x67364e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x67364e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x67364e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x67364e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x67364e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x67364e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x67364e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x67364e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x67364e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x67364e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x67364e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x67364e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x67364e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x67364e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x67364e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 267 | `0x673662` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 268 | `0x673664` | **CBRANCH** | `` | `(ram, 0x673616, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x673666` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 270 | `0x673668` | **CBRANCH** | `` | `(ram, 0x673616, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x67366a` | **INT_ADD** | `(unique, 0x10000552, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 272 | `0x67366a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x67366a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000552, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x67366d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 275 | `0x67366f` | **INT_ADD** | `(unique, 0x10000556, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 276 | `0x67366f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x67366f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 278 | `0x67366f` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x67366f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x67366f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x67366f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x67366f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x67366f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x67366f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x67366f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x67366f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x67366f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x67366f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x67366f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x67366f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x67366f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x67366f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x67366f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x67366f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x67366f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x67366f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x67366f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x67366f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x67366f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x67366f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000556, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x673672` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xcb, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 302 | `0x673677` | **CBRANCH** | `` | `(ram, 0x673616, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x673679` | **INT_ADD** | `(unique, 0x1000055a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 304 | `0x673679` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 305 | `0x673679` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x67367c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 307 | `0x673683` | **INT_ADD** | `(unique, 0x1000055e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 308 | `0x673683` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x673683` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 310 | `0x673683` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x673683` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x673683` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x673683` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x673683` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x673683` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x673683` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x673683` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x673683` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x673683` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x673683` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x673683` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x673683` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x673683` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x673683` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x673683` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x673683` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x673683` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x673683` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x673683` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x673683` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x673683` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x645, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x673683` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000055e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x673686` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 334 | `0x673688` | **CBRANCH** | `` | `(ram, 0x673616, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x67368a` | **INT_ADD** | `(unique, 0x10000562, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 336 | `0x67368a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x67368a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000562, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x67368f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 339 | `0x673691` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 340 | `0x673694` | **CBRANCH** | `` | `(ram, 0x673699, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x673696` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 342 | `0x673699` | **INT_ADD** | `(unique, 0x10000566, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 343 | `0x673699` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x673699` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x673699` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000566, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x67369c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 347 | `0x67369e` | **CBRANCH** | `` | `(ram, 0x6736a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x6736a0` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 349 | `0x6736a3` | **BRANCH** | `` | `(ram, 0x6736a8, 1)` | Unconditional jump to target address |
| | | | | | |
| 350 | `0x6736a5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 351 | `0x6736a8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 352 | `0x6736ae` | **CALL** | `` | `(ram, 0x40fe00, 8), (register, 0x0, 4), (register, 0x4, 4)` | Direct function call |
| 353 | `0x6736ae` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6736ae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6736ae` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6736ae` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x6736ae` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x6736ae` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x6736ae` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x6736ae` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x6736ae` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x6736ae` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6736ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6736ae` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 365 | `0x6736bf` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x6736c7` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x6736cb` | **COPY** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x6736cf` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 369 | `0x6736cf` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6736cf` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6736cf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6736cf` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6736cf` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6736cf` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6736cf` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6736cf` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6736cf` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6736cf` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6736cf` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x6736cf` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x6736cf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x6736cf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x6736cf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 384 | `0x6736d8` | **FLOAT_MULT** | `(unique, 0x10000160, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 385 | `0x6736de` | **INT_ADD** | `(unique, 0x1000056a, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 386 | `0x6736de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x6736de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x6736e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 389 | `0x6736e7` | **FLOAT_MULT** | `(unique, 0x1000019c, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 390 | `0x6736f1` | **FLOAT_MULT** | `(unique, 0x100001c4, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 391 | `0x6736fb` | **FLOAT_SUB** | `(unique, 0x100001cc, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0x100001c4, 4)` | Floating-point subtraction |
| | | | | | |
| 392 | `0x673707` | **FLOAT_SUB** | `(unique, 0x100001b4, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x1000019c, 4)` | Floating-point subtraction |
| | | | | | |
| 393 | `0x673713` | **FLOAT_SUB** | `(unique, 0x10000188, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x10000160, 4)` | Floating-point subtraction |
| | | | | | |
| 394 | `0x67371b` | **CBRANCH** | `` | `(ram, 0x673722, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x67371d` | **INT_ADD** | `(unique, 0x10000572, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 396 | `0x67371d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000572, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x673720` | **BRANCH** | `` | `(ram, 0x673725, 1)` | Unconditional jump to target address |
| | | | | | |
| 398 | `0x673722` | **INT_ADD** | `(unique, 0x1000056e, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 399 | `0x673722` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000056e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 400 | `0x673725` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 401 | `0x673725` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 402 | `0x673727` | **FLOAT_SUB** | `(unique, 0x100001dc, 4)` | `(unique, 0xa900, 4), (unique, 0x100001cc, 4)` | Floating-point subtraction |
| | | | | | |
| 403 | `0x673733` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 404 | `0x673733` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x673736` | **FLOAT_SUB** | `(unique, 0x100001e8, 4)` | `(unique, 0xa900, 4), (unique, 0x100001b4, 4)` | Floating-point subtraction |
| | | | | | |
| 406 | `0x673742` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 407 | `0x673742` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 408 | `0x673749` | **FLOAT_SUB** | `(unique, 0x100001f4, 4)` | `(unique, 0xa900, 4), (unique, 0x10000188, 4)` | Floating-point subtraction |
| | | | | | |
| 409 | `0x67374d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 410 | `0x673762` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x616920, 8), (unique, 0x7600, 4)` | Direct function call |
| 411 | `0x673762` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x673762` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x673762` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x673762` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x100001dc, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x673762` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100001e8, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x673762` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x100001f4, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x673762` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x673762` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x673762` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x673762` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000050e, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x673762` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000512, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x673762` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000516, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x673762` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x673762` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x673762` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x673762` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x673762` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x673762` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x673762` | **COPY** | `(unique, 0x1000050e, 4)` | `(unique, 0x100001dc, 4)` | Direct copy/assignment of a value |
| 430 | `0x673762` | **COPY** | `(unique, 0x10000512, 4)` | `(unique, 0x100001e8, 4)` | Direct copy/assignment of a value |
| 431 | `0x673762` | **COPY** | `(unique, 0x10000516, 4)` | `(unique, 0x100001f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 432 | `0x67376a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 433 | `0x67376c` | **CBRANCH** | `` | `(ram, 0x673786, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x67377a` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 435 | `0x67377e` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x673782` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 437 | `0x673786` | **INT_ADD** | `(unique, 0x10000576, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 438 | `0x673786` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 439 | `0x673786` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 440 | `0x673786` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x673786` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x673786` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000576, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x673789` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 444 | `0x67378b` | **INT_ADD** | `(unique, 0x1000057a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 445 | `0x67378b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x67378e` | **CBRANCH** | `` | `(ram, 0x673793, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 447 | `0x673790` | **INT_ADD** | `(unique, 0x1000057e, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 448 | `0x673790` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000057e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x673793` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 450 | `0x673797` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 451 | `0x673797` | **FLOAT_SUB** | `(unique, 0x1000020c, 4)` | `(stack, 0xffffffffffffff64, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 452 | `0x6737a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 453 | `0x6737a1` | **FLOAT_SUB** | `(unique, 0x10000218, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 454 | `0x6737a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 455 | `0x6737ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 456 | `0x6737ac` | **FLOAT_SUB** | `(unique, 0x10000224, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 457 | `0x6737ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 458 | `0x6737af` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 459 | `0x6737b6` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 460 | `0x6737c1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 461 | `0x6737c7` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 462 | `0x6737ce` | **CALL** | `` | `(ram, 0x59b920, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 463 | `0x6737ce` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x6737ce` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6737ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6737ce` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(unique, 0x1000020c, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6737ce` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000218, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6737ce` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000224, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x6737ce` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x6737ce` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x6737ce` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x6737ce` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x6737ce` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x6737ce` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6737ce` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6737ce` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6737ce` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6737ce` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x6737ce` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x6737ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x6737ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x6737ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 483 | `0x6737d6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 484 | `0x6737db` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 485 | `0x6737e4` | **CALL** | `` | `(ram, 0x59c6d0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 486 | `0x6737e4` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x6737e4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x6737e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x6737e4` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x6737e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x6737e4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x6737e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x6737e4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x6737e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x6737e4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x6737e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x6737e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x6737e4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x6737e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x6737e4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x6737e4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x6737e4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x6737e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x6737e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x6737e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 506 | `0x6737f5` | **CALL** | `(unique, 0x10000582, 10)` | `(ram, 0x53cbe0, 8), (stack, 0xffffffffffffff70, 4), (stac...` | Direct function call |
| 507 | `0x6737f5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x6737f5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x6737f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x6737f5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x6737f5` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x6737f5` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x6737f5` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x6737f5` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x6737f5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x6737f5` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x6737f5` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x6737f5` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x6737f5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x6737f5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x6737f5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x6737f5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x6737f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x6737f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x6737f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x6737f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x6737f5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000582, 10)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x6737fa` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 529 | `0x673803` | **CALL** | `` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 530 | `0x673803` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x673803` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x673803` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x673803` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x673803` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x673803` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x673803` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x673803` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x673803` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x673803` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x673803` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x673803` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x673803` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x673803` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x673803` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x673803` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x673803` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x673803` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x673803` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x673803` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 550 | `0x673808` | **INT_ADD** | `(unique, 0x1000058c, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 551 | `0x673808` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 552 | `0x673808` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 553 | `0x673808` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000058c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x67380f` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 555 | `0x673812` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 556 | `0x673812` | **INT_ADD** | `(unique, 0x10000590, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 557 | `0x673812` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 558 | `0x673812` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000590, 4)` | Type cast without changing bit representation |
| | | | | | |
| 559 | `0x673822` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (const, 0x3e4ccccd, 4), (unique, 0x17...` | Direct function call |
| 560 | `0x673822` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x673822` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x673822` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x673822` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x673822` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x673822` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x673822` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x673822` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x673822` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x673822` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x673822` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x673822` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x673822` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x673822` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x673822` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x673822` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x673822` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x673822` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x673822` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x673822` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 580 | `0x673844` | **CALL** | `` | `(ram, 0x5e7cb0, 8), (register, 0xc, 4), (stack, 0xfffffff...` | Direct function call |
| 581 | `0x673844` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x673844` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x673844` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x673844` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x673844` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x673844` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x673844` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x673844` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x673844` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x673844` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x673844` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x673844` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x673844` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x673844` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x673844` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x673844` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x673844` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 598 | `0x67384b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 599 | `0x67384b` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x67384b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x67384b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x67384b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x67384b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x67384b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x67384b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x67384b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x67384b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x67384b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x67384b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x67384b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x67384b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x67384b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x67384b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x67384b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x67384b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 616 | `0x673857` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 617 | `0x673859` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 618 | `0x673859` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x5, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 619 | `0x673861` | **CBRANCH** | `` | `(ram, 0x673878, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 620 | `0x673871` | **CALL** | `` | `(ram, 0x62f310, 8), (const, 0x7d0, 4), (const, 0x0, 4), (...` | Direct function call |
| 621 | `0x673871` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x673871` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x673871` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x673871` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x673871` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x673871` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x673871` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x673871` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x673871` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x673871` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x673871` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x673871` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x673871` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x673871` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x673871` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x673871` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x673871` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x920, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 638 | `0x673878` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x673878` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x673878` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x673878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x673878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x673878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x673878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x673878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x673878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x673878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x673878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x673878` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x673878` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x673878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x673878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x673878` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 654 | `0x67387c` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 655 | `0x673887` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 656 | `0x673887` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x673887` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x673887` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x673887` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x673887` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x673887` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x673887` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x673887` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x673887` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x673887` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x673887` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x673887` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x673887` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x673887` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x673887` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x673887` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x673887` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 673 | `0x67388e` | **BRANCH** | `` | `(ram, 0x673b81, 1)` | Unconditional jump to target address |
| | | | | | |
| 674 | `0x673893` | **INT_ADD** | `(unique, 0x100005a8, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 675 | `0x673893` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 676 | `0x673893` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 677 | `0x673896` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 678 | `0x673898` | **CBRANCH** | `` | `(ram, 0x67393a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 679 | `0x67389e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 680 | `0x6738a0` | **CBRANCH** | `` | `(ram, 0x67393a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 681 | `0x6738a6` | **INT_ADD** | `(unique, 0x100005ac, 4)` | `(register, 0x4, 4), (const, 0x3d, 4)` | Integer addition |
| 682 | `0x6738a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 683 | `0x6738a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 684 | `0x6738a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 685 | `0x6738ab` | **CBRANCH** | `` | `(ram, 0x6738b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 686 | `0x6738b2` | **INT_ADD** | `(unique, 0x100005b0, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 687 | `0x6738b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 688 | `0x6738b2` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x6738b2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x6738b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x6738b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 692 | `0x6738b5` | **INT_ADD** | `(unique, 0x100005b4, 4)` | `(register, 0x4, 4), (const, 0x3d, 4)` | Integer addition |
| 693 | `0x6738b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 694 | `0x6738b5` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x6738b5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x6738b5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x6738b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 698 | `0x6738b9` | **INT_ADD** | `(unique, 0x100005b8, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 699 | `0x6738b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 700 | `0x6738b9` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (ram, 0xb7cb4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 701 | `0x6738b9` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 702 | `0x6738b9` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 703 | `0x6738b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 704 | `0x6738bc` | **INT_ADD** | `(unique, 0x100005bc, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 705 | `0x6738bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 706 | `0x6738bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 707 | `0x6738bf` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 708 | `0x6738c7` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100005c0, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than-or-equal (<=) |
| 709 | `0x6738c7` | **CAST** | `(unique, 0x100005c0, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x6738cf` | **CBRANCH** | `` | `(ram, 0x673940, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 711 | `0x6738d1` | **INT_ADD** | `(unique, 0x1000064c, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 712 | `0x6738d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 713 | `0x6738d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 714 | `0x6738d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 715 | `0x6738da` | **INT_ADD** | `(unique, 0x10000650, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 716 | `0x6738da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 717 | `0x6738da` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 718 | `0x6738da` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x6738da` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x6738da` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x6738da` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x6738da` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x6738da` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x6738da` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x6738da` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x6738da` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x6738da` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x6738da` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x6738da` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x6738da` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x6738da` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x6738da` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x6738da` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x6738da` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x6738da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000650, 4)` | Type cast without changing bit representation |
| | | | | | |
| 736 | `0x6738dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 737 | `0x6738df` | **CBRANCH** | `` | `(ram, 0x673af2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 738 | `0x6738e5` | **INT_ADD** | `(unique, 0x10000654, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 739 | `0x6738e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 740 | `0x6738e5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 741 | `0x6738e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 742 | `0x6738e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000654, 4)` | Type cast without changing bit representation |
| | | | | | |
| 743 | `0x6738e9` | **CBRANCH** | `` | `(ram, 0x673659, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 744 | `0x6738f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 745 | `0x6738f1` | **INDIRECT** | `(ram, 0xb7cb4c, 4)` | `(ram, 0xb7cb4c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x6738f1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x6738f1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x6738f1` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x6738f1` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x6738f1` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x6738f1` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x6738f1` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x6738f1` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x6738f1` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x6738f1` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x6738f1` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x6738f1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x6738f1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x6738f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)