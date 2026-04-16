# P-code Listing: `FUN_01024260`

> **Function:** `FUN_01024260` | **Entry:** `0x1024260` | **Total ops:** 303

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00e3c0e0` | `0xe3c0e0` | — | [method.md](../FUN_00e3c0e0_0xe3c0e0/method.md) | No |
| `FUN_00e3ad80` | `0xe3ad80` | — | [method.md](../FUN_00e3ad80_0xe3ad80/method.md) | No |
| `FUN_00e3aee0` | `0xe3aee0` | — | [method.md](../FUN_00e3aee0_0xe3aee0/method.md) | No |
| `FUN_00e3b520` | `0xe3b520` | — | [method.md](../FUN_00e3b520_0xe3b520/method.md) | No |
| `FUN_012431c0` | `0x12431c0` | — | [method.md](../FUN_012431c0_0x12431c0/method.md) | No |
| `FUN_00e3bc00` | `0xe3bc00` | — | [method.md](../FUN_00e3bc00_0xe3bc00/method.md) | No |
| `FUN_01024910` | `0x1024910` | — | [method.md](../FUN_01024910_0x1024910/method.md) | No |
| `FUN_00e3bd50` | `0xe3bd50` | — | [method.md](../FUN_00e3bd50_0xe3bd50/method.md) | No |
| `FUN_00f47cf0` | `0xf47cf0` | — | [method.md](../FUN_00f47cf0_0xf47cf0/method.md) | No |
| `FUN_00e3c1b0` | `0xe3c1b0` | — | [method.md](../FUN_00e3c1b0_0xe3c1b0/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1024265` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c0f30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1024270` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x1024270` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x1024280` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x102428c` | **CALL** | `` | `(ram, 0xe3c0e0, 8)` | Direct function call |
| 5 | `0x102428c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000026b, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x102428c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x102428c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x102428c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x102428c` | **COPY** | `(unique, 0x1000026b, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1024291` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x1024291` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1024298` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3ad80, 8)` | Direct function call |
| 13 | `0x1024298` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x1024298` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1024298` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1024298` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1024298` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x102429d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x10242a0` | **CBRANCH** | `` | `(ram, 0x10242c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x10242a6` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000236, 4), (const, 0x8, 4)` | Left bit shift |
| 21 | `0x10242a6` | **INT_ZEXT** | `(unique, 0x10000236, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 22 | `0x10242ad` | **CALL** | `` | `(ram, 0xe3aee0, 8)` | Direct function call |
| 23 | `0x10242ad` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x10242ad` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x10242ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x10242ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x10242b2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x10242bc` | **CALL** | `` | `(ram, 0xe3b520, 8)` | Direct function call |
| 29 | `0x10242bc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x10242bc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x10242bc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x10242bc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x10242c1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x10242c4` | **BRANCH** | `` | `(ram, 0x1024540, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x10242cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3ad80, 8)` | Direct function call |
| 36 | `0x10242cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x10242cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x10242cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x10242cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x10242cc` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x10242d7` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (stack, 0x270, 4)` | Signed integer less-than (<) |
| 42 | `0x10242d7` | **CBRANCH** | `` | `(ram, 0x1024300, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x10242dd` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000023a, 4), (const, 0x8, 4)` | Left bit shift |
| 44 | `0x10242dd` | **INT_ZEXT** | `(unique, 0x1000023a, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 45 | `0x10242e4` | **CALL** | `` | `(ram, 0xe3aee0, 8)` | Direct function call |
| 46 | `0x10242e4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x10242e4` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x10242e4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x10242e4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x10242e9` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x10242f3` | **CALL** | `` | `(ram, 0xe3b520, 8)` | Direct function call |
| 52 | `0x10242f3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x10242f3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x10242f3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x10242f3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x10242f8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x10242fb` | **BRANCH** | `` | `(ram, 0x1024540, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x1024303` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3ad80, 8)` | Direct function call |
| 59 | `0x1024303` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1024303` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x1024303` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1024303` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1024303` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x102430a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 65 | `0x102430a` | **CBRANCH** | `` | `(ram, 0x102436d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x1024312` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 67 | `0x1024312` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1024312` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1024312` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1024312` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x1024312` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 72 | `0x1024317` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 73 | `0x102431a` | **CBRANCH** | `` | `(ram, 0x102436d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x1024324` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0x104, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 75 | `0x102432b` | **CALL** | `` | `(ram, 0xe3bc00, 8), (unique, 0x6800, 4)` | Direct function call |
| 76 | `0x102432b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x102432b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x102432b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x102432b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x102432b` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x1024336` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1024910, 8)` | Direct function call |
| 82 | `0x1024336` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x1024336` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x1024336` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1024336` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1024336` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0xdf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x1024342` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x1024344` | **CBRANCH** | `` | `(ram, 0x102436d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x102434a` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000023e, 4), (const, 0x8, 4)` | Left bit shift |
| 90 | `0x102434a` | **INT_ZEXT** | `(unique, 0x1000023e, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 91 | `0x1024351` | **CALL** | `` | `(ram, 0xe3aee0, 8)` | Direct function call |
| 92 | `0x1024351` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x1024351` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x1024351` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x1024351` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x1024356` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x1024360` | **CALL** | `` | `(ram, 0xe3b520, 8)` | Direct function call |
| 98 | `0x1024360` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1024360` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1024360` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x1024360` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 102 | `0x102436d` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x102436d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x102436d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x102436d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x102436d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x1024370` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3ad80, 8)` | Direct function call |
| 108 | `0x1024370` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1024370` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1024370` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1024370` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1024370` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x1024375` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x270, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 114 | `0x102437b` | **CBRANCH** | `` | `(ram, 0x10243e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x1024380` | **CALL** | `` | `(ram, 0xe3ad80, 8)` | Direct function call |
| 116 | `0x1024380` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1024380` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1024380` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1024380` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1024380` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x1024389` | **CALL** | `` | `(ram, 0xe3bd50, 8)` | Direct function call |
| 122 | `0x1024389` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1024389` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1024389` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1024389` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1024389` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x102438e` | **BRANCH** | `` | `(ram, 0x102439a, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x1024395` | **CALL** | `` | `(ram, 0xf47cf0, 8)` | Direct function call |
| 129 | `0x1024395` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1024395` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1024395` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1024395` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1024395` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x18c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x102439a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x102439a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x102439a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x102439a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x102439a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x102439d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 140 | `0x102439d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x102439d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x102439d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x102439d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x102439d` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 145 | `0x10243a8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0x270, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 146 | `0x10243a8` | **CBRANCH** | `` | `(ram, 0x10243e4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x10243ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 148 | `0x10243b2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 149 | `0x10243b2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x10243b2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x10243b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x10243b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x10243b2` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x146, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x10243b7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 155 | `0x10243ba` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 156 | `0x10243c0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 157 | `0x10243c0` | **INT_ADD** | `(unique, 0x1000026f, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 158 | `0x10243c0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000026f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x10243c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 160 | `0x10243cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12431c0, 8)` | Direct function call |
| 161 | `0x10243cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x10243cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x10243cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x10243cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x10243cc` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 166 | `0x10243d1` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 167 | `0x10243d7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 168 | `0x10243d7` | **INT_ADD** | `(unique, 0x10000273, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 169 | `0x10243d7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000273, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x10243db` | **COPY** | `(register, 0x4, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| 171 | `0x10243db` | **COPY** | `(unique, 0x1000025b, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| 172 | `0x10243db` | **COPY** | `(unique, 0x10000263, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x10243e0` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 174 | `0x10243e0` | **CBRANCH** | `` | `(ram, 0x10243e2, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 175 | `0x10243e0` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 176 | `0x10243e0` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 177 | `0x10243e0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 178 | `0x10243e0` | **BRANCH** | `` | `(ram, 0x10243e0, 1)` | Unconditional jump to target address |
| 179 | `0x10243e0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x10243e0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000025b, 4), (unique, 0x1000025f, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x10243e0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000263, 4), (unique, 0x10000267, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x10243e0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x10243e0` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x10243e0` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 185 | `0x10243e0` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 186 | `0x10243e0` | **COPY** | `(unique, 0x1000025f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 187 | `0x10243e0` | **COPY** | `(unique, 0x10000267, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x10243e4` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x10243e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x10243e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x10243e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x10243e4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x1024408` | **CALL** | `` | `(ram, 0xe3c1b0, 8)` | Direct function call |
| 194 | `0x1024408` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1024408` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1024408` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1024408` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x1024408` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x1024419` | **CALL** | `` | `(ram, 0xe3c1b0, 8)` | Direct function call |
| 200 | `0x1024419` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x1024419` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x1024419` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x1024419` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1024419` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 205 | `0x102442d` | **CALL** | `` | `(ram, 0xe3c1b0, 8)` | Direct function call |
| 206 | `0x102442d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x102442d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x102442d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x102442d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x102442d` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 211 | `0x1024444` | **CALL** | `` | `(ram, 0xe3c1b0, 8)` | Direct function call |
| 212 | `0x1024444` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x1024444` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x1024444` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x1024444` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x1024444` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 217 | `0x102445a` | **CALL** | `` | `(ram, 0xe3c1b0, 8)` | Direct function call |
| 218 | `0x102445a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x102445a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x102445a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x102445a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x102445a` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 223 | `0x1024471` | **CALL** | `` | `(ram, 0xe3c1b0, 8)` | Direct function call |
| 224 | `0x1024471` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1024471` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1024471` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1024471` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1024471` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 229 | `0x1024488` | **CALL** | `` | `(ram, 0xe3c1b0, 8)` | Direct function call |
| 230 | `0x1024488` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x1024488` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x1024488` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x1024488` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x1024488` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x244, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 235 | `0x102449e` | **CALL** | `` | `(ram, 0xe3c1b0, 8)` | Direct function call |
| 236 | `0x102449e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x102449e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x102449e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x102449e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x102449e` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x10244b5` | **CALL** | `` | `(ram, 0xe3c1b0, 8)` | Direct function call |
| 242 | `0x10244b5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x10244b5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x10244b5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x10244b5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x10244b5` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 247 | `0x10244cc` | **CALL** | `` | `(ram, 0xe3c1b0, 8)` | Direct function call |
| 248 | `0x10244cc` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x10244cc` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x10244cc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x10244cc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x10244cc` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x289, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 253 | `0x10244e2` | **CALL** | `` | `(ram, 0xe3c1b0, 8)` | Direct function call |
| 254 | `0x10244e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x10244e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x10244e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x10244e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x10244e2` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 259 | `0x10244e9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 260 | `0x10244f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 261 | `0x10244f8` | **INT_MULT** | `(register, 0x4, 4)` | `(stack, 0x270, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 262 | `0x10244fe` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 263 | `0x10244fe` | **INT_ADD** | `(unique, 0x10000277, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | Integer addition |
| 264 | `0x10244fe` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000277, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x1024503` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x7400, 4), (unique, 0x6600...` | Direct function call |
| 266 | `0x1024503` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x1024503` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x1024503` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x1024503` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x1024503` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 3)` | `(stack, 0xfffffffffffffff9, 3), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 271 | `0x102450e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 272 | `0x1024510` | **INT_ADD** | `(unique, 0x1000027b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 273 | `0x1024510` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x1024510` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x1024513` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 276 | `0x1024519` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 277 | `0x102451b` | **INT_ADD** | `(unique, 0x1000027f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 278 | `0x102451b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 279 | `0x102451b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x102451b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x1024522` | **INT_LEFT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000242, 4), (const, 0x8, 4)` | Left bit shift |
| 282 | `0x1024522` | **INT_ZEXT** | `(unique, 0x10000242, 4)` | `(stack, 0xfffffffffffffff9, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 283 | `0x1024529` | **CALL** | `` | `(ram, 0xe3aee0, 8)` | Direct function call |
| 284 | `0x1024529` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1024529` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1024529` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x1024529` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 288 | `0x102452e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 289 | `0x1024538` | **CALL** | `` | `(ram, 0xe3b520, 8)` | Direct function call |
| 290 | `0x1024538` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x1024538` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x1024538` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x1024538` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 294 | `0x102453d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 295 | `0x1024540` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x1024540` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x1024540` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 298 | `0x1024543` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 299 | `0x102454f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 300 | `0x102454f` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 301 | `0x102454f` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 302 | `0x102454f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |