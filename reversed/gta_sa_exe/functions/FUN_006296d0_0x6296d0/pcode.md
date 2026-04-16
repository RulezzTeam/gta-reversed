# P-code Listing: `FUN_006296d0`

> **Function:** `FUN_006296d0` | **Entry:** `0x6296d0` | **Total ops:** 323

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_004ad3f0` | `0x4ad3f0` | — | [method.md](../FUN_004ad3f0_0x4ad3f0/method.md) | No |
| `FUN_004ad830` | `0x4ad830` | — | [method.md](../FUN_004ad830_0x4ad830/method.md) | No |
| `FUN_004b35a0` | `0x4b35a0` | — | [method.md](../FUN_004b35a0_0x4b35a0/method.md) | No |
| `FUN_004b5ac0` | `0x4b5ac0` | — | [method.md](../FUN_004b5ac0_0x4b5ac0/method.md) | No |
| `FUN_004ab420` | `0x4ab420` | — | [method.md](../FUN_004ab420_0x4ab420/method.md) | No |
| `FUN_004ad960` | `0x4ad960` | — | [method.md](../FUN_004ad960_0x4ad960/method.md) | No |
| `FUN_004ad420` | `0x4ad420` | — | [method.md](../FUN_004ad420_0x4ad420/method.md) | No |
| `FUN_004cebe0` | `0x4cebe0` | — | [method.md](../FUN_004cebe0_0x4cebe0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined4 | undefined4 | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| uint | uint | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6296dc` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6296de` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x840060, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6296e3` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x6296e3` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x6296e3` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x6296e3` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6296e3` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x6296f1` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 8 | `0x6296f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x6296f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x6296f7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 11 | `0x6296f7` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(ram, 0xb4ea34, 4), (unique, 0x6a00, 4)` | Integer addition |
| 12 | `0x6296f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 13 | `0x6296f7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x6296fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x6296fc` | **CBRANCH** | `` | `(ram, 0x629898, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x629702` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 17 | `0x629702` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x629702` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x629705` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x629707` | **CBRANCH** | `` | `(ram, 0x629898, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x62970d` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 22 | `0x62970d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x62970d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x629710` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x629712` | **CBRANCH** | `` | `(ram, 0x629737, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x629723` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 27 | `0x629723` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x629723` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x629727` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 30 | `0x629727` | **INDIRECT** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x629727` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x629727` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x629727` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000150, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x629727` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x629727` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x629727` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x629727` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x629727` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x629727` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x629727` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x629727` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x629727` | **COPY** | `(unique, 0x10000150, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x62972f` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 44 | `0x62972f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 45 | `0x62972f` | **INDIRECT** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x62972f` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x62972f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x62972f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x62972f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x629732` | **BRANCH** | `` | `(ram, 0x629874, 1)` | Unconditional jump to target address |
| | | | | | |
| 51 | `0x629737` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(register, 0x4, 4), (const, 0x15, 4)` | Integer addition |
| 52 | `0x629737` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x629737` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x62973a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x62973c` | **CBRANCH** | `` | `(ram, 0x629761, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x62974d` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 57 | `0x62974d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x62974d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x629751` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 60 | `0x629751` | **INDIRECT** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x629751` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x629751` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x629751` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000014c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x629751` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x629751` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x629751` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x629751` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x629751` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x629751` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x629751` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x629751` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x629751` | **COPY** | `(unique, 0x1000014c, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x629759` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 74 | `0x629759` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 75 | `0x629759` | **INDIRECT** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x629759` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x629759` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x629759` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x629759` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x62975c` | **BRANCH** | `` | `(ram, 0x629874, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x629766` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 82 | `0x629766` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x629766` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x629775` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 85 | `0x629775` | **INDIRECT** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x629775` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x629775` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x629775` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000148, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x629775` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x629775` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x629775` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x629775` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x629775` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x629775` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x629775` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x629775` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x629775` | **COPY** | `(unique, 0x10000148, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x62977a` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 99 | `0x62977a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 100 | `0x62977a` | **INDIRECT** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x62977a` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x62977a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x62977a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x62977a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x62977d` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 106 | `0x62977d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x62977d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x629780` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x17200, 4), (const, 0x718, 4)` | Integer addition |
| 109 | `0x629780` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 110 | `0x629780` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 111 | `0x629780` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x629787` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 113 | `0x62978a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 114 | `0x62978a` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 115 | `0x62978a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 116 | `0x62978a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x6297a5` | **CALL** | `` | `(ram, 0x4ad3f0, 8), (unique, 0x17200, 4), (ram, 0x8a6260,...` | Direct function call |
| 118 | `0x6297a5` | **INDIRECT** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x6297a5` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6297a5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6297a5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6297a5` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6297a5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6297a5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6297a5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6297a5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6297a5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x6297a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x6297a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x6297aa` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 131 | `0x6297aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x6297aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x6297ad` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x17200, 4), (const, 0x718, 4)` | Integer addition |
| 134 | `0x6297ad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 135 | `0x6297ad` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 136 | `0x6297ad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x6297b4` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 138 | `0x6297b7` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 139 | `0x6297b7` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| 140 | `0x6297b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 141 | `0x6297b7` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x6297be` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 143 | `0x6297be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 144 | `0x6297be` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x6297c4` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 146 | `0x6297c7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 147 | `0x6297e1` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x6297ec` | **CALL** | `` | `(ram, 0x4ad830, 8), (unique, 0x17200, 4), (ram, 0xb7cb84,...` | Direct function call |
| 149 | `0x6297ec` | **INDIRECT** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6297ec` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x6297ec` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x6297ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x6297ec` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x6297ec` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x6297ec` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x6297ec` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x6297ec` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x6297ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x6297ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6297ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x6297f6` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 3)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 162 | `0x6297f6` | **PIECE** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffd, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 163 | `0x6297fb` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4b35a0, 8), (stack, 0x4, 4)` | Direct function call |
| 164 | `0x6297fb` | **INDIRECT** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6297fb` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6297fb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6297fb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x6297fb` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x6297fb` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x6297fb` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x6297fb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x6297fb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x6297fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x6297fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6297fb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x629800` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 177 | `0x629802` | **CBRANCH** | `` | `(ram, 0x629854, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x629806` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 179 | `0x629810` | **CALL** | `` | `(ram, 0x4b5ac0, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 180 | `0x629810` | **INDIRECT** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x629810` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x629810` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x629810` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x629810` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x629810` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x629810` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x629810` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x62981f` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 189 | `0x62981f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x62981f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x629824` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 192 | `0x629828` | **INT_OR** | `(register, 0x8, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 193 | `0x629833` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x15e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 194 | `0x62983b` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x41000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x629843` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x62984f` | **CALL** | `` | `(ram, 0x4ab420, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 197 | `0x62984f` | **INDIRECT** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x62984f` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x62984f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x62984f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x62984f` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(register, 0x8, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x62984f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x62984f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x62984f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x62984f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x62984f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x62984f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x62984f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 209 | `0x629854` | **MULTIEQUAL** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (ram, 0x8a6260, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x629854` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x629854` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x629854` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x629854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x629854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x629854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x629854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x629854` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x629854` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x629854` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x629854` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 221 | `0x629858` | **INT_AND** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 222 | `0x62985d` | **CALL** | `` | `(ram, 0x4ad960, 8)` | Direct function call |
| 223 | `0x62985d` | **INDIRECT** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x62985d` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x62985d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x62985d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x62985d` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x62985d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x62985d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x62985d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x62985d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x62985d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x62985d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x62985d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x629866` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x62986e` | **CALL** | `` | `(ram, 0x4ad420, 8)` | Direct function call |
| 237 | `0x62986e` | **INDIRECT** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x62986e` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x62986e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x62986e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x62986e` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x62986e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x62986e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x62986e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x62986e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x62986e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x62986e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x62986e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x629874` | **MULTIEQUAL** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (ram, 0x8a6260, 4), (ram, 0x8a6260, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x629874` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x629874` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x629874` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x629874` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0x629874` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x629874` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x629874` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x629874` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x629874` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x629874` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x629874` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 261 | `0x62987d` | **CALL** | `` | `(ram, 0x4cebe0, 8), (unique, 0x10000128, 4), (register, 0...` | Direct function call |
| 262 | `0x62987d` | **INDIRECT** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x62987d` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x62987d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x62987d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x62987d` | **INDIRECT** | `(stack, 0xffffffffffffffd5, 1)` | `(stack, 0xffffffffffffffd5, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x62987d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x62987d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x62987d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x62987d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x62987d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x62987d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x62987d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x62987d` | **PTRSUB** | `(unique, 0x10000128, 4)` | `(const, 0x0, 4), (const, 0x622790, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 275 | `0x629882` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(register, 0x4, 4), (const, 0x15, 4)` | Integer addition |
| 276 | `0x629882` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 277 | `0x629882` | **INDIRECT** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x629882` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x629882` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x629882` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x62988b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 282 | `0x629895` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 283 | `0x629895` | **COPY** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4)` | Direct copy/assignment of a value |
| 284 | `0x629895` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |
| 285 | `0x629895` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 286 | `0x629895` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x6298aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 288 | `0x6298aa` | **INDIRECT** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6298aa` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x6298aa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x6298aa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000144, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x6298aa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6298aa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x6298aa` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x6298aa` | **COPY** | `(unique, 0x10000144, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x6298af` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 297 | `0x6298af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x6298af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x6298b2` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 300 | `0x6298bb` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 301 | `0x6298bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 302 | `0x6298bb` | **INDIRECT** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x6298bb` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x6298bb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x6298bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x6298be` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x2710, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 307 | `0x6298be` | **CBRANCH** | `` | `(ram, 0x6298c4, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 308 | `0x6298c0` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 309 | `0x6298c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 310 | `0x6298c0` | **INDIRECT** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x6298c0` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6298c0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x209, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x6298c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x6298c4` | **MULTIEQUAL** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4), (ram, 0x8a6260, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x6298c4` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x6298c4` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 317 | `0x6298c9` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0x6298d3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 319 | `0x6298d3` | **COPY** | `(ram, 0x8a6260, 4)` | `(ram, 0x8a6260, 4)` | Direct copy/assignment of a value |
| 320 | `0x6298d3` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |
| 321 | `0x6298d3` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 322 | `0x6298d3` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_LESS** | Unsigned integer less-than (<) |