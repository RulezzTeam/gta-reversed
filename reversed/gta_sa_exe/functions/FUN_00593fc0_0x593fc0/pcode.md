_Part 1 of 5_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00593fc0`

> **Function:** `FUN_00593fc0` | **Entry:** `0x593fc0` | **Total ops:** 3742

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00591220` | `0x591220` | — | [method.md](../FUN_00591220_0x591220/method.md) | No |
| `FUN_00591700` | `0x591700` | — | [method.md](../FUN_00591700_0x591700/method.md) | No |
| `FUN_00593120` | `0x593120` | — | [method.md](../FUN_00593120_0x593120/method.md) | No |
| `FUN_00591e40` | `0x591e40` | — | [method.md](../FUN_00591e40_0x591e40/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00593f10` | `0x593f10` | — | [method.md](../FUN_00593f10_0x593f10/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_00591c50` | `0x591c50` | — | [method.md](../FUN_00591c50_0x591c50/method.md) | No |
| `FUN_005911e0` | `0x5911e0` | — | [method.md](../FUN_005911e0_0x5911e0/method.md) | No |
| `FUN_005934e0` | `0x5934e0` | — | [method.md](../FUN_005934e0_0x5934e0/method.md) | No |
| `FUN_00592aa0` | `0x592aa0` | — | [method.md](../FUN_00592aa0_0x592aa0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| float | float | — |
| uint[8] | uint[8 | — |
| undefined1 * | undefined1 | — |
| char | char | — |
| byte | byte | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x593fc8` | **INT_ADD** | `(unique, 0x100008af, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x593fc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x593fc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x593fcd` | **INT_ADD** | `(unique, 0x100008b3, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Integer addition |
| 4 | `0x593fcd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x593fcd` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x593fcd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x593fd7` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x593fd8` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x593fdf` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x593fe4, 4)` | Direct copy/assignment of a value |
| 10 | `0x593fdf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x591220, 8)` | Direct function call |
| 11 | `0x593fdf` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x593fdf` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x593fdf` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x593fdf` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x593fe4` | **INT_ADD** | `(unique, 0x100008b7, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 16 | `0x593fe4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x593fe4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x593fe7` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x593fe9` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x593feb` | **INT_ADD** | `(unique, 0x100008bb, 4)` | `(register, 0x4, 4), (const, 0x791, 4)` | Integer addition |
| 21 | `0x593feb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 22 | `0x593feb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x593ff1` | **INT_ADD** | `(unique, 0x100008bf, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer addition |
| 24 | `0x593ff1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x593ff1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 26 | `0x593ff1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x593ff5` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x593ff7` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x593ff9` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x593ffb` | **INT_ADD** | `(unique, 0x100008c3, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 31 | `0x593ffb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100008c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x593fff` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x594004, 4)` | Direct copy/assignment of a value |
| 33 | `0x593fff` | **CALL** | `` | `(ram, 0x591700, 8)` | Direct function call |
| 34 | `0x593fff` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x593fff` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x593fff` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x593fff` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x593fff` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x593fff` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x593fff` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x594004` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x594006` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x594008` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x59400a` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x59400c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x594011` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x594016` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x594018` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x59401a` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x59401c` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x59401d` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x59401f` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x594021` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x594023` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x594027` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x59402c, 4)` | Direct copy/assignment of a value |
| 56 | `0x594027` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x593120, 8)` | Direct function call |
| 57 | `0x594027` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x594027` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x594027` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x594027` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x594027` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x594027` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x594027` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x594027` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x594027` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x594027` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x7600, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x594027` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x7600, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x594027` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x594027` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x594027` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x594027` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x594034` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xffffffffffffffac, 4)` | Signed integer less-than (<) |
| 73 | `0x594034` | **CBRANCH** | `` | `(ram, 0x594146, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x59403a` | **INT_ADD** | `(unique, 0x100008c7, 4)` | `(register, 0x4, 4), (const, 0x791, 4)` | Integer addition |
| 75 | `0x59403a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x59403a` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 77 | `0x59403a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100008c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x594041` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x594043` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x594045` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x594047` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x594049` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x59404b` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x59404d` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x59404f` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 86 | `0x594055` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x594056` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x594057` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x59405a` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x59405b` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x59405f` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x594064, 4)` | Direct copy/assignment of a value |
| 92 | `0x59405f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x593120, 8)` | Direct function call |
| 93 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x59405f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x594064` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 123 | `0x594066` | **CBRANCH** | `` | `(ram, 0x594146, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x594070` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x594072` | **CBRANCH** | `` | `(ram, 0x594092, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x594074` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x59407c` | **INT_ADD** | `(unique, 0x100008f7, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xffffffff, 4)` | Integer addition |
| 128 | `0x59407c` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x100008f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x59407d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x594082` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x59408b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x59408d` | **BRANCH** | `` | `(ram, 0x594114, 1)` | Unconditional jump to target address |
| 133 | `0x59408d` | **COPY** | `(unique, 0x1000080b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 134 | `0x59408d` | **COPY** | `(unique, 0x10000833, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 135 | `0x59408d` | **COPY** | `(unique, 0x1000085b, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 136 | `0x59408d` | **COPY** | `(unique, 0x10000883, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x594092` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x594095` | **CBRANCH** | `` | `(ram, 0x5940bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x594097` | **INT_ADD** | `(unique, 0x100008e3, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 140 | `0x594097` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x594097` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x59409a` | **INT_ADD** | `(unique, 0x100008e7, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 143 | `0x59409a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x59409a` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 145 | `0x59409a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x5940a2` | **INT_SUB** | `(unique, 0x100008eb, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer subtraction |
| 147 | `0x5940a2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x5940a5` | **INT_ADD** | `(unique, 0x100008ef, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xffffffff, 4)` | Integer addition |
| 149 | `0x5940a5` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x100008ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x5940aa` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x5940b3` | **COPY** | `(register, 0x4, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x5940b8` | **INT_SUB** | `(unique, 0x100008f3, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer subtraction |
| 153 | `0x5940b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x5940bb` | **BRANCH** | `` | `(ram, 0x594114, 1)` | Unconditional jump to target address |
| 155 | `0x5940bb` | **COPY** | `(unique, 0x1000080f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 156 | `0x5940bb` | **COPY** | `(unique, 0x10000837, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 157 | `0x5940bb` | **COPY** | `(unique, 0x1000085f, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 158 | `0x5940bb` | **COPY** | `(unique, 0x10000887, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x5940bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x5940bf` | **CBRANCH** | `` | `(ram, 0x5940e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x5940c1` | **INT_ADD** | `(unique, 0x100008cf, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 162 | `0x5940c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x5940c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x5940c4` | **INT_ADD** | `(unique, 0x100008d3, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 165 | `0x5940c4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x5940c4` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 167 | `0x5940c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x5940cc` | **INT_SUB** | `(unique, 0x100008d7, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer subtraction |
| 169 | `0x5940cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x5940cf` | **INT_ADD** | `(unique, 0x100008db, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xffffffff, 4)` | Integer addition |
| 171 | `0x5940cf` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100008db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x5940d4` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x5940d6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x5940df` | **INT_SUB** | `(unique, 0x100008df, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer subtraction |
| 175 | `0x5940df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100008df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x5940e2` | **BRANCH** | `` | `(ram, 0x594114, 1)` | Unconditional jump to target address |
| 177 | `0x5940e2` | **COPY** | `(unique, 0x10000813, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 178 | `0x5940e2` | **COPY** | `(unique, 0x1000083b, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 179 | `0x5940e2` | **COPY** | `(unique, 0x10000863, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 180 | `0x5940e2` | **COPY** | `(unique, 0x1000088b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 181 | `0x5940e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 182 | `0x5940e7` | **CBRANCH** | `` | `(ram, 0x594104, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 183 | `0x5940e7` | **COPY** | `(unique, 0x1000081b, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 184 | `0x5940e7` | **COPY** | `(unique, 0x10000843, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 185 | `0x5940e7` | **COPY** | `(unique, 0x1000086b, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 186 | `0x5940e7` | **COPY** | `(unique, 0x10000893, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x5940ed` | **INT_ADD** | `(unique, 0x100008cb, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xffffffff, 4)` | Integer addition |
| 188 | `0x5940ed` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100008cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x5940ee` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x5940f2` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x5940f4` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 192 | `0x5940fd` | **COPY** | `(register, 0xc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 193 | `0x594102` | **BRANCH** | `` | `(ram, 0x594114, 1)` | Unconditional jump to target address |
| 194 | `0x594102` | **COPY** | `(unique, 0x10000817, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 195 | `0x594102` | **COPY** | `(unique, 0x1000083f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 196 | `0x594102` | **COPY** | `(unique, 0x10000867, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 197 | `0x594102` | **COPY** | `(unique, 0x1000088f, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x594114` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000080b, 4), (unique, 0x1000080f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x594114` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000833, 4), (unique, 0x10000837, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x594114` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000085b, 4), (unique, 0x1000085f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x594114` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000883, 4), (unique, 0x10000887, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x594114` | **INT2FLOAT** | `(unique, 0x10000205, 4)` | `(unique, 0x100008fb, 4)` | P-code operation |
| 203 | `0x594114` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (unique, 0x6600, ...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x594114` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (unique, 0x6600, 4), (reg...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x594114` | **CAST** | `(unique, 0x100008fb, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x594123` | **INT2FLOAT** | `(unique, 0x10000209, 4)` | `(unique, 0x100008ff, 4)` | P-code operation |
| 207 | `0x594123` | **CAST** | `(unique, 0x100008ff, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x59412b` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x594130, 4)` | Direct copy/assignment of a value |
| 209 | `0x59412b` | **CALL** | `` | `(ram, 0x591e40, 8)` | Direct function call |
| 210 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x10000209, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x10000205, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(register, 0x4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100008ab, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x59412b` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x59412b` | **COPY** | `(unique, 0x100008ab, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x594130` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x594132` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 242 | `0x594134` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 243 | `0x594136` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x59413c` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x594141, 4)` | Direct copy/assignment of a value |
| 245 | `0x59413c` | **CALL** | `` | `(ram, 0x591700, 8)` | Direct function call |
| 246 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x100008a3, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x100008a7, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x59413c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x59413c` | **COPY** | `(unique, 0x100008a3, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 276 | `0x59413c` | **COPY** | `(unique, 0x100008a7, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x594146` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x594146` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x594146` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x594146` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x594146` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x594146` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x594146` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x594146` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x594146` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x594146` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x594146` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x594146` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x594146` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x594146` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 291 | `0x59414e` | **INT_ADD** | `(unique, 0x10000903, 4)` | `(register, 0x4, 4), (const, 0x791, 4)` | Integer addition |
| 292 | `0x59414e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 293 | `0x59414e` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 294 | `0x59414e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000903, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x594155` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 296 | `0x594157` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x594159` | **COPY** | `(stack, 0xffffffffffffff8c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x59415b` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x59415d` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x59415f` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 301 | `0x594161` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 302 | `0x594163` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 303 | `0x594167` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 304 | `0x594168` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 305 | `0x594169` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 306 | `0x59416c` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 307 | `0x59416d` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x594171` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x594176, 4)` | Direct copy/assignment of a value |
| 309 | `0x594171` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x593120, 8)` | Direct function call |
| 310 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(register, 0x4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x594171` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0x594176` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 340 | `0x594178` | **CBRANCH** | `` | `(ram, 0x59425b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x594182` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 342 | `0x594184` | **CBRANCH** | `` | `(ram, 0x5941a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 343 | `0x594186` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x59418e` | **INT_ADD** | `(unique, 0x1000093f, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2, 4)` | Integer addition |
| 345 | `0x59418e` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x1000093f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x594191` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 347 | `0x59419a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 348 | `0x59419c` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 349 | `0x5941a1` | **BRANCH** | `` | `(ram, 0x594229, 1)` | Unconditional jump to target address |
| 350 | `0x5941a1` | **COPY** | `(unique, 0x100007f7, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 351 | `0x5941a1` | **COPY** | `(unique, 0x1000081f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 352 | `0x5941a1` | **COPY** | `(unique, 0x10000847, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 353 | `0x5941a1` | **COPY** | `(unique, 0x1000086f, 4)` | `(unique, 0x10000943, 4)` | Direct copy/assignment of a value |
| 354 | `0x5941a1` | **CAST** | `(unique, 0x10000943, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x5941a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 356 | `0x5941a9` | **CBRANCH** | `` | `(ram, 0x5941cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x5941ab` | **INT_ADD** | `(unique, 0x1000092b, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 358 | `0x5941ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 359 | `0x5941ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000092b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x5941ae` | **INT_ADD** | `(unique, 0x1000092f, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 361 | `0x5941ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 362 | `0x5941ae` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 363 | `0x5941ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000092f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x5941b6` | **INT_SUB** | `(unique, 0x10000933, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer subtraction |
| 365 | `0x5941b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000933, 4)` | Type cast without changing bit representation |
| | | | | | |
| 366 | `0x5941b9` | **INT_ADD** | `(unique, 0x10000937, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2, 4)` | Integer addition |
| 367 | `0x5941b9` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000937, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x5941c4` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 369 | `0x5941c6` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer subtraction |
| | | | | | |
| 370 | `0x5941c9` | **BRANCH** | `` | `(ram, 0x594229, 1)` | Unconditional jump to target address |
| 371 | `0x5941c9` | **COPY** | `(unique, 0x10000733, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 372 | `0x5941c9` | **COPY** | `(unique, 0x100007fb, 4)` | `(unique, 0x10000733, 4)` | Direct copy/assignment of a value |
| 373 | `0x5941c9` | **COPY** | `(unique, 0x10000823, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 374 | `0x5941c9` | **COPY** | `(unique, 0x1000084b, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 375 | `0x5941c9` | **COPY** | `(unique, 0x10000873, 4)` | `(unique, 0x1000093b, 4)` | Direct copy/assignment of a value |
| 376 | `0x5941c9` | **CAST** | `(unique, 0x1000093b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x5941cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff70, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 378 | `0x5941cd` | **CBRANCH** | `` | `(ram, 0x5941f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 379 | `0x5941cf` | **INT_ADD** | `(unique, 0x10000917, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 380 | `0x5941cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 381 | `0x5941cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000917, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x5941d2` | **INT_ADD** | `(unique, 0x1000091b, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer addition |
| 383 | `0x5941d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x5941d2` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 385 | `0x5941d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x5941da` | **INT_SUB** | `(unique, 0x1000091f, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer subtraction |
| 387 | `0x5941da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000091f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 388 | `0x5941dd` | **INT_ADD** | `(unique, 0x10000923, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2, 4)` | Integer addition |
| 389 | `0x5941dd` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000923, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x5941e4` | **COPY** | `(register, 0x0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 391 | `0x5941ed` | **COPY** | `(register, 0x4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 392 | `0x5941f2` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer subtraction |
| | | | | | |
| 393 | `0x5941f5` | **BRANCH** | `` | `(ram, 0x594229, 1)` | Unconditional jump to target address |
| 394 | `0x5941f5` | **COPY** | `(unique, 0x100007ff, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 395 | `0x5941f5` | **COPY** | `(unique, 0x10000827, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 396 | `0x5941f5` | **COPY** | `(unique, 0x1000084f, 4)` | `(unique, 0x10000927, 4)` | Direct copy/assignment of a value |
| 397 | `0x5941f5` | **COPY** | `(unique, 0x10000877, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 398 | `0x5941f5` | **CAST** | `(unique, 0x10000927, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x5941f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 400 | `0x5941fa` | **CBRANCH** | `` | `(ram, 0x594219, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 401 | `0x5941fa` | **COPY** | `(unique, 0x10000807, 4)` | `(unique, 0x10000907, 4)` | Direct copy/assignment of a value |
| 402 | `0x5941fa` | **COPY** | `(unique, 0x1000082f, 4)` | `(unique, 0x1000090b, 4)` | Direct copy/assignment of a value |
| 403 | `0x5941fa` | **COPY** | `(unique, 0x10000857, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 404 | `0x5941fa` | **COPY** | `(unique, 0x1000087f, 4)` | `(stack, 0xffffffffffffff84, 4)` | Direct copy/assignment of a value |
| 405 | `0x5941fa` | **CAST** | `(unique, 0x10000907, 4)` | `(stack, 0xffffffffffffff84, 4)` | Type cast without changing bit representation |
| 406 | `0x5941fa` | **CAST** | `(unique, 0x1000090b, 4)` | `(stack, 0xffffffffffffff84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x594200` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x594205` | **INT_ADD** | `(unique, 0x1000090f, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2, 4)` | Integer addition |
| 409 | `0x594205` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000090f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x594208` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 411 | `0x594210` | **COPY** | `(register, 0x4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 412 | `0x594212` | **COPY** | `(register, 0xc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 413 | `0x594217` | **BRANCH** | `` | `(ram, 0x594229, 1)` | Unconditional jump to target address |
| 414 | `0x594217` | **COPY** | `(unique, 0x10000803, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 415 | `0x594217` | **COPY** | `(unique, 0x1000082b, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 416 | `0x594217` | **COPY** | `(unique, 0x10000853, 4)` | `(unique, 0x10000913, 4)` | Direct copy/assignment of a value |
| 417 | `0x594217` | **COPY** | `(unique, 0x1000087b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 418 | `0x594217` | **CAST** | `(unique, 0x10000913, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x594229` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100007f7, 4), (unique, 0x100007fb, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x594229` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000081f, 4), (unique, 0x10000823, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x594229` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000847, 4), (unique, 0x1000084b, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x594229` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000086f, 4), (unique, 0x10000873, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x594229` | **INT2FLOAT** | `(unique, 0x10000285, 4)` | `(unique, 0x10000947, 4)` | P-code operation |
| 424 | `0x594229` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (unique, 0x6600, 4), (reg...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x594229` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (unique, 0x6600, ...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x594229` | **CAST** | `(unique, 0x10000947, 4)` | `(stack, 0xffffffffffffff84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 427 | `0x594238` | **INT2FLOAT** | `(unique, 0x10000289, 4)` | `(unique, 0x1000094b, 4)` | P-code operation |
| 428 | `0x594238` | **CAST** | `(unique, 0x1000094b, 4)` | `(stack, 0xffffffffffffff80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x594240` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x594245, 4)` | Direct copy/assignment of a value |
| 430 | `0x594240` | **CALL** | `` | `(ram, 0x591e40, 8)` | Direct function call |
| 431 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000289, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000285, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x1000089f, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x594240` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x594240` | **COPY** | `(unique, 0x1000089f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 466 | `0x594245` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 467 | `0x594247` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 468 | `0x594249` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 469 | `0x59424b` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 470 | `0x594251` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x594256, 4)` | Direct copy/assignment of a value |
| 471 | `0x594251` | **CALL** | `` | `(ram, 0x591700, 8)` | Direct function call |
| 472 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000897, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x1000089b, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x594251` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x594251` | **COPY** | `(unique, 0x10000897, 4)` | `(unique, 0x1000094f, 4)` | Direct copy/assignment of a value |
| 508 | `0x594251` | **COPY** | `(unique, 0x1000089b, 4)` | `(unique, 0x10000953, 4)` | Direct copy/assignment of a value |
| 509 | `0x594251` | **CAST** | `(unique, 0x1000094f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 510 | `0x594251` | **CAST** | `(unique, 0x10000953, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x59425b` | **INT_ADD** | `(unique, 0x10000957, 4)` | `(register, 0x4, 4), (const, 0x791, 4)` | Integer addition |
| 512 | `0x59425b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 513 | `0x59425b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 514 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6...` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 527 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 529 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (stack, 0xffffffffffffff9...` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (stack, 0xffffffffffffffa...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x59425b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x59425b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000957, 4)` | Type cast without changing bit representation |
| | | | | | |
| 543 | `0x594262` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 544 | `0x594264` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 545 | `0x594266` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 546 | `0x594268` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 547 | `0x59426a` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 548 | `0x59426c` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 549 | `0x59426e` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 550 | `0x594270` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 551 | `0x594272` | **COPY** | `(stack, 0xffffffffffffff3c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 552 | `0x594274` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 553 | `0x594275` | **COPY** | `(stack, 0xffffffffffffff34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 554 | `0x594278` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 555 | `0x59427a` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 556 | `0x59427e` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x594283, 4)` | Direct copy/assignment of a value |
| 557 | `0x59427e` | **CALL** | `` | `(ram, 0x593120, 8)` | Direct function call |
| 558 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x59427e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 601 | `0x594283` | **INT_ADD** | `(unique, 0x1000095b, 4)` | `(register, 0x4, 4), (const, 0x791, 4)` | Integer addition |
| 602 | `0x594283` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 603 | `0x594283` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 604 | `0x594283` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000095b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 605 | `0x59428a` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 606 | `0x59428c` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 607 | `0x59428e` | **COPY** | `(stack, 0xffffffffffffff1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 608 | `0x594290` | **COPY** | `(stack, 0xffffffffffffff18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 609 | `0x594292` | **COPY** | `(stack, 0xffffffffffffff14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 610 | `0x594294` | **COPY** | `(stack, 0xffffffffffffff10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 611 | `0x594296` | **COPY** | `(stack, 0xffffffffffffff0c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 612 | `0x594298` | **COPY** | `(stack, 0xffffffffffffff08, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 613 | `0x59429a` | **COPY** | `(stack, 0xffffffffffffff04, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 614 | `0x59429c` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 615 | `0x5942a6` | **CALL** | `` | `(ram, 0x593120, 8), (const, 0x3, 4), (const, 0x2, 4), (re...` | Direct function call |
| 616 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x5942a6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 668 | `0x5942ab` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 669 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 711 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x5942ab` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 721 | `0x5942b0` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 722 | `0x5942c9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 723 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff0c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff1c, 4)` | `(stack, 0xffffffffffffff1c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff2c, 4)` | `(stack, 0xffffffffffffff2c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x5942c9` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)