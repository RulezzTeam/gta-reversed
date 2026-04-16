_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00d57b00`

> **Function:** `FUN_00d57b00` | **Entry:** `0xd57b00` | **Total ops:** 1921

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
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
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
| int | int | — |
| char | char | — |
| byte | byte | — |
| undefined * * | undefined | — |
| bool | bool | — |
| void * | void | — |
| uint[3] | uint[3 | — |
| uint | uint | — |
| undefined4[2] | undefined4[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd57b0d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0xd57b14` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x95fde750, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0xd57b22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1393bf8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0xd57b24` | **CBRANCH** | `` | `(ram, 0xd57b2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0xd57b26` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0xd57b28` | **BRANCH** | `` | `(ram, 0xd5829d, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0xd57b2d` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0xd57b34` | **COPY** | `(stack, 0xffffffffffffefbc, 4)` | `(const, 0x34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0xd57b44` | **COPY** | `(stack, 0xffffffffffffefc0, 4)` | `(ram, 0x14266f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0xd57b50` | **COPY** | `(stack, 0xffffffffffffefc4, 4)` | `(ram, 0x14266f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0xd57b59` | **COPY** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0xd57b62` | **COPY** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0xd57b6f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0xd57b76` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| 14 | `0xd57b76` | **INDIRECT** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xd57b76` | **INDIRECT** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0xd57b76` | **INDIRECT** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0xd57b76` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffeca8, 4)` | `(stack, 0xffffffffffffeca8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0xd57b76` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0xd57b76` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0xd57b76` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0xd57b7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0xd57b82` | **CBRANCH** | `` | `(ram, 0xd57b97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0xd57b88` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffefd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 53 | `0xd57b8f` | **CALL** | `` | `(ram, 0x115b460, 8), (unique, 0x6800, 4), (stack, 0xc, 4)` | Direct function call |
| 54 | `0xd57b8f` | **INDIRECT** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0xd57b8f` | **INDIRECT** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0xd57b8f` | **INDIRECT** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0xd57b8f` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffeca8, 4)` | `(stack, 0xffffffffffffeca8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0xd57b8f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0xd57b8f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0xd57b8f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0xd57b97` | **COPY** | `(stack, 0xffffffffffffefb4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 91 | `0xd57b97` | **MULTIEQUAL** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (ram, 0x1393bf8, 1)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0xd57b97` | **MULTIEQUAL** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (ram, 0x14266f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0xd57b97` | **MULTIEQUAL** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (ram, 0x14266f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0xd57b97` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 99 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 107 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 108 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 114 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 115 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 116 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca8, 4)` | `(stack, 0xffffffffffffeca8, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 117 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 118 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 119 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 120 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0xd57b97` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0xd57b9e` | **COPY** | `(stack, 0xffffffffffffefb5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0xd57ba5` | **PTRSUB** | `(stack, 0xffffffffffffec9c, 4)` | `(const, 0x0, 4), (const, 0xe2dbc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 129 | `0xd57baf` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeca0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 130 | `0xd57bbd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a2d0, 8), (unique, 0x100003e0, 4), (unique, 0x...` | Direct function call |
| 131 | `0xd57bbd` | **INDIRECT** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0xd57bbd` | **INDIRECT** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0xd57bbd` | **INDIRECT** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0xd57bbd` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffeca8, 4)` | `(stack, 0xffffffffffffeca8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0xd57bbd` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0xd57bbd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0xd57bbd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0xd57bbd` | **PTRSUB** | `(unique, 0x100003e0, 4)` | `(const, 0x0, 4), (const, 0xe2dbc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 171 | `0xd57bcb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 172 | `0xd57bd2` | **CBRANCH** | `` | `(ram, 0xd5800a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0xd57bd8` | **COPY** | `(stack, 0xffffffffffffefb4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0xd57bdf` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeca8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 175 | `0xd57be6` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeca0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 176 | `0xd57bf4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a350, 8), (stack, 0xffffffffffffec9c, 4), (uni...` | Direct function call |
| 177 | `0xd57bf4` | **INDIRECT** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0xd57bf4` | **INDIRECT** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0xd57bf4` | **INDIRECT** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0xd57bf4` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(register, 0x0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0xd57bf4` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0xd57bf4` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0xd57bf4` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0xd57c02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 216 | `0xd57c09` | **CBRANCH** | `` | `(ram, 0xd57dff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0xd57c0f` | **COPY** | `(stack, 0xffffffffffffec98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0xd57c19` | **BRANCH** | `` | `(ram, 0xd57c2a, 1)` | Unconditional jump to target address |
| 219 | `0xd57c19` | **COPY** | `(unique, 0x100003d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0xd57c21` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 221 | `0xd57c2a` | **MULTIEQUAL** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (ram, 0x1393bf8, 1)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0xd57c2a` | **MULTIEQUAL** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (ram, 0x14266f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0xd57c2a` | **MULTIEQUAL** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (ram, 0x14266f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0xd57c2a` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 227 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 228 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 230 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 232 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca4, 4)` | `(unique, 0x100003d8, 4), (stack, 0xffffffffffffeca4, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 247 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 250 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 253 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 254 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0xd57c2a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 257 | `0xd57c31` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffec98, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 258 | `0xd57c31` | **CBRANCH** | `` | `(ram, 0xd57cad, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0xd57c33` | **COPY** | `(stack, 0xffffffffffffec97, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0xd57c3a` | **COPY** | `(stack, 0xffffffffffffec90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 261 | `0xd57c44` | **BRANCH** | `` | `(ram, 0xd57c55, 1)` | Unconditional jump to target address |
| | | | | | |
| 262 | `0xd57c4c` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffec90, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 263 | `0xd57c55` | **MULTIEQUAL** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (ram, 0x1393bf8, 1)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0xd57c55` | **MULTIEQUAL** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (ram, 0x14266f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0xd57c55` | **MULTIEQUAL** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (ram, 0x14266f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0xd57c55` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0xd57c55` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 299 | `0xd57c5c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffec90, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 300 | `0xd57c5c` | **CBRANCH** | `` | `(ram, 0xd57c8d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0xd57c5e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffec84, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 302 | `0xd57c65` | **CALLIND** | `` | `(ram, 0x1557682, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 303 | `0xd57c65` | **INDIRECT** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0xd57c65` | **INDIRECT** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0xd57c65` | **INDIRECT** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0xd57c65` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffec84, 4)` | `(stack, 0xffffffffffffec84, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0xd57c65` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0xd57c65` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0xd57c65` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 339 | `0xd57c78` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffec84, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 340 | `0xd57c81` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 341 | `0xd57c81` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 342 | `0xd57c81` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xffffffffffffec90, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 343 | `0xd57c83` | **INT_OR** | `(register, 0x8, 1)` | `(stack, 0xffffffffffffec97, 1), (unique, 0x100001b3, 1)` | Bitwise OR |
| | | | | | |
| 344 | `0xd57c85` | **SUBPIECE** | `(unique, 0x100001b3, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 345 | `0xd57ca1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 346 | `0xd57ca1` | **INDIRECT** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0xd57ca1` | **INDIRECT** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0xd57ca1` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0xd57ca1` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0xd57ca1` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0xd57ca1` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0xd57ca1` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0xd57ca1` | **PTRSUB** | `(unique, 0x10000404, 4)` | `(register, 0x10, 4), (const, 0xffffedb0, 4)` | Pointer subtraction or struct field offset access |
| 354 | `0xd57ca1` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000404, 4), (stack, 0xffffffffffffec98, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0xd57cc0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (const, 0x8, 4)` | Direct function call |
| 356 | `0xd57cc0` | **INDIRECT** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0xd57cc0` | **INDIRECT** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0xd57cc0` | **INDIRECT** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0xd57cc0` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0xd57cc0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0xd57cc0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0xd57cc0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 391 | `0xd57cda` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 392 | `0xd57ce1` | **CBRANCH** | `` | `(ram, 0xd57d35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0xd57ce3` | **COPY** | `(stack, 0xffffffffffffec7c, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0xd57ced` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffec7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 395 | `0xd57cfd` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffecac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 396 | `0xd57d06` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1022080, 8), (const, 0x1, 4), (unique, 0x6800, 4)...` | Direct function call |
| 397 | `0xd57d06` | **INDIRECT** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0xd57d06` | **INDIRECT** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0xd57d06` | **INDIRECT** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0xd57d06` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(register, 0x0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0xd57d06` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0xd57d06` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0xd57d06` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 432 | `0xd57d14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 433 | `0xd57d1b` | **CBRANCH** | `` | `(ram, 0xd57d35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0xd57d26` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffecac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 435 | `0xd57d2d` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 436 | `0xd57d2d` | **INDIRECT** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0xd57d2d` | **INDIRECT** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0xd57d2d` | **INDIRECT** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0xd57d2d` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(register, 0x0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0xd57d2d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0xd57d2d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0xd57d2d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x217, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 472 | `0xd57d35` | **MULTIEQUAL** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (ram, 0x1393bf8, 1), (ram, 0x1393bf8...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0xd57d35` | **MULTIEQUAL** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (ram, 0x14266f0, 4), (ram, 0x14266f0...` | SSA phi-node: merge values from multiple contro... |
| 474 | `0xd57d35` | **MULTIEQUAL** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (ram, 0x14266f4, 4), (ram, 0x14266f4...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0xd57d35` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffec80, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffec80, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 496 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 505 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 506 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 507 | `0xd57d35` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 508 | `0xd57d48` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c14d, 8), (const, 0x8, 4)` | Direct function call |
| 509 | `0xd57d48` | **INDIRECT** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0xd57d48` | **INDIRECT** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0xd57d48` | **INDIRECT** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0xd57d48` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0xd57d48` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0xd57d48` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0xd57d48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 545 | `0xd57d62` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 546 | `0xd57d69` | **CBRANCH** | `` | `(ram, 0xd57dbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 547 | `0xd57d6b` | **COPY** | `(stack, 0xffffffffffffec70, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 548 | `0xd57d75` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffec70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 549 | `0xd57d85` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffedb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 550 | `0xd57d8e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1022080, 8), (const, 0x1, 4), (unique, 0x6800, 4)...` | Direct function call |
| 551 | `0xd57d8e` | **INDIRECT** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0xd57d8e` | **INDIRECT** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0xd57d8e` | **INDIRECT** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0xd57d8e` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffec74, 4)` | `(register, 0x0, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0xd57d8e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0xd57d8e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0xd57d8e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 587 | `0xd57d9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 588 | `0xd57da3` | **CBRANCH** | `` | `(ram, 0xd57dbd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 589 | `0xd57dae` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffedb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 590 | `0xd57db5` | **CALL** | `` | `(ram, 0x115b060, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 591 | `0xd57db5` | **INDIRECT** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0xd57db5` | **INDIRECT** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0xd57db5` | **INDIRECT** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0xd57db5` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffec6c, 4)` | `(register, 0x0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0xd57db5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0xd57db5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0xd57db5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 628 | `0xd57dbd` | **MULTIEQUAL** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (ram, 0x1393bf8, 1), (ram, 0x1393bf8...` | SSA phi-node: merge values from multiple contro... |
| 629 | `0xd57dbd` | **MULTIEQUAL** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (ram, 0x14266f0, 4), (ram, 0x14266f0...` | SSA phi-node: merge values from multiple contro... |
| 630 | `0xd57dbd` | **MULTIEQUAL** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (ram, 0x14266f4, 4), (ram, 0x14266f4...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0xd57dbd` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 632 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 639 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 640 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 641 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffec74, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffec74, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 649 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 650 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 651 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 654 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 655 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 656 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 657 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 658 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 659 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 660 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 661 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0xd57dbd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 665 | `0xd57dc5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffedac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 666 | `0xd57dcc` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeca8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 667 | `0xd57dd3` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffeca0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 668 | `0xd57de1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a3a0, 8), (stack, 0xffffffffffffec9c, 4), (uni...` | Direct function call |
| 669 | `0xd57de1` | **INDIRECT** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0xd57de1` | **INDIRECT** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0xd57de1` | **INDIRECT** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0xd57de1` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0xd57de1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0xd57de1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0xd57de1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 706 | `0xd57def` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 707 | `0xd57df6` | **CBRANCH** | `` | `(ram, 0xd57dff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 708 | `0xd57df8` | **COPY** | `(stack, 0xffffffffffffefb4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 709 | `0xd57dff` | **MULTIEQUAL** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (ram, 0x1393bf8, 1), (ram, 0x1393bf8...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0xd57dff` | **MULTIEQUAL** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (ram, 0x14266f0, 4), (ram, 0x14266f0...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0xd57dff` | **MULTIEQUAL** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (ram, 0x14266f4, 4), (ram, 0x14266f4...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0xd57dff` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4), (ram, 0x1557682...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 721 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 722 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 723 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 724 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 725 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 726 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 727 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 728 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 729 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 730 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 731 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 732 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 733 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca4, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 735 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 736 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 737 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 738 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 739 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 740 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 741 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 742 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 743 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 744 | `0xd57dff` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 745 | `0xd57e07` | **COPY** | `(stack, 0xffffffffffffefb5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 746 | `0xd57e0e` | **COPY** | `(stack, 0xffffffffffffec68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 747 | `0xd57e18` | **BRANCH** | `` | `(ram, 0xd57e29, 1)` | Unconditional jump to target address |
| | | | | | |
| 748 | `0xd57e20` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 749 | `0xd57e29` | **MULTIEQUAL** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (ram, 0x1393bf8, 1)` | SSA phi-node: merge values from multiple contro... |
| 750 | `0xd57e29` | **MULTIEQUAL** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (ram, 0x14266f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0xd57e29` | **MULTIEQUAL** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (ram, 0x14266f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 752 | `0xd57e29` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 754 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 755 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 756 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 757 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 758 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 759 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 760 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 761 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 762 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 763 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 764 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 765 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 766 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 767 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 768 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 769 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 770 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 771 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 772 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 773 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 774 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 775 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 776 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 777 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 778 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 779 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 780 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 781 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 782 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 783 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 784 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 785 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 786 | `0xd57e29` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 787 | `0xd57e30` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffec68, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 788 | `0xd57e30` | **CBRANCH** | `` | `(ram, 0xd57eac, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 789 | `0xd57e32` | **COPY** | `(stack, 0xffffffffffffec67, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 790 | `0xd57e39` | **COPY** | `(stack, 0xffffffffffffec60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 791 | `0xd57e43` | **BRANCH** | `` | `(ram, 0xd57e54, 1)` | Unconditional jump to target address |
| | | | | | |
| 792 | `0xd57e4b` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 793 | `0xd57e54` | **MULTIEQUAL** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (ram, 0x1393bf8, 1)` | SSA phi-node: merge values from multiple contro... |
| 794 | `0xd57e54` | **MULTIEQUAL** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (ram, 0x14266f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0xd57e54` | **MULTIEQUAL** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (ram, 0x14266f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 796 | `0xd57e54` | **MULTIEQUAL** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (ram, 0x1557682, 4)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 798 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (stack, 0xffffffffffffe81...` | SSA phi-node: merge values from multiple contro... |
| 799 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 800 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (stack, 0xffffffffffffe92...` | SSA phi-node: merge values from multiple contro... |
| 801 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 802 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 803 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (stack, 0xffffffffffffeb4...` | SSA phi-node: merge values from multiple contro... |
| 804 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (stack, 0xffffffffffffec5...` | SSA phi-node: merge values from multiple contro... |
| 805 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 806 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 807 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 808 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (stack, 0xffffffffffffec6...` | SSA phi-node: merge values from multiple contro... |
| 809 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 810 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffec74, 4)` | `(stack, 0xffffffffffffec74, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 811 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffec78, 4)` | `(stack, 0xffffffffffffec78, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 812 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffec7c, 4)` | `(stack, 0xffffffffffffec7c, 4), (stack, 0xffffffffffffec7...` | SSA phi-node: merge values from multiple contro... |
| 813 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffec80, 4)` | `(stack, 0xffffffffffffec80, 4), (stack, 0xffffffffffffec8...` | SSA phi-node: merge values from multiple contro... |
| 814 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffec90, 4)` | `(stack, 0xffffffffffffec90, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 815 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffec97, 1)` | `(stack, 0xffffffffffffec97, 1), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 816 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffec98, 4)` | `(stack, 0xffffffffffffec98, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 817 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffec9c, 4)` | `(stack, 0xffffffffffffec9c, 4), (stack, 0xffffffffffffec9...` | SSA phi-node: merge values from multiple contro... |
| 818 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffeca4, 4)` | `(stack, 0xffffffffffffeca4, 4), (stack, 0xffffffffffffeca...` | SSA phi-node: merge values from multiple contro... |
| 819 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffefb4, 1)` | `(stack, 0xffffffffffffefb4, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 820 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffefb5, 1)` | `(stack, 0xffffffffffffefb5, 1), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 821 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffefbc, 4)` | `(stack, 0xffffffffffffefbc, 4), (stack, 0xffffffffffffefb...` | SSA phi-node: merge values from multiple contro... |
| 822 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc0, 4)` | `(stack, 0xffffffffffffefc0, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 823 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc4, 4)` | `(stack, 0xffffffffffffefc4, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 824 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffefc8, 4)` | `(stack, 0xffffffffffffefc8, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 825 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffefcc, 4)` | `(stack, 0xffffffffffffefcc, 4), (stack, 0xffffffffffffefc...` | SSA phi-node: merge values from multiple contro... |
| 826 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 827 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 828 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 829 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 830 | `0xd57e54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 831 | `0xd57e5b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xffffffffffffec60, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 832 | `0xd57e5b` | **CBRANCH** | `` | `(ram, 0xd57e8c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 833 | `0xd57e5d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xffffec54, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 834 | `0xd57e64` | **CALLIND** | `` | `(ram, 0x1557682, 4), (unique, 0x6800, 4)` | Indirect (virtual/computed) function call |
| 835 | `0xd57e64` | **INDIRECT** | `(ram, 0x1393bf8, 1)` | `(ram, 0x1393bf8, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 836 | `0xd57e64` | **INDIRECT** | `(ram, 0x14266f0, 4)` | `(ram, 0x14266f0, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0xd57e64` | **INDIRECT** | `(ram, 0x14266f4, 4)` | `(ram, 0x14266f4, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0xd57e64` | **INDIRECT** | `(ram, 0x1557682, 4)` | `(ram, 0x1557682, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0xd57e64` | **INDIRECT** | `(stack, 0xffffffffffffe810, 4)` | `(stack, 0xffffffffffffe810, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0xd57e64` | **INDIRECT** | `(stack, 0xffffffffffffe814, 4)` | `(stack, 0xffffffffffffe814, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0xd57e64` | **INDIRECT** | `(stack, 0xffffffffffffe920, 4)` | `(stack, 0xffffffffffffe920, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0xd57e64` | **INDIRECT** | `(stack, 0xffffffffffffe924, 4)` | `(stack, 0xffffffffffffe924, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0xd57e64` | **INDIRECT** | `(stack, 0xffffffffffffeb40, 4)` | `(stack, 0xffffffffffffeb40, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0xd57e64` | **INDIRECT** | `(stack, 0xffffffffffffeb44, 4)` | `(stack, 0xffffffffffffeb44, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0xd57e64` | **INDIRECT** | `(stack, 0xffffffffffffeb48, 4)` | `(stack, 0xffffffffffffeb48, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0xd57e64` | **INDIRECT** | `(stack, 0xffffffffffffec54, 4)` | `(stack, 0xffffffffffffec54, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0xd57e64` | **INDIRECT** | `(stack, 0xffffffffffffec60, 4)` | `(stack, 0xffffffffffffec60, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0xd57e64` | **INDIRECT** | `(stack, 0xffffffffffffec67, 1)` | `(stack, 0xffffffffffffec67, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0xd57e64` | **INDIRECT** | `(stack, 0xffffffffffffec68, 4)` | `(stack, 0xffffffffffffec68, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0xd57e64` | **INDIRECT** | `(stack, 0xffffffffffffec6c, 4)` | `(stack, 0xffffffffffffec6c, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0xd57e64` | **INDIRECT** | `(stack, 0xffffffffffffec70, 4)` | `(stack, 0xffffffffffffec70, 4), (const, 0x329, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)