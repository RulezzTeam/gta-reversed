_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00626260`

> **Function:** `FUN_00626260` | **Entry:** `0x626260` | **Total ops:** 1088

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
| `FUN_0056e230` | `0x56e230` | — | [method.md](../FUN_0056e230_0x56e230/method.md) | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_0062f310` | `0x62f310` | — | [method.md](../FUN_0062f310_0x62f310/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_005effe0` | `0x5effe0` | — | [method.md](../FUN_005effe0_0x5effe0/method.md) | No |
| `thunk_FUN_0040a0f8` | `0x625e70` | — | [method.md](../thunk_FUN_0040a0f8_0x625e70/method.md) | No |
| `thunk_FUN_0156ae30` | `0x463540` | — | [method.md](../thunk_FUN_0156ae30_0x463540/method.md) | No |
| `FUN_0073b1c0` | `0x73b1c0` | — | [method.md](../FUN_0073b1c0_0x73b1c0/method.md) | No |
| `FUN_006d1e20` | `0x6d1e20` | — | [method.md](../FUN_006d1e20_0x6d1e20/method.md) | No |
| `FUN_0064f110` | `0x64f110` | — | [method.md](../FUN_0064f110_0x64f110/method.md) | No |
| `FUN_006d1c40` | `0x6d1c40` | — | [method.md](../FUN_006d1c40_0x6d1c40/method.md) | No |
| `FUN_006d1bd0` | `0x6d1bd0` | — | [method.md](../FUN_006d1bd0_0x6d1bd0/method.md) | No |
| `thunk_FUN_0156d5d0` | `0x420e30` | — | [method.md](../thunk_FUN_0156d5d0_0x420e30/method.md) | No |
| `FUN_006504c0` | `0x6504c0` | — | [method.md](../FUN_006504c0_0x6504c0/method.md) | No |
| `FUN_005e61f0` | `0x5e61f0` | — | [method.md](../FUN_005e61f0_0x5e61f0/method.md) | No |
| `FUN_005e6280` | `0x5e6280` | — | [method.md](../FUN_005e6280_0x5e6280/method.md) | No |
| `FUN_0064eec0` | `0x64eec0` | — | [method.md](../FUN_0064eec0_0x64eec0/method.md) | No |
| `FUN_0040129b` | `0x40129b` | — | [method.md](../FUN_0040129b_0x40129b/method.md) | No |
| `FUN_0065e9a0` | `0x65e9a0` | — | [method.md](../FUN_0065e9a0_0x65e9a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int * | int | — |
| byte | byte | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x626260` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x626268` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83fdee, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x62626d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x62626d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x626281` | **INT_ADD** | `(unique, 0x10000595, 4)` | `(stack, 0x4, 4), (const, 0x474, 4)` | Integer addition |
| 5 | `0x626281` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x626281` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x400000, 4)` | Bitwise OR |
| 7 | `0x626281` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 8 | `0x626281` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x626281` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000591, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x626281` | **COPY** | `(unique, 0x10000591, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 11 | `0x626281` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000595, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x62628b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x62628b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x62628e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x626291` | **COPY** | `(register, 0xc, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x626296` | **CBRANCH** | `` | `(ram, 0x6262a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x626298` | **COPY** | `(register, 0xc, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x62629d` | **BRANCH** | `` | `(ram, 0x6269d3, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x6262a2` | **LOAD** | `(unique, 0x10000599, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x6262a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x6262a2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000599, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6262a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x6262a7` | **INT_ADD** | `(unique, 0x1000059d, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 24 | `0x6262a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x6262a7` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 26 | `0x6262a7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6262a7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6262a7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6262a7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x6262a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x6262a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000059d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x6262aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x6262af` | **CBRANCH** | `` | `(ram, 0x6262ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x6262b1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100005a1, 4)` | Load value from memory address |
| 35 | `0x6262b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 36 | `0x6262b1` | **CAST** | `(unique, 0x100005a1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x6262b4` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 38 | `0x6262b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x6262b6` | **CBRANCH** | `` | `(ram, 0x626a63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x6262bc` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise AND |
| 41 | `0x6262bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x6262be` | **CBRANCH** | `` | `(ram, 0x626a63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x6262c6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 44 | `0x6262c6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x6262c6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x6262c6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x6262c6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x6262c6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x6262cb` | **INT_ADD** | `(unique, 0x100005a5, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Integer addition |
| 50 | `0x6262cb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x6262cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x6262d1` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 53 | `0x6262d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x6262d4` | **CBRANCH** | `` | `(ram, 0x626a63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x6262da` | **LOAD** | `(unique, 0x100005a9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x6262da` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x6262da` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x6262dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x6262e4` | **INT_ADD** | `(unique, 0x100005ad, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 60 | `0x6262e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x6262e4` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 62 | `0x6262e4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x6262e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x6262e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x6262e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x6262e4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x6262e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x6262e7` | **BRANCH** | `` | `(ram, 0x626a63, 1)` | Unconditional jump to target address |
| | | | | | |
| 69 | `0x6262ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x6262ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x6262f1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 72 | `0x6262f1` | **CBRANCH** | `` | `(ram, 0x62634a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x6262f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x6262f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x6262f6` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 76 | `0x6262fe` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xb7cb84, 4), (unique, 0x100005b1, 4)` | Unsigned integer less-than-or-equal (<=) |
| 77 | `0x6262fe` | **CBRANCH** | `` | `(ram, 0x62634a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x6262fe` | **CAST** | `(unique, 0x100005b1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x626300` | **LOAD** | `(unique, 0x100006f5, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x626300` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x626300` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100006f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x626303` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 83 | `0x62630a` | **INT_ADD** | `(unique, 0x100006f9, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 84 | `0x62630a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x62630a` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 86 | `0x62630a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x62630a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x62630a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x62630a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x62630a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x62630a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x62630d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 93 | `0x62630f` | **CBRANCH** | `` | `(ram, 0x6269d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x626317` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x20, 4)` | Direct function call |
| 95 | `0x626317` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x626317` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x626317` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x626317` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x626317` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x626323` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x626325` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x62632d` | **CBRANCH** | `` | `(ram, 0x626434, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x626340` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x62f310, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 104 | `0x626340` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x626340` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x626340` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x626340` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x626340` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x62634a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100005b5, 4)` | Load value from memory address |
| 110 | `0x62634a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x62634a` | **CAST** | `(unique, 0x100005b5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x62634d` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 113 | `0x62634d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x62634f` | **CBRANCH** | `` | `(ram, 0x626373, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x626351` | **LOAD** | `(unique, 0x100006e9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x626351` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 117 | `0x626351` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100006e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x626354` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 119 | `0x62635b` | **INT_ADD** | `(unique, 0x100006ed, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 120 | `0x62635b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x62635b` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 122 | `0x62635b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x62635b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x62635b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x62635b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x62635b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x62635b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x62635e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x626360` | **CBRANCH** | `` | `(ram, 0x6269d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x626366` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 131 | `0x62636b` | **INT_ADD** | `(unique, 0x100006f1, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 132 | `0x62636b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x62636b` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 134 | `0x62636b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x62636b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x62636b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x62636b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x62636b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x62636b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x626373` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 141 | `0x626373` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x626375` | **CBRANCH** | `` | `(ram, 0x6264cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x62637b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x62637b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x62637e` | **INT_ADD** | `(unique, 0x100005b9, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 146 | `0x62637e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 147 | `0x62637e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x626384` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 149 | `0x626384` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 150 | `0x62638c` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 151 | `0x62638f` | **CBRANCH** | `` | `(ram, 0x62643b, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x626395` | **LOAD** | `(unique, 0x100005bd, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x626395` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 154 | `0x626395` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x626398` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 156 | `0x62639f` | **INT_ADD** | `(unique, 0x100005c1, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 157 | `0x62639f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x62639f` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 159 | `0x62639f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x62639f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x62639f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x62639f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x62639f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x62639f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x6263a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 166 | `0x6263a4` | **CBRANCH** | `` | `(ram, 0x6264cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x6263aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100005c5, 4)` | Load value from memory address |
| 168 | `0x6263aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x6263aa` | **CAST** | `(unique, 0x100005c5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x6263ad` | **LOAD** | `(unique, 0x100005c9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x6263ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 172 | `0x6263ad` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x6263b0` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 174 | `0x6263b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100005cd, 4), (register, 0x...` | Store value to memory address |
| 175 | `0x6263b3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6263b3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x257, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6263b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 178 | `0x6263b3` | **CAST** | `(unique, 0x100005cd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x6263b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 180 | `0x6263b8` | **INT_ADD** | `(unique, 0x100005d1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 181 | `0x6263b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x6263b8` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 183 | `0x6263b8` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6263b8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6263b8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x6263b8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6263b8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6263b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x6263bb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4ba, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 190 | `0x6263c0` | **CBRANCH** | `` | `(ram, 0x626a63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x6263c6` | **INT_ADD** | `(unique, 0x100005d5, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 192 | `0x6263c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 193 | `0x6263c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 194 | `0x6263c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x6263cd` | **CBRANCH** | `` | `(ram, 0x6263f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x6263d2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 197 | `0x6263d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6263d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6263d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6263d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6263d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 202 | `0x6263d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 203 | `0x6263d9` | **CBRANCH** | `` | `(ram, 0x6263f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 204 | `0x6263ec` | **CALL** | `` | `(ram, 0x5effe0, 8), (const, 0xe, 4), (const, 0x0, 4), (co...` | Direct function call |
| 205 | `0x6263ec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x6263ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x6263ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x6263ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6263ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x29e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 210 | `0x6263f1` | **INT_ADD** | `(unique, 0x100005d9, 4)` | `(stack, 0x4, 4), (const, 0x478, 4)` | Integer addition |
| 211 | `0x6263f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 212 | `0x6263f1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x6263f1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x6263f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x6263f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x6263f1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x6263f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x6263f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001c1, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 219 | `0x6263f7` | **INT_AND** | `(unique, 0x100001c1, 4)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Bitwise AND |
| | | | | | |
| 220 | `0x6263fa` | **CBRANCH** | `` | `(ram, 0x62640e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x626404` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x625e70, 8), (const, 0x4ba, 4), (stack, 0x4, 4)` | Direct function call |
| 222 | `0x626404` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x626404` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x626404` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x626404` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x626404` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x626410` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8), (const, 0x8, 4)` | Direct function call |
| 228 | `0x626410` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x626410` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x626410` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x626410` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x626410` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x62641c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 234 | `0x62641e` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x626426` | **CBRANCH** | `` | `(ram, 0x626434, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x62642a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x463540, 8)` | Direct function call |
| 237 | `0x62642a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x62642a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x62642a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x62642a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x62642a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x62643b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 243 | `0x62643b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x62643b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x62643b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x62643b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x62643b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x626440` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 249 | `0x626442` | **CBRANCH** | `` | `(ram, 0x6264cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x626448` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x626448` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x62644b` | **INT_ADD** | `(unique, 0x100005dd, 4)` | `(unique, 0x17200, 4), (const, 0x480, 4)` | Integer addition |
| 253 | `0x62644b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 254 | `0x62644b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x626451` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 256 | `0x626453` | **CBRANCH** | `` | `(ram, 0x626459, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x626455` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 258 | `0x626457` | **BRANCH** | `` | `(ram, 0x62645b, 1)` | Unconditional jump to target address |
| | | | | | |
| 259 | `0x626459` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x62645b` | **INT_ADD** | `(unique, 0x100005e1, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Integer addition |
| 261 | `0x62645b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x62645b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 263 | `0x62645b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 264 | `0x62645b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x62645b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x62645f` | **CBRANCH** | `` | `(ram, 0x626485, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x626461` | **INT_ADD** | `(unique, 0x100005e5, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 268 | `0x626461` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 269 | `0x626461` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 270 | `0x626461` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x626468` | **CBRANCH** | `` | `(ram, 0x6264cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x62646a` | **INT_ADD** | `(unique, 0x100005e9, 4)` | `(stack, 0x4, 4), (const, 0x79c, 4)` | Integer addition |
| 273 | `0x62646a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 274 | `0x62646a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x626470` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 276 | `0x626472` | **CBRANCH** | `` | `(ram, 0x6264cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x626476` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (const, 0xffffffff, 4)` | Direct function call |
| 278 | `0x626476` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x626476` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x626476` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x626476` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x626476` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa39, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 283 | `0x62647e` | **INT_ADD** | `(unique, 0x100005ed, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 284 | `0x62647e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x62647e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 286 | `0x62647e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x626483` | **CBRANCH** | `` | `(ram, 0x6264cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x626485` | **LOAD** | `(unique, 0x100005f1, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x626485` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x626485` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x626485` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x626485` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x626485` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x626485` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 295 | `0x626485` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x626488` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 297 | `0x62648a` | **INT_ADD** | `(unique, 0x100005f5, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 298 | `0x62648a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x62648a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 300 | `0x62648a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x62648a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x62648a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x62648a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x62648a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa5b, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x62648a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x62648d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| | | | | | |
| 307 | `0x626492` | **CBRANCH** | `` | `(ram, 0x6264cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x626494` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100006d1, 4)` | Load value from memory address |
| 309 | `0x626494` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 310 | `0x626494` | **CAST** | `(unique, 0x100006d1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x626497` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 312 | `0x626497` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 313 | `0x62649a` | **COPY** | `(register, 0xc, 4)` | `(const, 0xca, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x62649f` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x6264a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 316 | `0x6264a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 317 | `0x6264a8` | **INT_ADD** | `(unique, 0x100006d5, 4)` | `(unique, 0x17200, 4), (const, 0x480, 4)` | Integer addition |
| 318 | `0x6264a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 319 | `0x6264a8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x6264ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 321 | `0x6264b0` | **CBRANCH** | `` | `(ram, 0x6264b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x6264b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 323 | `0x6264b4` | **BRANCH** | `` | `(ram, 0x6264b8, 1)` | Unconditional jump to target address |
| | | | | | |
| 324 | `0x6264b6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x6264b8` | **INT_ADD** | `(unique, 0x100006d9, 4)` | `(register, 0x0, 4), (const, 0x1e, 4)` | Integer addition |
| 326 | `0x6264b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 327 | `0x6264b8` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 328 | `0x6264b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 329 | `0x6264b8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x6264b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x6264bc` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 332 | `0x6264c2` | **INT_OR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x40, 1)` | Bitwise OR |
| | | | | | |
| 333 | `0x6264c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100006dd, 4), (register, 0x...` | Store value to memory address |
| 334 | `0x6264c5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6264c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa9e, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6264c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 337 | `0x6264c5` | **CAST** | `(unique, 0x100006dd, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x6264c8` | **BRANCH** | `` | `(ram, 0x6269cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 339 | `0x6264cd` | **LOAD** | `(unique, 0x100005f9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x6264cd` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x6264cd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x6264cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x6264cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x6264cd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x6264cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 346 | `0x6264cd` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100005f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x6264d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 348 | `0x6264d2` | **INT_ADD** | `(unique, 0x100005fd, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 349 | `0x6264d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x6264d2` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 351 | `0x6264d2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x6264d2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x6264d2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x6264d2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x6264d2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x6264d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x6264d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3ea, 4)` | Integer equality comparison (==) |
| | | | | | |
| 358 | `0x6264da` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x3eb, 4)` | Signed integer less-than (<) |
| 359 | `0x6264da` | **CBRANCH** | `` | `(ram, 0x626879, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x6264e0` | **CBRANCH** | `` | `(ram, 0x6266d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 361 | `0x6264e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2bf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 362 | `0x6264eb` | **CBRANCH** | `` | `(ram, 0x6265c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x6264f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3e9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 364 | `0x6264f6` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 365 | `0x6264fc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100006a1, 4)` | Load value from memory address |
| 366 | `0x6264fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 367 | `0x6264fc` | **CAST** | `(unique, 0x100006a1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x6264ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 369 | `0x6264ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x626502` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 371 | `0x626504` | **INT_ADD** | `(unique, 0x100006a5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 372 | `0x626504` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 373 | `0x626504` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x626504` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x626504` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x626518` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73b1c0, 8)` | Direct function call |
| 377 | `0x626518` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x626518` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x626518` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x626518` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x626518` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 382 | `0x62651d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 383 | `0x62651f` | **CBRANCH** | `` | `(ram, 0x62652b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x626521` | **COPY** | `(register, 0xc, 4)` | `(const, 0x3ea, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 385 | `0x626526` | **BRANCH** | `` | `(ram, 0x6269cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 386 | `0x62652b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 387 | `0x62652b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 388 | `0x62652e` | **INT_ADD** | `(unique, 0x100006a9, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 389 | `0x62652e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 390 | `0x62652e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x626534` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 392 | `0x626537` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| 393 | `0x626537` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 394 | `0x62653a` | **CBRANCH** | `` | `(ram, 0x62655c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x62653c` | **INT_ADD** | `(unique, 0x100006ad, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 396 | `0x62653c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 397 | `0x62653c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 398 | `0x626542` | **INT_ADD** | `(unique, 0x100006b1, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 399 | `0x626542` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 400 | `0x626542` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x626548` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 402 | `0x62654b` | **CBRANCH** | `` | `(ram, 0x626552, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 403 | `0x62654d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 404 | `0x626550` | **CBRANCH** | `` | `(ram, 0x62655c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x626552` | **COPY** | `(register, 0xc, 4)` | `(const, 0x3eb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x626557` | **BRANCH** | `` | `(ram, 0x6269cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 407 | `0x62655c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 408 | `0x62655e` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 409 | `0x626564` | **INT_ADD** | `(unique, 0x100006b5, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 410 | `0x626564` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 411 | `0x626564` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x62656a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 413 | `0x62656c` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x626572` | **INT_ADD** | `(unique, 0x100006b9, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 415 | `0x626572` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 416 | `0x626572` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 417 | `0x626572` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 418 | `0x626579` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x62657f` | **INT_ADD** | `(unique, 0x100006bd, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 420 | `0x62657f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 421 | `0x62657f` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise AND |
| 422 | `0x62657f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 423 | `0x62657f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 424 | `0x626589` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 425 | `0x626590` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1e20, 8), (stack, 0x4, 4)` | Direct function call |
| 426 | `0x626590` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x626590` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x626590` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x626590` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x626590` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 431 | `0x626595` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 432 | `0x626597` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 433 | `0x62659d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 434 | `0x62659d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 435 | `0x6265a3` | **INT_ADD** | `(unique, 0x100006c1, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 436 | `0x6265a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 437 | `0x6265a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 438 | `0x6265aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x64f110, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 439 | `0x6265aa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x6265aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x6265aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x6265aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x6265aa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 444 | `0x6265af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 445 | `0x6265af` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 446 | `0x6265b2` | **INT_ADD** | `(unique, 0x100006c5, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 447 | `0x6265b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 448 | `0x6265b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 449 | `0x6265bd` | **BRANCH** | `` | `(ram, 0x626847, 1)` | Unconditional jump to target address |
| | | | | | |
| 450 | `0x6265c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 451 | `0x6265c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 452 | `0x6265c5` | **INT_ADD** | `(unique, 0x10000675, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 453 | `0x6265c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 454 | `0x6265c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000675, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x6265cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000237, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 456 | `0x6265cb` | **INT_AND** | `(unique, 0x10000237, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 457 | `0x6265ce` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 458 | `0x6265d4` | **INT_ADD** | `(unique, 0x10000679, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 459 | `0x6265d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 460 | `0x6265d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000679, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x6265da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 462 | `0x6265dc` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 463 | `0x6265e3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1c40, 8), (unique, 0x17200, 4)` | Direct function call |
| 464 | `0x6265e3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x6265e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x6265e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x6265e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x6265e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 469 | `0x6265e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 470 | `0x6265ea` | **CBRANCH** | `` | `(ram, 0x626603, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x6265ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 472 | `0x6265ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 473 | `0x6265f6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1bd0, 8), (unique, 0x17200, 4)` | Direct function call |
| 474 | `0x6265f6` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x6265f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x6265f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x6265f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x6265f6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 479 | `0x6265fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 480 | `0x6265fd` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 481 | `0x626603` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 482 | `0x626603` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x626603` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x626603` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x626603` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x626603` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x626603` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 488 | `0x626606` | **INT_ADD** | `(unique, 0x1000067d, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 489 | `0x626606` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 490 | `0x626606` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000067d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x62660c` | **INT_ADD** | `(unique, 0x10000681, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 492 | `0x62660c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 493 | `0x62660c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000681, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x62660f` | **INT_ADD** | `(unique, 0x10000685, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 495 | `0x62660f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000685, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x626612` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 497 | `0x626616` | **FLOAT_MULT** | `(unique, 0x10000283, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 498 | `0x62661a` | **FLOAT_MULT** | `(unique, 0x1000025f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 499 | `0x62661c` | **FLOAT_ADD** | `(unique, 0x10000263, 4)` | `(unique, 0x1000025f, 4), (unique, 0x10000283, 4)` | Floating-point addition |
| | | | | | |
| 500 | `0x626622` | **FLOAT_SQRT** | `(unique, 0x10000277, 4)` | `(unique, 0x10000263, 4)` | Floating-point square root |
| | | | | | |
| 501 | `0x62662c` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3dcccccd, 4), (unique, 0x10000277, 4)` | Floating-point less-than |
| | | | | | |
| 502 | `0x62662f` | **CBRANCH** | `` | `(ram, 0x62663b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 503 | `0x626631` | **COPY** | `(register, 0xc, 4)` | `(const, 0x3eb, 4)` | Direct copy/assignment of a value |
| 504 | `0x626631` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x626631` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x626631` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x626631` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x626631` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 509 | `0x626636` | **BRANCH** | `` | `(ram, 0x6269cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 510 | `0x626640` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x420e30, 8)` | Direct function call |
| 511 | `0x626640` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x626640` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x626640` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x626640` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x626640` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 516 | `0x626645` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 517 | `0x626647` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 518 | `0x62664d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 519 | `0x62664d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 520 | `0x626650` | **INT_ADD** | `(unique, 0x10000689, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 521 | `0x626650` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 522 | `0x626650` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000689, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x626656` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 524 | `0x626658` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 525 | `0x62665f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1bd0, 8), (unique, 0x17200, 4)` | Direct function call |
| 526 | `0x62665f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x62665f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x62665f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x62665f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x62665f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x57d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 531 | `0x626664` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 532 | `0x626666` | **CBRANCH** | `` | `(ram, 0x62667f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 533 | `0x626668` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 534 | `0x626668` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 535 | `0x626672` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1c40, 8), (unique, 0x17200, 4)` | Direct function call |
| 536 | `0x626672` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x626672` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x626672` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x626672` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x626672` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 541 | `0x626677` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 542 | `0x626679` | **CBRANCH** | `` | `(ram, 0x6269cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 543 | `0x62667f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 544 | `0x62667f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x62667f` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x62667f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x62667f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x62667f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x62667f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 550 | `0x626682` | **INT_ADD** | `(unique, 0x1000068d, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 551 | `0x626682` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 552 | `0x626682` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000068d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x62668c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x64f110, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 554 | `0x62668c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x62668c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x62668c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x62668c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x62668c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 559 | `0x626691` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 560 | `0x626691` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 561 | `0x626698` | **INT_ADD** | `(unique, 0x10000691, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 562 | `0x626698` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 563 | `0x626698` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000691, 4)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x62669f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6504c0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 565 | `0x62669f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x62669f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x62669f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x62669f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x62669f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 570 | `0x6266a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000695, 4)` | Load value from memory address |
| 571 | `0x6266a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 572 | `0x6266a4` | **CAST** | `(unique, 0x10000695, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 573 | `0x6266a7` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 574 | `0x6266aa` | **INT_XOR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 575 | `0x6266ac` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Bitwise AND |
| | | | | | |
| 576 | `0x6266ae` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| | | | | | |
| 577 | `0x6266b5` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x4, 1), (const, 0x4, 1)` | Bitwise AND |
| 578 | `0x6266b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 579 | `0x6266b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000699, 4), (register, 0x...` | Store value to memory address |
| 580 | `0x6266b7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x6266b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x6266b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 583 | `0x6266b7` | **CAST** | `(unique, 0x10000699, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 584 | `0x6266ba` | **CBRANCH** | `` | `(ram, 0x6266c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 585 | `0x6266bc` | **COPY** | `(register, 0xc, 4)` | `(const, 0x3eb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 586 | `0x6266c1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x6266c1` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x6266c1` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x6266c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x6266c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x6266c1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x6266c1` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 593 | `0x6266c7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 594 | `0x6266c7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x6266c7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 596 | `0x6266c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7d0, 4)` | Store value to memory address |
| 597 | `0x6266c9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x6266c9` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x6266c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 600 | `0x6266d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000069d, 4), (const, 0x1, 1)` | Store value to memory address |
| 601 | `0x6266d0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x6266d0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x6266d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 604 | `0x6266d0` | **CAST** | `(unique, 0x1000069d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 605 | `0x6266d4` | **BRANCH** | `` | `(ram, 0x6269cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 606 | `0x6266d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000639, 4)` | Load value from memory address |
| 607 | `0x6266d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 608 | `0x6266d9` | **CAST** | `(unique, 0x10000639, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 609 | `0x6266dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 610 | `0x6266dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 611 | `0x6266df` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 612 | `0x6266e1` | **INT_ADD** | `(unique, 0x1000063d, 4)` | `(unique, 0x17200, 4), (const, 0x33, 4)` | Integer addition |
| 613 | `0x6266e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 614 | `0x6266e1` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x6266e1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x6266e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 617 | `0x6266f5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73b1c0, 8)` | Direct function call |
| 618 | `0x6266f5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x6266f5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x6266f5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x6266f5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x6266f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 623 | `0x6266fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 624 | `0x6266fc` | **CBRANCH** | `` | `(ram, 0x626709, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 625 | `0x626700` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 626 | `0x626700` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x626700` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x626700` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x626700` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x626700` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x660, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 631 | `0x626705` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 632 | `0x626707` | **CBRANCH** | `` | `(ram, 0x626757, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 633 | `0x626709` | **INT_ADD** | `(unique, 0x10000641, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 634 | `0x626709` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 635 | `0x626709` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 636 | `0x626709` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x626709` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x626709` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0x626709` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x626709` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x626709` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000641, 4)` | Type cast without changing bit representation |
| | | | | | |
| 642 | `0x626710` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 643 | `0x626713` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5ac, 4)` | Integer addition |
| 644 | `0x626713` | **INT_ADD** | `(unique, 0x10000645, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 645 | `0x626713` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 646 | `0x626713` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000645, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x62671a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 648 | `0x62671c` | **CBRANCH** | `` | `(ram, 0x62675c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 649 | `0x626720` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 650 | `0x626720` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x626720` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x626720` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x626720` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x626720` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x689, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 655 | `0x626725` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 656 | `0x626727` | **CBRANCH** | `` | `(ram, 0x62675c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 657 | `0x626729` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 658 | `0x62672b` | **INT_ADD** | `(unique, 0x10000649, 4)` | `(stack, 0x4, 4), (const, 0x5ac, 4)` | Integer addition |
| 659 | `0x62672b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000649, 4)` | Type cast without changing bit representation |
| | | | | | |
| 660 | `0x626731` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 661 | `0x626731` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x626731` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 663 | `0x626734` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 664 | `0x626734` | **CBRANCH** | `` | `(ram, 0x626741, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 665 | `0x626736` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 666 | `0x626737` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 667 | `0x62673d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0xd, 4)` | Signed integer less-than (<) |
| 668 | `0x62673d` | **CBRANCH** | `` | `(ram, 0x626731, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 669 | `0x626744` | **CALL** | `` | `(ram, 0x5e61f0, 8), (register, 0x1c, 4)` | Direct function call |
| 670 | `0x626744` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x626744` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x626744` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x626744` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x626744` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x809, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 675 | `0x626749` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 676 | `0x626749` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0x626749` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 678 | `0x626749` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)