# P-code Listing: `thunk_FUN_00719840`

> **Function:** `thunk_FUN_00719840` | **Entry:** `0x71a210` | **Total ops:** 682

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00727b30` | `0x727b30` | — | [method.md](../FUN_00727b30_0x727b30/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00718e50` | `0x718e50` | — | [method.md](../FUN_00718e50_0x718e50/method.md) | No |
| `FUN_00718f00` | `0x718f00` | — | [method.md](../FUN_00718f00_0x718f00/method.md) | No |
| `FUN_007192c0` | `0x7192c0` | — | [method.md](../FUN_007192c0_0x7192c0/method.md) | No |
| `FUN_00718a10` | `0x718a10` | — | [method.md](../FUN_00718a10_0x718a10/method.md) | No |
| `FUN_0070cf20` | `0x70cf20` | — | [method.md](../FUN_0070cf20_0x70cf20/method.md) | No |
| `FUN_007273d0` | `0x7273d0` | — | [method.md](../FUN_007273d0_0x7273d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| float | float | — |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| byte | byte | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x719848` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc716a8, 4), (unique, 0x10000145, 4)` | Integer inequality comparison (!=) |
| 1 | `0x719848` | **PTRSUB** | `(unique, 0x10000145, 4)` | `(const, 0x0, 4), (const, 0xc716b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x71984d` | **CBRANCH** | `` | `(ram, 0x719b3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x719862` | **CALL** | `` | `(ram, 0x727b30, 8)` | Direct function call |
| 4 | `0x719862` | **INDIRECT** | `(ram, 0xc716a8, 4)` | `(ram, 0xc716a8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x719862` | **INDIRECT** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x719862` | **INDIRECT** | `(ram, 0xc71aa4, 4)` | `(ram, 0xc71aa4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x719862` | **INDIRECT** | `(ram, 0xc71aa8, 4)` | `(ram, 0xc71aa8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x719862` | **INDIRECT** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x719862` | **INDIRECT** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x719862` | **INDIRECT** | `(ram, 0xc71ab4, 1)` | `(ram, 0xc71ab4, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x719862` | **INDIRECT** | `(ram, 0xc71ab5, 1)` | `(ram, 0xc71ab5, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x719862` | **INDIRECT** | `(ram, 0xc71ab6, 1)` | `(ram, 0xc71ab6, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x719862` | **INDIRECT** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x719862` | **INDIRECT** | `(ram, 0xc71ab8, 4)` | `(ram, 0xc71ab8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x719862` | **INDIRECT** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x719862` | **INDIRECT** | `(ram, 0xc71ac0, 4)` | `(ram, 0xc71ac0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x719862` | **INDIRECT** | `(ram, 0xc71ac4, 4)` | `(ram, 0xc71ac4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x719862` | **INDIRECT** | `(ram, 0xc71ac8, 1)` | `(ram, 0xc71ac8, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x719862` | **INDIRECT** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x719862` | **INDIRECT** | `(ram, 0xc71aca, 1)` | `(ram, 0xc71aca, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x719862` | **INDIRECT** | `(ram, 0xc71acc, 2)` | `(ram, 0xc71acc, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x719862` | **INDIRECT** | `(ram, 0xc71ace, 1)` | `(ram, 0xc71ace, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x719862` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x719862` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x719862` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x719862` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x719870` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(ram, 0xc97b24, 4), (const, 0x20, 4)` | Integer addition |
| 28 | `0x719870` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x719870` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| 30 | `0x719870` | **INDIRECT** | `(ram, 0xc716a8, 4)` | `(ram, 0xc716a8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x719870` | **INDIRECT** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x719870` | **INDIRECT** | `(ram, 0xc71aa4, 4)` | `(ram, 0xc71aa4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x719870` | **INDIRECT** | `(ram, 0xc71aa8, 4)` | `(ram, 0xc71aa8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x719870` | **INDIRECT** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x719870` | **INDIRECT** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x719870` | **INDIRECT** | `(ram, 0xc71ab4, 1)` | `(ram, 0xc71ab4, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x719870` | **INDIRECT** | `(ram, 0xc71ab5, 1)` | `(ram, 0xc71ab5, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x719870` | **INDIRECT** | `(ram, 0xc71ab6, 1)` | `(ram, 0xc71ab6, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x719870` | **INDIRECT** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x719870` | **INDIRECT** | `(ram, 0xc71ab8, 4)` | `(ram, 0xc71ab8, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x719870` | **INDIRECT** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x719870` | **INDIRECT** | `(ram, 0xc71ac0, 4)` | `(ram, 0xc71ac0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x719870` | **INDIRECT** | `(ram, 0xc71ac4, 4)` | `(ram, 0xc71ac4, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x719870` | **INDIRECT** | `(ram, 0xc71ac8, 1)` | `(ram, 0xc71ac8, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x719870` | **INDIRECT** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x719870` | **INDIRECT** | `(ram, 0xc71aca, 1)` | `(ram, 0xc71aca, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x719870` | **INDIRECT** | `(ram, 0xc71acc, 2)` | `(ram, 0xc71acc, 2), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x719870` | **INDIRECT** | `(ram, 0xc71ace, 1)` | `(ram, 0xc71ace, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x719870` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x719870` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x719870` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x719870` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x719870` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x719880` | **CALL** | `` | `(ram, 0x718e50, 8), (unique, 0x10000149, 4)` | Direct function call |
| 55 | `0x719880` | **INDIRECT** | `(ram, 0xc716a8, 4)` | `(ram, 0xc716a8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x719880` | **INDIRECT** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x719880` | **INDIRECT** | `(ram, 0xc71aa4, 4)` | `(ram, 0xc71aa4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x719880` | **INDIRECT** | `(ram, 0xc71aa8, 4)` | `(ram, 0xc71aa8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x719880` | **INDIRECT** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x719880` | **INDIRECT** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x719880` | **INDIRECT** | `(ram, 0xc71ab4, 1)` | `(ram, 0xc71ab4, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x719880` | **INDIRECT** | `(ram, 0xc71ab5, 1)` | `(ram, 0xc71ab5, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x719880` | **INDIRECT** | `(ram, 0xc71ab6, 1)` | `(ram, 0xc71ab6, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x719880` | **INDIRECT** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x719880` | **INDIRECT** | `(ram, 0xc71ab8, 4)` | `(ram, 0xc71ab8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x719880` | **INDIRECT** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x719880` | **INDIRECT** | `(ram, 0xc71ac0, 4)` | `(ram, 0xc71ac0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x719880` | **INDIRECT** | `(ram, 0xc71ac4, 4)` | `(ram, 0xc71ac4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x719880` | **INDIRECT** | `(ram, 0xc71ac8, 1)` | `(ram, 0xc71ac8, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x719880` | **INDIRECT** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x719880` | **INDIRECT** | `(ram, 0xc71aca, 1)` | `(ram, 0xc71aca, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x719880` | **INDIRECT** | `(ram, 0xc71acc, 2)` | `(ram, 0xc71acc, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x719880` | **INDIRECT** | `(ram, 0xc71ace, 1)` | `(ram, 0xc71ace, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x719880` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x719880` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x719880` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x719880` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x719880` | **PTRSUB** | `(unique, 0x10000149, 4)` | `(const, 0x0, 4), (const, 0xc716b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x719896` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(ram, 0xc71ab4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x71989f` | **COPY** | `(stack, 0xffffffffffffffeb, 1)` | `(ram, 0xc71ab7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x7198a8` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0xc71aa4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x7198b2` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xc71aa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x7198bc` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0xc716e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x7198c3` | **COPY** | `(stack, 0xffffffffffffffe9, 1)` | `(ram, 0xc71ab5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x7198c7` | **COPY** | `(stack, 0xffffffffffffffea, 1)` | `(ram, 0xc71ab6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x7198cb` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x1000014d, 4), (ram, 0xc716a8, 4)` | Unsigned integer less-than (<) |
| 87 | `0x7198cb` | **CBRANCH** | `` | `(ram, 0x719b26, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x7198cb` | **PTRSUB** | `(unique, 0x1000014d, 4)` | `(const, 0x0, 4), (const, 0xc716e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x7198d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 90 | `0x7198d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 91 | `0x7198d2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x7198d2` | **MULTIEQUAL** | `(ram, 0xc716a8, 4)` | `(ram, 0xc716a8, 4), (ram, 0xc716a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x7198d2` | **MULTIEQUAL** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (ram, 0xc71a54, 1)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7198d2` | **MULTIEQUAL** | `(ram, 0xc71aa4, 4)` | `(ram, 0xc71aa4, 4), (ram, 0xc71aa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7198d2` | **MULTIEQUAL** | `(ram, 0xc71aa8, 4)` | `(ram, 0xc71aa8, 4), (ram, 0xc71aa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x7198d2` | **MULTIEQUAL** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4), (ram, 0xc71aac, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x7198d2` | **MULTIEQUAL** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4), (ram, 0xc71ab0, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x7198d2` | **MULTIEQUAL** | `(ram, 0xc71ab4, 1)` | `(ram, 0xc71ab4, 1), (ram, 0xc71ab4, 1)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x7198d2` | **MULTIEQUAL** | `(ram, 0xc71ab5, 1)` | `(ram, 0xc71ab5, 1), (ram, 0xc71ab5, 1)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x7198d2` | **MULTIEQUAL** | `(ram, 0xc71ab6, 1)` | `(ram, 0xc71ab6, 1), (ram, 0xc71ab6, 1)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x7198d2` | **MULTIEQUAL** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1), (ram, 0xc71ab7, 1)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7198d2` | **MULTIEQUAL** | `(ram, 0xc71ab8, 4)` | `(ram, 0xc71ab8, 4), (ram, 0xc71ab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7198d2` | **MULTIEQUAL** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4), (ram, 0xc71abc, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x7198d2` | **MULTIEQUAL** | `(ram, 0xc71ac0, 4)` | `(ram, 0xc71ac0, 4), (ram, 0xc71ac0, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7198d2` | **MULTIEQUAL** | `(ram, 0xc71ac4, 4)` | `(ram, 0xc71ac4, 4), (ram, 0xc71ac4, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7198d2` | **MULTIEQUAL** | `(ram, 0xc71ac8, 1)` | `(ram, 0xc71ac8, 1), (ram, 0xc71ac8, 1)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7198d2` | **MULTIEQUAL** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1), (ram, 0xc71ac9, 1)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x7198d2` | **MULTIEQUAL** | `(ram, 0xc71aca, 1)` | `(ram, 0xc71aca, 1), (ram, 0xc71aca, 1)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7198d2` | **MULTIEQUAL** | `(ram, 0xc71acc, 2)` | `(ram, 0xc71acc, 2), (ram, 0xc71acc, 2)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x7198d2` | **MULTIEQUAL** | `(ram, 0xc71ace, 1)` | `(ram, 0xc71ace, 1), (ram, 0xc71ace, 1)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x7198d2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x7198d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x7198d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x7198d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7198d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x7198d2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7198d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x7198d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7198d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7198d2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x7198d5` | **CBRANCH** | `` | `(ram, 0x71993f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x7198d7` | **PTRADD** | `(unique, 0x10000161, 4)` | `(unique, 0x100001b7, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x7198d8` | **INT_NOTEQUAL** | `(unique, 0x10000165, 1)` | `(unique, 0x100001b3, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 124 | `0x7198d8` | **INT_AND** | `(unique, 0x100001b3, 4)` | `(unique, 0x100001d0, 4), (const, 0x3, 4)` | Bitwise AND |
| 125 | `0x7198d8` | **CAST** | `(unique, 0x100001d0, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x7198db` | **CBRANCH** | `` | `(ram, 0x7198e6, 1), (unique, 0x10000165, 1)` | Conditional branch based on boolean condition |
| 127 | `0x7198db` | **MULTIEQUAL** | `(unique, 0x100001b7, 4)` | `(register, 0xc, 4), (unique, 0x10000161, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x7198e6` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(ram, 0xc716a8, 4), (unique, 0x10000161, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 129 | `0x7198e8` | **CBRANCH** | `` | `(ram, 0x719b25, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x7198f4` | **CALL** | `` | `(ram, 0x718e50, 8), (unique, 0x10000161, 4)` | Direct function call |
| 131 | `0x7198f4` | **INDIRECT** | `(ram, 0xc716a8, 4)` | `(ram, 0xc716a8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7198f4` | **INDIRECT** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7198f4` | **INDIRECT** | `(ram, 0xc71aa4, 4)` | `(ram, 0xc71aa4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7198f4` | **INDIRECT** | `(ram, 0xc71aa8, 4)` | `(ram, 0xc71aa8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7198f4` | **INDIRECT** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7198f4` | **INDIRECT** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7198f4` | **INDIRECT** | `(ram, 0xc71ab4, 1)` | `(ram, 0xc71ab4, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7198f4` | **INDIRECT** | `(ram, 0xc71ab5, 1)` | `(ram, 0xc71ab5, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7198f4` | **INDIRECT** | `(ram, 0xc71ab6, 1)` | `(ram, 0xc71ab6, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7198f4` | **INDIRECT** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7198f4` | **INDIRECT** | `(ram, 0xc71ab8, 4)` | `(ram, 0xc71ab8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7198f4` | **INDIRECT** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7198f4` | **INDIRECT** | `(ram, 0xc71ac0, 4)` | `(ram, 0xc71ac0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7198f4` | **INDIRECT** | `(ram, 0xc71ac4, 4)` | `(ram, 0xc71ac4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7198f4` | **INDIRECT** | `(ram, 0xc71ac8, 1)` | `(ram, 0xc71ac8, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7198f4` | **INDIRECT** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7198f4` | **INDIRECT** | `(ram, 0xc71aca, 1)` | `(ram, 0xc71aca, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7198f4` | **INDIRECT** | `(ram, 0xc71acc, 2)` | `(ram, 0xc71acc, 2), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7198f4` | **INDIRECT** | `(ram, 0xc71ace, 1)` | `(ram, 0xc71ace, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7198f4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7198f4` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7198f4` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7198f4` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7198f4` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7198f4` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7198f4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7198f4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7198f4` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7198f4` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x71990a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xc71aa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x719914` | **COPY** | `(stack, 0xfffffffffffffffa, 1)` | `(ram, 0xc71ab6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x71991e` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0xc71aa4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x719928` | **COPY** | `(stack, 0xffffffffffffffe8, 1)` | `(ram, 0xc71ab4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x719930` | **COPY** | `(stack, 0xffffffffffffffe9, 1)` | `(ram, 0xc71ab5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x719934` | **COPY** | `(stack, 0xffffffffffffffea, 1)` | `(ram, 0xc71ab6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x719938` | **COPY** | `(stack, 0xffffffffffffffeb, 1)` | `(ram, 0xc71ab7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x71993c` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x10000161, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x71993f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x71993f` | **MULTIEQUAL** | `(ram, 0xc716a8, 4)` | `(ram, 0xc716a8, 4), (ram, 0xc716a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x71993f` | **MULTIEQUAL** | `(ram, 0xc71aa4, 4)` | `(ram, 0xc71aa4, 4), (ram, 0xc71aa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x71993f` | **MULTIEQUAL** | `(ram, 0xc71aa8, 4)` | `(ram, 0xc71aa8, 4), (ram, 0xc71aa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x71993f` | **MULTIEQUAL** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4), (ram, 0xc71aac, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x71993f` | **MULTIEQUAL** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4), (ram, 0xc71ab0, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x71993f` | **MULTIEQUAL** | `(ram, 0xc71ab4, 1)` | `(ram, 0xc71ab4, 1), (ram, 0xc71ab4, 1)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x71993f` | **MULTIEQUAL** | `(ram, 0xc71ab5, 1)` | `(ram, 0xc71ab5, 1), (ram, 0xc71ab5, 1)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x71993f` | **MULTIEQUAL** | `(ram, 0xc71ab6, 1)` | `(ram, 0xc71ab6, 1), (ram, 0xc71ab6, 1)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x71993f` | **MULTIEQUAL** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1), (ram, 0xc71ab7, 1)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x71993f` | **MULTIEQUAL** | `(ram, 0xc71ab8, 4)` | `(ram, 0xc71ab8, 4), (ram, 0xc71ab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x71993f` | **MULTIEQUAL** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4), (ram, 0xc71abc, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x71993f` | **MULTIEQUAL** | `(ram, 0xc71ac0, 4)` | `(ram, 0xc71ac0, 4), (ram, 0xc71ac0, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x71993f` | **MULTIEQUAL** | `(ram, 0xc71ac4, 4)` | `(ram, 0xc71ac4, 4), (ram, 0xc71ac4, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x71993f` | **MULTIEQUAL** | `(ram, 0xc71ac8, 1)` | `(ram, 0xc71ac8, 1), (ram, 0xc71ac8, 1)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x71993f` | **MULTIEQUAL** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1), (ram, 0xc71ac9, 1)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x71993f` | **MULTIEQUAL** | `(ram, 0xc71aca, 1)` | `(ram, 0xc71aca, 1), (ram, 0xc71aca, 1)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x71993f` | **MULTIEQUAL** | `(ram, 0xc71acc, 2)` | `(ram, 0xc71acc, 2), (ram, 0xc71acc, 2)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x71993f` | **MULTIEQUAL** | `(ram, 0xc71ace, 1)` | `(ram, 0xc71ace, 1), (ram, 0xc71ace, 1)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x71993f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x71993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x71993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x71993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x71993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x71993f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x71993f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x71993f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x71993f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x71993f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x719941` | **COPY** | `(ram, 0xc71a54, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x719947` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 199 | `0x719947` | **INT_EQUAL** | `(unique, 0x10000167, 1)` | `(unique, 0x17000, 1), (const, 0x7e, 1)` | Integer equality comparison (==) |
| | | | | | |
| 200 | `0x71994a` | **CBRANCH** | `` | `(ram, 0x7199a9, 1), (unique, 0x10000167, 1)` | Conditional branch based on boolean condition |
| 201 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x10000166, 1)` | `(unique, 0x100001c9, 1), (unique, 0x100001ca, 1)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x10000168, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x1000016c, 4)` | `(ram, 0xc716a8, 4), (ram, 0xc716a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x10000170, 4)` | `(ram, 0xc71aa4, 4), (ram, 0xc71aa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x10000174, 4)` | `(ram, 0xc71aa8, 4), (ram, 0xc71aa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x10000178, 4)` | `(ram, 0xc71aac, 4), (ram, 0xc71aac, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x1000017c, 4)` | `(ram, 0xc71ab0, 4), (ram, 0xc71ab0, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x10000180, 1)` | `(ram, 0xc71ab4, 1), (ram, 0xc71ab4, 1)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x10000181, 1)` | `(ram, 0xc71ab5, 1), (ram, 0xc71ab5, 1)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x10000182, 1)` | `(ram, 0xc71ab6, 1), (ram, 0xc71ab6, 1)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x10000183, 1)` | `(ram, 0xc71ab7, 1), (ram, 0xc71ab7, 1)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x10000184, 4)` | `(ram, 0xc71ab8, 4), (ram, 0xc71ab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x10000188, 4)` | `(ram, 0xc71abc, 4), (ram, 0xc71abc, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x1000018c, 4)` | `(ram, 0xc71ac0, 4), (ram, 0xc71ac0, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x10000190, 4)` | `(ram, 0xc71ac4, 4), (ram, 0xc71ac4, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x10000194, 1)` | `(ram, 0xc71ac8, 1), (ram, 0xc71ac8, 1)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x10000195, 1)` | `(ram, 0xc71ac9, 1), (ram, 0xc71ac9, 1)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x10000196, 1)` | `(ram, 0xc71aca, 1), (ram, 0xc71aca, 1)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x10000197, 2)` | `(ram, 0xc71acc, 2), (ram, 0xc71acc, 2)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x10000199, 1)` | `(ram, 0xc71ace, 1), (ram, 0xc71ace, 1)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x1000019a, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x1000019e, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x1000019f, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x100001a0, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x100001a1, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x100001a2, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x100001a6, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x100001aa, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x100001ae, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x100001af, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x71994a` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x71994a` | **COPY** | `(unique, 0x100001c9, 1)` | `(ram, 0xc71a54, 1)` | Direct copy/assignment of a value |
| 233 | `0x71994a` | **COPY** | `(unique, 0x100001cb, 1)` | `(unique, 0x10000166, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x719950` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000166, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 235 | `0x719952` | **CBRANCH** | `` | `(ram, 0x7199a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x71995e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 237 | `0x719965` | **CALL** | `(unique, 0x100001d4, 4)` | `(ram, 0x718f00, 8), (unique, 0x10000168, 4), (unique, 0x7...` | Direct function call |
| 238 | `0x719965` | **INDIRECT** | `(ram, 0xc716a8, 4)` | `(unique, 0x1000016c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x719965` | **INDIRECT** | `(ram, 0xc71a54, 1)` | `(unique, 0x100001cb, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x719965` | **INDIRECT** | `(ram, 0xc71aa4, 4)` | `(unique, 0x10000170, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x719965` | **INDIRECT** | `(ram, 0xc71aa8, 4)` | `(unique, 0x10000174, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x719965` | **INDIRECT** | `(ram, 0xc71aac, 4)` | `(unique, 0x10000178, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x719965` | **INDIRECT** | `(ram, 0xc71ab0, 4)` | `(unique, 0x1000017c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x719965` | **INDIRECT** | `(ram, 0xc71ab4, 1)` | `(unique, 0x10000180, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x719965` | **INDIRECT** | `(ram, 0xc71ab5, 1)` | `(unique, 0x10000181, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x719965` | **INDIRECT** | `(ram, 0xc71ab6, 1)` | `(unique, 0x10000182, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x719965` | **INDIRECT** | `(ram, 0xc71ab7, 1)` | `(unique, 0x10000183, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x719965` | **INDIRECT** | `(ram, 0xc71ab8, 4)` | `(unique, 0x10000184, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x719965` | **INDIRECT** | `(ram, 0xc71abc, 4)` | `(unique, 0x10000188, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x719965` | **INDIRECT** | `(ram, 0xc71ac0, 4)` | `(unique, 0x1000018c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x719965` | **INDIRECT** | `(ram, 0xc71ac4, 4)` | `(unique, 0x10000190, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x719965` | **INDIRECT** | `(ram, 0xc71ac8, 1)` | `(unique, 0x10000194, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x719965` | **INDIRECT** | `(ram, 0xc71ac9, 1)` | `(unique, 0x10000195, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x719965` | **INDIRECT** | `(ram, 0xc71aca, 1)` | `(unique, 0x10000196, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x719965` | **INDIRECT** | `(ram, 0xc71acc, 2)` | `(unique, 0x10000197, 2), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x719965` | **INDIRECT** | `(ram, 0xc71ace, 1)` | `(unique, 0x10000199, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x719965` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000019a, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x719965` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(unique, 0x1000019e, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x719965` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(unique, 0x1000019f, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x719965` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(unique, 0x100001a0, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x719965` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(unique, 0x100001a1, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x719965` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100001a2, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x719965` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100001a6, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x719965` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001aa, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x719965` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(unique, 0x100001ae, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x719965` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100001af, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x719965` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x719974` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71ac8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 269 | `0x719976` | **CBRANCH** | `` | `(ram, 0x71999e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 270 | `0x719984` | **COPY** | `(ram, 0xc71ab4, 1)` | `(stack, 0xffffffffffffffe8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x71998d` | **COPY** | `(ram, 0xc71ab5, 1)` | `(stack, 0xffffffffffffffe9, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 272 | `0x719993` | **COPY** | `(ram, 0xc71ab6, 1)` | `(stack, 0xffffffffffffffea, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 273 | `0x719999` | **COPY** | `(ram, 0xc71ab7, 1)` | `(stack, 0xffffffffffffffeb, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x71999e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 275 | `0x71999e` | **MULTIEQUAL** | `(ram, 0xc71ab4, 1)` | `(ram, 0xc71ab4, 1), (ram, 0xc71ab4, 1)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x71999e` | **MULTIEQUAL** | `(ram, 0xc71ab5, 1)` | `(ram, 0xc71ab5, 1), (ram, 0xc71ab5, 1)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x71999e` | **MULTIEQUAL** | `(ram, 0xc71ab6, 1)` | `(ram, 0xc71ab6, 1), (ram, 0xc71ab6, 1)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x71999e` | **MULTIEQUAL** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1), (ram, 0xc71ab7, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 279 | `0x7199a7` | **COPY** | `(unique, 0x100001ca, 1)` | `(ram, 0xc71a54, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 280 | `0x7199a9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000168, 4)` | Load value from memory address |
| | | | | | |
| 281 | `0x7199b3` | **INT_SUB** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer subtraction |
| | | | | | |
| 282 | `0x7199b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000195, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 283 | `0x7199b7` | **SUBPIECE** | `(stack, 0xfffffffffffffff1, 3)` | `(unique, 0x100001bc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 284 | `0x7199b7` | **PIECE** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 285 | `0x7199b7` | **INT_RIGHT** | `(unique, 0x100001bc, 4)` | `(unique, 0x100001d8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 286 | `0x7199b7` | **CAST** | `(unique, 0x100001d8, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x7199bb` | **CBRANCH** | `` | `(ram, 0x7199d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x7199c3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x7192c0, 8), (stack, 0xfffffffffffffff0, 4), (uniq...` | Direct function call |
| 289 | `0x7199c3` | **INDIRECT** | `(register, 0x8, 1)` | `(const, 0x0, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7199c3` | **INDIRECT** | `(ram, 0xc716a8, 4)` | `(unique, 0x1000016c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7199c3` | **INDIRECT** | `(ram, 0xc71a54, 1)` | `(unique, 0x100001cb, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7199c3` | **INDIRECT** | `(ram, 0xc71aa4, 4)` | `(unique, 0x10000170, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7199c3` | **INDIRECT** | `(ram, 0xc71aa8, 4)` | `(unique, 0x10000174, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7199c3` | **INDIRECT** | `(ram, 0xc71aac, 4)` | `(unique, 0x10000178, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7199c3` | **INDIRECT** | `(ram, 0xc71ab0, 4)` | `(unique, 0x1000017c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7199c3` | **INDIRECT** | `(ram, 0xc71ab4, 1)` | `(unique, 0x10000180, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7199c3` | **INDIRECT** | `(ram, 0xc71ab5, 1)` | `(unique, 0x10000181, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7199c3` | **INDIRECT** | `(ram, 0xc71ab6, 1)` | `(unique, 0x10000182, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7199c3` | **INDIRECT** | `(ram, 0xc71ab7, 1)` | `(unique, 0x10000183, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7199c3` | **INDIRECT** | `(ram, 0xc71ab8, 4)` | `(unique, 0x10000184, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7199c3` | **INDIRECT** | `(ram, 0xc71abc, 4)` | `(unique, 0x10000188, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7199c3` | **INDIRECT** | `(ram, 0xc71ac0, 4)` | `(unique, 0x1000018c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7199c3` | **INDIRECT** | `(ram, 0xc71ac4, 4)` | `(unique, 0x10000190, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7199c3` | **INDIRECT** | `(ram, 0xc71ac8, 1)` | `(unique, 0x10000194, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7199c3` | **INDIRECT** | `(ram, 0xc71ac9, 1)` | `(unique, 0x10000195, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7199c3` | **INDIRECT** | `(ram, 0xc71aca, 1)` | `(unique, 0x10000196, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7199c3` | **INDIRECT** | `(ram, 0xc71acc, 2)` | `(unique, 0x10000197, 2), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7199c3` | **INDIRECT** | `(ram, 0xc71ace, 1)` | `(unique, 0x10000199, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7199c3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000019a, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7199c3` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(unique, 0x1000019e, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x7199c3` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(unique, 0x1000019f, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x7199c3` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(unique, 0x100001a0, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x7199c3` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(unique, 0x100001a1, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7199c3` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100001a2, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x7199c3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x7199c3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100001aa, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x7199c3` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(unique, 0x100001ae, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x7199c3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100001af, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 319 | `0x7199cd` | **SUBPIECE** | `(stack, 0xfffffffffffffff1, 3)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 320 | `0x7199cd` | **PIECE** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 321 | `0x7199d1` | **BRANCH** | `` | `(ram, 0x7199e7, 1)` | Unconditional jump to target address |
| 322 | `0x7199d1` | **COPY** | `(unique, 0x100001c2, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| 323 | `0x7199d1` | **COPY** | `(unique, 0x100001c5, 1)` | `(ram, 0xc71a54, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 324 | `0x7199d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x91, 1)` | Integer equality comparison (==) |
| | | | | | |
| 325 | `0x7199d5` | **CBRANCH** | `` | `(ram, 0x7199db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x7199d7` | **COPY** | `(register, 0x0, 1)` | `(const, 0x40, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x7199d9` | **BRANCH** | `` | `(ram, 0x7199e1, 1)` | Unconditional jump to target address |
| | | | | | |
| 328 | `0x7199dd` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x9b, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 329 | `0x7199dd` | **CBRANCH** | `` | `(ram, 0x7199e1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 330 | `0x7199df` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x7199e1` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x7199e1` | **PIECE** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 333 | `0x7199e7` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(unique, 0x100001c2, 1), (unique, 0x10000166, 1)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x7199e7` | **MULTIEQUAL** | `(ram, 0xc716a8, 4)` | `(ram, 0xc716a8, 4), (unique, 0x1000016c, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x7199e7` | **MULTIEQUAL** | `(ram, 0xc71a54, 1)` | `(unique, 0x100001c5, 1), (unique, 0x100001cb, 1)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x7199e7` | **MULTIEQUAL** | `(ram, 0xc71aa4, 4)` | `(ram, 0xc71aa4, 4), (unique, 0x10000170, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x7199e7` | **MULTIEQUAL** | `(ram, 0xc71aa8, 4)` | `(ram, 0xc71aa8, 4), (unique, 0x10000174, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x7199e7` | **MULTIEQUAL** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4), (unique, 0x10000178, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x7199e7` | **MULTIEQUAL** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4), (unique, 0x1000017c, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x7199e7` | **MULTIEQUAL** | `(ram, 0xc71ab4, 1)` | `(ram, 0xc71ab4, 1), (unique, 0x10000180, 1)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x7199e7` | **MULTIEQUAL** | `(ram, 0xc71ab5, 1)` | `(ram, 0xc71ab5, 1), (unique, 0x10000181, 1)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x7199e7` | **MULTIEQUAL** | `(ram, 0xc71ab6, 1)` | `(ram, 0xc71ab6, 1), (unique, 0x10000182, 1)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x7199e7` | **MULTIEQUAL** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1), (unique, 0x10000183, 1)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x7199e7` | **MULTIEQUAL** | `(ram, 0xc71ab8, 4)` | `(ram, 0xc71ab8, 4), (unique, 0x10000184, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x7199e7` | **MULTIEQUAL** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4), (unique, 0x10000188, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x7199e7` | **MULTIEQUAL** | `(ram, 0xc71ac0, 4)` | `(ram, 0xc71ac0, 4), (unique, 0x1000018c, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x7199e7` | **MULTIEQUAL** | `(ram, 0xc71ac4, 4)` | `(ram, 0xc71ac4, 4), (unique, 0x10000190, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x7199e7` | **MULTIEQUAL** | `(ram, 0xc71ac8, 1)` | `(ram, 0xc71ac8, 1), (unique, 0x10000194, 1)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x7199e7` | **MULTIEQUAL** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1), (unique, 0x10000195, 1)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x7199e7` | **MULTIEQUAL** | `(ram, 0xc71aca, 1)` | `(ram, 0xc71aca, 1), (unique, 0x10000196, 1)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x7199e7` | **MULTIEQUAL** | `(ram, 0xc71acc, 2)` | `(ram, 0xc71acc, 2), (unique, 0x10000197, 2)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x7199e7` | **MULTIEQUAL** | `(ram, 0xc71ace, 1)` | `(ram, 0xc71ace, 1), (unique, 0x10000199, 1)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x7199e7` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (unique, 0x1000019a, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x7199e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (unique, 0x1000019e, 1)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x7199e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (unique, 0x1000019f, 1)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x7199e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (unique, 0x100001a0, 1)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x7199e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (unique, 0x100001a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x7199e7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x100001a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x7199e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x7199e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100001aa, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x7199e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (unique, 0x100001ae, 1)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x7199e7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x100001af, 4)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x7199e7` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 364 | `0x7199ed` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(ram, 0xc71abc, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 365 | `0x7199f8` | **CBRANCH** | `` | `(ram, 0x719a14, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x719a00` | **FLOAT_SUB** | `(unique, 0x100000e1, 4)` | `(ram, 0xc71ac0, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point subtraction |
| | | | | | |
| 367 | `0x719a04` | **FLOAT_MULT** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000e1, 4), (ram, 0xc71abc, 4)` | Floating-point multiplication |
| | | | | | |
| 368 | `0x719a0a` | **FLOAT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000e5, 4), (ram, 0xc71ac4, 4)` | Floating-point addition |
| | | | | | |
| 369 | `0x719a14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 370 | `0x719a14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x100000e9, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 371 | `0x719a16` | **CBRANCH** | `` | `(ram, 0x719a21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 372 | `0x719a1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71ac8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 373 | `0x719a1f` | **CBRANCH** | `` | `(ram, 0x719a42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 374 | `0x719a1f` | **COPY** | `(unique, 0x100001c0, 1)` | `(register, 0x8, 1)` | Direct copy/assignment of a value |
| 375 | `0x719a1f` | **COPY** | `(unique, 0x100001c7, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 376 | `0x719a30` | **CALL** | `` | `(ram, 0x718a10, 8), (stack, 0xffffffffffffffec, 4), (stac...` | Direct function call |
| 377 | `0x719a30` | **INDIRECT** | `(ram, 0xc716a8, 4)` | `(ram, 0xc716a8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x719a30` | **INDIRECT** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x719a30` | **INDIRECT** | `(ram, 0xc71aa4, 4)` | `(ram, 0xc71aa4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x719a30` | **INDIRECT** | `(ram, 0xc71aa8, 4)` | `(ram, 0xc71aa8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x719a30` | **INDIRECT** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x719a30` | **INDIRECT** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x719a30` | **INDIRECT** | `(ram, 0xc71ab4, 1)` | `(ram, 0xc71ab4, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x719a30` | **INDIRECT** | `(ram, 0xc71ab5, 1)` | `(ram, 0xc71ab5, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x719a30` | **INDIRECT** | `(ram, 0xc71ab6, 1)` | `(ram, 0xc71ab6, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x719a30` | **INDIRECT** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x719a30` | **INDIRECT** | `(ram, 0xc71ab8, 4)` | `(ram, 0xc71ab8, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x719a30` | **INDIRECT** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x719a30` | **INDIRECT** | `(ram, 0xc71ac0, 4)` | `(ram, 0xc71ac0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x719a30` | **INDIRECT** | `(ram, 0xc71ac4, 4)` | `(ram, 0xc71ac4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x719a30` | **INDIRECT** | `(ram, 0xc71ac8, 1)` | `(ram, 0xc71ac8, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x719a30` | **INDIRECT** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x719a30` | **INDIRECT** | `(ram, 0xc71aca, 1)` | `(ram, 0xc71aca, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x719a30` | **INDIRECT** | `(ram, 0xc71acc, 2)` | `(ram, 0xc71acc, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x719a30` | **INDIRECT** | `(ram, 0xc71ace, 1)` | `(ram, 0xc71ace, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x719a30` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x719a30` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x719a30` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x719a30` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x719a30` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x719a30` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x719a30` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x719a30` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x719a30` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x719a30` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 406 | `0x719a3b` | **SUBPIECE** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 407 | `0x719a3f` | **COPY** | `(unique, 0x100001c1, 1)` | `(ram, 0xc71a54, 1)` | Direct copy/assignment of a value |
| 408 | `0x719a3f` | **COPY** | `(unique, 0x100001c8, 1)` | `(stack, 0xfffffffffffffff0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x719a42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 410 | `0x719a42` | **MULTIEQUAL** | `(register, 0x8, 1)` | `(unique, 0x100001c0, 1), (unique, 0x100001c1, 1)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x719a42` | **MULTIEQUAL** | `(ram, 0xc716a8, 4)` | `(ram, 0xc716a8, 4), (ram, 0xc716a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x719a42` | **MULTIEQUAL** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (ram, 0xc71a54, 1)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x719a42` | **MULTIEQUAL** | `(ram, 0xc71aa4, 4)` | `(ram, 0xc71aa4, 4), (ram, 0xc71aa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x719a42` | **MULTIEQUAL** | `(ram, 0xc71aa8, 4)` | `(ram, 0xc71aa8, 4), (ram, 0xc71aa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x719a42` | **MULTIEQUAL** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4), (ram, 0xc71aac, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x719a42` | **MULTIEQUAL** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4), (ram, 0xc71ab0, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x719a42` | **MULTIEQUAL** | `(ram, 0xc71ab4, 1)` | `(ram, 0xc71ab4, 1), (ram, 0xc71ab4, 1)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x719a42` | **MULTIEQUAL** | `(ram, 0xc71ab5, 1)` | `(ram, 0xc71ab5, 1), (ram, 0xc71ab5, 1)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x719a42` | **MULTIEQUAL** | `(ram, 0xc71ab6, 1)` | `(ram, 0xc71ab6, 1), (ram, 0xc71ab6, 1)` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x719a42` | **MULTIEQUAL** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1), (ram, 0xc71ab7, 1)` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x719a42` | **MULTIEQUAL** | `(ram, 0xc71ab8, 4)` | `(ram, 0xc71ab8, 4), (ram, 0xc71ab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x719a42` | **MULTIEQUAL** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4), (ram, 0xc71abc, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x719a42` | **MULTIEQUAL** | `(ram, 0xc71ac0, 4)` | `(ram, 0xc71ac0, 4), (ram, 0xc71ac0, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x719a42` | **MULTIEQUAL** | `(ram, 0xc71ac4, 4)` | `(ram, 0xc71ac4, 4), (ram, 0xc71ac4, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x719a42` | **MULTIEQUAL** | `(ram, 0xc71ac8, 1)` | `(ram, 0xc71ac8, 1), (ram, 0xc71ac8, 1)` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x719a42` | **MULTIEQUAL** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1), (ram, 0xc71ac9, 1)` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x719a42` | **MULTIEQUAL** | `(ram, 0xc71aca, 1)` | `(ram, 0xc71aca, 1), (ram, 0xc71aca, 1)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x719a42` | **MULTIEQUAL** | `(ram, 0xc71acc, 2)` | `(ram, 0xc71acc, 2), (ram, 0xc71acc, 2)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x719a42` | **MULTIEQUAL** | `(ram, 0xc71ace, 1)` | `(ram, 0xc71ace, 1), (ram, 0xc71ace, 1)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x719a42` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x719a42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x719a42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x719a42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 434 | `0x719a42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x719a42` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 436 | `0x719a42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x719a42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x719a42` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x719a42` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x100001c7, 1), (unique, 0x100001c8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 440 | `0x719a44` | **CBRANCH** | `` | `(ram, 0x719a6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x719a46` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0xc71ace, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 442 | `0x719a53` | **FLOAT_MULT** | `(unique, 0x100000fe, 4)` | `(ram, 0xc71ab0, 4), (const, 0x41880000, 4)` | Floating-point multiplication |
| | | | | | |
| 443 | `0x719a5d` | **FLOAT_ADD** | `(unique, 0x10000102, 4)` | `(unique, 0x100000fe, 4), (unique, 0x1000010e, 4)` | Floating-point addition |
| 444 | `0x719a5d` | **INT2FLOAT** | `(unique, 0x1000010e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 445 | `0x719a61` | **FLOAT_ADD** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000141, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point addition |
| | | | | | |
| 446 | `0x719a69` | **BRANCH** | `` | `(ram, 0x719adc, 1)` | Unconditional jump to target address |
| | | | | | |
| 447 | `0x719a6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x3f, 1)` | Integer equality comparison (==) |
| | | | | | |
| 448 | `0x719a6e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 449 | `0x719a70` | **CBRANCH** | `` | `(ram, 0x719a74, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 450 | `0x719a72` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 451 | `0x719a74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc71aca, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 452 | `0x719a74` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 453 | `0x719a7b` | **CBRANCH** | `` | `(ram, 0x719a9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 454 | `0x719a7d` | **INT_SEXT** | `(register, 0x1c, 4)` | `(ram, 0xc71acc, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 455 | `0x719a84` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xd2, 4)` | Integer multiplication |
| | | | | | |
| 456 | `0x719a8d` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000151, 4), (unique, 0x1000015d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 457 | `0x719a8d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 458 | `0x719a8d` | **INT_ZEXT** | `(unique, 0xa300, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 459 | `0x719a8d` | **PTRSUB** | `(unique, 0x10000151, 4)` | `(const, 0x0, 4), (const, 0xc718b0, 4)` | Pointer subtraction or struct field offset access |
| 460 | `0x719a8d` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 461 | `0x719a99` | **INT2FLOAT** | `(unique, 0x1000012b, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| | | | | | |
| 462 | `0x719a9d` | **BRANCH** | `` | `(ram, 0x719abb, 1)` | Unconditional jump to target address |
| | | | | | |
| 463 | `0x719a9f` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0xc71acc, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 464 | `0x719aa6` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xd2, 4)` | Integer multiplication |
| | | | | | |
| 465 | `0x719aac` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000155, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 466 | `0x719aac` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 467 | `0x719aac` | **PTRSUB** | `(unique, 0x10000155, 4)` | `(const, 0x0, 4), (const, 0xc71981, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 468 | `0x719abb` | **INT_SEXT** | `(register, 0x0, 4)` | `(ram, 0xc71ace, 1)` | Sign-extend integer to a larger bit-width |
| 469 | `0x719abb` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 470 | `0x719ac6` | **INT2FLOAT** | `(unique, 0x1000012f, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 471 | `0x719aca` | **FLOAT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0x1000012f, 4), (unique, 0x1000012b, 4)` | Floating-point addition |
| | | | | | |
| 472 | `0x719acc` | **FLOAT_MULT** | `(unique, 0x1000011b, 4)` | `(unique, 0x10000127, 4), (ram, 0xc71aac, 4)` | Floating-point multiplication |
| | | | | | |
| 473 | `0x719adc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 474 | `0x719adc` | **INT_SEXT** | `(stack, 0xfffffffffffffffc, 4)` | `(ram, 0xc71ace, 1)` | Sign-extend integer to a larger bit-width |
| 475 | `0x719adc` | **MULTIEQUAL** | `(unique, 0x10000141, 4)` | `(unique, 0x10000102, 4), (unique, 0x1000011b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 476 | `0x719ade` | **CBRANCH** | `` | `(ram, 0x719aee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 477 | `0x719ae6` | **FLOAT_ADD** | `(unique, 0x10000138, 4)` | `(ram, 0xc71ab8, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point addition |
| | | | | | |
| 478 | `0x719aee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000168, 4)` | Load value from memory address |
| 479 | `0x719aee` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 480 | `0x719aee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000138, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 481 | `0x719af1` | **CBRANCH** | `` | `(ram, 0x719afa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 482 | `0x719af3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 483 | `0x719af5` | **CBRANCH** | `` | `(ram, 0x719afe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 484 | `0x719af7` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x10000168, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 485 | `0x719af8` | **BRANCH** | `` | `(ram, 0x719b18, 1)` | Unconditional jump to target address |
| | | | | | |
| 486 | `0x719afa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 487 | `0x719afc` | **CBRANCH** | `` | `(ram, 0x719b18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 488 | `0x719b0c` | **COPY** | `(ram, 0xc71a54, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 489 | `0x719b13` | **CALL** | `` | `(ram, 0x727b30, 8)` | Direct function call |
| 490 | `0x719b13` | **INDIRECT** | `(ram, 0xc716a8, 4)` | `(ram, 0xc716a8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x719b13` | **INDIRECT** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x719b13` | **INDIRECT** | `(ram, 0xc71aa4, 4)` | `(ram, 0xc71aa4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x719b13` | **INDIRECT** | `(ram, 0xc71aa8, 4)` | `(ram, 0xc71aa8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x719b13` | **INDIRECT** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x719b13` | **INDIRECT** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x719b13` | **INDIRECT** | `(ram, 0xc71ab4, 1)` | `(ram, 0xc71ab4, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x719b13` | **INDIRECT** | `(ram, 0xc71ab5, 1)` | `(ram, 0xc71ab5, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x719b13` | **INDIRECT** | `(ram, 0xc71ab6, 1)` | `(ram, 0xc71ab6, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x719b13` | **INDIRECT** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x719b13` | **INDIRECT** | `(ram, 0xc71ab8, 4)` | `(ram, 0xc71ab8, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x719b13` | **INDIRECT** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x719b13` | **INDIRECT** | `(ram, 0xc71ac0, 4)` | `(ram, 0xc71ac0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x719b13` | **INDIRECT** | `(ram, 0xc71ac4, 4)` | `(ram, 0xc71ac4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x719b13` | **INDIRECT** | `(ram, 0xc71ac8, 1)` | `(ram, 0xc71ac8, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x719b13` | **INDIRECT** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x719b13` | **INDIRECT** | `(ram, 0xc71aca, 1)` | `(ram, 0xc71aca, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x719b13` | **INDIRECT** | `(ram, 0xc71acc, 2)` | `(ram, 0xc71acc, 2), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x719b13` | **INDIRECT** | `(ram, 0xc71ace, 1)` | `(ram, 0xc71ace, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x719b13` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x719b13` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x719b13` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x719b13` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x719b13` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x719b13` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x719b13` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x719b13` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x719b13` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x719b13` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 519 | `0x719b18` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x10000168, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xc716a8, 4)` | `(ram, 0xc716a8, 4), (ram, 0xc716a8, 4), (ram, 0xc716a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (ram, 0xc71a54, 1), (ram, 0xc71a54, 1)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xc71aa4, 4)` | `(ram, 0xc71aa4, 4), (ram, 0xc71aa4, 4), (ram, 0xc71aa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xc71aa8, 4)` | `(ram, 0xc71aa8, 4), (ram, 0xc71aa8, 4), (ram, 0xc71aa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4), (ram, 0xc71aac, 4), (ram, 0xc71aac, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4), (ram, 0xc71ab0, 4), (ram, 0xc71ab0, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xc71ab4, 1)` | `(ram, 0xc71ab4, 1), (ram, 0xc71ab4, 1), (ram, 0xc71ab4, 1)` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xc71ab5, 1)` | `(ram, 0xc71ab5, 1), (ram, 0xc71ab5, 1), (ram, 0xc71ab5, 1)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xc71ab6, 1)` | `(ram, 0xc71ab6, 1), (ram, 0xc71ab6, 1), (ram, 0xc71ab6, 1)` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1), (ram, 0xc71ab7, 1), (ram, 0xc71ab7, 1)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xc71ab8, 4)` | `(ram, 0xc71ab8, 4), (ram, 0xc71ab8, 4), (ram, 0xc71ab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4), (ram, 0xc71abc, 4), (ram, 0xc71abc, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xc71ac0, 4)` | `(ram, 0xc71ac0, 4), (ram, 0xc71ac0, 4), (ram, 0xc71ac0, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xc71ac4, 4)` | `(ram, 0xc71ac4, 4), (ram, 0xc71ac4, 4), (ram, 0xc71ac4, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xc71ac8, 1)` | `(ram, 0xc71ac8, 1), (ram, 0xc71ac8, 1), (ram, 0xc71ac8, 1)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1), (ram, 0xc71ac9, 1), (ram, 0xc71ac9, 1)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xc71aca, 1)` | `(ram, 0xc71aca, 1), (ram, 0xc71aca, 1), (ram, 0xc71aca, 1)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xc71acc, 2)` | `(ram, 0xc71acc, 2), (ram, 0xc71acc, 2), (ram, 0xc71acc, 2)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xc71ace, 1)` | `(ram, 0xc71ace, 1), (ram, 0xc71ace, 1), (ram, 0xc71ace, 1)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x719b18` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x719b18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x719b18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x719b18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x719b18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x719b18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x719b18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x719b18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x719b18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x719b18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 549 | `0x719b1d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (ram, 0xc716a8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 550 | `0x719b1f` | **CBRANCH** | `` | `(ram, 0x7198d2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 551 | `0x719b26` | **CALL** | `` | `(ram, 0x70cf20, 8)` | Direct function call |
| 552 | `0x719b26` | **INDIRECT** | `(ram, 0xc716a8, 4)` | `(ram, 0xc716a8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x719b26` | **MULTIEQUAL** | `(ram, 0xc716a8, 4)` | `(ram, 0xc716a8, 4), (ram, 0xc716a8, 4), (ram, 0xc716a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x719b26` | **INDIRECT** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x719b26` | **MULTIEQUAL** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (ram, 0xc71a54, 1), (ram, 0xc71a54, 1)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x719b26` | **INDIRECT** | `(ram, 0xc71aa4, 4)` | `(ram, 0xc71aa4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x719b26` | **MULTIEQUAL** | `(ram, 0xc71aa4, 4)` | `(ram, 0xc71aa4, 4), (ram, 0xc71aa4, 4), (ram, 0xc71aa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x719b26` | **INDIRECT** | `(ram, 0xc71aa8, 4)` | `(ram, 0xc71aa8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x719b26` | **MULTIEQUAL** | `(ram, 0xc71aa8, 4)` | `(ram, 0xc71aa8, 4), (ram, 0xc71aa8, 4), (ram, 0xc71aa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x719b26` | **INDIRECT** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x719b26` | **MULTIEQUAL** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4), (ram, 0xc71aac, 4), (ram, 0xc71aac, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x719b26` | **INDIRECT** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x719b26` | **MULTIEQUAL** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4), (ram, 0xc71ab0, 4), (ram, 0xc71ab0, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x719b26` | **INDIRECT** | `(ram, 0xc71ab4, 1)` | `(ram, 0xc71ab4, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x719b26` | **MULTIEQUAL** | `(ram, 0xc71ab4, 1)` | `(ram, 0xc71ab4, 1), (ram, 0xc71ab4, 1), (ram, 0xc71ab4, 1)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x719b26` | **INDIRECT** | `(ram, 0xc71ab5, 1)` | `(ram, 0xc71ab5, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x719b26` | **MULTIEQUAL** | `(ram, 0xc71ab5, 1)` | `(ram, 0xc71ab5, 1), (ram, 0xc71ab5, 1), (ram, 0xc71ab5, 1)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x719b26` | **INDIRECT** | `(ram, 0xc71ab6, 1)` | `(ram, 0xc71ab6, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x719b26` | **MULTIEQUAL** | `(ram, 0xc71ab6, 1)` | `(ram, 0xc71ab6, 1), (ram, 0xc71ab6, 1), (ram, 0xc71ab6, 1)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x719b26` | **INDIRECT** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x719b26` | **MULTIEQUAL** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1), (ram, 0xc71ab7, 1), (ram, 0xc71ab7, 1)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x719b26` | **INDIRECT** | `(ram, 0xc71ab8, 4)` | `(ram, 0xc71ab8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x719b26` | **MULTIEQUAL** | `(ram, 0xc71ab8, 4)` | `(ram, 0xc71ab8, 4), (ram, 0xc71ab8, 4), (ram, 0xc71ab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x719b26` | **INDIRECT** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x719b26` | **MULTIEQUAL** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4), (ram, 0xc71abc, 4), (ram, 0xc71abc, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x719b26` | **INDIRECT** | `(ram, 0xc71ac0, 4)` | `(ram, 0xc71ac0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x719b26` | **MULTIEQUAL** | `(ram, 0xc71ac0, 4)` | `(ram, 0xc71ac0, 4), (ram, 0xc71ac0, 4), (ram, 0xc71ac0, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x719b26` | **INDIRECT** | `(ram, 0xc71ac4, 4)` | `(ram, 0xc71ac4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x719b26` | **MULTIEQUAL** | `(ram, 0xc71ac4, 4)` | `(ram, 0xc71ac4, 4), (ram, 0xc71ac4, 4), (ram, 0xc71ac4, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x719b26` | **INDIRECT** | `(ram, 0xc71ac8, 1)` | `(ram, 0xc71ac8, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x719b26` | **MULTIEQUAL** | `(ram, 0xc71ac8, 1)` | `(ram, 0xc71ac8, 1), (ram, 0xc71ac8, 1), (ram, 0xc71ac8, 1)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x719b26` | **INDIRECT** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x719b26` | **MULTIEQUAL** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1), (ram, 0xc71ac9, 1), (ram, 0xc71ac9, 1)` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x719b26` | **INDIRECT** | `(ram, 0xc71aca, 1)` | `(ram, 0xc71aca, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x719b26` | **MULTIEQUAL** | `(ram, 0xc71aca, 1)` | `(ram, 0xc71aca, 1), (ram, 0xc71aca, 1), (ram, 0xc71aca, 1)` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x719b26` | **INDIRECT** | `(ram, 0xc71acc, 2)` | `(ram, 0xc71acc, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x719b26` | **MULTIEQUAL** | `(ram, 0xc71acc, 2)` | `(ram, 0xc71acc, 2), (ram, 0xc71acc, 2), (ram, 0xc71acc, 2)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x719b26` | **INDIRECT** | `(ram, 0xc71ace, 1)` | `(ram, 0xc71ace, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x719b26` | **MULTIEQUAL** | `(ram, 0xc71ace, 1)` | `(ram, 0xc71ace, 1), (ram, 0xc71ace, 1), (ram, 0xc71ace, 1)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x719b26` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x719b26` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x719b26` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x719b26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x719b26` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x719b26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x719b26` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x719b26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x719b26` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x719b26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x719b26` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x719b26` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x719b26` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x719b26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x719b26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x719b26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x719b26` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x719b26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x719b26` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x719b26` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 610 | `0x719b2b` | **CALL** | `` | `(ram, 0x7273d0, 8)` | Direct function call |
| 611 | `0x719b2b` | **INDIRECT** | `(ram, 0xc716a8, 4)` | `(ram, 0xc716a8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x719b2b` | **INDIRECT** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x719b2b` | **INDIRECT** | `(ram, 0xc71aa4, 4)` | `(ram, 0xc71aa4, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x719b2b` | **INDIRECT** | `(ram, 0xc71aa8, 4)` | `(ram, 0xc71aa8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x719b2b` | **INDIRECT** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x719b2b` | **INDIRECT** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x719b2b` | **INDIRECT** | `(ram, 0xc71ab4, 1)` | `(ram, 0xc71ab4, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x719b2b` | **INDIRECT** | `(ram, 0xc71ab5, 1)` | `(ram, 0xc71ab5, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x719b2b` | **INDIRECT** | `(ram, 0xc71ab6, 1)` | `(ram, 0xc71ab6, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x719b2b` | **INDIRECT** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x719b2b` | **INDIRECT** | `(ram, 0xc71ab8, 4)` | `(ram, 0xc71ab8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x719b2b` | **INDIRECT** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x719b2b` | **INDIRECT** | `(ram, 0xc71ac0, 4)` | `(ram, 0xc71ac0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x719b2b` | **INDIRECT** | `(ram, 0xc71ac4, 4)` | `(ram, 0xc71ac4, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x719b2b` | **INDIRECT** | `(ram, 0xc71ac8, 1)` | `(ram, 0xc71ac8, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x719b2b` | **INDIRECT** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x719b2b` | **INDIRECT** | `(ram, 0xc71aca, 1)` | `(ram, 0xc71aca, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x719b2b` | **INDIRECT** | `(ram, 0xc71acc, 2)` | `(ram, 0xc71acc, 2), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x719b2b` | **INDIRECT** | `(ram, 0xc71ace, 1)` | `(ram, 0xc71ace, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x719b2b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x719b2b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 1)` | `(stack, 0xffffffffffffffe8, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x719b2b` | **INDIRECT** | `(stack, 0xffffffffffffffe9, 1)` | `(stack, 0xffffffffffffffe9, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x719b2b` | **INDIRECT** | `(stack, 0xffffffffffffffea, 1)` | `(stack, 0xffffffffffffffea, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x719b2b` | **INDIRECT** | `(stack, 0xffffffffffffffeb, 1)` | `(stack, 0xffffffffffffffeb, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x719b2b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x719b2b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x719b2b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x719b2b` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x719b2b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 640 | `0x719b30` | **PTRSUB** | `(ram, 0xc716a8, 4)` | `(const, 0x0, 4), (const, 0xc716b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 641 | `0x719b3b` | **MULTIEQUAL** | `(ram, 0xc716a8, 4)` | `(ram, 0xc716a8, 4), (ram, 0xc716a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x719b3b` | **MULTIEQUAL** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1), (ram, 0xc71a54, 1)` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x719b3b` | **MULTIEQUAL** | `(ram, 0xc71aa4, 4)` | `(ram, 0xc71aa4, 4), (ram, 0xc71aa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x719b3b` | **MULTIEQUAL** | `(ram, 0xc71aa8, 4)` | `(ram, 0xc71aa8, 4), (ram, 0xc71aa8, 4)` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x719b3b` | **MULTIEQUAL** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4), (ram, 0xc71aac, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x719b3b` | **MULTIEQUAL** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4), (ram, 0xc71ab0, 4)` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x719b3b` | **MULTIEQUAL** | `(ram, 0xc71ab4, 1)` | `(ram, 0xc71ab4, 1), (ram, 0xc71ab4, 1)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x719b3b` | **MULTIEQUAL** | `(ram, 0xc71ab5, 1)` | `(ram, 0xc71ab5, 1), (ram, 0xc71ab5, 1)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x719b3b` | **MULTIEQUAL** | `(ram, 0xc71ab6, 1)` | `(ram, 0xc71ab6, 1), (ram, 0xc71ab6, 1)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x719b3b` | **MULTIEQUAL** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1), (ram, 0xc71ab7, 1)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x719b3b` | **MULTIEQUAL** | `(ram, 0xc71ab8, 4)` | `(ram, 0xc71ab8, 4), (ram, 0xc71ab8, 4)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x719b3b` | **MULTIEQUAL** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4), (ram, 0xc71abc, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x719b3b` | **MULTIEQUAL** | `(ram, 0xc71ac0, 4)` | `(ram, 0xc71ac0, 4), (ram, 0xc71ac0, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x719b3b` | **MULTIEQUAL** | `(ram, 0xc71ac4, 4)` | `(ram, 0xc71ac4, 4), (ram, 0xc71ac4, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x719b3b` | **MULTIEQUAL** | `(ram, 0xc71ac8, 1)` | `(ram, 0xc71ac8, 1), (ram, 0xc71ac8, 1)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x719b3b` | **MULTIEQUAL** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1), (ram, 0xc71ac9, 1)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x719b3b` | **MULTIEQUAL** | `(ram, 0xc71aca, 1)` | `(ram, 0xc71aca, 1), (ram, 0xc71aca, 1)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x719b3b` | **MULTIEQUAL** | `(ram, 0xc71acc, 2)` | `(ram, 0xc71acc, 2), (ram, 0xc71acc, 2)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x719b3b` | **MULTIEQUAL** | `(ram, 0xc71ace, 1)` | `(ram, 0xc71ace, 1), (ram, 0xc71ace, 1)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x719b3b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 661 | `0x719b3e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 662 | `0x719b3e` | **COPY** | `(ram, 0xc716a8, 4)` | `(ram, 0xc716a8, 4)` | Direct copy/assignment of a value |
| 663 | `0x719b3e` | **COPY** | `(ram, 0xc71a54, 1)` | `(ram, 0xc71a54, 1)` | Direct copy/assignment of a value |
| 664 | `0x719b3e` | **COPY** | `(ram, 0xc71aa4, 4)` | `(ram, 0xc71aa4, 4)` | Direct copy/assignment of a value |
| 665 | `0x719b3e` | **COPY** | `(ram, 0xc71aa8, 4)` | `(ram, 0xc71aa8, 4)` | Direct copy/assignment of a value |
| 666 | `0x719b3e` | **COPY** | `(ram, 0xc71aac, 4)` | `(ram, 0xc71aac, 4)` | Direct copy/assignment of a value |
| 667 | `0x719b3e` | **COPY** | `(ram, 0xc71ab0, 4)` | `(ram, 0xc71ab0, 4)` | Direct copy/assignment of a value |
| 668 | `0x719b3e` | **COPY** | `(ram, 0xc71ab4, 1)` | `(ram, 0xc71ab4, 1)` | Direct copy/assignment of a value |
| 669 | `0x719b3e` | **COPY** | `(ram, 0xc71ab5, 1)` | `(ram, 0xc71ab5, 1)` | Direct copy/assignment of a value |
| 670 | `0x719b3e` | **COPY** | `(ram, 0xc71ab6, 1)` | `(ram, 0xc71ab6, 1)` | Direct copy/assignment of a value |
| 671 | `0x719b3e` | **COPY** | `(ram, 0xc71ab7, 1)` | `(ram, 0xc71ab7, 1)` | Direct copy/assignment of a value |
| 672 | `0x719b3e` | **COPY** | `(ram, 0xc71ab8, 4)` | `(ram, 0xc71ab8, 4)` | Direct copy/assignment of a value |
| 673 | `0x719b3e` | **COPY** | `(ram, 0xc71abc, 4)` | `(ram, 0xc71abc, 4)` | Direct copy/assignment of a value |
| 674 | `0x719b3e` | **COPY** | `(ram, 0xc71ac0, 4)` | `(ram, 0xc71ac0, 4)` | Direct copy/assignment of a value |
| 675 | `0x719b3e` | **COPY** | `(ram, 0xc71ac4, 4)` | `(ram, 0xc71ac4, 4)` | Direct copy/assignment of a value |
| 676 | `0x719b3e` | **COPY** | `(ram, 0xc71ac8, 1)` | `(ram, 0xc71ac8, 1)` | Direct copy/assignment of a value |
| 677 | `0x719b3e` | **COPY** | `(ram, 0xc71ac9, 1)` | `(ram, 0xc71ac9, 1)` | Direct copy/assignment of a value |
| 678 | `0x719b3e` | **COPY** | `(ram, 0xc71aca, 1)` | `(ram, 0xc71aca, 1)` | Direct copy/assignment of a value |
| 679 | `0x719b3e` | **COPY** | `(ram, 0xc71acc, 2)` | `(ram, 0xc71acc, 2)` | Direct copy/assignment of a value |
| 680 | `0x719b3e` | **COPY** | `(ram, 0xc71ace, 1)` | `(ram, 0xc71ace, 1)` | Direct copy/assignment of a value |
| 681 | `0x719b3e` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_SUB** | Integer subtraction |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **RETURN** | Return from current function |