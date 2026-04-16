# P-code Listing: `thunk_FUN_01569460`

> **Function:** `thunk_FUN_01569460` | **Entry:** `0x470150` | **Total ops:** 617

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00464080` | `0x464080` | — | [method.md](../FUN_00464080_0x464080/method.md) | No |
| `FUN_00463d50` | `0x463d50` | — | [method.md](../FUN_00463d50_0x463d50/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `FUN_0061a5a0` | `0x61a5a0` | — | [method.md](../FUN_0061a5a0_0x61a5a0/method.md) | No |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |
| `FUN_0061a990` | `0x61a990` | — | [method.md](../FUN_0061a990_0x61a990/method.md) | No |
| `FUN_00691270` | `0x691270` | — | [method.md](../FUN_00691270_0x691270/method.md) | No |
| `FUN_00465c20` | `0x465c20` | — | [method.md](../FUN_00465c20_0x465c20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| uint3 | uint3 | — |
| void * | void | — |
| uint | uint | — |
| bool | bool | — |
| undefined3 | undefined3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1569460` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1569462` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x838121, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x156946d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x156946d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x156947c` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1569485` | **COPY** | `(unique, 0x10000149, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1569487` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x156948c, 4)` | Direct copy/assignment of a value |
| 7 | `0x1569487` | **CALL** | `` | `(ram, 0x464080, 8)` | Direct function call |
| 8 | `0x1569487` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1569487` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1569487` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1569487` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1569487` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1569487` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1569487` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1569487` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1569487` | **INDIRECT** | `(ram, 0x659622, 4)` | `(ram, 0x659622, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1569487` | **INDIRECT** | `(ram, 0x6dba32, 4)` | `(ram, 0x6dba32, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1569487` | **INDIRECT** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1569487` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1569487` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1569487` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1569487` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1569487` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1569487` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1569487` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1569487` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1569487` | **INDIRECT** | `(ram, 0x1560540, 4)` | `(ram, 0x1560540, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1569487` | **INDIRECT** | `(ram, 0x1560544, 4)` | `(ram, 0x1560544, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1569487` | **INDIRECT** | `(ram, 0x1560548, 4)` | `(ram, 0x1560548, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1569487` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000227, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1569487` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1569487` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1569487` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1569487` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1569487` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1569487` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1569487` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1569487` | **COPY** | `(unique, 0x1000021b, 4)` | `(ram, 0xa43c78, 4)` | Direct copy/assignment of a value |
| 39 | `0x1569487` | **COPY** | `(unique, 0x10000227, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x1569491` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x1569493` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x156949e` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x15694a3, 4)` | Direct copy/assignment of a value |
| 43 | `0x156949e` | **CALL** | `` | `(ram, 0x463d50, 8)` | Direct function call |
| 44 | `0x156949e` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x156949e` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x156949e` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x156949e` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x156949e` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x156949e` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x156949e` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x156949e` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x156949e` | **INDIRECT** | `(ram, 0x659622, 4)` | `(ram, 0x659622, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x156949e` | **INDIRECT** | `(ram, 0x6dba32, 4)` | `(ram, 0x6dba32, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x156949e` | **INDIRECT** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x156949e` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x156949e` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x156949e` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x156949e` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x156949e` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x156949e` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x156949e` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x156949e` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x156949e` | **INDIRECT** | `(ram, 0x1560540, 4)` | `(ram, 0x1560540, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x156949e` | **INDIRECT** | `(ram, 0x1560544, 4)` | `(ram, 0x1560544, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x156949e` | **INDIRECT** | `(ram, 0x1560548, 4)` | `(ram, 0x1560548, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x156949e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x156949e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x156949e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x156949e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x7600, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x156949e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x156949e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x156949e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x156949e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x156949e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x156949e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x15694a3` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x15694a5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x15694ac` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x15694b1, 4)` | Direct copy/assignment of a value |
| 79 | `0x15694ac` | **CALL** | `` | `(ram, 0x463d50, 8)` | Direct function call |
| 80 | `0x15694ac` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x15694ac` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x15694ac` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x15694ac` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x15694ac` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x15694ac` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x15694ac` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x15694ac` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x15694ac` | **INDIRECT** | `(ram, 0x659622, 4)` | `(ram, 0x659622, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x15694ac` | **INDIRECT** | `(ram, 0x6dba32, 4)` | `(ram, 0x6dba32, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x15694ac` | **INDIRECT** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x15694ac` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x15694ac` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x15694ac` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x15694ac` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x15694ac` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x15694ac` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x15694ac` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x15694ac` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x15694ac` | **INDIRECT** | `(ram, 0x1560540, 4)` | `(ram, 0x1560540, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x15694ac` | **INDIRECT** | `(ram, 0x1560544, 4)` | `(ram, 0x1560544, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x15694ac` | **INDIRECT** | `(ram, 0x1560548, 4)` | `(ram, 0x1560548, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x15694ac` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x15694ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x15694ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x15694ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x7600, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x15694ac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x15694ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x15694ac` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x15694ac` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x15694ac` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x15694ac` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x15694b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 4), (const, 0x88a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x15694ba` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0x0, 4), (const, 0x88b, 4)` | Signed integer less-than (<) |
| 114 | `0x15694ba` | **CBRANCH** | `` | `(ram, 0x1569503, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x15694bc` | **CBRANCH** | `` | `(ram, 0x15694d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x15694be` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 4), (const, 0x605, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x15694c3` | **CBRANCH** | `` | `(ram, 0x156950a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x15694c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 4), (const, 0x812, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x15694ca` | **CBRANCH** | `` | `(ram, 0x1569513, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x15694cc` | **COPY** | `(unique, 0x10000148, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x15694ce` | **BRANCH** | `` | `(ram, 0x156950a, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x15694d1` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 123 | `0x15694d1` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 124 | `0x15694d1` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 125 | `0x15694d1` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 126 | `0x15694d1` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 127 | `0x15694d1` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 128 | `0x15694d9` | **INT_SUB** | `(unique, 0x49000, 4)` | `(ram, 0x1560540, 4), (ram, 0x659622, 4)` | Integer subtraction |
| | | | | | |
| 129 | `0x15694df` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 130 | `0x15694df` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 131 | `0x15694df` | **INT_NOTEQUAL** | `(unique, 0x10000153, 1)` | `(unique, 0x44700, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 132 | `0x15694df` | **INT_NOTEQUAL** | `(unique, 0x1000015d, 1)` | `(unique, 0x45200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 133 | `0x15694df` | **INT_NOTEQUAL** | `(unique, 0x10000167, 1)` | `(unique, 0x45600, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 134 | `0x15694df` | **INT_NOTEQUAL** | `(unique, 0x10000171, 1)` | `(unique, 0x46200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 135 | `0x15694df` | **INT_NOTEQUAL** | `(unique, 0x1000017b, 1)` | `(unique, 0x46e00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 136 | `0x15694df` | **INT_NOTEQUAL** | `(unique, 0x10000186, 1)` | `(unique, 0x47a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 137 | `0x15694e0` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 138 | `0x15694e0` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 139 | `0x15694e5` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x15694ea, 4)` | Direct copy/assignment of a value |
| 140 | `0x15694e5` | **CALL** | `` | `(ram, 0x464080, 8)` | Direct function call |
| 141 | `0x15694e5` | **INDIRECT** | `(register, 0x204, 1)` | `(unique, 0x10000171, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x15694e5` | **INDIRECT** | `(register, 0x208, 1)` | `(unique, 0x10000167, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x15694e5` | **INDIRECT** | `(register, 0x209, 1)` | `(unique, 0x1000015d, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x15694e5` | **INDIRECT** | `(register, 0x20d, 1)` | `(unique, 0x10000153, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x15694e5` | **INDIRECT** | `(register, 0x211, 1)` | `(unique, 0x10000186, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x15694e5` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x15694e5` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x15694e5` | **INDIRECT** | `(register, 0x214, 1)` | `(unique, 0x1000017b, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x15694e5` | **INDIRECT** | `(ram, 0x659622, 4)` | `(ram, 0x659622, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x15694e5` | **INDIRECT** | `(ram, 0x6dba32, 4)` | `(ram, 0x6dba32, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x15694e5` | **INDIRECT** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x15694e5` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x15694e5` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x15694e5` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x15694e5` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x15694e5` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x15694e5` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x15694e5` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x15694e5` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x15694e5` | **INDIRECT** | `(ram, 0x1560540, 4)` | `(ram, 0x1560540, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x15694e5` | **INDIRECT** | `(ram, 0x1560544, 4)` | `(ram, 0x1560544, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x15694e5` | **INDIRECT** | `(ram, 0x1560548, 4)` | `(ram, 0x1560548, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x15694e5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x15694e5` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x15694e5` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x15694e5` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x15694e5` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x49000, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x15694e5` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x15694e5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x15694e5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x15694e5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x15694e5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x15694f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43c90, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 174 | `0x15694fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43c94, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 175 | `0x15694fc` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 3)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 176 | `0x15694fc` | **PIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x206, 1), (stack, 0xffffffffffffffb4, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 177 | `0x1569501` | **BRANCH** | `` | `(ram, 0x1569513, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x1569503` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 4), (const, 0xa1a, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x1569508` | **CBRANCH** | `` | `(ram, 0x1569513, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x156950a` | **MULTIEQUAL** | `(unique, 0x10000147, 1)` | `(unique, 0x10000149, 1), (unique, 0x10000148, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x156950c` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x156950e` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x1569513, 4)` | Direct copy/assignment of a value |
| 183 | `0x156950e` | **CALL** | `` | `(ram, 0x464080, 8)` | Direct function call |
| 184 | `0x156950e` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x156950e` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x156950e` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x156950e` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x156950e` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x156950e` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x156950e` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x156950e` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x156950e` | **INDIRECT** | `(ram, 0x659622, 4)` | `(ram, 0x659622, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x156950e` | **INDIRECT** | `(ram, 0x6dba32, 4)` | `(ram, 0x6dba32, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x156950e` | **INDIRECT** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x156950e` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x156950e` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x156950e` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x156950e` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x156950e` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x156950e` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x156950e` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x156950e` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x156950e` | **INDIRECT** | `(ram, 0x1560540, 4)` | `(ram, 0x1560540, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x156950e` | **INDIRECT** | `(ram, 0x1560544, 4)` | `(ram, 0x1560544, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x156950e` | **INDIRECT** | `(ram, 0x1560548, 4)` | `(ram, 0x1560548, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x156950e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x156950e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x156950e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x156950e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x156950e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x156950e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x156950e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x156950e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x156950e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x156950e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 216 | `0x1569513` | **MULTIEQUAL** | `(register, 0x204, 1)` | `(register, 0x204, 1), (register, 0x204, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x1569513` | **MULTIEQUAL** | `(register, 0x208, 1)` | `(register, 0x208, 1), (register, 0x208, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x1569513` | **MULTIEQUAL** | `(register, 0x209, 1)` | `(register, 0x209, 1), (register, 0x209, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x1569513` | **MULTIEQUAL** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (register, 0x20d, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x1569513` | **MULTIEQUAL** | `(register, 0x211, 1)` | `(register, 0x211, 1), (register, 0x211, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x1569513` | **MULTIEQUAL** | `(register, 0x212, 1)` | `(register, 0x212, 1), (register, 0x212, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x1569513` | **MULTIEQUAL** | `(register, 0x213, 1)` | `(register, 0x213, 1), (register, 0x213, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x1569513` | **MULTIEQUAL** | `(register, 0x214, 1)` | `(register, 0x214, 1), (register, 0x214, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x1569513` | **MULTIEQUAL** | `(ram, 0x659622, 4)` | `(ram, 0x659622, 4), (ram, 0x659622, 4), (ram, 0x659622, 4...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x1569513` | **MULTIEQUAL** | `(ram, 0x6dba32, 4)` | `(ram, 0x6dba32, 4), (ram, 0x6dba32, 4), (ram, 0x6dba32, 4...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x1569513` | **MULTIEQUAL** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (ram, 0x8d2e98, 4), (ram, 0x8d2e98, 4...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x1569513` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4), (ram, 0xa43c78, 4...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x1569513` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x1569513` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4), (ram, 0xa43c80, 4...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x1569513` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4), (ram, 0xa43c84, 4...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x1569513` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4), (ram, 0xa43c88, 4...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x1569513` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x1569513` | **MULTIEQUAL** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (ram, 0xa43c90, 4), (ram, 0xa43c90, 4...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x1569513` | **MULTIEQUAL** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (ram, 0xa43c94, 4), (ram, 0xa43c94, 4...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x1569513` | **MULTIEQUAL** | `(ram, 0x1560540, 4)` | `(ram, 0x1560540, 4), (ram, 0x1560540, 4), (ram, 0x1560540...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x1569513` | **MULTIEQUAL** | `(ram, 0x1560544, 4)` | `(ram, 0x1560544, 4), (ram, 0x1560544, 4), (ram, 0x1560544...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x1569513` | **MULTIEQUAL** | `(ram, 0x1560548, 4)` | `(ram, 0x1560548, 4), (ram, 0x1560548, 4), (ram, 0x1560548...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x1569513` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x1569513` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x1569513` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x1569513` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x1569513` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x1569513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x1569513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x1569513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x1569513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x1569513` | **MULTIEQUAL** | `(unique, 0x10000145, 1)` | `(unique, 0x10000149, 1), (unique, 0x10000147, 1), (regist...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x1569513` | **COPY** | `(unique, 0x1000021f, 4)` | `(ram, 0xa43c78, 4)` | Direct copy/assignment of a value |
| 249 | `0x1569513` | **COPY** | `(unique, 0x10000223, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x1569527` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43c7c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 251 | `0x156952e` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x1569533` | **CBRANCH** | `` | `(ram, 0x156953d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x1569537` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xa43c8c, 4)` | Signed integer less-than (<) |
| 254 | `0x1569537` | **CBRANCH** | `` | `(ram, 0x1569542, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x1569539` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43c88, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 256 | `0x156953b` | **CBRANCH** | `` | `(ram, 0x1569542, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x156953d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x12, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x1569542` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 259 | `0x1569548` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43c80, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 260 | `0x156954a` | **CBRANCH** | `` | `(ram, 0x156954f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x156954c` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x40, 4)` | Bitwise OR |
| | | | | | |
| 262 | `0x156954f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 263 | `0x1569555` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43c84, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 264 | `0x1569557` | **CBRANCH** | `` | `(ram, 0x156955f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x1569559` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x80, 4)` | Bitwise OR |
| | | | | | |
| 266 | `0x156955f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43c88, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 267 | `0x156955f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 268 | `0x1569561` | **CBRANCH** | `` | `(ram, 0x1569566, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x1569563` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 270 | `0x1569566` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 4), (const, 0xa1a, 4)` | Integer equality comparison (==) |
| 271 | `0x1569566` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 272 | `0x156956e` | **CBRANCH** | `` | `(ram, 0x1569576, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x1569570` | **INT_OR** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x400, 4)` | Bitwise OR |
| | | | | | |
| 274 | `0x1569576` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 275 | `0x156957b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (ram, 0x8d2e98, 4)` | Signed integer less-than (<) |
| | | | | | |
| 276 | `0x156957d` | **INT_LEFT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000013f, 4), (const, 0x8, 4)` | Left bit shift |
| 277 | `0x156957d` | **INT_RIGHT** | `(unique, 0x1000013c, 3)` | `(stack, 0xffffffffffffffb8, 3), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 278 | `0x156957d` | **INT_ZEXT** | `(unique, 0x1000013f, 4)` | `(unique, 0x1000013c, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 279 | `0x1569582` | **CBRANCH** | `` | `(ram, 0x1569589, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x1569584` | **PIECE** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000013c, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 281 | `0x1569589` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 282 | `0x1569589` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 283 | `0x156958b` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x1569590, 4)` | Direct copy/assignment of a value |
| 284 | `0x156958b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8)` | Direct function call |
| 285 | `0x156958b` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x156958b` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x156958b` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x156958b` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x156958b` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x156958b` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x156958b` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x156958b` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x156958b` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x156958b` | **INDIRECT** | `(ram, 0x659622, 4)` | `(ram, 0x659622, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x156958b` | **INDIRECT** | `(ram, 0x6dba32, 4)` | `(ram, 0x6dba32, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x156958b` | **INDIRECT** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x156958b` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x156958b` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x156958b` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x156958b` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x156958b` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x156958b` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x156958b` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x156958b` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x156958b` | **INDIRECT** | `(ram, 0x1560540, 4)` | `(ram, 0x1560540, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x156958b` | **INDIRECT** | `(ram, 0x1560544, 4)` | `(ram, 0x1560544, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x156958b` | **INDIRECT** | `(ram, 0x1560548, 4)` | `(ram, 0x1560548, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x156958b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x156958b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x156958b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x156958b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x156958b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x156958b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x156958b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x156958b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x156958b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x156958b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 318 | `0x1569599` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000223, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 319 | `0x1569599` | **CBRANCH** | `` | `(ram, 0x1569657, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 320 | `0x1569599` | **SUBPIECE** | `(stack, 0xffffffffffffffb7, 1)` | `(unique, 0x10000213, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 321 | `0x1569599` | **INT_RIGHT** | `(unique, 0x10000213, 4)` | `(unique, 0x10000233, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 322 | `0x1569599` | **CAST** | `(unique, 0x10000233, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x156959f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 324 | `0x15695a1` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x15695a9` | **CBRANCH** | `` | `(ram, 0x1569650, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x15695b7` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 327 | `0x15695b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 328 | `0x15695b7` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(stack, 0xffffffffffffffb7, 1)` | Count the number of set (1) bits (population co... |
| 329 | `0x15695b7` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 330 | `0x15695b7` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 331 | `0x15695c0` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 332 | `0x15695c0` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 333 | `0x15695c0` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 334 | `0x15695c0` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 335 | `0x15695c0` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 336 | `0x15695c0` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 337 | `0x15695c0` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44900, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 338 | `0x15695c0` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 339 | `0x15695c0` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 340 | `0x15695c0` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 341 | `0x15695c0` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 342 | `0x15695c0` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 343 | `0x15695c0` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 344 | `0x15695c0` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 345 | `0x15695c0` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 346 | `0x15695c0` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 347 | `0x15695c0` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 348 | `0x15695c0` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 349 | `0x15695c0` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 350 | `0x15695c0` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 351 | `0x15695c0` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 352 | `0x15695c0` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 353 | `0x15695c0` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 354 | `0x15695c0` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 355 | `0x15695c0` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 356 | `0x15695c0` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 357 | `0x15695c0` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 358 | `0x15695c0` | **INT_OR** | `(unique, 0x47100, 4)` | `(unique, 0x46900, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 359 | `0x15695c0` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 360 | `0x15695c0` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 361 | `0x15695c0` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 362 | `0x15695c0` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 363 | `0x15695c0` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 364 | `0x15695c0` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 365 | `0x15695c0` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 366 | `0x15695c0` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 367 | `0x15695c0` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 368 | `0x15695c0` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 369 | `0x15695c0` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 370 | `0x15695c0` | **INT_OR** | `(unique, 0x1000023f, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 371 | `0x15695c0` | **CAST** | `(register, 0x280, 4)` | `(unique, 0x1000023f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x15695c8` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x471803e0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 373 | `0x15695d2` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 374 | `0x15695d9` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x1560544, 4), (const, 0xf38aa6e9, 4)` | Integer addition |
| | | | | | |
| 375 | `0x15695e0` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 376 | `0x15695e0` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 377 | `0x15695f8` | **CALL** | `` | `(ram, 0xcb73e0, 8), (unique, 0x100001f7, 4), (register, 0...` | Direct function call |
| 378 | `0x15695f8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 379 | `0x15695f8` | **INDIRECT** | `(ram, 0x659622, 4)` | `(ram, 0x659622, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x15695f8` | **COPY** | `(ram, 0x659622, 4)` | `(ram, 0x659622, 4)` | Direct copy/assignment of a value |
| 381 | `0x15695f8` | **INDIRECT** | `(ram, 0x6dba32, 4)` | `(ram, 0x6dba32, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x15695f8` | **COPY** | `(ram, 0x6dba32, 4)` | `(ram, 0x6dba32, 4)` | Direct copy/assignment of a value |
| 383 | `0x15695f8` | **INDIRECT** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x15695f8` | **COPY** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4)` | Direct copy/assignment of a value |
| 385 | `0x15695f8` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x15695f8` | **COPY** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4)` | Direct copy/assignment of a value |
| 387 | `0x15695f8` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x15695f8` | **COPY** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| 389 | `0x15695f8` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x15695f8` | **COPY** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| 391 | `0x15695f8` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x15695f8` | **COPY** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| 393 | `0x15695f8` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x15695f8` | **COPY** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| 395 | `0x15695f8` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x15695f8` | **COPY** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| 397 | `0x15695f8` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x15695f8` | **COPY** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| 399 | `0x15695f8` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x15695f8` | **COPY** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4)` | Direct copy/assignment of a value |
| 401 | `0x15695f8` | **INDIRECT** | `(ram, 0x1560540, 4)` | `(ram, 0x1560540, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x15695f8` | **COPY** | `(ram, 0x1560540, 4)` | `(ram, 0x1560540, 4)` | Direct copy/assignment of a value |
| 403 | `0x15695f8` | **INDIRECT** | `(ram, 0x1560544, 4)` | `(ram, 0x1560544, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x15695f8` | **COPY** | `(ram, 0x1560544, 4)` | `(ram, 0x1560544, 4)` | Direct copy/assignment of a value |
| 405 | `0x15695f8` | **INDIRECT** | `(ram, 0x1560548, 4)` | `(ram, 0x1560548, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x15695f8` | **COPY** | `(ram, 0x1560548, 4)` | `(ram, 0x1560548, 4)` | Direct copy/assignment of a value |
| 407 | `0x15695f8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x15695f8` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 409 | `0x15695f8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x15695f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x15695f8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x280, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x15695f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x15695f8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x15695f8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x15695f8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x15695f8` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x15695f8` | **PTRSUB** | `(unique, 0x100001f7, 4)` | `(const, 0x0, 4), (const, 0x155ffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 418 | `0x1569650` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x1569655` | **BRANCH** | `` | `(ram, 0x15696ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 420 | `0x156965a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 421 | `0x156965c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x1569664` | **CBRANCH** | `` | `(ram, 0x15696a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 423 | `0x1569666` | **SUBPIECE** | `(register, 0x5, 3)` | `(unique, 0x10000217, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 424 | `0x1569666` | **INT_RIGHT** | `(unique, 0x10000217, 4)` | `(unique, 0x10000237, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 425 | `0x1569666` | **CAST** | `(unique, 0x10000237, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x156966e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffb7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 427 | `0x1569670` | **PIECE** | `(unique, 0x1000023b, 4)` | `(register, 0x5, 3), (register, 0x206, 1)` | Concatenate two values into a larger one |
| 428 | `0x1569670` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x156967b` | **INT_NEGATE** | `(register, 0x4, 4)` | `(ram, 0x1560548, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 430 | `0x156967d` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (ram, 0x6dba32, 4)` | Bitwise exclusive OR |
| | | | | | |
| 431 | `0x1569684` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 432 | `0x1569684` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 433 | `0x1569687` | **BOOL_NEGATE** | `(unique, 0x10000146, 1)` | `(unique, 0x10000145, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 434 | `0x156968a` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 435 | `0x156968f` | **PIECE** | `(register, 0x4, 4)` | `(register, 0x5, 3), (unique, 0x10000146, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 436 | `0x1569696` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 437 | `0x156969b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 438 | `0x15696a2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a990, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 439 | `0x15696a2` | **INDIRECT** | `(ram, 0x659622, 4)` | `(ram, 0x659622, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x15696a2` | **INDIRECT** | `(ram, 0x6dba32, 4)` | `(ram, 0x6dba32, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x15696a2` | **INDIRECT** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x15696a2` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x15696a2` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x15696a2` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x15696a2` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x15696a2` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x15696a2` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x15696a2` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x15696a2` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x15696a2` | **INDIRECT** | `(ram, 0x1560540, 4)` | `(ram, 0x1560540, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x15696a2` | **INDIRECT** | `(ram, 0x1560544, 4)` | `(ram, 0x1560544, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x15696a2` | **INDIRECT** | `(ram, 0x1560548, 4)` | `(ram, 0x1560548, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x15696a2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x15696a2` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x4, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x15696a2` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x15696a2` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x4, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x15696a2` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x4, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x15696a2` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x15696a2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x15696a2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x15696a2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x15696a2` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 463 | `0x15696a7` | **BRANCH** | `` | `(ram, 0x15696ab, 1)` | Unconditional jump to target address |
| | | | | | |
| 464 | `0x15696a9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 465 | `0x15696ab` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x15696ab` | **MULTIEQUAL** | `(ram, 0x659622, 4)` | `(ram, 0x659622, 4), (ram, 0x659622, 4), (ram, 0x659622, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x15696ab` | **MULTIEQUAL** | `(ram, 0x6dba32, 4)` | `(ram, 0x6dba32, 4), (ram, 0x6dba32, 4), (ram, 0x6dba32, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x15696ab` | **MULTIEQUAL** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (ram, 0x8d2e98, 4), (ram, 0x8d2e98, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x15696ab` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x15696ab` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x15696ab` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x15696ab` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x15696ab` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 474 | `0x15696ab` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x15696ab` | **MULTIEQUAL** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (ram, 0xa43c90, 4), (ram, 0xa43c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x15696ab` | **MULTIEQUAL** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (ram, 0xa43c94, 4), (ram, 0xa43c94, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x15696ab` | **MULTIEQUAL** | `(ram, 0x1560540, 4)` | `(ram, 0x1560540, 4), (ram, 0x1560540, 4), (ram, 0x1560540...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x15696ab` | **MULTIEQUAL** | `(ram, 0x1560544, 4)` | `(ram, 0x1560544, 4), (ram, 0x1560544, 4), (ram, 0x1560544...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x15696ab` | **MULTIEQUAL** | `(ram, 0x1560548, 4)` | `(ram, 0x1560548, 4), (ram, 0x1560548, 4), (ram, 0x1560548...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x15696ab` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x15696ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x15696ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x15696ab` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x15696ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x15696ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x15696ab` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 487 | `0x15696af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x0, 4), (const, 0xa1a, 4)` | Integer equality comparison (==) |
| | | | | | |
| 488 | `0x15696b5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 489 | `0x15696bb` | **CBRANCH** | `` | `(ram, 0x15696ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 490 | `0x15696bd` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 491 | `0x15696bf` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x15696c4, 4)` | Direct copy/assignment of a value |
| 492 | `0x15696bf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x61a5a0, 8)` | Direct function call |
| 493 | `0x15696bf` | **INDIRECT** | `(ram, 0x659622, 4)` | `(ram, 0x659622, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x15696bf` | **INDIRECT** | `(ram, 0x6dba32, 4)` | `(ram, 0x6dba32, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x15696bf` | **INDIRECT** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x15696bf` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x15696bf` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x15696bf` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x15696bf` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x15696bf` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x15696bf` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x15696bf` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x15696bf` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x15696bf` | **INDIRECT** | `(ram, 0x1560540, 4)` | `(ram, 0x1560540, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x15696bf` | **INDIRECT** | `(ram, 0x1560544, 4)` | `(ram, 0x1560544, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x15696bf` | **INDIRECT** | `(ram, 0x1560548, 4)` | `(ram, 0x1560548, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x15696bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x15696bf` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x15696bf` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x15696bf` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x15696bf` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x15696bf` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x15696bf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x15696bf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x15696bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x15696bf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 517 | `0x15696cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 518 | `0x15696cd` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 519 | `0x15696d5` | **CBRANCH** | `` | `(ram, 0x15696e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 520 | `0x15696d8` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 521 | `0x15696da` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 522 | `0x15696de` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x15696e3, 4)` | Direct copy/assignment of a value |
| 523 | `0x15696de` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x691270, 8)` | Direct function call |
| 524 | `0x15696de` | **INDIRECT** | `(ram, 0x659622, 4)` | `(ram, 0x659622, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x15696de` | **INDIRECT** | `(ram, 0x6dba32, 4)` | `(ram, 0x6dba32, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x15696de` | **INDIRECT** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x15696de` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x15696de` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x15696de` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x15696de` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x15696de` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x15696de` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x15696de` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x15696de` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x15696de` | **INDIRECT** | `(ram, 0x1560540, 4)` | `(ram, 0x1560540, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x15696de` | **INDIRECT** | `(ram, 0x1560544, 4)` | `(ram, 0x1560544, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x15696de` | **INDIRECT** | `(ram, 0x1560548, 4)` | `(ram, 0x1560548, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x15696de` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x15696de` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x15696de` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x15696de` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x15696de` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000022f, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x15696de` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x15696de` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x15696de` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x15696de` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x15696de` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x15696de` | **COPY** | `(unique, 0x1000022f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 549 | `0x15696e3` | **BRANCH** | `` | `(ram, 0x15696e7, 1)` | Unconditional jump to target address |
| | | | | | |
| 550 | `0x15696e5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 551 | `0x15696ed` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x15696ed` | **MULTIEQUAL** | `(ram, 0x659622, 4)` | `(ram, 0x659622, 4), (ram, 0x659622, 4), (ram, 0x659622, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x15696ed` | **MULTIEQUAL** | `(ram, 0x6dba32, 4)` | `(ram, 0x6dba32, 4), (ram, 0x6dba32, 4), (ram, 0x6dba32, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x15696ed` | **MULTIEQUAL** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (ram, 0x8d2e98, 4), (ram, 0x8d2e98, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x15696ed` | **MULTIEQUAL** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (ram, 0xa43c78, 4), (ram, 0xa43c78, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x15696ed` | **MULTIEQUAL** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4), (ram, 0xa43c7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x15696ed` | **MULTIEQUAL** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (ram, 0xa43c80, 4), (ram, 0xa43c80, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x15696ed` | **MULTIEQUAL** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (ram, 0xa43c84, 4), (ram, 0xa43c84, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x15696ed` | **MULTIEQUAL** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (ram, 0xa43c88, 4), (ram, 0xa43c88, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x15696ed` | **MULTIEQUAL** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4), (ram, 0xa43c8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x15696ed` | **MULTIEQUAL** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (ram, 0xa43c90, 4), (ram, 0xa43c90, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x15696ed` | **MULTIEQUAL** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (ram, 0xa43c94, 4), (ram, 0xa43c94, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x15696ed` | **MULTIEQUAL** | `(ram, 0x1560540, 4)` | `(ram, 0x1560540, 4), (ram, 0x1560540, 4), (ram, 0x1560540...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x15696ed` | **MULTIEQUAL** | `(ram, 0x1560544, 4)` | `(ram, 0x1560544, 4), (ram, 0x1560544, 4), (ram, 0x1560544...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x15696ed` | **MULTIEQUAL** | `(ram, 0x1560548, 4)` | `(ram, 0x1560548, 4), (ram, 0x1560548, 4), (ram, 0x1560548...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x15696ed` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x15696ed` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x15696ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x15696ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x15696ed` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 571 | `0x15696ed` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 572 | `0x15696f3` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000021b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 573 | `0x15696f6` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x15696fb, 4)` | Direct copy/assignment of a value |
| 574 | `0x15696f6` | **CALL** | `` | `(ram, 0x465c20, 8)` | Direct function call |
| 575 | `0x15696f6` | **INDIRECT** | `(ram, 0x659622, 4)` | `(ram, 0x659622, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x15696f6` | **INDIRECT** | `(ram, 0x6dba32, 4)` | `(ram, 0x6dba32, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x15696f6` | **INDIRECT** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x15696f6` | **INDIRECT** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x15696f6` | **INDIRECT** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x15696f6` | **INDIRECT** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x15696f6` | **INDIRECT** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x15696f6` | **INDIRECT** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x15696f6` | **INDIRECT** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x15696f6` | **INDIRECT** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x15696f6` | **INDIRECT** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x15696f6` | **INDIRECT** | `(ram, 0x1560540, 4)` | `(ram, 0x1560540, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x15696f6` | **INDIRECT** | `(ram, 0x1560544, 4)` | `(ram, 0x1560544, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x15696f6` | **INDIRECT** | `(ram, 0x1560548, 4)` | `(ram, 0x1560548, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x15696f6` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x15696f6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x15696f6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x15696f6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x1000022b, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x15696f6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x15696f6` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x15696f6` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x15696f6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x15696f6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x15696f6` | **COPY** | `(unique, 0x1000022b, 4)` | `(unique, 0x10000243, 4)` | Direct copy/assignment of a value |
| 599 | `0x15696f6` | **CAST** | `(unique, 0x10000243, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 600 | `0x1569703` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 601 | `0x156970d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 602 | `0x156970d` | **COPY** | `(ram, 0x659622, 4)` | `(ram, 0x659622, 4)` | Direct copy/assignment of a value |
| 603 | `0x156970d` | **COPY** | `(ram, 0x6dba32, 4)` | `(ram, 0x6dba32, 4)` | Direct copy/assignment of a value |
| 604 | `0x156970d` | **COPY** | `(ram, 0x8d2e98, 4)` | `(ram, 0x8d2e98, 4)` | Direct copy/assignment of a value |
| 605 | `0x156970d` | **COPY** | `(ram, 0xa43c78, 4)` | `(ram, 0xa43c78, 4)` | Direct copy/assignment of a value |
| 606 | `0x156970d` | **COPY** | `(ram, 0xa43c7c, 4)` | `(ram, 0xa43c7c, 4)` | Direct copy/assignment of a value |
| 607 | `0x156970d` | **COPY** | `(ram, 0xa43c80, 4)` | `(ram, 0xa43c80, 4)` | Direct copy/assignment of a value |
| 608 | `0x156970d` | **COPY** | `(ram, 0xa43c84, 4)` | `(ram, 0xa43c84, 4)` | Direct copy/assignment of a value |
| 609 | `0x156970d` | **COPY** | `(ram, 0xa43c88, 4)` | `(ram, 0xa43c88, 4)` | Direct copy/assignment of a value |
| 610 | `0x156970d` | **COPY** | `(ram, 0xa43c8c, 4)` | `(ram, 0xa43c8c, 4)` | Direct copy/assignment of a value |
| 611 | `0x156970d` | **COPY** | `(ram, 0xa43c90, 4)` | `(ram, 0xa43c90, 4)` | Direct copy/assignment of a value |
| 612 | `0x156970d` | **COPY** | `(ram, 0xa43c94, 4)` | `(ram, 0xa43c94, 4)` | Direct copy/assignment of a value |
| 613 | `0x156970d` | **COPY** | `(ram, 0x1560540, 4)` | `(ram, 0x1560540, 4)` | Direct copy/assignment of a value |
| 614 | `0x156970d` | **COPY** | `(ram, 0x1560544, 4)` | `(ram, 0x1560544, 4)` | Direct copy/assignment of a value |
| 615 | `0x156970d` | **COPY** | `(ram, 0x1560548, 4)` | `(ram, 0x1560548, 4)` | Direct copy/assignment of a value |
| 616 | `0x156970d` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_OR** | Bitwise OR |
| **INT_LEFT** | Left bit shift |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_XOR** | Bitwise exclusive OR |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |