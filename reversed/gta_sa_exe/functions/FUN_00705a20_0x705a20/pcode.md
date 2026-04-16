# P-code Listing: `FUN_00705a20`

> **Function:** `FUN_00705a20` | **Entry:** `0x705a20` | **Total ops:** 60

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00734e90` | `0x734e90` | — | [method.md](../FUN_00734e90_0x734e90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x705a20` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x705a35` | **FLOAT_ADD** | `(unique, 0x1000000d, 4)` | `(stack, 0x1c, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 2 | `0x705a3f` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x705a4e` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x705a61` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x705a6b` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x705a76` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x705a7e` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x705a89` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x705a94` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x705a9c` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x705aa7` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x705ab2` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x705aba` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x705ac5` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x705ad0` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x705adb` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x705ae2` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x705aea` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x705af4` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x705af8` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x705afc` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x705b00` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x705b0b` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x705b19` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x705b1d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x705b21` | **CALL** | `` | `(ram, 0x734e90, 8), (const, 0x4, 4), (register, 0x10, 4),...` | Direct function call |
| 27 | `0x705b21` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x705b21` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x705b21` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x705b21` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x705b21` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x705b21` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x705b21` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x705b21` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x705b21` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x705b21` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x705b21` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x705b21` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x705b21` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x705b21` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000000d, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x705b21` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x705b21` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x705b21` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x705b21` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x705b21` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x705b21` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000029, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x705b21` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x705b21` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x705b21` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x705b21` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x705b21` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x705b21` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x705b21` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000002d, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x705b21` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000031, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x705b21` | **COPY** | `(unique, 0x10000029, 4)` | `(unique, 0x1000000d, 4)` | Direct copy/assignment of a value |
| 56 | `0x705b21` | **COPY** | `(unique, 0x1000002d, 4)` | `(unique, 0x1000000d, 4)` | Direct copy/assignment of a value |
| 57 | `0x705b21` | **COPY** | `(unique, 0x10000031, 4)` | `(unique, 0x1000000d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x705b26` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x705b2e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |