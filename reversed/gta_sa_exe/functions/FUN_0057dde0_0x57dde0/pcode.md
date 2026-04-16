# P-code Listing: `FUN_0057dde0`

> **Function:** `FUN_0057dde0` | **Entry:** `0x57dde0` | **Total ops:** 561

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00538860` | `0x538860` | — | [method.md](../FUN_00538860_0x538860/method.md) | No |
| `FUN_00823a8e` | `0x823a8e` | — | [method.md](../FUN_00823a8e_0x823a8e/method.md) | No |
| `FUN_006a0050` | `0x6a0050` | — | [method.md](../FUN_006a0050_0x6a0050/method.md) | No |
| `FUN_008232d8` | `0x8232d8` | — | [method.md](../FUN_008232d8_0x8232d8/method.md) | No |
| `_fwprintf` | `0x823a30` | — | [method.md](../fwprintf_0x823a30/method.md) | No |
| `FUN_0069f7e0` | `0x69f7e0` | — | [method.md](../FUN_0069f7e0_0x69f7e0/method.md) | No |
| `FUN_00836fba` | `0x836fba` | — | [method.md](../FUN_00836fba_0x836fba/method.md) | No |
| `FUN_0055a210` | `0x55a210` | — | [method.md](../FUN_0055a210_0x55a210/method.md) | No |
| `FUN_00718660` | `0x718660` | — | [method.md](../FUN_00718660_0x718660/method.md) | No |
| `FUN_00559080` | `0x559080` | — | [method.md](../FUN_00559080_0x559080/method.md) | No |
| `thunk_FUN_0040211f` | `0x55a780` | — | [method.md](../thunk_FUN_0040211f_0x55a780/method.md) | No |
| `_atol` | `0x82258e` | — | [method.md](../atol_0x82258e/method.md) | No |
| `FUN_00821bb5` | `0x821bb5` | — | [method.md](../FUN_00821bb5_0x821bb5/method.md) | No |
| `_fclose` | `0x82318b` | — | [method.md](../fclose_0x82318b/method.md) | No |
| `FUN_005387d0` | `0x5387d0` | — | [method.md](../FUN_005387d0_0x5387d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined8 | undefined8 | — |
| int | int | — |
| undefined4 | undefined4 | — |
| FILE * | FILE | — |
| byte | byte | — |
| float | float | — |
| long | long | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57ddf3` | **CALL** | `` | `(ram, 0x538860, 8)` | Direct function call |
| 1 | `0x57ddf3` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x57ddf3` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x57ddf3` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x57ddf3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x57ddf3` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x57ddf8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x57ddfd` | **CALL** | `` | `(ram, 0x823a8e, 8), (unique, 0x7600, 4)` | Direct function call |
| 8 | `0x57ddfd` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x57ddfd` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x57ddfd` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x57ddfd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x57ddfd` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x57de0a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb78a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x57de11` | **CBRANCH** | `` | `(ram, 0x57de1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x57de13` | **PTRSUB** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4), (const, 0xb78a00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x57de18` | **BRANCH** | `` | `(ram, 0x57de1f, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x57de1a` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x8663b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x57de1f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (stack, 0xffffffffffffffc4, 4)` | Direct function call |
| 19 | `0x57de1f` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x57de1f` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x57de1f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x57de1f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x57de1f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x57de1f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x57de30` | **CALL** | `(unique, 0x10000890, 4)` | `(ram, 0x8232d8, 8), (unique, 0x1000085c, 4)` | Direct function call |
| 26 | `0x57de30` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x57de30` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x57de30` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x57de30` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x57de30` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x57de30` | **COPY** | `(unique, 0x1000085c, 4)` | `(const, 0x8663a0, 4)` | Direct copy/assignment of a value |
| 32 | `0x57de30` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000890, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x57de3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x57de3c` | **CBRANCH** | `` | `(ram, 0x57e1f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x57de48` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100008...` | Direct function call |
| 36 | `0x57de48` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x57de48` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x57de48` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x57de48` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x57de48` | **COPY** | `(unique, 0x10000858, 4)` | `(const, 0x86636c, 4)` | Direct copy/assignment of a value |
| 41 | `0x57de48` | **CAST** | `(unique, 0x10000894, 4)` | `(unique, 0x10000858, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x57de53` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100008...` | Direct function call |
| 43 | `0x57de53` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x57de53` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x57de53` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x57de53` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x57de53` | **COPY** | `(unique, 0x10000854, 4)` | `(const, 0x866310, 4)` | Direct copy/assignment of a value |
| 48 | `0x57de53` | **CAST** | `(unique, 0x10000898, 4)` | `(unique, 0x10000854, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x57de5e` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100008...` | Direct function call |
| 50 | `0x57de5e` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x57de5e` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x57de5e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x57de5e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x57de5e` | **COPY** | `(unique, 0x10000850, 4)` | `(const, 0x8662c0, 4)` | Direct copy/assignment of a value |
| 55 | `0x57de5e` | **CAST** | `(unique, 0x1000089c, 4)` | `(unique, 0x10000850, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x57de69` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100008...` | Direct function call |
| 57 | `0x57de69` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x57de69` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x57de69` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x57de69` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x57de69` | **COPY** | `(unique, 0x1000084c, 4)` | `(const, 0x866298, 4)` | Direct copy/assignment of a value |
| 62 | `0x57de69` | **CAST** | `(unique, 0x100008a0, 4)` | `(unique, 0x1000084c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x57de74` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100008...` | Direct function call |
| 64 | `0x57de74` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x57de74` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x57de74` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x57de74` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x57de74` | **COPY** | `(unique, 0x10000848, 4)` | `(const, 0x866228, 4)` | Direct copy/assignment of a value |
| 69 | `0x57de74` | **CAST** | `(unique, 0x100008a4, 4)` | `(unique, 0x10000848, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x57de7f` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100008...` | Direct function call |
| 71 | `0x57de7f` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x57de7f` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x57de7f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x57de7f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x57de7f` | **COPY** | `(unique, 0x10000844, 4)` | `(const, 0x8661b8, 4)` | Direct copy/assignment of a value |
| 76 | `0x57de7f` | **CAST** | `(unique, 0x100008a8, 4)` | `(unique, 0x10000844, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x57de8a` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100008...` | Direct function call |
| 78 | `0x57de8a` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x57de8a` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x57de8a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x57de8a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x57de8a` | **COPY** | `(unique, 0x10000840, 4)` | `(const, 0x866180, 4)` | Direct copy/assignment of a value |
| 83 | `0x57de8a` | **CAST** | `(unique, 0x100008ac, 4)` | `(unique, 0x10000840, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x57de95` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100008...` | Direct function call |
| 85 | `0x57de95` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x57de95` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x57de95` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x57de95` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x57de95` | **COPY** | `(unique, 0x1000083c, 4)` | `(const, 0x866144, 4)` | Direct copy/assignment of a value |
| 90 | `0x57de95` | **CAST** | `(unique, 0x100008b0, 4)` | `(unique, 0x1000083c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x57dea9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000838, 4)` | Direct function call |
| 92 | `0x57dea9` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x57dea9` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x57dea9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x57dea9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x57dea9` | **COPY** | `(unique, 0x10000838, 4)` | `(const, 0x86613c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x57deaf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x69f7e0, 8), (register, 0x0, 4)` | Direct function call |
| 98 | `0x57deaf` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x57deaf` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x57deaf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x57deaf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x57deb5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x836fba, 8), (register, 0x0, 4)` | Direct function call |
| 103 | `0x57deb5` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x57deb5` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x57deb5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x57deb5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x57dec1` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100008...` | Direct function call |
| 108 | `0x57dec1` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x57dec1` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x57dec1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x57dec1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x57dec1` | **COPY** | `(unique, 0x10000834, 4)` | `(const, 0x86611c, 4)` | Direct copy/assignment of a value |
| 113 | `0x57dec1` | **CAST** | `(unique, 0x100008b4, 4)` | `(unique, 0x10000834, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x57decc` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100008...` | Direct function call |
| 115 | `0x57decc` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x57decc` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x57decc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x57decc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x57decc` | **COPY** | `(unique, 0x10000830, 4)` | `(const, 0x8660a8, 4)` | Direct copy/assignment of a value |
| 120 | `0x57decc` | **CAST** | `(unique, 0x100008b8, 4)` | `(unique, 0x10000830, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x57ded7` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100008...` | Direct function call |
| 122 | `0x57ded7` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x57ded7` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x57ded7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x57ded7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x57ded7` | **COPY** | `(unique, 0x1000082c, 4)` | `(const, 0x866040, 4)` | Direct copy/assignment of a value |
| 127 | `0x57ded7` | **CAST** | `(unique, 0x100008bc, 4)` | `(unique, 0x1000082c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x57dee2` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100008...` | Direct function call |
| 129 | `0x57dee2` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x57dee2` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x57dee2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x57dee2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x57dee2` | **COPY** | `(unique, 0x10000828, 4)` | `(const, 0x866008, 4)` | Direct copy/assignment of a value |
| 134 | `0x57dee2` | **CAST** | `(unique, 0x100008c0, 4)` | `(unique, 0x10000828, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x57def6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000824, 4), (const, 0x0, 4)` | Direct function call |
| 136 | `0x57def6` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x57def6` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x57def6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x57def6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x57def6` | **COPY** | `(unique, 0x10000824, 4)` | `(const, 0x866000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x57defc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x69f7e0, 8), (register, 0x0, 4)` | Direct function call |
| 142 | `0x57defc` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x57defc` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x57defc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x57defc` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x57df08` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100008...` | Direct function call |
| 147 | `0x57df08` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x57df08` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x57df08` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x57df08` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x57df08` | **COPY** | `(unique, 0x10000820, 4)` | `(const, 0x865f70, 4)` | Direct copy/assignment of a value |
| 152 | `0x57df08` | **CAST** | `(unique, 0x100008c4, 4)` | `(unique, 0x10000820, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x57df1c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x1000081c, 4), (const, 0x0, 4)` | Direct function call |
| 154 | `0x57df1c` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x57df1c` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x57df1c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x57df1c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x57df1c` | **COPY** | `(unique, 0x1000081c, 4)` | `(const, 0x865f64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x57df22` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x69f7e0, 8), (register, 0x0, 4)` | Direct function call |
| 160 | `0x57df22` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x57df22` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x57df22` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x57df22` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x57df28` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x57df33` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100008...` | Direct function call |
| 166 | `0x57df33` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x57df33` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x57df33` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x57df33` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x57df33` | **COPY** | `(unique, 0x10000818, 4)` | `(const, 0x865f40, 4)` | Direct copy/assignment of a value |
| 171 | `0x57df33` | **CAST** | `(unique, 0x100008c8, 4)` | `(unique, 0x10000818, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x57df3b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x69f7e0, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 173 | `0x57df3b` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x57df3b` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x57df3b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x57df3b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 177 | `0x57df41` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x836fba, 8), (register, 0x0, 4)` | Direct function call |
| 178 | `0x57df41` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x57df41` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x57df41` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x57df41` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x57df4d` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100008...` | Direct function call |
| 183 | `0x57df4d` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x57df4d` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x57df4d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x57df4d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x57df4d` | **COPY** | `(unique, 0x10000814, 4)` | `(const, 0x865f10, 4)` | Direct copy/assignment of a value |
| 188 | `0x57df4d` | **CAST** | `(unique, 0x100008cc, 4)` | `(unique, 0x10000814, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x57df58` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100008...` | Direct function call |
| 190 | `0x57df58` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x57df58` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x57df58` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x57df58` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x57df58` | **COPY** | `(unique, 0x10000810, 4)` | `(const, 0x865e80, 4)` | Direct copy/assignment of a value |
| 195 | `0x57df58` | **CAST** | `(unique, 0x100008d0, 4)` | `(unique, 0x10000810, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x57df63` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100008...` | Direct function call |
| 197 | `0x57df63` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x57df63` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x57df63` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x57df63` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x57df63` | **COPY** | `(unique, 0x1000080c, 4)` | `(const, 0x865e20, 4)` | Direct copy/assignment of a value |
| 202 | `0x57df63` | **CAST** | `(unique, 0x100008d4, 4)` | `(unique, 0x1000080c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x57df77` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (unique, 0x10000808, 4), (const, 0x0, 4)` | Direct function call |
| 204 | `0x57df77` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x57df77` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x57df77` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x57df77` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x57df77` | **COPY** | `(unique, 0x10000808, 4)` | `(const, 0x865e14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x57df7d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x69f7e0, 8), (register, 0x0, 4)` | Direct function call |
| 210 | `0x57df7d` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x57df7d` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x57df7d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x57df7d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x57df89` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100008...` | Direct function call |
| 215 | `0x57df89` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x57df89` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x57df89` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x57df89` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x57df89` | **COPY** | `(unique, 0x10000804, 4)` | `(const, 0x865da0, 4)` | Direct copy/assignment of a value |
| 220 | `0x57df89` | **CAST** | `(unique, 0x100008d8, 4)` | `(unique, 0x10000804, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x57df8e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55a210, 8)` | Direct function call |
| 222 | `0x57df8e` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x57df8e` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x57df8e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x57df8e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x57df99` | **CALL** | `` | `(ram, 0x718660, 8), (unique, 0x10000864, 4), (register, 0...` | Direct function call |
| 227 | `0x57df99` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x57df99` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x57df99` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x57df99` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x57df99` | **PTRSUB** | `(unique, 0x10000864, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 232 | `0x57dfa5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x69f7e0, 8), (unique, 0x10000868, 4), (const, 0x0, 4)` | Direct function call |
| 233 | `0x57dfa5` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x57dfa5` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x57dfa5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x57dfa5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x57dfa5` | **PTRSUB** | `(unique, 0x10000868, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 238 | `0x57dfac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x559080, 8)` | Direct function call |
| 239 | `0x57dfac` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x57dfac` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x57dfac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x57dfac` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x57dfb9` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100008...` | Direct function call |
| 244 | `0x57dfb9` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x57dfb9` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x57dfb9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x57dfb9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x57dfb9` | **COPY** | `(unique, 0x10000800, 4)` | `(const, 0x865d28, 4)` | Direct copy/assignment of a value |
| 249 | `0x57dfb9` | **CAST** | `(unique, 0x100008dc, 4)` | `(unique, 0x10000800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x57dfc3` | **COPY** | `(unique, 0x100007bb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x57dfc8` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x57dfd0` | **MULTIEQUAL** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (ram, 0xb78a00, 1)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x57dfd0` | **MULTIEQUAL** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (ram, 0xb794cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x57dfd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x57dfd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x57dfd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x57dfd0` | **MULTIEQUAL** | `(unique, 0x100007b9, 1)` | `(unique, 0x100007bb, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x57dfd0` | **COPY** | `(unique, 0x10000880, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x57dfda` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x55a780, 8), (const, 0x1869f, 4)` | Direct function call |
| 260 | `0x57dfda` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x57dfda` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x57dfda` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x57dfda` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x57dfda` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x57dfe7` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100008...` | Direct function call |
| 266 | `0x57dfe7` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x57dfe7` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x57dfe7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x57dfe7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x57dfe7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x57dfe7` | **COPY** | `(unique, 0x100007fc, 4)` | `(const, 0x865ca8, 4)` | Direct copy/assignment of a value |
| 272 | `0x57dfe7` | **CAST** | `(unique, 0x100008e0, 4)` | `(unique, 0x100007fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x57dff2` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100008...` | Direct function call |
| 274 | `0x57dff2` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x57dff2` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x57dff2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x57dff2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x57dff2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x57dff2` | **COPY** | `(unique, 0x100007f8, 4)` | `(const, 0x865c18, 4)` | Direct copy/assignment of a value |
| 280 | `0x57dff2` | **CAST** | `(unique, 0x100008e4, 4)` | `(unique, 0x100007f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x57dfff` | **BRANCHIND** | `` | `(unique, 0x10000880, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 282 | `0x57e008` | **COPY** | `(stack, 0xffffffffffffffbc, 8)` | `(const, 0x865c0c, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 283 | `0x57e00d` | **BRANCH** | `` | `(ram, 0x57e04c, 1)` | Unconditional jump to target address |
| | | | | | |
| 284 | `0x57e011` | **COPY** | `(stack, 0xffffffffffffffbc, 8)` | `(const, 0x865c04, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 285 | `0x57e016` | **BRANCH** | `` | `(ram, 0x57e04c, 1)` | Unconditional jump to target address |
| | | | | | |
| 286 | `0x57e01a` | **COPY** | `(stack, 0xffffffffffffffbc, 8)` | `(const, 0x865bfc, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x57e01f` | **BRANCH** | `` | `(ram, 0x57e04c, 1)` | Unconditional jump to target address |
| | | | | | |
| 288 | `0x57e023` | **COPY** | `(stack, 0xffffffffffffffbc, 8)` | `(const, 0x865bf4, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x57e028` | **BRANCH** | `` | `(ram, 0x57e04c, 1)` | Unconditional jump to target address |
| | | | | | |
| 290 | `0x57e02c` | **COPY** | `(stack, 0xffffffffffffffbc, 8)` | `(const, 0x865bec, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 291 | `0x57e031` | **BRANCH** | `` | `(ram, 0x57e04c, 1)` | Unconditional jump to target address |
| | | | | | |
| 292 | `0x57e035` | **COPY** | `(stack, 0xffffffffffffffbc, 8)` | `(const, 0x865be4, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x57e03a` | **BRANCH** | `` | `(ram, 0x57e04c, 1)` | Unconditional jump to target address |
| | | | | | |
| 294 | `0x57e03e` | **COPY** | `(stack, 0xffffffffffffffbc, 8)` | `(const, 0x865bdc, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x57e043` | **BRANCH** | `` | `(ram, 0x57e04c, 1)` | Unconditional jump to target address |
| | | | | | |
| 296 | `0x57e047` | **COPY** | `(stack, 0xffffffffffffffbc, 8)` | `(const, 0x865bd4, 8)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x57e04c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 8)` | `(stack, 0xffffffffffffffbc, 8), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 298 | `0x57e051` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6a0050, 8), (stack, 0xffffffffffffffbc, 8)` | Direct function call |
| 299 | `0x57e051` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x57e051` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x57e051` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x57e051` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x57e051` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 304 | `0x57e057` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x69f7e0, 8), (register, 0x0, 4)` | Direct function call |
| 305 | `0x57e057` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x57e057` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x57e057` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x57e057` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x57e057` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 310 | `0x57e063` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100007...` | Direct function call |
| 311 | `0x57e063` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x57e063` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x57e063` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x57e063` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x57e063` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x479, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x57e063` | **COPY** | `(unique, 0x100007bc, 4)` | `(const, 0x85c714, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 317 | `0x57e06b` | **MULTIEQUAL** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (ram, 0xb78a00, 1)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x57e06b` | **MULTIEQUAL** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (ram, 0xb794cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x57e06b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x57e06b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x57e06b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 322 | `0x57e071` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100008...` | Direct function call |
| 323 | `0x57e071` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x57e071` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x57e071` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x57e071` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x57e071` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x57e071` | **COPY** | `(unique, 0x100007f4, 4)` | `(const, 0x865b48, 4)` | Direct copy/assignment of a value |
| 329 | `0x57e071` | **CAST** | `(unique, 0x100008e8, 4)` | `(unique, 0x100007f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x57e079` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 331 | `0x57e07d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 332 | `0x57e07d` | **CBRANCH** | `` | `(ram, 0x57e18c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 333 | `0x57e07d` | **COPY** | `(unique, 0x10000888, 4)` | `(unique, 0x10000880, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x57e083` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x57e083` | **MULTIEQUAL** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (ram, 0xb78a00, 1)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x57e083` | **MULTIEQUAL** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (ram, 0xb794cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x57e083` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x57e083` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x57e083` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 340 | `0x57e089` | **CALL** | `` | `(ram, 0x55a780, 8), (register, 0x14, 4)` | Direct function call |
| 341 | `0x57e089` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x57e089` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x57e089` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x57e089` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x57e089` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x246, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 346 | `0x57e095` | **CALL** | `(unique, 0x100008ec, 4)` | `(ram, 0x69f7e0, 8), (unique, 0x1000086c, 4), (const, 0x0, 4)` | Direct function call |
| 347 | `0x57e095` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x57e095` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x57e095` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x57e095` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x57e095` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x57e095` | **PTRSUB** | `(unique, 0x1000086c, 4)` | `(const, 0x0, 4), (const, 0xc1b100, 4)` | Pointer subtraction or struct field offset access |
| 353 | `0x57e095` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x57e09c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 355 | `0x57e0a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 356 | `0x57e0a3` | **CBRANCH** | `` | `(ram, 0x57e0b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x57e0ab` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100008...` | Direct function call |
| 358 | `0x57e0ab` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x57e0ab` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x57e0ab` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x57e0ab` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x57e0ab` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x57e0ab` | **COPY** | `(unique, 0x100007ec, 4)` | `(const, 0x865ac8, 4)` | Direct copy/assignment of a value |
| 364 | `0x57e0ab` | **CAST** | `(unique, 0x100008f0, 4)` | `(unique, 0x100007ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x57e0b3` | **MULTIEQUAL** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (ram, 0xb78a00, 1)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x57e0b3` | **MULTIEQUAL** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (ram, 0xb794cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x57e0b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x57e0b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x57e0b3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 370 | `0x57e0b9` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100008...` | Direct function call |
| 371 | `0x57e0b9` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x57e0b9` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x57e0b9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x57e0b9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x57e0b9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x57e0b9` | **COPY** | `(unique, 0x100007e8, 4)` | `(const, 0x865a28, 4)` | Direct copy/assignment of a value |
| 377 | `0x57e0b9` | **CAST** | `(unique, 0x100008f4, 4)` | `(unique, 0x100007e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x57e0be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 379 | `0x57e0c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 380 | `0x57e0c5` | **CBRANCH** | `` | `(ram, 0x57e0d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x57e0ce` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100007...` | Direct function call |
| 382 | `0x57e0ce` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x57e0ce` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x57e0ce` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x57e0ce` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x57e0ce` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x57e0ce` | **COPY** | `(unique, 0x100007c0, 4)` | `(const, 0x85c714, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x57e0d6` | **BRANCH** | `` | `(ram, 0x57e0e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 389 | `0x57e0de` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100007...` | Direct function call |
| 390 | `0x57e0de` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x57e0de` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x57e0de` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x57e0de` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x57e0de` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x57e0de` | **COPY** | `(unique, 0x100007e4, 4)` | `(const, 0x865a24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 396 | `0x57e0e6` | **MULTIEQUAL** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (ram, 0xb78a00, 1)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x57e0e6` | **MULTIEQUAL** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (ram, 0xb794cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x57e0e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x57e0e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x57e0e6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 401 | `0x57e0ec` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100008...` | Direct function call |
| 402 | `0x57e0ec` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x57e0ec` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x57e0ec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x57e0ec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x57e0ec` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x57e0ec` | **COPY** | `(unique, 0x100007e0, 4)` | `(const, 0x865998, 4)` | Direct copy/assignment of a value |
| 408 | `0x57e0ec` | **CAST** | `(unique, 0x100008f8, 4)` | `(unique, 0x100007e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x57e0f8` | **CALL** | `(unique, 0x100008fc, 4)` | `(ram, 0x69f7e0, 8), (unique, 0x10000860, 4), (const, 0x0, 4)` | Direct function call |
| 410 | `0x57e0f8` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x57e0f8` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x57e0f8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x57e0f8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x57e0f8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x57e0f8` | **PTRSUB** | `(unique, 0x10000860, 4)` | `(const, 0x0, 4), (const, 0xc1aed8, 4)` | Pointer subtraction or struct field offset access |
| 416 | `0x57e0f8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 417 | `0x57e100` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb794cc, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 418 | `0x57e10a` | **CBRANCH** | `` | `(ram, 0x57e152, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x57e10d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (register, 0x0, 4)` | Direct function call |
| 420 | `0x57e10d` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x57e10d` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x57e10d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x57e10d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x57e10d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 425 | `0x57e116` | **INT2FLOAT** | `(unique, 0x1000065c, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 426 | `0x57e11d` | **FLOAT_MULT** | `(unique, 0x10000644, 4)` | `(unique, 0x1000065c, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 427 | `0x57e123` | **FLOAT_MULT** | `(unique, 0x10000648, 4)` | `(unique, 0x10000644, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| | | | | | |
| 428 | `0x57e129` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x42c80000, 4), (unique, 0x10000648, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 429 | `0x57e134` | **CBRANCH** | `` | `(ram, 0x57e13e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 430 | `0x57e138` | **COPY** | `(unique, 0x10000650, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x57e13e` | **MULTIEQUAL** | `(unique, 0x1000064c, 4)` | `(unique, 0x10000648, 4), (unique, 0x10000650, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 432 | `0x57e141` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000064c, 4)` | P-code operation |
| | | | | | |
| 433 | `0x57e14a` | **CALL** | `` | `(ram, 0x821bb5, 8), (register, 0x0, 4), (unique, 0x100007...` | Direct function call |
| 434 | `0x57e14a` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x57e14a` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x57e14a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x57e14a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x57e14a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x57e14a` | **COPY** | `(unique, 0x100007dc, 4)` | `(const, 0x865990, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 440 | `0x57e152` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 441 | `0x57e152` | **INT_NOTEQUAL** | `(unique, 0x10000878, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 442 | `0x57e152` | **MULTIEQUAL** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (ram, 0xb78a00, 1)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x57e152` | **MULTIEQUAL** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (ram, 0xb794cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x57e152` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x57e152` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x57e152` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 447 | `0x57e155` | **CBRANCH** | `` | `(ram, 0x57e170, 1), (unique, 0x10000878, 1)` | Conditional branch based on boolean condition |
| 448 | `0x57e155` | **MULTIEQUAL** | `(unique, 0x10000879, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x57e155` | **MULTIEQUAL** | `(unique, 0x1000087d, 1)` | `(ram, 0xb78a00, 1), (ram, 0xb78a00, 1)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x57e155` | **MULTIEQUAL** | `(unique, 0x1000087e, 2)` | `(ram, 0xb794cc, 2), (ram, 0xb794cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x57e155` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 452 | `0x57e160` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000879, 4)` | Load value from memory address |
| 453 | `0x57e160` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7c, 1)` | Integer equality comparison (==) |
| | | | | | |
| 454 | `0x57e163` | **CBRANCH** | `` | `(ram, 0x57e168, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 455 | `0x57e165` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000879, 4), (const, 0xba, 1)` | Store value to memory address |
| 456 | `0x57e165` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(unique, 0x1000087d, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x57e165` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(unique, 0x1000087e, 2), (const, 0x36e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 458 | `0x57e168` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000879, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 459 | `0x57e168` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 460 | `0x57e168` | **MULTIEQUAL** | `(ram, 0xb78a00, 1)` | `(unique, 0x1000087d, 1), (ram, 0xb78a00, 1)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x57e168` | **MULTIEQUAL** | `(ram, 0xb794cc, 2)` | `(unique, 0x1000087e, 2), (ram, 0xb794cc, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 462 | `0x57e16b` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000879, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 463 | `0x57e177` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100007...` | Direct function call |
| 464 | `0x57e177` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(unique, 0x1000087d, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x57e177` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(unique, 0x1000087e, 2), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x57e177` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x57e177` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x57e177` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x57e177` | **COPY** | `(unique, 0x100007c4, 4)` | `(const, 0x85c714, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 470 | `0x57e17f` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 471 | `0x57e182` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x14, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 472 | `0x57e182` | **CBRANCH** | `` | `(ram, 0x57e083, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 473 | `0x57e182` | **COPY** | `(unique, 0x1000088c, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 474 | `0x57e18c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000888, 4), (unique, 0x1000088c, 4)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x57e18c` | **MULTIEQUAL** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (ram, 0xb78a00, 1)` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x57e18c` | **MULTIEQUAL** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (ram, 0xb794cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x57e18c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x57e18c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 479 | `0x57e190` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x100007b9, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 480 | `0x57e192` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 481 | `0x57e193` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 482 | `0x57e19d` | **CBRANCH** | `` | `(ram, 0x57dfd0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 483 | `0x57e1a9` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100009...` | Direct function call |
| 484 | `0x57e1a9` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x57e1a9` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x57e1a9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0x1c, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x57e1a9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x57e1a9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x57e1a9` | **COPY** | `(unique, 0x100007f0, 4)` | `(const, 0x865ac8, 4)` | Direct copy/assignment of a value |
| 490 | `0x57e1a9` | **CAST** | `(unique, 0x10000900, 4)` | `(unique, 0x100007f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 491 | `0x57e1b4` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100009...` | Direct function call |
| 492 | `0x57e1b4` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x57e1b4` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x57e1b4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x57e1b4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x57e1b4` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x57e1b4` | **COPY** | `(unique, 0x100007d8, 4)` | `(const, 0x865900, 4)` | Direct copy/assignment of a value |
| 498 | `0x57e1b4` | **CAST** | `(unique, 0x10000904, 4)` | `(unique, 0x100007d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x57e1bf` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100009...` | Direct function call |
| 500 | `0x57e1bf` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x57e1bf` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x57e1bf` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x57e1bf` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x57e1bf` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x57e1bf` | **COPY** | `(unique, 0x100007d4, 4)` | `(const, 0x865858, 4)` | Direct copy/assignment of a value |
| 506 | `0x57e1bf` | **CAST** | `(unique, 0x10000908, 4)` | `(unique, 0x100007d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 507 | `0x57e1ca` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100009...` | Direct function call |
| 508 | `0x57e1ca` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x57e1ca` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x57e1ca` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x57e1ca` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x57e1ca` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x57e1ca` | **COPY** | `(unique, 0x100007d0, 4)` | `(const, 0x8657c0, 4)` | Direct copy/assignment of a value |
| 514 | `0x57e1ca` | **CAST** | `(unique, 0x1000090c, 4)` | `(unique, 0x100007d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x57e1d5` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100009...` | Direct function call |
| 516 | `0x57e1d5` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x57e1d5` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x57e1d5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x57e1d5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x57e1d5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x57e1d5` | **COPY** | `(unique, 0x100007cc, 4)` | `(const, 0x865720, 4)` | Direct copy/assignment of a value |
| 522 | `0x57e1d5` | **CAST** | `(unique, 0x10000910, 4)` | `(unique, 0x100007cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 523 | `0x57e1e0` | **CALL** | `` | `(ram, 0x823a30, 8), (register, 0x0, 4), (unique, 0x100009...` | Direct function call |
| 524 | `0x57e1e0` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x57e1e0` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x57e1e0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x57e1e0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x57e1e0` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x409, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x57e1e0` | **COPY** | `(unique, 0x100007c8, 4)` | `(const, 0x865708, 4)` | Direct copy/assignment of a value |
| 530 | `0x57e1e0` | **CAST** | `(unique, 0x10000914, 4)` | `(unique, 0x100007c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 531 | `0x57e1e6` | **CALL** | `` | `(ram, 0x82318b, 8), (register, 0x0, 4)` | Direct function call |
| 532 | `0x57e1e6` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x57e1e6` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x57e1e6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x57e1e6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x57e1e6` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 537 | `0x57e1ef` | **COPY** | `(unique, 0x10000884, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 538 | `0x57e1f2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x4, 4), (unique, 0x10000884, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x57e1f2` | **MULTIEQUAL** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (ram, 0xb78a00, 1)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x57e1f2` | **MULTIEQUAL** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (ram, 0xb794cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x57e1f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x57e1f2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 543 | `0x57e1f7` | **CALL** | `` | `(ram, 0x5387d0, 8)` | Direct function call |
| 544 | `0x57e1f7` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x57e1f7` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x57e1f7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x57e1f7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 548 | `0x57e200` | **INT_ADD** | `(unique, 0x10000918, 4)` | `(register, 0xc, 4), (const, 0x1b18, 4)` | Integer addition |
| 549 | `0x57e200` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x6, 4)` | Store value to memory address |
| 550 | `0x57e200` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x57e200` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x431, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x57e200` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000918, 4)` | Type cast without changing bit representation |
| | | | | | |
| 553 | `0x57e20a` | **INT_ADD** | `(unique, 0x1000091c, 4)` | `(register, 0xc, 4), (const, 0x1aec, 4)` | Integer addition |
| 554 | `0x57e20a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x12c, 4)` | Store value to memory address |
| 555 | `0x57e20a` | **INDIRECT** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x57e20a` | **INDIRECT** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2), (const, 0x434, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x57e20a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000091c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 558 | `0x57e21a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 559 | `0x57e21a` | **COPY** | `(ram, 0xb78a00, 1)` | `(ram, 0xb78a00, 1)` | Direct copy/assignment of a value |
| 560 | `0x57e21a` | **COPY** | `(ram, 0xb794cc, 2)` | `(ram, 0xb794cc, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_SLESS** | Signed integer less-than (<) |
| **LOAD** | Load value from memory address |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |