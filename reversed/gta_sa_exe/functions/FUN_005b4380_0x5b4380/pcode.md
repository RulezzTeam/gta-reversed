# P-code Listing: `FUN_005b4380`

> **Function:** `FUN_005b4380` | **Entry:** `0x5b4380` | **Total ops:** 185

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_sscanf` | `0x8220ad` | — | [method.md](../sscanf_0x8220ad/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_0044d2f0` | `0x44d2f0` | — | [method.md](../FUN_0044d2f0_0x44d2f0/method.md) | No |
| `FUN_0044d2c0` | `0x44d2c0` | — | [method.md](../FUN_0044d2c0_0x44d2c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| char * | char | — |
| uint | uint | — |
| int | int | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b4380` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5b4389` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5b438e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5b4393` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5b4398` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5b439d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x5b43a2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x5b43a7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x5b43ac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x5b43b1` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x5b43b6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x5b43bf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x5b43c4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x5b43c9` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x868c58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5b43cf` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5b43d7` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5b43df` | **CALL** | `` | `(ram, 0x8220ad, 8), (stack, 0x4, 4), (unique, 0x10000144,...` | Direct function call |
| 17 | `0x5b43df` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5b43df` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x7600, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5b43df` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5b43df` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5b43df` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5b43df` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5b43df` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5b43df` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5b43df` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5b43df` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5b43df` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5b43df` | **COPY** | `(unique, 0x10000144, 4)` | `(const, 0x868c58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x5b43f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x5b43fd` | **CBRANCH** | `` | `(ram, 0x5b44ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5b4403` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x5b4405` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (const, 0x0, 4)` | Direct function call |
| 33 | `0x5b4405` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5b4405` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5b4405` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5b4405` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000180, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5b4405` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5b4405` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5b4405` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5b4405` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5b4405` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5b4405` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5b4405` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5b4405` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5b4405` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5b4405` | **COPY** | `(unique, 0x10000180, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x5b441e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 48 | `0x5b4420` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 49 | `0x5b442e` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 50 | `0x5b4431` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 51 | `0x5b443c` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 52 | `0x5b4449` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8), (stack, 0xffffffffffffffe4, 4), (stac...` | Direct function call |
| 53 | `0x5b4449` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5b4449` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5b4449` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5b4449` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5b4449` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5b4449` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5b4449` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5b4449` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5b4449` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5b4449` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0x10, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5b4449` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(register, 0x0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5b4449` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5b4449` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5b4449` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5b4449` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5b4449` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5b4449` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x5b444e` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 71 | `0x5b4458` | **INT2FLOAT** | `(unique, 0x100000cb, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 72 | `0x5b4464` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8), (stack, 0xffffffffffffff90, 4), (stac...` | Direct function call |
| 73 | `0x5b4464` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5b4464` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x100000cb, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5b4464` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5b4464` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5b4464` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5b4464` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5b4464` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5b4464` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5b4464` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5b4464` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5b4464` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5b4464` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5b4464` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5b4464` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5b4464` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5b4464` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5b4464` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x5b4469` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 91 | `0x5b4470` | **INT2FLOAT** | `(unique, 0x100000d3, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 92 | `0x5b447c` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8), (stack, 0xffffffffffffff90, 4), (uniq...` | Direct function call |
| 93 | `0x5b447c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100000d3, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5b447c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5b447c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5b447c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5b447c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5b447c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5b447c` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5b447c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5b447c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5b447c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5b447c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x5b447c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5b447c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5b447c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5b447c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5b447c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5b447c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x5b4485` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 111 | `0x5b4494` | **INT2FLOAT** | `(unique, 0x100000db, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 112 | `0x5b44a3` | **CALL** | `` | `(ram, 0x44d2f0, 8), (stack, 0xc, 4), (stack, 0xffffffffff...` | Direct function call |
| 113 | `0x5b44a3` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5b44a3` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x5b44ac` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 116 | `0x5b44ad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (stack, 0xffffffffffffffcc, 4)` | Direct function call |
| 117 | `0x5b44ad` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x1000017c, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5b44ad` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x5b44ad` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x5b44ad` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x5b44ad` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x5b44ad` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x5b44ad` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x5b44ad` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x5b44ad` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x5b44ad` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x5b44ad` | **COPY** | `(unique, 0x1000017c, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x5b44c6` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 129 | `0x5b44c8` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 130 | `0x5b44d6` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 131 | `0x5b44d9` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 132 | `0x5b44e4` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| | | | | | |
| 133 | `0x5b44f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (stack, 0xffffffffffffffe4, 4), (stac...` | Direct function call |
| 134 | `0x5b44f1` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x5b44f1` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x5b44f1` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x5b44f1` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x5b44f1` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x5b44f1` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x5b44f1` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x5b44f1` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0x10, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x5b44f1` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5b44f1` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5b44f1` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5b44f1` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5b44f1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5b44f1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 148 | `0x5b44fb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 149 | `0x5b44fb` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5b44fb` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5b44fb` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5b44fb` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5b44fb` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5b44fb` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5b44fb` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5b44fb` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5b44fb` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5b44fb` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5b44fb` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5b44fb` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5b44fb` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5b44fb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5b44fb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 164 | `0x5b4505` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 165 | `0x5b4505` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5b4505` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x5b4505` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5b4505` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5b4505` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5b4505` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5b4505` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5b4505` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5b4505` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5b4505` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5b4505` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5b4505` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5b4505` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5b4505` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5b4505` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5b4505` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 181 | `0x5b4520` | **CALL** | `` | `(ram, 0x44d2c0, 8), (stack, 0x8, 4), (stack, 0xc, 4), (st...` | Direct function call |
| 182 | `0x5b4520` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5b4520` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x5b4529` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |