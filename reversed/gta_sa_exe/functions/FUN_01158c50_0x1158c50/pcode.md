_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_01158c50`

> **Function:** `FUN_01158c50` | **Entry:** `0x1158c50` | **Total ops:** 1000

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155783a, 4)` | — | — | Yes |
| `FUN_01158a20` | `0x1158a20` | — | [method.md](../FUN_01158a20_0x1158a20/method.md) | No |
| `FUN_01138c30` | `0x1138c30` | — | [method.md](../FUN_01138c30_0x1138c30/method.md) | No |
| `?` | `(unique, 0x10000498, 4)` | — | — | Yes |
| `FUN_011589d0` | `0x11589d0` | — | [method.md](../FUN_011589d0_0x11589d0/method.md) | No |
| `FUN_01158b10` | `0x1158b10` | — | [method.md](../FUN_01158b10_0x1158b10/method.md) | No |
| `?` | `(ram, 0x155764e, 4)` | — | — | Yes |
| `?` | `(ram, 0x155783e, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| undefined1 * | undefined1 | — |
| int | int | — |
| uint | uint | — |
| char * | char | — |
| undefined * | undefined | — |
| bool | bool | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1158c50` | **COPY** | `(unique, 0x10000498, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1158c5e` | **INT_ADD** | `(unique, 0x100005b4, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 2 | `0x1158c5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x1158c5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x1158c68` | **COPY** | `(stack, 0xfffffffffffff248, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1158c6a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff270, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x1158c6f` | **COPY** | `(stack, 0xfffffffffffff240, 4)` | `(const, 0x324, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1158c74` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffbdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x1158c7c` | **COPY** | `(stack, 0xfffffffffffff238, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x1158c7e` | **COPY** | `(stack, 0xfffffffffffff234, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1158c80` | **COPY** | `(stack, 0xfffffffffffff230, 4)` | `(const, 0x24000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x1158c86` | **COPY** | `(stack, 0xfffffffffffff270, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1158c93` | **COPY** | `(stack, 0xfffffffffffff228, 4)` | `(const, 0x1158c95, 4)` | Direct copy/assignment of a value |
| 13 | `0x1158c93` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155783a, 4)` | Indirect (virtual/computed) function call |
| 14 | `0x1158c93` | **INDIRECT** | `(ram, 0x1421e34, 4)` | `(unique, 0x17200, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1158c93` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1158c93` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1158c93` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x1158c93` | **INDIRECT** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1158c93` | **INDIRECT** | `(stack, 0xfffffffffffff228, 4)` | `(stack, 0xfffffffffffff228, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1158c93` | **INDIRECT** | `(stack, 0xfffffffffffff22c, 4)` | `(unique, 0x10000590, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1158c93` | **INDIRECT** | `(stack, 0xfffffffffffff230, 4)` | `(stack, 0xfffffffffffff230, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1158c93` | **INDIRECT** | `(stack, 0xfffffffffffff234, 4)` | `(stack, 0xfffffffffffff234, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1158c93` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1158c93` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(unique, 0x7f00, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x1158c93` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1158c93` | **INDIRECT** | `(stack, 0xfffffffffffff244, 4)` | `(unique, 0x7600, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1158c93` | **INDIRECT** | `(stack, 0xfffffffffffff248, 4)` | `(stack, 0xfffffffffffff248, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x1158c93` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1158c93` | **INDIRECT** | `(stack, 0xfffffffffffffbbf, 1)` | `(stack, 0xfffffffffffffbbf, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x1158c93` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1158c93` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1158c93` | **COPY** | `(unique, 0x10000590, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x1158c95` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x1158c97` | **CBRANCH** | `` | `(ram, 0x1158ca7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x1158c9a` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x1158ca6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 37 | `0x1158ca6` | **COPY** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4)` | Direct copy/assignment of a value |
| 38 | `0x1158ca6` | **COPY** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4)` | Direct copy/assignment of a value |
| 39 | `0x1158ca6` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 40 | `0x1158ca6` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |
| 41 | `0x1158ca6` | **COPY** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x1158ca7` | **COPY** | `(stack, 0xfffffffffffff228, 4)` | `(unique, 0x100005b8, 4)` | Direct copy/assignment of a value |
| 43 | `0x1158ca7` | **CAST** | `(unique, 0x100005b8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x1158ca8` | **COPY** | `(stack, 0xfffffffffffff224, 4)` | `(const, 0x1158cad, 4)` | Direct copy/assignment of a value |
| 45 | `0x1158ca8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1158a20, 8)` | Direct function call |
| 46 | `0x1158ca8` | **INDIRECT** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1158ca8` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1158ca8` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1158ca8` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1158ca8` | **INDIRECT** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1158ca8` | **INDIRECT** | `(stack, 0xfffffffffffff224, 4)` | `(stack, 0xfffffffffffff224, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1158ca8` | **INDIRECT** | `(stack, 0xfffffffffffff228, 4)` | `(stack, 0xfffffffffffff228, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1158ca8` | **INDIRECT** | `(stack, 0xfffffffffffff22c, 4)` | `(stack, 0xfffffffffffff22c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1158ca8` | **INDIRECT** | `(stack, 0xfffffffffffff230, 4)` | `(stack, 0xfffffffffffff230, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1158ca8` | **INDIRECT** | `(stack, 0xfffffffffffff234, 4)` | `(stack, 0xfffffffffffff234, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1158ca8` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1158ca8` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1158ca8` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1158ca8` | **INDIRECT** | `(stack, 0xfffffffffffff244, 4)` | `(stack, 0xfffffffffffff244, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1158ca8` | **INDIRECT** | `(stack, 0xfffffffffffff248, 4)` | `(stack, 0xfffffffffffff248, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1158ca8` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1158ca8` | **INDIRECT** | `(stack, 0xfffffffffffffbbf, 1)` | `(stack, 0xfffffffffffffbbf, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1158ca8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x1158ca8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x1158cb0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 66 | `0x1158cb3` | **CBRANCH** | `` | `(ram, 0x115913f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x1158cbe` | **COPY** | `(stack, 0xfffffffffffff228, 4)` | `(ram, 0x14cac94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x1158cbf` | **COPY** | `(stack, 0xfffffffffffff224, 4)` | `(const, 0x1158cc4, 4)` | Direct copy/assignment of a value |
| 69 | `0x1158cbf` | **CALL** | `(unique, 0x100005bc, 4)` | `(ram, 0x1138c30, 8)` | Direct function call |
| 70 | `0x1158cbf` | **INDIRECT** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1158cbf` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x1158cbf` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1158cbf` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1158cbf` | **INDIRECT** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1158cbf` | **INDIRECT** | `(stack, 0xfffffffffffff224, 4)` | `(stack, 0xfffffffffffff224, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x1158cbf` | **INDIRECT** | `(stack, 0xfffffffffffff228, 4)` | `(stack, 0xfffffffffffff228, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x1158cbf` | **INDIRECT** | `(stack, 0xfffffffffffff22c, 4)` | `(stack, 0xfffffffffffff22c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x1158cbf` | **INDIRECT** | `(stack, 0xfffffffffffff230, 4)` | `(stack, 0xfffffffffffff230, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1158cbf` | **INDIRECT** | `(stack, 0xfffffffffffff234, 4)` | `(stack, 0xfffffffffffff234, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1158cbf` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x1158cbf` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1158cbf` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1158cbf` | **INDIRECT** | `(stack, 0xfffffffffffff244, 4)` | `(stack, 0xfffffffffffff244, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1158cbf` | **INDIRECT** | `(stack, 0xfffffffffffff248, 4)` | `(stack, 0xfffffffffffff248, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1158cbf` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1158cbf` | **INDIRECT** | `(stack, 0xfffffffffffffbbf, 1)` | `(stack, 0xfffffffffffffbbf, 1), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1158cbf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1158cbf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1158cbf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100005bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x1158cc7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x1158cc9` | **CBRANCH** | `` | `(ram, 0x115913f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x1158cd0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff250, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x1158cd5` | **COPY** | `(stack, 0xfffffffffffff220, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x1158cd7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff274, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x1158ce9` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x10000498, 4), (ram, 0x1421e34, 4), (const, 0x2...` | Indirect (virtual/computed) function call |
| 96 | `0x1158ce9` | **INDIRECT** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x1158ce9` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x1158ce9` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1158ce9` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1158ce9` | **INDIRECT** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1158ce9` | **INDIRECT** | `(stack, 0xfffffffffffff220, 4)` | `(stack, 0xfffffffffffff220, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x1158ce9` | **INDIRECT** | `(stack, 0xfffffffffffff224, 4)` | `(unique, 0x7600, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x1158ce9` | **INDIRECT** | `(stack, 0xfffffffffffff228, 4)` | `(register, 0x0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x1158ce9` | **INDIRECT** | `(stack, 0xfffffffffffff22c, 4)` | `(stack, 0xfffffffffffff22c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x1158ce9` | **INDIRECT** | `(stack, 0xfffffffffffff230, 4)` | `(stack, 0xfffffffffffff230, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x1158ce9` | **INDIRECT** | `(stack, 0xfffffffffffff234, 4)` | `(stack, 0xfffffffffffff234, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x1158ce9` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1158ce9` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1158ce9` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1158ce9` | **INDIRECT** | `(stack, 0xfffffffffffff244, 4)` | `(stack, 0xfffffffffffff244, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1158ce9` | **INDIRECT** | `(stack, 0xfffffffffffff248, 4)` | `(stack, 0xfffffffffffff248, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1158ce9` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x1158ce9` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x1158ce9` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x1158ceb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x1158ced` | **CBRANCH** | `` | `(ram, 0x1158cfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x1158cf0` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x1158cfa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 119 | `0x1158cfa` | **COPY** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4)` | Direct copy/assignment of a value |
| 120 | `0x1158cfa` | **COPY** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4)` | Direct copy/assignment of a value |
| 121 | `0x1158cfa` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 122 | `0x1158cfa` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |
| 123 | `0x1158cfa` | **COPY** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x1158d00` | **INT_MULT** | `(register, 0x14, 4)` | `(stack, 0xfffffffffffff264, 4), (stack, 0xfffffffffffff26...` | Integer multiplication |
| | | | | | |
| 125 | `0x1158d05` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (stack, 0xfffffffffffff254, 4)` | Integer multiplication |
| | | | | | |
| 126 | `0x1158d0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x1158d0c` | **CBRANCH** | `` | `(ram, 0x1158d50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x1158d0e` | **INT_ADD** | `(unique, 0x100005c0, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 129 | `0x1158d0e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x1158d0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x1158d11` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff24c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 132 | `0x1158d16` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff244, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 133 | `0x1158d1f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff23c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 134 | `0x1158d24` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff220, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x1158d29` | **PIECE** | `(stack, 0xfffffffffffff220, 2)` | `(const, 0x3a, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 136 | `0x1158d2e` | **PIECE** | `(stack, 0xfffffffffffff220, 3)` | `(const, 0x5c, 1), (stack, 0xfffffffffffff220, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 137 | `0x1158d33` | **INT_ZEXT** | `(stack, 0xfffffffffffff220, 4)` | `(stack, 0xfffffffffffff220, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 138 | `0x1158d38` | **CALL** | `` | `(ram, 0x11589d0, 8), (unique, 0x7600, 4), (unique, 0x7600...` | Direct function call |
| 139 | `0x1158d38` | **INDIRECT** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1158d38` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x1158d38` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x1158d38` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x1158d38` | **INDIRECT** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x1158d38` | **INDIRECT** | `(stack, 0xfffffffffffff220, 4)` | `(stack, 0xfffffffffffff220, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x1158d38` | **INDIRECT** | `(stack, 0xfffffffffffff224, 4)` | `(stack, 0xfffffffffffff224, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x1158d38` | **INDIRECT** | `(stack, 0xfffffffffffff228, 4)` | `(stack, 0xfffffffffffff228, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x1158d38` | **INDIRECT** | `(stack, 0xfffffffffffff22c, 4)` | `(stack, 0xfffffffffffff22c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1158d38` | **INDIRECT** | `(stack, 0xfffffffffffff230, 4)` | `(stack, 0xfffffffffffff230, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1158d38` | **INDIRECT** | `(stack, 0xfffffffffffff234, 4)` | `(stack, 0xfffffffffffff234, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1158d38` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1158d38` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1158d38` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1158d38` | **INDIRECT** | `(stack, 0xfffffffffffff244, 4)` | `(stack, 0xfffffffffffff244, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1158d38` | **INDIRECT** | `(stack, 0xfffffffffffff248, 4)` | `(stack, 0xfffffffffffff248, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1158d38` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x1158d38` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1158d38` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 158 | `0x1158d45` | **INT_RIGHT** | `(register, 0x14, 4)` | `(unique, 0x100005c4, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 159 | `0x1158d45` | **CAST** | `(unique, 0x100005c4, 4)` | `(stack, 0xfffffffffffff244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x1158d48` | **INT_RIGHT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffff248, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 161 | `0x1158d4e` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 162 | `0x1158d50` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x1158d50` | **MULTIEQUAL** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (ram, 0x1421e34, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x1158d50` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x1158d50` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x1158d50` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x1158d50` | **MULTIEQUAL** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (ram, 0x155783e, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x1158d50` | **MULTIEQUAL** | `(stack, 0xfffffffffffff220, 4)` | `(stack, 0xfffffffffffff220, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x1158d50` | **MULTIEQUAL** | `(stack, 0xfffffffffffff224, 4)` | `(stack, 0xfffffffffffff224, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x1158d50` | **MULTIEQUAL** | `(stack, 0xfffffffffffff228, 4)` | `(stack, 0xfffffffffffff228, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x1158d50` | **MULTIEQUAL** | `(stack, 0xfffffffffffff22c, 4)` | `(stack, 0xfffffffffffff22c, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x1158d50` | **MULTIEQUAL** | `(stack, 0xfffffffffffff230, 4)` | `(stack, 0xfffffffffffff230, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x1158d50` | **MULTIEQUAL** | `(stack, 0xfffffffffffff234, 4)` | `(stack, 0xfffffffffffff234, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x1158d50` | **MULTIEQUAL** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x1158d50` | **MULTIEQUAL** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x1158d50` | **MULTIEQUAL** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x1158d50` | **MULTIEQUAL** | `(stack, 0xfffffffffffff244, 4)` | `(stack, 0xfffffffffffff244, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x1158d50` | **MULTIEQUAL** | `(stack, 0xfffffffffffff248, 4)` | `(stack, 0xfffffffffffff248, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x1158d50` | **MULTIEQUAL** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (stack, 0xfffffffffffff27...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x1158d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x1158d50` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x1158d51` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x14, 4), (const, 0xbb8, 4)` | Integer addition |
| | | | | | |
| 183 | `0x1158d59` | **COPY** | `(register, 0x18, 4)` | `(const, 0x2ee, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x1158d5e` | **INT_SLESSEQUAL** | `(unique, 0x1000025c, 1)` | `(unique, 0x6800, 4), (unique, 0x1000025d, 4)` | Signed integer less-than-or-equal (<=) |
| 185 | `0x1158d5e` | **CBRANCH** | `` | `(ram, 0x1158da1, 1), (unique, 0x1000025c, 1)` | Conditional branch based on boolean condition |
| 186 | `0x1158d5e` | **MULTIEQUAL** | `(unique, 0x10000258, 4)` | `(unique, 0x100005a4, 4), (unique, 0x100005a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x1158d5e` | **MULTIEQUAL** | `(unique, 0x1000025d, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x1158d5e` | **MULTIEQUAL** | `(unique, 0x10000261, 4)` | `(ram, 0x1421e34, 4), (ram, 0x1421e34, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x1158d5e` | **MULTIEQUAL** | `(unique, 0x10000265, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x1158d5e` | **MULTIEQUAL** | `(unique, 0x10000269, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x1158d5e` | **MULTIEQUAL** | `(unique, 0x1000026d, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x1158d5e` | **MULTIEQUAL** | `(unique, 0x10000271, 4)` | `(ram, 0x155783e, 4), (ram, 0x155783e, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x1158d5e` | **MULTIEQUAL** | `(unique, 0x10000295, 4)` | `(stack, 0xfffffffffffff220, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x1158d5e` | **MULTIEQUAL** | `(unique, 0x10000299, 4)` | `(stack, 0xfffffffffffff224, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x1158d5e` | **MULTIEQUAL** | `(unique, 0x1000029d, 4)` | `(stack, 0xfffffffffffff228, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x1158d5e` | **MULTIEQUAL** | `(unique, 0x100002a1, 4)` | `(stack, 0xfffffffffffff22c, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x1158d5e` | **MULTIEQUAL** | `(unique, 0x100002a5, 4)` | `(stack, 0xfffffffffffff230, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x1158d5e` | **MULTIEQUAL** | `(unique, 0x100002a9, 4)` | `(stack, 0xfffffffffffff234, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x1158d5e` | **MULTIEQUAL** | `(unique, 0x100002ad, 4)` | `(stack, 0xfffffffffffff238, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x1158d5e` | **MULTIEQUAL** | `(unique, 0x100002b1, 4)` | `(stack, 0xfffffffffffff23c, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x1158d5e` | **MULTIEQUAL** | `(unique, 0x100002b5, 4)` | `(stack, 0xfffffffffffff240, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x1158d5e` | **MULTIEQUAL** | `(unique, 0x100002b9, 4)` | `(stack, 0xfffffffffffff244, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x1158d5e` | **MULTIEQUAL** | `(unique, 0x100002bd, 4)` | `(stack, 0xfffffffffffff248, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x1158d5e` | **MULTIEQUAL** | `(unique, 0x100002c1, 4)` | `(stack, 0xfffffffffffff270, 4), (stack, 0xfffffffffffff27...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x1158d5e` | **MULTIEQUAL** | `(unique, 0x100002c5, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x1158d5e` | **MULTIEQUAL** | `(unique, 0x100002c9, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x1158d5e` | **COPY** | `(unique, 0x100005a4, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x1158d60` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff26c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 209 | `0x1158d67` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1158b10, 8), (stack, 0x4, 4), (unique, 0x1000025d...` | Direct function call |
| 210 | `0x1158d67` | **INDIRECT** | `(ram, 0x1421e34, 4)` | `(unique, 0x10000261, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x1158d67` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(unique, 0x10000265, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x1158d67` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(unique, 0x10000269, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1158d67` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(unique, 0x1000026d, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1158d67` | **INDIRECT** | `(ram, 0x155783e, 4)` | `(unique, 0x10000271, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1158d67` | **INDIRECT** | `(stack, 0xfffffffffffff220, 4)` | `(unique, 0x10000295, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1158d67` | **INDIRECT** | `(stack, 0xfffffffffffff224, 4)` | `(unique, 0x10000299, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x1158d67` | **INDIRECT** | `(stack, 0xfffffffffffff228, 4)` | `(unique, 0x1000029d, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x1158d67` | **INDIRECT** | `(stack, 0xfffffffffffff22c, 4)` | `(unique, 0x100002a1, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1158d67` | **INDIRECT** | `(stack, 0xfffffffffffff230, 4)` | `(unique, 0x100002a5, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1158d67` | **INDIRECT** | `(stack, 0xfffffffffffff234, 4)` | `(unique, 0x100002a9, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x1158d67` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(unique, 0x100002ad, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x1158d67` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(unique, 0x100002b1, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x1158d67` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(unique, 0x100002b5, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x1158d67` | **INDIRECT** | `(stack, 0xfffffffffffff244, 4)` | `(unique, 0x100002b9, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1158d67` | **INDIRECT** | `(stack, 0xfffffffffffff248, 4)` | `(unique, 0x100002bd, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1158d67` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(unique, 0x100002c1, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1158d67` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100002c5, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1158d67` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x100002c9, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x1158d6f` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 230 | `0x1158d71` | **CBRANCH** | `` | `(ram, 0x1158d9b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 231 | `0x1158d71` | **COPY** | `(unique, 0x100004dc, 4)` | `(unique, 0x10000258, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x1158d73` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 233 | `0x1158d73` | **INDIRECT** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1158d73` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x1158d73` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x1158d73` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x1158d73` | **INDIRECT** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x1158d73` | **INDIRECT** | `(stack, 0xfffffffffffff220, 4)` | `(stack, 0xfffffffffffff220, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x1158d73` | **INDIRECT** | `(stack, 0xfffffffffffff224, 4)` | `(stack, 0xfffffffffffff224, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x1158d73` | **INDIRECT** | `(stack, 0xfffffffffffff228, 4)` | `(stack, 0xfffffffffffff228, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x1158d73` | **INDIRECT** | `(stack, 0xfffffffffffff22c, 4)` | `(stack, 0xfffffffffffff22c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x1158d73` | **INDIRECT** | `(stack, 0xfffffffffffff230, 4)` | `(stack, 0xfffffffffffff230, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1158d73` | **INDIRECT** | `(stack, 0xfffffffffffff234, 4)` | `(stack, 0xfffffffffffff234, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1158d73` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1158d73` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1158d73` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1158d73` | **INDIRECT** | `(stack, 0xfffffffffffff244, 4)` | `(stack, 0xfffffffffffff244, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1158d73` | **INDIRECT** | `(stack, 0xfffffffffffff248, 4)` | `(stack, 0xfffffffffffff248, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x1158d73` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x1158d73` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x1158d73` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 252 | `0x1158d79` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x57, 4)` | Integer equality comparison (==) |
| | | | | | |
| 253 | `0x1158d7c` | **CBRANCH** | `` | `(ram, 0x1158d9b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x1158d7e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000258, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 255 | `0x1158d81` | **CBRANCH** | `` | `(ram, 0x1158db1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x1158d8b` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000258, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 257 | `0x1158d8e` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x1000025d, 4), (unique, 0x10000258, 4)` | Integer subtraction |
| | | | | | |
| 258 | `0x1158d94` | **INT_EQUAL** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 259 | `0x1158d94` | **CBRANCH** | `` | `(ram, 0x1158d9b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x1158d96` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0x1158d9b` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x18, 4)` | Integer addition |
| 262 | `0x1158d9b` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000025d, 4), (unique, 0x1000025d, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x1158d9b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100004dc, 4), (unique, 0x100004dc, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x1158d9b` | **MULTIEQUAL** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (ram, 0x1421e34, 4), (ram, 0x1421e34...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x1158d9b` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4), (ram, 0x14cac94...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x1158d9b` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4), (ram, 0x155764e...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x1158d9b` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4), (ram, 0x155783a...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x1158d9b` | **MULTIEQUAL** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (ram, 0x155783e, 4), (ram, 0x155783e...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x1158d9b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff220, 4)` | `(stack, 0xfffffffffffff220, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x1158d9b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff224, 4)` | `(stack, 0xfffffffffffff224, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x1158d9b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff228, 4)` | `(stack, 0xfffffffffffff228, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x1158d9b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff22c, 4)` | `(stack, 0xfffffffffffff22c, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x1158d9b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff230, 4)` | `(stack, 0xfffffffffffff230, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x1158d9b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff234, 4)` | `(stack, 0xfffffffffffff234, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x1158d9b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x1158d9b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x1158d9b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x1158d9b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff244, 4)` | `(stack, 0xfffffffffffff244, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x1158d9b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff248, 4)` | `(stack, 0xfffffffffffff248, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x1158d9b` | **MULTIEQUAL** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (stack, 0xfffffffffffff27...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x1158d9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x1158d9b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 283 | `0x1158d9f` | **COPY** | `(unique, 0x100005a8, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x1158da1` | **COPY** | `(ram, 0x1421e34, 4)` | `(unique, 0x10000261, 4)` | Direct copy/assignment of a value |
| 285 | `0x1158da1` | **COPY** | `(ram, 0x14cac94, 4)` | `(unique, 0x10000265, 4)` | Direct copy/assignment of a value |
| 286 | `0x1158da1` | **COPY** | `(ram, 0x155764e, 4)` | `(unique, 0x10000269, 4)` | Direct copy/assignment of a value |
| 287 | `0x1158da1` | **COPY** | `(ram, 0x155783a, 4)` | `(unique, 0x1000026d, 4)` | Direct copy/assignment of a value |
| 288 | `0x1158da1` | **COPY** | `(ram, 0x155783e, 4)` | `(unique, 0x10000271, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x1158da4` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 290 | `0x1158db0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 291 | `0x1158db0` | **COPY** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4)` | Direct copy/assignment of a value |
| 292 | `0x1158db0` | **COPY** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4)` | Direct copy/assignment of a value |
| 293 | `0x1158db0` | **COPY** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4)` | Direct copy/assignment of a value |
| 294 | `0x1158db0` | **COPY** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4)` | Direct copy/assignment of a value |
| 295 | `0x1158db0` | **COPY** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x1158db1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff26c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 297 | `0x1158db6` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x1000025d, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 298 | `0x1158db9` | **COPY** | `(stack, 0xfffffffffffff234, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x1158dc5` | **CALL** | `` | `(ram, 0x1158b10, 8), (stack, 0x4, 4), (register, 0x14, 4)...` | Direct function call |
| 300 | `0x1158dc5` | **INDIRECT** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x1158dc5` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x1158dc5` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x1158dc5` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x1158dc5` | **INDIRECT** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x1158dc5` | **INDIRECT** | `(stack, 0xfffffffffffff220, 4)` | `(stack, 0xfffffffffffff220, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x1158dc5` | **INDIRECT** | `(stack, 0xfffffffffffff224, 4)` | `(stack, 0xfffffffffffff224, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x1158dc5` | **INDIRECT** | `(stack, 0xfffffffffffff228, 4)` | `(stack, 0xfffffffffffff228, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x1158dc5` | **INDIRECT** | `(stack, 0xfffffffffffff22c, 4)` | `(stack, 0xfffffffffffff22c, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x1158dc5` | **INDIRECT** | `(stack, 0xfffffffffffff230, 4)` | `(stack, 0xfffffffffffff230, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x1158dc5` | **INDIRECT** | `(stack, 0xfffffffffffff234, 4)` | `(stack, 0xfffffffffffff234, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x1158dc5` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(register, 0x14, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x1158dc5` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x1158dc5` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x1158dc5` | **INDIRECT** | `(stack, 0xfffffffffffff244, 4)` | `(stack, 0xfffffffffffff244, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x1158dc5` | **INDIRECT** | `(stack, 0xfffffffffffff248, 4)` | `(stack, 0xfffffffffffff248, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x1158dc5` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x1158dc5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x1158dc5` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 319 | `0x1158dcc` | **COPY** | `(register, 0x4, 4)` | `(const, 0xc9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x1158dd1` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffb9c, 4)` | Pointer subtraction or struct field offset access |
| 321 | `0x1158dd1` | **COPY** | `(unique, 0x100004f8, 4)` | `(unique, 0x7f00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 322 | `0x1158dd8` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 323 | `0x1158dd8` | **CBRANCH** | `` | `(ram, 0x1158dda, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 324 | `0x1158dd8` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 325 | `0x1158dd8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 326 | `0x1158dd8` | **BRANCH** | `` | `(ram, 0x1158dd8, 1)` | Unconditional jump to target address |
| 327 | `0x1158dd8` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x1158dd8` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004f8, 4), (unique, 0x100004fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x1158dd8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x1158dd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x1158dd8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x1158dd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x1158dd8` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 334 | `0x1158dd8` | **COPY** | `(unique, 0x100004fc, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x1158dda` | **INT_ADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000025d, 4), (const, 0xfffff449, 4)` | Integer addition |
| | | | | | |
| 336 | `0x1158dec` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x6800, 4), (const, 0xbb8, 4)` | Signed integer less-than (<) |
| 337 | `0x1158dec` | **CBRANCH** | `` | `(ram, 0x1158dfa, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x1158dee` | **COPY** | `(stack, 0xfffffffffffff21c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 339 | `0x1158dfa` | **MULTIEQUAL** | `(stack, 0xfffffffffffff21c, 4)` | `(unique, 0x6800, 4), (stack, 0xfffffffffffff21c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 340 | `0x1158e01` | **INT_ADD** | `(register, 0x14, 4)` | `(unique, 0x1000025d, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 341 | `0x1158e04` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x1158e0c` | **COPY** | `(stack, 0xfffffffffffff218, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x1158e10` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (stack, 0xfffffffffffff21c, 4)` | Signed integer less-than (<) |
| 344 | `0x1158e10` | **CBRANCH** | `` | `(ram, 0x1158f2d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 345 | `0x1158e10` | **COPY** | `(unique, 0x100004d4, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 346 | `0x1158e10` | **COPY** | `(unique, 0x10000550, 4)` | `(stack, 0xfffffffffffff218, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x1158e16` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0x4, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x1158e16` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x1158e16` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x1158e16` | **MULTIEQUAL** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (ram, 0x1421e34, 4)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x1158e16` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x1158e16` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x1158e16` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x1158e16` | **MULTIEQUAL** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (ram, 0x155783e, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x1158e16` | **MULTIEQUAL** | `(stack, 0xfffffffffffff218, 4)` | `(unique, 0x10000550, 4), (unique, 0x10000554, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x1158e16` | **MULTIEQUAL** | `(stack, 0xfffffffffffff21c, 4)` | `(stack, 0xfffffffffffff21c, 4), (stack, 0xfffffffffffff21...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x1158e16` | **MULTIEQUAL** | `(stack, 0xfffffffffffff220, 4)` | `(stack, 0xfffffffffffff220, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x1158e16` | **MULTIEQUAL** | `(stack, 0xfffffffffffff224, 4)` | `(stack, 0xfffffffffffff224, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 359 | `0x1158e16` | **MULTIEQUAL** | `(stack, 0xfffffffffffff228, 4)` | `(stack, 0xfffffffffffff228, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 360 | `0x1158e16` | **MULTIEQUAL** | `(stack, 0xfffffffffffff22c, 4)` | `(stack, 0xfffffffffffff22c, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x1158e16` | **MULTIEQUAL** | `(stack, 0xfffffffffffff230, 4)` | `(stack, 0xfffffffffffff230, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x1158e16` | **MULTIEQUAL** | `(stack, 0xfffffffffffff234, 4)` | `(stack, 0xfffffffffffff234, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x1158e16` | **MULTIEQUAL** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x1158e16` | **MULTIEQUAL** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x1158e16` | **MULTIEQUAL** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x1158e16` | **MULTIEQUAL** | `(stack, 0xfffffffffffff244, 4)` | `(stack, 0xfffffffffffff244, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x1158e16` | **MULTIEQUAL** | `(stack, 0xfffffffffffff248, 4)` | `(stack, 0xfffffffffffff248, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x1158e16` | **MULTIEQUAL** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (stack, 0xfffffffffffff27...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x1158e16` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x1158e16` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff26c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 371 | `0x1158e1d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1158b10, 8), (register, 0xc, 4), (register, 0x14,...` | Direct function call |
| 372 | `0x1158e1d` | **INDIRECT** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x1158e1d` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x1158e1d` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x1158e1d` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x1158e1d` | **INDIRECT** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x1158e1d` | **INDIRECT** | `(stack, 0xfffffffffffff218, 4)` | `(stack, 0xfffffffffffff218, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x1158e1d` | **INDIRECT** | `(stack, 0xfffffffffffff21c, 4)` | `(stack, 0xfffffffffffff21c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x1158e1d` | **INDIRECT** | `(stack, 0xfffffffffffff220, 4)` | `(stack, 0xfffffffffffff220, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x1158e1d` | **INDIRECT** | `(stack, 0xfffffffffffff224, 4)` | `(stack, 0xfffffffffffff224, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x1158e1d` | **INDIRECT** | `(stack, 0xfffffffffffff228, 4)` | `(stack, 0xfffffffffffff228, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x1158e1d` | **INDIRECT** | `(stack, 0xfffffffffffff22c, 4)` | `(stack, 0xfffffffffffff22c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x1158e1d` | **INDIRECT** | `(stack, 0xfffffffffffff230, 4)` | `(stack, 0xfffffffffffff230, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x1158e1d` | **INDIRECT** | `(stack, 0xfffffffffffff234, 4)` | `(stack, 0xfffffffffffff234, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x1158e1d` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x1158e1d` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x1158e1d` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x1158e1d` | **INDIRECT** | `(stack, 0xfffffffffffff244, 4)` | `(stack, 0xfffffffffffff244, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x1158e1d` | **INDIRECT** | `(stack, 0xfffffffffffff248, 4)` | `(stack, 0xfffffffffffff248, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x1158e1d` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x1158e1d` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 392 | `0x1158e25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 393 | `0x1158e27` | **CBRANCH** | `` | `(ram, 0x1158e47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 394 | `0x1158e29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 395 | `0x1158e2b` | **CBRANCH** | `` | `(ram, 0x1158f17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 396 | `0x1158e2b` | **COPY** | `(unique, 0x100004b4, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 397 | `0x1158e2b` | **COPY** | `(unique, 0x100004e4, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 398 | `0x1158e2b` | **COPY** | `(unique, 0x100004ec, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 399 | `0x1158e2b` | **COPY** | `(unique, 0x1000053c, 4)` | `(stack, 0xfffffffffffff218, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 400 | `0x1158e31` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004e4, 4), (unique, 0x100004e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x1158e31` | **MULTIEQUAL** | `(stack, 0xfffffffffffff224, 4)` | `(stack, 0xfffffffffffff224, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x1158e31` | **MULTIEQUAL** | `(stack, 0xfffffffffffff228, 4)` | `(stack, 0xfffffffffffff228, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x1158e31` | **MULTIEQUAL** | `(stack, 0xfffffffffffff22c, 4)` | `(stack, 0xfffffffffffff22c, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 404 | `0x1158e33` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (register, 0x14, 4)` | Integer subtraction |
| | | | | | |
| 405 | `0x1158e35` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 406 | `0x1158e36` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 407 | `0x1158e39` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 408 | `0x1158e3f` | **INT_SRIGHT** | `(register, 0x1c, 4)` | `(unique, 0x100005f8, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 409 | `0x1158e3f` | **CAST** | `(unique, 0x100005f8, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x1158e42` | **BRANCH** | `` | `(ram, 0x1158f46, 1)` | Unconditional jump to target address |
| | | | | | |
| 411 | `0x1158e4e` | **INT_SUB** | `(unique, 0x10000307, 4)` | `(const, 0x3, 4), (unique, 0x100005c8, 4)` | Integer subtraction |
| 412 | `0x1158e4e` | **PTRSUB** | `(unique, 0x1000030b, 4)` | `(register, 0x10, 4), (const, 0xfffffb80, 4)` | Pointer subtraction or struct field offset access |
| 413 | `0x1158e4e` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x1000030b, 4), (unique, 0x10000307, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 414 | `0x1158e4e` | **CAST** | `(unique, 0x100005c8, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x1158e5b` | **INT_2COMP** | `(unique, 0x1000013e, 4)` | `(unique, 0x100005cc, 4)` | Two's complement negation (unary minus) |
| 416 | `0x1158e5b` | **PTRSUB** | `(unique, 0x1000031b, 4)` | `(register, 0x10, 4), (const, 0xfffffb80, 4)` | Pointer subtraction or struct field offset access |
| 417 | `0x1158e5b` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x1000031b, 4), (unique, 0x1000013e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 418 | `0x1158e5b` | **CAST** | `(unique, 0x100005cc, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x1158e64` | **INT_SUB** | `(unique, 0x10000327, 4)` | `(const, 0x4, 4), (unique, 0x100005d0, 4)` | Integer subtraction |
| 420 | `0x1158e64` | **PTRSUB** | `(unique, 0x1000032b, 4)` | `(register, 0x10, 4), (const, 0xfffffb80, 4)` | Pointer subtraction or struct field offset access |
| 421 | `0x1158e64` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x1000032b, 4), (unique, 0x10000327, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 422 | `0x1158e64` | **CAST** | `(unique, 0x100005d0, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x1158e83` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x1158e85` | **INT_SUB** | `(unique, 0x1000033f, 4)` | `(const, 0x1, 4), (unique, 0x100005d4, 4)` | Integer subtraction |
| 425 | `0x1158e85` | **PTRSUB** | `(unique, 0x10000343, 4)` | `(register, 0x10, 4), (const, 0xfffffb80, 4)` | Pointer subtraction or struct field offset access |
| 426 | `0x1158e85` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x10000343, 4), (unique, 0x1000033f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 427 | `0x1158e85` | **CAST** | `(unique, 0x100005d4, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x1158e87` | **INT_SUB** | `(unique, 0x1000034b, 4)` | `(const, 0x2, 4), (unique, 0x100005d8, 4)` | Integer subtraction |
| 429 | `0x1158e87` | **PTRSUB** | `(unique, 0x1000034f, 4)` | `(register, 0x10, 4), (const, 0xfffffb80, 4)` | Pointer subtraction or struct field offset access |
| 430 | `0x1158e87` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x1000034f, 4), (unique, 0x1000034b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 431 | `0x1158e87` | **CAST** | `(unique, 0x100005d8, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 432 | `0x1158e89` | **INT_SUB** | `(unique, 0x10000357, 4)` | `(const, 0x5, 4), (unique, 0x100005dc, 4)` | Integer subtraction |
| 433 | `0x1158e89` | **PTRSUB** | `(unique, 0x1000035b, 4)` | `(register, 0x10, 4), (const, 0xfffffb80, 4)` | Pointer subtraction or struct field offset access |
| 434 | `0x1158e89` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x1000035b, 4), (unique, 0x10000357, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 435 | `0x1158e89` | **CAST** | `(unique, 0x100005dc, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x1158e8d` | **COPY** | `(unique, 0x100004a0, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 437 | `0x1158e91` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 438 | `0x1158e91` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100004a0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 439 | `0x1158e95` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x100005e0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 440 | `0x1158e95` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 441 | `0x1158e95` | **CAST** | `(unique, 0x100005e0, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 442 | `0x1158e98` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 443 | `0x1158e98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 444 | `0x1158e9a` | **CBRANCH** | `` | `(ram, 0x1158ef7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 445 | `0x1158e9c` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x100005e4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 446 | `0x1158e9c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 447 | `0x1158e9c` | **CAST** | `(unique, 0x100005e4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 448 | `0x1158e9f` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 449 | `0x1158e9f` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x7100, 4), (con...` | Pointer arithmetic with element-size scaling |
| 450 | `0x1158e9f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 451 | `0x1158e9f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 452 | `0x1158ea3` | **CBRANCH** | `` | `(ram, 0x1158ee2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 453 | `0x1158ea5` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x100005e8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 454 | `0x1158ea5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 455 | `0x1158ea5` | **CAST** | `(unique, 0x100005e8, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x1158ea8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 457 | `0x1158ea8` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x7100, 4), (con...` | Pointer arithmetic with element-size scaling |
| 458 | `0x1158ea8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 459 | `0x1158ea8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 460 | `0x1158eac` | **CBRANCH** | `` | `(ram, 0x1158ee5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 461 | `0x1158eb2` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x100005ec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 462 | `0x1158eb2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 463 | `0x1158eb2` | **CAST** | `(unique, 0x100005ec, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x1158eb5` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| 465 | `0x1158eb5` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x7100, 4), (con...` | Pointer arithmetic with element-size scaling |
| 466 | `0x1158eb5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 467 | `0x1158eb5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 468 | `0x1158eb9` | **CBRANCH** | `` | `(ram, 0x1158eea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 469 | `0x1158ebf` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0xc, 4), (unique, 0x100005f0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 470 | `0x1158ebf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 471 | `0x1158ebf` | **CAST** | `(unique, 0x100005f0, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 472 | `0x1158ec2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 473 | `0x1158ec2` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x7100, 4), (con...` | Pointer arithmetic with element-size scaling |
| 474 | `0x1158ec2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 475 | `0x1158ec2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 476 | `0x1158ec6` | **CBRANCH** | `` | `(ram, 0x1158eef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 477 | `0x1158ecc` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x100005f4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 478 | `0x1158ecc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 479 | `0x1158ecc` | **CAST** | `(unique, 0x100005f4, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x1158ecf` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer addition |
| 481 | `0x1158ecf` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x7100, 4), (con...` | Pointer arithmetic with element-size scaling |
| 482 | `0x1158ecf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 483 | `0x1158ecf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 484 | `0x1158ed3` | **CBRANCH** | `` | `(ram, 0x1158ef4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 485 | `0x1158ed5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 486 | `0x1158ed8` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 487 | `0x1158ede` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x18, 4)` | Signed integer less-than (<) |
| 488 | `0x1158ede` | **CBRANCH** | `` | `(ram, 0x1158e91, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x1158ee2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 490 | `0x1158ee3` | **BRANCH** | `` | `(ram, 0x1158ef7, 1)` | Unconditional jump to target address |
| | | | | | |
| 491 | `0x1158ee5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 492 | `0x1158ee8` | **BRANCH** | `` | `(ram, 0x1158ef7, 1)` | Unconditional jump to target address |
| | | | | | |
| 493 | `0x1158eea` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 494 | `0x1158eed` | **BRANCH** | `` | `(ram, 0x1158ef7, 1)` | Unconditional jump to target address |
| | | | | | |
| 495 | `0x1158eef` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 496 | `0x1158ef2` | **BRANCH** | `` | `(ram, 0x1158ef7, 1)` | Unconditional jump to target address |
| | | | | | |
| 497 | `0x1158ef4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer addition |
| | | | | | |
| 498 | `0x1158ef7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer equality comparison (==) |
| 499 | `0x1158ef7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 500 | `0x1158efa` | **CBRANCH** | `` | `(ram, 0x1158f04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 501 | `0x1158efa` | **COPY** | `(unique, 0x100004bc, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 502 | `0x1158efa` | **COPY** | `(unique, 0x100004f4, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 503 | `0x1158efa` | **COPY** | `(unique, 0x10000544, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 504 | `0x1158f08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffff218, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 505 | `0x1158f0a` | **CBRANCH** | `` | `(ram, 0x1158e31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 506 | `0x1158f0a` | **COPY** | `(unique, 0x100004e8, 4)` | `(stack, 0xfffffffffffff218, 4)` | Direct copy/assignment of a value |
| 507 | `0x1158f0a` | **COPY** | `(unique, 0x100004f0, 4)` | `(stack, 0xfffffffffffff218, 4)` | Direct copy/assignment of a value |
| 508 | `0x1158f0a` | **COPY** | `(unique, 0x10000540, 4)` | `(stack, 0xfffffffffffff218, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 509 | `0x1158f17` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100004b4, 4), (unique, 0x100004bc, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x1158f17` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004ec, 4), (unique, 0x100004f0, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x1158f17` | **MULTIEQUAL** | `(stack, 0xfffffffffffff218, 4)` | `(unique, 0x1000053c, 4), (unique, 0x10000540, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x1158f17` | **MULTIEQUAL** | `(stack, 0xfffffffffffff224, 4)` | `(stack, 0xfffffffffffff224, 4), (register, 0xc, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x1158f17` | **MULTIEQUAL** | `(stack, 0xfffffffffffff228, 4)` | `(stack, 0xfffffffffffff228, 4), (register, 0x8, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x1158f17` | **MULTIEQUAL** | `(stack, 0xfffffffffffff22c, 4)` | `(stack, 0xfffffffffffff22c, 4), (register, 0xc, 4), (regi...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 515 | `0x1158f1b` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffff6a, 4)` | Integer addition |
| | | | | | |
| 516 | `0x1158f23` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x14, 4), (stack, 0xfffffffffffff21c, 4)` | Signed integer less-than (<) |
| 517 | `0x1158f23` | **CBRANCH** | `` | `(ram, 0x1158e16, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 518 | `0x1158f23` | **COPY** | `(unique, 0x100004d8, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 519 | `0x1158f23` | **COPY** | `(unique, 0x10000554, 4)` | `(stack, 0xfffffffffffff218, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 520 | `0x1158f2d` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x100004d4, 4), (unique, 0x100004d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x1158f2d` | **MULTIEQUAL** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (ram, 0x1421e34, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x1158f2d` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x1158f2d` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x1158f2d` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x1158f2d` | **MULTIEQUAL** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (ram, 0x155783e, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x1158f2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff220, 4)` | `(stack, 0xfffffffffffff220, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x1158f2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff224, 4)` | `(stack, 0xfffffffffffff224, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x1158f2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff228, 4)` | `(stack, 0xfffffffffffff228, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x1158f2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff22c, 4)` | `(stack, 0xfffffffffffff22c, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x1158f2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff230, 4)` | `(stack, 0xfffffffffffff230, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x1158f2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff234, 4)` | `(stack, 0xfffffffffffff234, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x1158f2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x1158f2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x1158f2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x1158f2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff244, 4)` | `(stack, 0xfffffffffffff244, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x1158f2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff248, 4)` | `(stack, 0xfffffffffffff248, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x1158f2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (stack, 0xfffffffffffff27...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x1158f2d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 539 | `0x1158f35` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x14, 4), (const, 0xbb8, 4)` | Signed integer less-than (<) |
| 540 | `0x1158f35` | **CBRANCH** | `` | `(ram, 0x1158f3b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 541 | `0x1158f37` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 542 | `0x1158f39` | **BRANCH** | `` | `(ram, 0x1158f41, 1)` | Unconditional jump to target address |
| | | | | | |
| 543 | `0x1158f3b` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xfffff448, 4)` | Integer addition |
| | | | | | |
| 544 | `0x1158f41` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x12b, 4)` | Direct copy/assignment of a value |
| 545 | `0x1158f41` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 546 | `0x1158f46` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x1c, 4)` | Integer addition |
| 547 | `0x1158f46` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x1c, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x1158f46` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x1158f46` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x1158f46` | **MULTIEQUAL** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (ram, 0x1421e34, 4)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x1158f46` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x1158f46` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x1158f46` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 554 | `0x1158f46` | **MULTIEQUAL** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (ram, 0x155783e, 4)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x1158f46` | **MULTIEQUAL** | `(stack, 0xfffffffffffff220, 4)` | `(stack, 0xfffffffffffff220, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x1158f46` | **MULTIEQUAL** | `(stack, 0xfffffffffffff224, 4)` | `(stack, 0xfffffffffffff224, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x1158f46` | **MULTIEQUAL** | `(stack, 0xfffffffffffff228, 4)` | `(stack, 0xfffffffffffff228, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x1158f46` | **MULTIEQUAL** | `(stack, 0xfffffffffffff22c, 4)` | `(stack, 0xfffffffffffff22c, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x1158f46` | **MULTIEQUAL** | `(stack, 0xfffffffffffff230, 4)` | `(stack, 0xfffffffffffff230, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x1158f46` | **MULTIEQUAL** | `(stack, 0xfffffffffffff234, 4)` | `(stack, 0xfffffffffffff234, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x1158f46` | **MULTIEQUAL** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x1158f46` | **MULTIEQUAL** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x1158f46` | **MULTIEQUAL** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x1158f46` | **MULTIEQUAL** | `(stack, 0xfffffffffffff244, 4)` | `(stack, 0xfffffffffffff244, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x1158f46` | **MULTIEQUAL** | `(stack, 0xfffffffffffff248, 4)` | `(stack, 0xfffffffffffff248, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x1158f46` | **MULTIEQUAL** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (stack, 0xfffffffffffff27...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x1158f46` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 568 | `0x1158f56` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(register, 0x14, 4), (register, 0xc, 4)` | Signed integer less-than-or-equal (<=) |
| 569 | `0x1158f56` | **CBRANCH** | `` | `(ram, 0x1159116, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 570 | `0x1158f56` | **COPY** | `(unique, 0x1000054c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 571 | `0x1158f56` | **COPY** | `(unique, 0x1000058c, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 572 | `0x1158f56` | **COPY** | `(unique, 0x10000594, 4)` | `(stack, 0xfffffffffffff234, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 573 | `0x1158f60` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100004c0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x1158f60` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x1158f60` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x1158f60` | **MULTIEQUAL** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (ram, 0x1421e34, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x1158f60` | **MULTIEQUAL** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (ram, 0x14cac94, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x1158f60` | **MULTIEQUAL** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (ram, 0x155764e, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x1158f60` | **MULTIEQUAL** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (ram, 0x155783a, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x1158f60` | **MULTIEQUAL** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (ram, 0x155783e, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x1158f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff218, 4)` | `(unique, 0x10000548, 4), (unique, 0x1000054c, 4)` | SSA phi-node: merge values from multiple contro... |
| 582 | `0x1158f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff21c, 4)` | `(unique, 0x10000588, 4), (unique, 0x1000058c, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x1158f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff220, 4)` | `(stack, 0xfffffffffffff220, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0x1158f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff224, 4)` | `(stack, 0xfffffffffffff224, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0x1158f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff228, 4)` | `(stack, 0xfffffffffffff228, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0x1158f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff22c, 4)` | `(stack, 0xfffffffffffff22c, 4), (stack, 0xfffffffffffff22...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x1158f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff230, 4)` | `(stack, 0xfffffffffffff230, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x1158f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff234, 4)` | `(stack, 0xfffffffffffff234, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x1158f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x1158f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (stack, 0xfffffffffffff23...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x1158f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x1158f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff244, 4)` | `(stack, 0xfffffffffffff244, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x1158f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff248, 4)` | `(stack, 0xfffffffffffff248, 4), (stack, 0xfffffffffffff24...` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x1158f60` | **MULTIEQUAL** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (stack, 0xfffffffffffff27...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x1158f60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 596 | `0x1158f67` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff26c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 597 | `0x1158f6e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1158b10, 8), (stack, 0xffffffffffffffc4, 4), (reg...` | Direct function call |
| 598 | `0x1158f6e` | **INDIRECT** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x1158f6e` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x1158f6e` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x1158f6e` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x1158f6e` | **INDIRECT** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x1158f6e` | **INDIRECT** | `(stack, 0xfffffffffffff214, 4)` | `(unique, 0x10000500, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x1158f6e` | **INDIRECT** | `(stack, 0xfffffffffffff218, 4)` | `(stack, 0xfffffffffffff218, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x1158f6e` | **INDIRECT** | `(stack, 0xfffffffffffff21c, 4)` | `(stack, 0xfffffffffffff21c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x1158f6e` | **INDIRECT** | `(stack, 0xfffffffffffff220, 4)` | `(stack, 0xfffffffffffff220, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x1158f6e` | **INDIRECT** | `(stack, 0xfffffffffffff224, 4)` | `(stack, 0xfffffffffffff224, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x1158f6e` | **INDIRECT** | `(stack, 0xfffffffffffff228, 4)` | `(stack, 0xfffffffffffff228, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x1158f6e` | **INDIRECT** | `(stack, 0xfffffffffffff22c, 4)` | `(stack, 0xfffffffffffff22c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x1158f6e` | **INDIRECT** | `(stack, 0xfffffffffffff230, 4)` | `(stack, 0xfffffffffffff230, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x1158f6e` | **INDIRECT** | `(stack, 0xfffffffffffff234, 4)` | `(stack, 0xfffffffffffff234, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x1158f6e` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x1158f6e` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x1158f6e` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x1158f6e` | **INDIRECT** | `(stack, 0xfffffffffffff244, 4)` | `(stack, 0xfffffffffffff244, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x1158f6e` | **INDIRECT** | `(stack, 0xfffffffffffff248, 4)` | `(stack, 0xfffffffffffff248, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x1158f6e` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x1158f6e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x1158f6e` | **COPY** | `(unique, 0x10000500, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 620 | `0x1158f76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 621 | `0x1158f78` | **CBRANCH** | `` | `(ram, 0x1158fc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 622 | `0x1158f78` | **COPY** | `(unique, 0x100005b0, 4)` | `(stack, 0xfffffffffffff21c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 623 | `0x1158f7a` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155764e, 4)` | Indirect (virtual/computed) function call |
| 624 | `0x1158f7a` | **INDIRECT** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x1158f7a` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x1158f7a` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x1158f7a` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x1158f7a` | **INDIRECT** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x1158f7a` | **INDIRECT** | `(stack, 0xfffffffffffff218, 4)` | `(stack, 0xfffffffffffff218, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x1158f7a` | **INDIRECT** | `(stack, 0xfffffffffffff21c, 4)` | `(unique, 0x100005b0, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x1158f7a` | **INDIRECT** | `(stack, 0xfffffffffffff220, 4)` | `(stack, 0xfffffffffffff220, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x1158f7a` | **INDIRECT** | `(stack, 0xfffffffffffff224, 4)` | `(stack, 0xfffffffffffff224, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x1158f7a` | **INDIRECT** | `(stack, 0xfffffffffffff228, 4)` | `(stack, 0xfffffffffffff228, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x1158f7a` | **INDIRECT** | `(stack, 0xfffffffffffff22c, 4)` | `(stack, 0xfffffffffffff22c, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x1158f7a` | **INDIRECT** | `(stack, 0xfffffffffffff230, 4)` | `(stack, 0xfffffffffffff230, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x1158f7a` | **INDIRECT** | `(stack, 0xfffffffffffff234, 4)` | `(stack, 0xfffffffffffff234, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x1158f7a` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x1158f7a` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x1158f7a` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x1158f7a` | **INDIRECT** | `(stack, 0xfffffffffffff244, 4)` | `(stack, 0xfffffffffffff244, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x1158f7a` | **INDIRECT** | `(stack, 0xfffffffffffff248, 4)` | `(stack, 0xfffffffffffff248, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x1158f7a` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x1158f7a` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x384, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 644 | `0x1158f80` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x57, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 645 | `0x1158f83` | **CBRANCH** | `` | `(ram, 0x11590fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 646 | `0x1158f83` | **COPY** | `(unique, 0x100004a4, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 647 | `0x1158f83` | **COPY** | `(unique, 0x100004c4, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 648 | `0x1158f83` | **COPY** | `(unique, 0x10000510, 4)` | `(stack, 0xfffffffffffff218, 4)` | Direct copy/assignment of a value |
| 649 | `0x1158f83` | **COPY** | `(unique, 0x1000055c, 4)` | `(stack, 0xfffffffffffff21c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 650 | `0x1158f89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 651 | `0x1158f8c` | **CBRANCH** | `` | `(ram, 0x11590fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 652 | `0x1158f8c` | **COPY** | `(unique, 0x100004a8, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 653 | `0x1158f8c` | **COPY** | `(unique, 0x100004c8, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 654 | `0x1158f8c` | **COPY** | `(unique, 0x10000514, 4)` | `(stack, 0xfffffffffffff218, 4)` | Direct copy/assignment of a value |
| 655 | `0x1158f8c` | **COPY** | `(unique, 0x10000560, 4)` | `(stack, 0xfffffffffffff21c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 656 | `0x1158f92` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x17, 4)` | Integer equality comparison (==) |
| | | | | | |
| 657 | `0x1158f95` | **CBRANCH** | `` | `(ram, 0x11590fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 658 | `0x1158f95` | **COPY** | `(unique, 0x100004ac, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 659 | `0x1158f95` | **COPY** | `(unique, 0x100004cc, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 660 | `0x1158f95` | **COPY** | `(unique, 0x10000518, 4)` | `(stack, 0xfffffffffffff218, 4)` | Direct copy/assignment of a value |
| 661 | `0x1158f95` | **COPY** | `(unique, 0x10000564, 4)` | `(stack, 0xfffffffffffff21c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 662 | `0x1158fa2` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffec0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 663 | `0x1158fb5` | **CALLIND** | `` | `(ram, 0x155783e, 4), (const, 0x1000, 4), (const, 0x0, 4),...` | Indirect (virtual/computed) function call |
| 664 | `0x1158fb5` | **INDIRECT** | `(ram, 0x1421e34, 4)` | `(ram, 0x1421e34, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x1158fb5` | **INDIRECT** | `(ram, 0x14cac94, 4)` | `(ram, 0x14cac94, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x1158fb5` | **INDIRECT** | `(ram, 0x155764e, 4)` | `(ram, 0x155764e, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x1158fb5` | **INDIRECT** | `(ram, 0x155783a, 4)` | `(ram, 0x155783a, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x1158fb5` | **INDIRECT** | `(ram, 0x155783e, 4)` | `(ram, 0x155783e, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x1158fb5` | **INDIRECT** | `(stack, 0xfffffffffffff218, 4)` | `(stack, 0xfffffffffffff218, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x1158fb5` | **INDIRECT** | `(stack, 0xfffffffffffff21c, 4)` | `(stack, 0xfffffffffffff21c, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x1158fb5` | **INDIRECT** | `(stack, 0xfffffffffffff220, 4)` | `(stack, 0xfffffffffffff220, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x1158fb5` | **INDIRECT** | `(stack, 0xfffffffffffff224, 4)` | `(stack, 0xfffffffffffff224, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x1158fb5` | **INDIRECT** | `(stack, 0xfffffffffffff228, 4)` | `(stack, 0xfffffffffffff228, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x1158fb5` | **INDIRECT** | `(stack, 0xfffffffffffff22c, 4)` | `(stack, 0xfffffffffffff22c, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x1158fb5` | **INDIRECT** | `(stack, 0xfffffffffffff230, 4)` | `(stack, 0xfffffffffffff230, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x1158fb5` | **INDIRECT** | `(stack, 0xfffffffffffff234, 4)` | `(stack, 0xfffffffffffff234, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x1158fb5` | **INDIRECT** | `(stack, 0xfffffffffffff238, 4)` | `(stack, 0xfffffffffffff238, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x1158fb5` | **INDIRECT** | `(stack, 0xfffffffffffff23c, 4)` | `(stack, 0xfffffffffffff23c, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x1158fb5` | **INDIRECT** | `(stack, 0xfffffffffffff240, 4)` | `(stack, 0xfffffffffffff240, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x1158fb5` | **INDIRECT** | `(stack, 0xfffffffffffff244, 4)` | `(stack, 0xfffffffffffff244, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x1158fb5` | **INDIRECT** | `(stack, 0xfffffffffffff248, 4)` | `(stack, 0xfffffffffffff248, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x1158fb5` | **INDIRECT** | `(stack, 0xfffffffffffff270, 4)` | `(stack, 0xfffffffffffff270, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x1158fb5` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 684 | `0x1158fbb` | **BRANCH** | `` | `(ram, 0x11590fe, 1)` | Unconditional jump to target address |
| 685 | `0x1158fbb` | **COPY** | `(unique, 0x100004b0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 686 | `0x1158fbb` | **COPY** | `(unique, 0x100004d0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 687 | `0x1158fbb` | **COPY** | `(unique, 0x1000051c, 4)` | `(stack, 0xfffffffffffff218, 4)` | Direct copy/assignment of a value |
| 688 | `0x1158fbb` | **COPY** | `(unique, 0x10000568, 4)` | `(stack, 0xfffffffffffff21c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 689 | `0x1158fc7` | **INT_2COMP** | `(unique, 0x100001b4, 4)` | `(unique, 0x100005fc, 4)` | Two's complement negation (unary minus) |
| 690 | `0x1158fc7` | **PTRSUB** | `(unique, 0x10000373, 4)` | `(register, 0x10, 4), (const, 0xfffffb80, 4)` | Pointer subtraction or struct field offset access |
| 691 | `0x1158fc7` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x10000373, 4), (unique, 0x100001b4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 692 | `0x1158fc7` | **CAST** | `(unique, 0x100005fc, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 693 | `0x1158fd0` | **INT_SUB** | `(unique, 0x1000037f, 4)` | `(const, 0x4, 4), (unique, 0x10000600, 4)` | Integer subtraction |
| 694 | `0x1158fd0` | **PTRSUB** | `(unique, 0x10000383, 4)` | `(register, 0x10, 4), (const, 0xfffffb80, 4)` | Pointer subtraction or struct field offset access |
| 695 | `0x1158fd0` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x10000383, 4), (unique, 0x1000037f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 696 | `0x1158fd0` | **CAST** | `(unique, 0x10000600, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 697 | `0x1158ff6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 698 | `0x1158ff8` | **INT_SUB** | `(unique, 0x1000039b, 4)` | `(const, 0x1, 4), (unique, 0x10000604, 4)` | Integer subtraction |
| 699 | `0x1158ff8` | **PTRSUB** | `(unique, 0x1000039f, 4)` | `(register, 0x10, 4), (const, 0xfffffb80, 4)` | Pointer subtraction or struct field offset access |
| 700 | `0x1158ff8` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000039f, 4), (unique, 0x1000039b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 701 | `0x1158ff8` | **CAST** | `(unique, 0x10000604, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 702 | `0x1158ffa` | **INT_SUB** | `(unique, 0x100003a7, 4)` | `(const, 0x2, 4), (unique, 0x10000608, 4)` | Integer subtraction |
| 703 | `0x1158ffa` | **PTRSUB** | `(unique, 0x100003ab, 4)` | `(register, 0x10, 4), (const, 0xfffffb80, 4)` | Pointer subtraction or struct field offset access |
| 704 | `0x1158ffa` | **PTRADD** | `(register, 0x14, 4)` | `(unique, 0x100003ab, 4), (unique, 0x100003a7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 705 | `0x1158ffa` | **CAST** | `(unique, 0x10000608, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x1158ffc` | **INT_SUB** | `(unique, 0x100003b3, 4)` | `(const, 0x3, 4), (unique, 0x1000060c, 4)` | Integer subtraction |
| 707 | `0x1158ffc` | **PTRSUB** | `(unique, 0x100003b7, 4)` | `(register, 0x10, 4), (const, 0xfffffb80, 4)` | Pointer subtraction or struct field offset access |
| 708 | `0x1158ffc` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x100003b7, 4), (unique, 0x100003b3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 709 | `0x1158ffc` | **CAST** | `(unique, 0x1000060c, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 710 | `0x1158ffe` | **INT_SUB** | `(unique, 0x100003bf, 4)` | `(const, 0x5, 4), (unique, 0x10000610, 4)` | Integer subtraction |
| 711 | `0x1158ffe` | **PTRSUB** | `(unique, 0x100003c3, 4)` | `(register, 0x10, 4), (const, 0xfffffb80, 4)` | Pointer subtraction or struct field offset access |
| 712 | `0x1158ffe` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x100003c3, 4), (unique, 0x100003bf, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 713 | `0x1158ffe` | **CAST** | `(unique, 0x10000610, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 714 | `0x1159002` | **COPY** | `(unique, 0x1000049c, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 715 | `0x1159006` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x1159006` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000049c, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 717 | `0x115900a` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x10000614, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 718 | `0x115900a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 719 | `0x115900a` | **CAST** | `(unique, 0x10000614, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 720 | `0x115900d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 721 | `0x115900d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 722 | `0x115900f` | **CBRANCH** | `` | `(ram, 0x1159068, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 723 | `0x1159011` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x10000618, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 724 | `0x1159011` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 725 | `0x1159011` | **CAST** | `(unique, 0x10000618, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 726 | `0x1159014` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 727 | `0x1159014` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x7100, 4), (con...` | Pointer arithmetic with element-size scaling |
| 728 | `0x1159014` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 729 | `0x1159014` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 730 | `0x1159018` | **CBRANCH** | `` | `(ram, 0x1159053, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 731 | `0x115901a` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x1000061c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 732 | `0x115901a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 733 | `0x115901a` | **CAST** | `(unique, 0x1000061c, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| | | | | | |
| 734 | `0x115901d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 735 | `0x115901d` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x7100, 4), (con...` | Pointer arithmetic with element-size scaling |
| 736 | `0x115901d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 737 | `0x115901d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 738 | `0x1159021` | **CBRANCH** | `` | `(ram, 0x1159056, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 739 | `0x1159023` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x10000620, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 740 | `0x1159023` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 741 | `0x1159023` | **CAST** | `(unique, 0x10000620, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 742 | `0x1159026` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| 743 | `0x1159026` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x7100, 4), (con...` | Pointer arithmetic with element-size scaling |
| 744 | `0x1159026` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 745 | `0x1159026` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 746 | `0x115902a` | **CBRANCH** | `` | `(ram, 0x115905b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 747 | `0x1159030` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x10000624, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 748 | `0x1159030` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 749 | `0x1159030` | **CAST** | `(unique, 0x10000624, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 750 | `0x1159033` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 751 | `0x1159033` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x7100, 4), (con...` | Pointer arithmetic with element-size scaling |
| 752 | `0x1159033` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 753 | `0x1159033` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 754 | `0x1159037` | **CBRANCH** | `` | `(ram, 0x1159060, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 755 | `0x115903d` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x10000628, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 756 | `0x115903d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 757 | `0x115903d` | **CAST** | `(unique, 0x10000628, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 758 | `0x1159040` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Integer addition |
| 759 | `0x1159040` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0x7100, 4), (con...` | Pointer arithmetic with element-size scaling |
| 760 | `0x1159040` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 761 | `0x1159040` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 762 | `0x1159044` | **CBRANCH** | `` | `(ram, 0x1159065, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 763 | `0x1159046` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer addition |

---

[Next part →](pcode_2.md)