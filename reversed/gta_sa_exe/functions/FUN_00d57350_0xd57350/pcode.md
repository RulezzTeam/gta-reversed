_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00d57350`

> **Function:** `FUN_00d57350` | **Entry:** `0xd57350` | **Total ops:** 1850

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `FUN_0108a2d0` | `0x108a2d0` | — | [method.md](../FUN_0108a2d0_0x108a2d0/method.md) | No |
| `FUN_0108a350` | `0x108a350` | — | [method.md](../FUN_0108a350_0x108a350/method.md) | No |
| `?` | `(ram, 0x1557682, 4)` | — | — | Yes |
| `operator_new` | `0x115c14d` | — | [method.md](../operator_new_0x115c14d/method.md) | No |
| `FUN_01022080` | `0x1022080` | — | [method.md](../FUN_01022080_0x1022080/method.md) | No |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_0108a3a0` | `0x108a3a0` | — | [method.md](../FUN_0108a3a0_0x108a3a0/method.md) | No |
| `FUN_0108a430` | `0x108a430` | — | [method.md](../FUN_0108a430_0x108a430/method.md) | No |
| `FUN_0108a480` | `0x108a480` | — | [method.md](../FUN_0108a480_0x108a480/method.md) | No |
| `_memcmp` | `0x115c5b0` | — | [method.md](../memcmp_0x115c5b0/method.md) | No |
| `FUN_0108a500` | `0x108a500` | — | [method.md](../FUN_0108a500_0x108a500/method.md) | No |
| `FUN_0108a570` | `0x108a570` | — | [method.md](../FUN_0108a570_0x108a570/method.md) | No |
| `FUN_0108a540` | `0x108a540` | — | [method.md](../FUN_0108a540_0x108a540/method.md) | No |
| `_free` | `0x115be08` | — | [method.md](../free_0x115be08/method.md) | No |
| `FUN_0108a310` | `0x108a310` | — | [method.md](../FUN_0108a310_0x108a310/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |
| void * | void | — |
| int | int | — |
| undefined4[2] | undefined4[2 | — |
| undefined * * | undefined | — |
| char | char | — |
| byte | byte | — |
| uint[3] | uint[3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd5735d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0xd57364` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x95fde750, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0xd57372` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1393bf8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0xd57374` | **CBRANCH** | `` | `(ram, 0xd5737d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0xd57376` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0xd57378` | **BRANCH** | `` | `(ram, 0xd57af5, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0xd5737d` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0xd57384` | **COPY** | `(stack, 0xffffffffffffefbc, 4)` | `(const, 0x35, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0xd57394` | **COPY** | `(stack, 0xffffffffffffefc0, 4)` | `(ram, 0x14266f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0xd573a0` | **COPY** | `(stack, 0xffffffffffffefc4, 4)` | `(ram, 0x14266f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0xd573a6` | **COPY** | `(stack, 0xffffffffffffefc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0xd573b0` | **COPY** | `(stack, 0xffffffffffffefcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0xd573c1` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0xd573c8` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 14 | `0xd573c8` | **INDIRECT** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xd573c8` | **INDIRECT** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0xd573c8` | **INDIRECT** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0xd573c8` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffeca8, 4)` | `(stack, 0xffffffffffffeca8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0xd573c8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0xd573c8` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0xd573c8` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0xd573e5` | **COPY** | `(stack, 0xffffffffffffefb4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0xd573ec` | **COPY** | `(stack, 0xffffffffffffefb5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0xd573f3` | **PTRSUB** | `(stack, 0xffffffffffffec9c, 4)` | `(const, 0x0, 4), (const, 0xe2dbc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0xd573fd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeca0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0xd5740b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a2d0, 8), (unique, 0x100003df, 4), (unique, 0x...` | Direct function call |
| 55 | `0xd5740b` | **INDIRECT** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0xd5740b` | **INDIRECT** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0xd5740b` | **INDIRECT** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0xd5740b` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffeca8, 4)` | `(stack, 0xffffffffffffeca8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0xd5740b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0xd5740b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0xd5740b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0xd5740b` | **PTRSUB** | `(unique, 0x100003df, 4)` | `(const, 0x0, 4), (const, 0xe2dbc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0xd57419` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0xd57420` | **CBRANCH** | `` | `(ram, 0xd57858, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0xd57426` | **COPY** | `(stack, 0xffffffffffffefb4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0xd5742d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeca8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0xd57434` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeca0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0xd57442` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a350, 8), (stack, 0xffffffffffffec9c, 4), (uni...` | Direct function call |
| 101 | `0xd57442` | **INDIRECT** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0xd57442` | **INDIRECT** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0xd57442` | **INDIRECT** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0xd57442` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(register, 0x0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0xd57442` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0xd57442` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0xd57442` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 139 | `0xd57450` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0xd57457` | **CBRANCH** | `` | `(ram, 0xd5764d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0xd5745d` | **COPY** | `(stack, 0xffffffffffffec98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0xd57467` | **BRANCH** | `` | `(ram, 0xd57478, 1)` | Unconditional jump to target address |
| 143 | `0xd57467` | **COPY** | `(unique, 0x100003d7, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0xd5746f` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 145 | `0xd57478` | **MULTIEQUAL** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (ram, 0x1393bf8, 1)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0xd57478` | **MULTIEQUAL** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (ram, 0x14266f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0xd57478` | **MULTIEQUAL** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (ram, 0x14266f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0xd57478` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 151 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 153 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 155 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 157 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 159 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 160 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 161 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 162 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca4, 4)` | `(unique, 0x100003d7, 4), (stack, 0xffffffffffffeca4, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 170 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 173 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 174 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0xd57478` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0xd5747f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffec98, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 182 | `0xd5747f` | **CBRANCH** | `` | `(ram, 0xd574fb, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0xd57481` | **COPY** | `(stack, 0xffffffffffffec97, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0xd57488` | **COPY** | `(stack, 0xffffffffffffec90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0xd57492` | **BRANCH** | `` | `(ram, 0xd574a3, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0xd5749a` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffec90, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 187 | `0xd574a3` | **MULTIEQUAL** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (ram, 0x1393bf8, 1)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0xd574a3` | **MULTIEQUAL** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (ram, 0x14266f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0xd574a3` | **MULTIEQUAL** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (ram, 0x14266f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0xd574a3` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 217 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0xd574a3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 223 | `0xd574aa` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffec90, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 224 | `0xd574aa` | **CBRANCH** | `` | `(ram, 0xd574db, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 225 | `0xd574ac` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffec84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 226 | `0xd574b3` | **CALLIND** | `` | `(ram, 0x1557682, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 227 | `0xd574b3` | **INDIRECT** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0xd574b3` | **INDIRECT** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0xd574b3` | **INDIRECT** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0xd574b3` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0xd574b3` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0xd574b3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0xd574b3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 263 | `0xd574c6` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffec84, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 264 | `0xd574cf` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 265 | `0xd574cf` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 266 | `0xd574cf` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xffffffffffffec90, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 267 | `0xd574d1` | **INT_OR** | `(register, 0x8, 1)` | `(stack, 0xffffffffffffec97, 1), (unique, 0x100003c5, 1)` | Bitwise OR |
| | | | | | |
| 268 | `0xd574d3` | **SUBPIECE** | `(unique, 0x100003c5, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 269 | `0xd574ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 270 | `0xd574ef` | **INDIRECT** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0xd574ef` | **INDIRECT** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0xd574ef` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0xd574ef` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0xd574ef` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0xd574ef` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0xd574ef` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0xd574ef` | **PTRSUB** | `(unique, 0x100003ff, 4)` | `(register, 0x10, 4), (const, 0xffffedb0, 4)` | Pointer subtraction or struct field offset access |
| 278 | `0xd574ef` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100003ff, 4), (stack, 0xffffffffffffec98, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 279 | `0xd5750e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (const, 0x8, 4)` | Direct function call |
| 280 | `0xd5750e` | **INDIRECT** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0xd5750e` | **INDIRECT** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0xd5750e` | **INDIRECT** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0xd5750e` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0xd5750e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0xd5750e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0xd5750e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 315 | `0xd57528` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 316 | `0xd5752f` | **CBRANCH** | `` | `(ram, 0xd57583, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0xd57531` | **COPY** | `(stack, 0xffffffffffffec7c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 318 | `0xd5753b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffec7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 319 | `0xd5754b` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffecac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 320 | `0xd57554` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1022080, 8), (const, 0x1, 4), (unique, 0x6800, 4)...` | Direct function call |
| 321 | `0xd57554` | **INDIRECT** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0xd57554` | **INDIRECT** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0xd57554` | **INDIRECT** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0xd57554` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(register, 0x0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0xd57554` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0xd57554` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0xd57554` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 356 | `0xd57562` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 357 | `0xd57569` | **CBRANCH** | `` | `(ram, 0xd57583, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0xd57574` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffecac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 359 | `0xd5757b` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 360 | `0xd5757b` | **INDIRECT** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0xd5757b` | **INDIRECT** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0xd5757b` | **INDIRECT** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0xd5757b` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(register, 0x0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0xd5757b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0xd5757b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0xd5757b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x20b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 396 | `0xd57583` | **MULTIEQUAL** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (ram, 0x1393bf8, 1), (ram, 0x1393bf8...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0xd57583` | **MULTIEQUAL** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (ram, 0x14266f0, 4), (ram, 0x14266f0...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0xd57583` | **MULTIEQUAL** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (ram, 0x14266f4, 4), (ram, 0x14266f4...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0xd57583` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 402 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 404 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 407 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 408 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 409 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 410 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffec80, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffec80, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 415 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 416 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 417 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 429 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 430 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0xd57583` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 432 | `0xd57596` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (const, 0x8, 4)` | Direct function call |
| 433 | `0xd57596` | **INDIRECT** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0xd57596` | **INDIRECT** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0xd57596` | **INDIRECT** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0xd57596` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0xd57596` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0xd57596` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0xd57596` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 469 | `0xd575b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 470 | `0xd575b7` | **CBRANCH** | `` | `(ram, 0xd5760b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0xd575b9` | **COPY** | `(stack, 0xffffffffffffec70, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0xd575c3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffec70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 473 | `0xd575d3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffedb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 474 | `0xd575dc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1022080, 8), (const, 0x1, 4), (unique, 0x6800, 4)...` | Direct function call |
| 475 | `0xd575dc` | **INDIRECT** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0xd575dc` | **INDIRECT** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0xd575dc` | **INDIRECT** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0xd575dc` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffec74, 4)` | `(register, 0x0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0xd575dc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0xd575dc` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0xd575dc` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 511 | `0xd575ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 512 | `0xd575f1` | **CBRANCH** | `` | `(ram, 0xd5760b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 513 | `0xd575fc` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffedb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 514 | `0xd57603` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 515 | `0xd57603` | **INDIRECT** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0xd57603` | **INDIRECT** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0xd57603` | **INDIRECT** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0xd57603` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffec6c, 4)` | `(register, 0x0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0xd57603` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0xd57603` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0xd57603` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 552 | `0xd5760b` | **MULTIEQUAL** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (ram, 0x1393bf8, 1), (ram, 0x1393bf8...` | SSA phi-node: merge values from multiple contro... |
| 553 | `0xd5760b` | **MULTIEQUAL** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (ram, 0x14266f0, 4), (ram, 0x14266f0...` | SSA phi-node: merge values from multiple contro... |
| 554 | `0xd5760b` | **MULTIEQUAL** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (ram, 0x14266f4, 4), (ram, 0x14266f4...` | SSA phi-node: merge values from multiple contro... |
| 555 | `0xd5760b` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 556 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 557 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 558 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 559 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 560 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 561 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 562 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 563 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 564 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 565 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 566 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 567 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 568 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffec74, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffec74, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 569 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 570 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 571 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 572 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 573 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 574 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 575 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 576 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 577 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 578 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 579 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 580 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 581 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 582 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 583 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 584 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 585 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 586 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 588 | `0xd5760b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 589 | `0xd57613` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffedac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 590 | `0xd5761a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeca8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 591 | `0xd57621` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeca0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 592 | `0xd5762f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a3a0, 8), (stack, 0xffffffffffffec9c, 4), (uni...` | Direct function call |
| 593 | `0xd5762f` | **INDIRECT** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0xd5762f` | **INDIRECT** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0xd5762f` | **INDIRECT** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0xd5762f` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0xd5762f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0xd5762f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0xd5762f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 630 | `0xd5763d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 631 | `0xd57644` | **CBRANCH** | `` | `(ram, 0xd5764d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 632 | `0xd57646` | **COPY** | `(stack, 0xffffffffffffefb4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 633 | `0xd5764d` | **MULTIEQUAL** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (ram, 0x1393bf8, 1), (ram, 0x1393bf8...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0xd5764d` | **MULTIEQUAL** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (ram, 0x14266f0, 4), (ram, 0x14266f0...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0xd5764d` | **MULTIEQUAL** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (ram, 0x14266f4, 4), (ram, 0x14266f4...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0xd5764d` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca4, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0xd5764d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 669 | `0xd57655` | **COPY** | `(stack, 0xffffffffffffefb5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 670 | `0xd5765c` | **COPY** | `(stack, 0xffffffffffffec68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 671 | `0xd57666` | **BRANCH** | `` | `(ram, 0xd57677, 1)` | Unconditional jump to target address |
| | | | | | |
| 672 | `0xd5766e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 673 | `0xd57677` | **MULTIEQUAL** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (ram, 0x1393bf8, 1)` | SSA phi-node: merge values from multiple contro... |
| 674 | `0xd57677` | **MULTIEQUAL** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (ram, 0x14266f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 675 | `0xd57677` | **MULTIEQUAL** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (ram, 0x14266f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 676 | `0xd57677` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 677 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 678 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 679 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 680 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 681 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 682 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 683 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 684 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 685 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 686 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 687 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 688 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 689 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 690 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 691 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 692 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 693 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 694 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 695 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 696 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 697 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 698 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 699 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 700 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 701 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 702 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 703 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0xd57677` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 711 | `0xd5767e` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffec68, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 712 | `0xd5767e` | **CBRANCH** | `` | `(ram, 0xd576fa, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 713 | `0xd57680` | **COPY** | `(stack, 0xffffffffffffec67, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 714 | `0xd57687` | **COPY** | `(stack, 0xffffffffffffec60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 715 | `0xd57691` | **BRANCH** | `` | `(ram, 0xd576a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 716 | `0xd57699` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 717 | `0xd576a2` | **MULTIEQUAL** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (ram, 0x1393bf8, 1)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0xd576a2` | **MULTIEQUAL** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (ram, 0x14266f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0xd576a2` | **MULTIEQUAL** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (ram, 0x14266f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0xd576a2` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 734 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 745 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 746 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 747 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 748 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 749 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 750 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 751 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 752 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 753 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0xd576a2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 755 | `0xd576a9` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffec60, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 756 | `0xd576a9` | **CBRANCH** | `` | `(ram, 0xd576da, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 757 | `0xd576ab` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffec54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 758 | `0xd576b2` | **CALLIND** | `` | `(ram, 0x1557682, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 759 | `0xd576b2` | **INDIRECT** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0xd576b2` | **INDIRECT** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0xd576b2` | **INDIRECT** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0xd576b2` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0xd576b2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0xd576b2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0xd576b2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 797 | `0xd576c5` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 798 | `0xd576ce` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 799 | `0xd576ce` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 800 | `0xd576ce` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xffffffffffffec60, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 801 | `0xd576d0` | **INT_OR** | `(register, 0x0, 1)` | `(stack, 0xffffffffffffec67, 1), (unique, 0x100003bf, 1)` | Bitwise OR |
| | | | | | |
| 802 | `0xd576d2` | **SUBPIECE** | `(unique, 0x100003bf, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 803 | `0xd576ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 804 | `0xd576ee` | **INDIRECT** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0xd576ee` | **INDIRECT** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0xd576ee` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0xd576ee` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0xd576ee` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0xd576ee` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0xd576ee` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0xd576ee` | **PTRSUB** | `(unique, 0x10000437, 4)` | `(register, 0x10, 4), (const, 0xffffecac, 4)` | Pointer subtraction or struct field offset access |
| 812 | `0xd576ee` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000437, 4), (stack, 0xffffffffffffec68, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 813 | `0xd57702` | **COPY** | `(stack, 0xffffffffffffeca8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 814 | `0xd5770c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeca8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 815 | `0xd57713` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeca0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 816 | `0xd57721` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a430, 8), (stack, 0xffffffffffffec9c, 4), (uni...` | Direct function call |
| 817 | `0xd57721` | **INDIRECT** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0xd57721` | **INDIRECT** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0xd57721` | **INDIRECT** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0xd57721` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 830 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 831 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 832 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 833 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 834 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 835 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffeca8, 4)` | `(stack, 0xffffffffffffeca8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0xd57721` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)