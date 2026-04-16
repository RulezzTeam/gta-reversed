# P-code Listing: `FUN_011683c0`

> **Function:** `FUN_011683c0` | **Entry:** `0x11683c0` | **Total ops:** 98

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_011671c0` | `0x11671c0` | — | [method.md](../FUN_011671c0_0x11671c0/method.md) | No |
| `FUN_01167200` | `0x1167200` | — | [method.md](../FUN_01167200_0x1167200/method.md) | No |
| `FUN_01167330` | `0x1167330` | — | [method.md](../FUN_01167330_0x1167330/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11683cb` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(ram, 0x1422ad0, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x11683cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x11683cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x11683d1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x11683d5` | **CALL** | `` | `(ram, 0x11671c0, 8), (unique, 0x6600, 4), (unique, 0x1720...` | Direct function call |
| 5 | `0x11683d5` | **INDIRECT** | `(ram, 0x1422ac0, 4)` | `(ram, 0x1422ac0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x11683d5` | **INDIRECT** | `(ram, 0x1422ac4, 4)` | `(ram, 0x1422ac4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x11683d5` | **INDIRECT** | `(ram, 0x1422ac8, 4)` | `(ram, 0x1422ac8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x11683d5` | **INDIRECT** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x11683d5` | **INDIRECT** | `(ram, 0x1422ad0, 4)` | `(ram, 0x1422ad0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x11683d5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x11683d5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x11683d5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x11683d5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x11683e5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x11683e9` | **CALL** | `` | `(ram, 0x1167200, 8), (unique, 0x6600, 4), (ram, 0x1422acc...` | Direct function call |
| 16 | `0x11683e9` | **INDIRECT** | `(ram, 0x1422ac0, 4)` | `(ram, 0x1422ac0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x11683e9` | **INDIRECT** | `(ram, 0x1422ac4, 4)` | `(ram, 0x1422ac4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x11683e9` | **INDIRECT** | `(ram, 0x1422ac8, 4)` | `(ram, 0x1422ac8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x11683e9` | **INDIRECT** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x11683e9` | **INDIRECT** | `(ram, 0x1422ad0, 4)` | `(ram, 0x1422ad0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x11683e9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x11683e9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x11683e9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x11683e9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x11683f7` | **INT_SUB** | `(register, 0x8, 4)` | `(ram, 0x1422ac8, 4), (ram, 0x1422ac4, 4)` | Integer subtraction |
| | | | | | |
| 26 | `0x11683fd` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 27 | `0x1168406` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0x1422ac0, 4), (ram, 0x1422ac4, 4)` | Integer addition |
| | | | | | |
| 28 | `0x116840d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x1168411` | **CALL** | `` | `(ram, 0x1167200, 8), (unique, 0x6600, 4), (register, 0x0,...` | Direct function call |
| 30 | `0x1168411` | **INDIRECT** | `(ram, 0x1422ac0, 4)` | `(ram, 0x1422ac0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1168411` | **INDIRECT** | `(ram, 0x1422ac4, 4)` | `(ram, 0x1422ac4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x1168411` | **INDIRECT** | `(ram, 0x1422ac8, 4)` | `(ram, 0x1422ac8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x1168411` | **INDIRECT** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1168411` | **INDIRECT** | `(ram, 0x1422ad0, 4)` | `(ram, 0x1422ad0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1168411` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1168411` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x1168411` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x1168411` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x1168419` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x116841d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x1168421` | **CALL** | `` | `(ram, 0x1167330, 8), (unique, 0x6600, 4), (unique, 0x6600...` | Direct function call |
| 42 | `0x1168421` | **INDIRECT** | `(ram, 0x1422ac0, 4)` | `(ram, 0x1422ac0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x1168421` | **INDIRECT** | `(ram, 0x1422ac4, 4)` | `(ram, 0x1422ac4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1168421` | **INDIRECT** | `(ram, 0x1422ac8, 4)` | `(ram, 0x1422ac8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1168421` | **INDIRECT** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1168421` | **INDIRECT** | `(ram, 0x1422ad0, 4)` | `(ram, 0x1422ad0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1168421` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1168421` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1168421` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1168421` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x116842f` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(ram, 0x1422ad0, 4), (const, 0x4, 4)` | Integer addition |
| 52 | `0x116842f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x116842f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x1168432` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 55 | `0x116843a` | **INT_ADD** | `(unique, 0x10000081, 4)` | `(ram, 0x1422ad0, 4), (const, 0x4, 4)` | Integer addition |
| 56 | `0x116843a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 57 | `0x116843a` | **INDIRECT** | `(ram, 0x1422ac0, 4)` | `(ram, 0x1422ac0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x116843a` | **INDIRECT** | `(ram, 0x1422ac4, 4)` | `(ram, 0x1422ac4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x116843a` | **INDIRECT** | `(ram, 0x1422ac8, 4)` | `(ram, 0x1422ac8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x116843a` | **INDIRECT** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x116843a` | **INDIRECT** | `(ram, 0x1422ad0, 4)` | `(ram, 0x1422ad0, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x116843a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000081, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x1168443` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(ram, 0x1422ad0, 4), (const, 0x4, 4)` | Integer addition |
| 64 | `0x1168443` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x1168443` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x1168446` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 67 | `0x116844e` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(ram, 0x1422ad0, 4), (const, 0x4, 4)` | Integer addition |
| 68 | `0x116844e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 69 | `0x116844e` | **INDIRECT** | `(ram, 0x1422ac0, 4)` | `(ram, 0x1422ac0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x116844e` | **INDIRECT** | `(ram, 0x1422ac4, 4)` | `(ram, 0x1422ac4, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x116844e` | **INDIRECT** | `(ram, 0x1422ac8, 4)` | `(ram, 0x1422ac8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x116844e` | **INDIRECT** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x116844e` | **INDIRECT** | `(ram, 0x1422ad0, 4)` | `(ram, 0x1422ad0, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x116844e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x1168457` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(ram, 0x1422ad0, 4), (const, 0x4, 4)` | Integer addition |
| 76 | `0x1168457` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x1168457` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x116845a` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | Bitwise exclusive OR |
| | | | | | |
| 79 | `0x1168462` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(ram, 0x1422ad0, 4), (const, 0x4, 4)` | Integer addition |
| 80 | `0x1168462` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 81 | `0x1168462` | **INDIRECT** | `(ram, 0x1422ac0, 4)` | `(ram, 0x1422ac0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x1168462` | **INDIRECT** | `(ram, 0x1422ac4, 4)` | `(ram, 0x1422ac4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1168462` | **INDIRECT** | `(ram, 0x1422ac8, 4)` | `(ram, 0x1422ac8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1168462` | **INDIRECT** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1168462` | **INDIRECT** | `(ram, 0x1422ad0, 4)` | `(ram, 0x1422ad0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1168462` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x116846b` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(ram, 0x1422ad0, 4), (const, 0x4, 4)` | Integer addition |
| 88 | `0x116846b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x116846b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x1168471` | **INT_EQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x1168475` | **COPY** | `(register, 0x0, 1)` | `(register, 0x200, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x1168479` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 93 | `0x1168479` | **COPY** | `(ram, 0x1422ac0, 4)` | `(ram, 0x1422ac0, 4)` | Direct copy/assignment of a value |
| 94 | `0x1168479` | **COPY** | `(ram, 0x1422ac4, 4)` | `(ram, 0x1422ac4, 4)` | Direct copy/assignment of a value |
| 95 | `0x1168479` | **COPY** | `(ram, 0x1422ac8, 4)` | `(ram, 0x1422ac8, 4)` | Direct copy/assignment of a value |
| 96 | `0x1168479` | **COPY** | `(ram, 0x1422acc, 4)` | `(ram, 0x1422acc, 4)` | Direct copy/assignment of a value |
| 97 | `0x1168479` | **COPY** | `(ram, 0x1422ad0, 4)` | `(ram, 0x1422ad0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **INT_XOR** | Bitwise exclusive OR |
| **STORE** | Store value to memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |