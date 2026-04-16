# P-code Listing: `FUN_00601640`

> **Function:** `FUN_00601640` | **Entry:** `0x601640` | **Total ops:** 371

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00681810` | `0x681810` | — | [method.md](../FUN_00681810_0x681810/method.md) | No |
| `FUN_004ab370` | `0x4ab370` | — | [method.md](../FUN_004ab370_0x4ab370/method.md) | No |
| `FUN_004c3820` | `0x4c3820` | — | [method.md](../FUN_004c3820_0x4c3820/method.md) | No |
| `FUN_006818a0` | `0x6818a0` | — | [method.md](../FUN_006818a0_0x6818a0/method.md) | No |
| `FUN_006085e0` | `0x6085e0` | — | [method.md](../FUN_006085e0_0x6085e0/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_005f88d0` | `0x5f88d0` | — | [method.md](../FUN_005f88d0_0x5f88d0/method.md) | No |
| `FUN_00681af0` | `0x681af0` | — | [method.md](../FUN_00681af0_0x681af0/method.md) | No |
| `FUN_00681b60` | `0x681b60` | — | [method.md](../FUN_00681b60_0x681b60/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00685750` | `0x685750` | — | [method.md](../FUN_00685750_0x685750/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `FUN_00673d00` | `0x673d00` | — | [method.md](../FUN_00673d00_0x673d00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| uint | uint | — |
| char | char | — |
| int | int | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x601640` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x601642` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83e826, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x60164d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x60164d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x60164d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x60165c` | **LOAD** | `(unique, 0x100001fb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x60165c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x60165c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x601660` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x601662` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x601668` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x60166c` | **CBRANCH** | `` | `(ram, 0x601687, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 12 | `0x60166c` | **COPY** | `(unique, 0x100001f7, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x60166e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x601672` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 15 | `0x601672` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x601672` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 17 | `0x601672` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001f3, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x601672` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x601672` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x601672` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x601672` | **COPY** | `(unique, 0x100001f3, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 22 | `0x601672` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x601675` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x60167a` | **CBRANCH** | `` | `(ram, 0x601687, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x60167c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x601680` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 27 | `0x601680` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x601680` | **CALLIND** | `(unique, 0x10000207, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 29 | `0x601680` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x601680` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x601680` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x601680` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x601680` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| 34 | `0x601680` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x601687` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001f7, 4), (ram, 0xffdff000, 4), (ram, 0xff...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x601687` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x601687` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x601687` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x601687` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x60168e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x681810, 8), (const, 0x4, 4)` | Direct function call |
| 41 | `0x60168e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x60168e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x60168e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x60168e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x601693` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 46 | `0x601695` | **CBRANCH** | `` | `(ram, 0x6016bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x60169b` | **CALL** | `(unique, 0x1000020b, 4)` | `(ram, 0x681810, 8), (const, 0x4, 4)` | Direct function call |
| 48 | `0x60169b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x60169b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x60169b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x60169b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x60169b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6016a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x6016a4` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 55 | `0x6016a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x6016a4` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 57 | `0x6016a4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x6016a4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x6016a4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x6016a4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x6016a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x6016a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x133, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x6016ac` | **CBRANCH** | `` | `(ram, 0x6016bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x6016b2` | **CALL** | `(unique, 0x10000213, 4)` | `(ram, 0x681810, 8), (const, 0x4, 4)` | Direct function call |
| 65 | `0x6016b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6016b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6016b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6016b2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6016b2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x6016b9` | **BRANCH** | `` | `(ram, 0x6016bd, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x6016bb` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x6016bb` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x6016bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x6016bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x6016bb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x6016bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 77 | `0x6016bd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x6016bd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x6016bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x6016bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x6016bd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x6016c0` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x6016c8` | **CBRANCH** | `` | `(ram, 0x601710, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 84 | `0x6016c8` | **COPY** | `(unique, 0x100001ef, 1)` | `(stack, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x6016ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 86 | `0x6016ce` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 87 | `0x6016ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x6016ce` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 89 | `0x6016ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x6016ce` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x6016ce` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x6016ce` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x6016ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x6016d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x133, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x6016d6` | **CBRANCH** | `` | `(ram, 0x601710, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x6016d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x6016d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x6016db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x6016dd` | **CBRANCH** | `` | `(ram, 0x601710, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x6016df` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 101 | `0x6016df` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x6016df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x6016e2` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 104 | `0x6016e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x6016ea` | **CBRANCH** | `` | `(ram, 0x601709, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x6016ec` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(unique, 0x17200, 4), (const, 0x13c, 4)` | Integer addition |
| 107 | `0x6016ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 108 | `0x6016ec` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 109 | `0x6016ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x6016f3` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 111 | `0x6016f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x6016f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x6016f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 114 | `0x6016f8` | **INT_RIGHT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 115 | `0x6016ff` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Bitwise AND |
| 116 | `0x6016ff` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 117 | `0x601702` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 118 | `0x601702` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x601702` | **CALLIND** | `(unique, 0x10000233, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 120 | `0x601702` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x601702` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x601702` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x601702` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x601702` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| 125 | `0x601702` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x601707` | **BRANCH** | `` | `(ram, 0x601714, 1)` | Unconditional jump to target address |
| 127 | `0x601707` | **COPY** | `(unique, 0x100001ee, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x601709` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 129 | `0x60170b` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 130 | `0x60170b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x60170b` | **CALLIND** | `(unique, 0x10000223, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 132 | `0x60170b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x60170b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x60170b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x60170b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x353, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x60170b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| 137 | `0x60170b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x601714` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x1c, 4), (register, 0x1c,...` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x601714` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x100001ee, 1), (unique, 0x100001ef, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x601714` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x601714` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffe8, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x601714` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x601714` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x601714` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x601718` | **CALL** | `(unique, 0x10000237, 4)` | `(ram, 0x681810, 8), (const, 0x3, 4)` | Direct function call |
| 146 | `0x601718` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x601718` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x601718` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x601718` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x601718` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x60171f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x601721` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x601729` | **CBRANCH** | `` | `(ram, 0x601744, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x60172b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 155 | `0x60172f` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 156 | `0x60172f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x60172f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 158 | `0x60172f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x60172f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x60172f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x60172f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x60172f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x601732` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x131, 4)` | Integer equality comparison (==) |
| | | | | | |
| 164 | `0x601737` | **CBRANCH** | `` | `(ram, 0x601744, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x601739` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 166 | `0x60173d` | **INT_ADD** | `(unique, 0x1000023f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 167 | `0x60173d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x60173d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 169 | `0x60173d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x60173d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x60173d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x60173d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x60173d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x601744` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x601744` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x601744` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x601744` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x601744` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 179 | `0x60174d` | **CALL** | `` | `(ram, 0x4ab370, 8), (const, 0x1, 4)` | Direct function call |
| 180 | `0x60174d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x60174d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x60174d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x60174d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x601755` | **CALL** | `` | `(ram, 0x4c3820, 8)` | Direct function call |
| 185 | `0x601755` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x601755` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x601755` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x601755` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 189 | `0x60175c` | **CALL** | `` | `(ram, 0x6818a0, 8)` | Direct function call |
| 190 | `0x60175c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x60175c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x60175c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x60175c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x601761` | **CALL** | `` | `(ram, 0x6085e0, 8)` | Direct function call |
| 195 | `0x601761` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x601761` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x601761` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x601761` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x60176a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0x60176c` | **CBRANCH** | `` | `(ram, 0x6017b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x60176e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 202 | `0x601771` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f7e80, 8), (unique, 0x17200, 4)` | Direct function call |
| 203 | `0x601771` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x601771` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x601771` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x601771` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x601779` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 208 | `0x60177f` | **CBRANCH** | `` | `(ram, 0x6017ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x601783` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 210 | `0x601783` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x601783` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x601783` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x601783` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x601788` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 215 | `0x60178a` | **CBRANCH** | `` | `(ram, 0x6017ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x60178c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 217 | `0x601796` | **CALL** | `` | `(ram, 0x5f88d0, 8), (unique, 0x17200, 4)` | Direct function call |
| 218 | `0x601796` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x601796` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x601796` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x601796` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x6017a6` | **CALL** | `` | `(ram, 0x681af0, 8), (stack, 0xffffffffffffffe4, 4), (cons...` | Direct function call |
| 223 | `0x6017a6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x6017a6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x6017a6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6017a6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x6017ab` | **BRANCH** | `` | `(ram, 0x6017b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 228 | `0x6017ad` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x6017ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x6017ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x6017ad` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 232 | `0x6017b1` | **LOAD** | `(unique, 0x10000243, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe4, 4)` | Load value from memory address |
| 233 | `0x6017b1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000243, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x6017b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 235 | `0x6017b5` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 236 | `0x6017b5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x6017b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x6017b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6017b5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 240 | `0x6017b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 241 | `0x6017b7` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x6017b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x6017b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x6017b7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 245 | `0x6017b9` | **CBRANCH** | `` | `(ram, 0x6017fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x6017bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 247 | `0x6017c2` | **CBRANCH** | `` | `(ram, 0x6017e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 248 | `0x6017c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x6017c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x6017c7` | **INT_ADD** | `(unique, 0x10000247, 4)` | `(unique, 0x17200, 4), (const, 0x13c, 4)` | Integer addition |
| 251 | `0x6017c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 1)` | Store value to memory address |
| 252 | `0x6017c7` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 253 | `0x6017c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x6017c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x6017cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 256 | `0x6017cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x6017d0` | **INT_ADD** | `(unique, 0x1000024b, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 258 | `0x6017d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x6017d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x6017d3` | **INT_ZEXT** | `(register, 0x4, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 261 | `0x6017d6` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Left bit shift |
| | | | | | |
| 262 | `0x6017d9` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 263 | `0x6017db` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Bitwise AND |
| | | | | | |
| 264 | `0x6017e1` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 265 | `0x6017e3` | **INT_ADD** | `(unique, 0x1000024f, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 266 | `0x6017e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 267 | `0x6017e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x6017e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x6017e6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 270 | `0x6017eb` | **CALL** | `` | `(ram, 0x681b60, 8), (register, 0x1c, 4), (const, 0x4, 4)` | Direct function call |
| 271 | `0x6017eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x6017eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x6017eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6017eb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x6017f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 276 | `0x6017f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 277 | `0x6017f7` | **INT_ADD** | `(unique, 0x10000253, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 278 | `0x6017f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x6017f7` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 280 | `0x6017f7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x6017f7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x6017f7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6017f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x6017f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000253, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x6017fa` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x6017fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x6017fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x6017fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 289 | `0x6017fe` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 290 | `0x601801` | **CBRANCH** | `` | `(ram, 0x60180d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 291 | `0x601808` | **CALL** | `` | `(ram, 0x681b60, 8), (stack, 0xffffffffffffffec, 4), (cons...` | Direct function call |
| 292 | `0x601808` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x601808` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x601808` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x601808` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 296 | `0x60180d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x60180d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x60180d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x60180d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 300 | `0x601811` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 301 | `0x601813` | **CBRANCH** | `` | `(ram, 0x6018b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x60181b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 303 | `0x60181b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x60181b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x60181b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x60181b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 307 | `0x601820` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 308 | `0x601822` | **CBRANCH** | `` | `(ram, 0x60184f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 309 | `0x601826` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x1c, 4)` | Direct function call |
| 310 | `0x601826` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x601826` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x601826` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x601826` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 314 | `0x601832` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 315 | `0x601834` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x60183c` | **CBRANCH** | `` | `(ram, 0x601890, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x601840` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x685750, 8)` | Direct function call |
| 318 | `0x601840` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x601840` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x601840` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x601840` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 322 | `0x601845` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 323 | `0x60184d` | **BRANCH** | `` | `(ram, 0x6018a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 324 | `0x60184f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 325 | `0x601851` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(unique, 0x17200, 4), (const, 0x484, 4)` | Integer addition |
| 326 | `0x601851` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 327 | `0x601851` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 328 | `0x601851` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x601858` | **CBRANCH** | `` | `(ram, 0x60189c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x60185c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 331 | `0x60185c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x60185c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x60185c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x60185c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x601868` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 336 | `0x60186a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x601872` | **CBRANCH** | `` | `(ram, 0x601890, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x601881` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62f310, 8), (const, 0x0, 4), (const, 0x1, 4), (co...` | Direct function call |
| 339 | `0x601881` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x601881` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x601881` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x601881` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x601886` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x60188e` | **BRANCH** | `` | `(ram, 0x6018a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 345 | `0x601890` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 346 | `0x601890` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x601890` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x601890` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 349 | `0x601892` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 350 | `0x60189a` | **BRANCH** | `` | `(ram, 0x6018a5, 1)` | Unconditional jump to target address |
| | | | | | |
| 351 | `0x60189d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x673d00, 8), (unique, 0x17200, 4)` | Direct function call |
| 352 | `0x60189d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x60189d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x60189d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x60189d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 356 | `0x6018a5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x6018a5` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x6018a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x6018a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x6018a5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 361 | `0x6018ac` | **CALL** | `` | `(ram, 0x681af0, 8), (register, 0x0, 4), (const, 0x4, 4), ...` | Direct function call |
| 362 | `0x6018ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x6018ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x6018ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x6018ac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 366 | `0x6018b8` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x6018c2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 368 | `0x6018c2` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 369 | `0x6018c2` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 370 | `0x6018c2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |